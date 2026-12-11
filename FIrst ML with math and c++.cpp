#include <bits/stdc++.h>
#include <cstdlib>

using namespace std;

// Number of waight
const float N1  = 3 * 2 + 3;
const float B1 = 4;

// Input 1 data
const int N = 100;

float Data[N] = {
    1,2,3,4,5,6,7,8,9,10,
    2,3,4,5,6,7,8,9,10,11,
    3,4,5,6,7,8,9,10,11,12,
    4,5,6,7,8,9,10,11,12,13,
    5,6,7,8,9,10,11,12,13,14,
    6,7,8,9,10,11,12,13,14,15,
    7,8,9,10,11,12,13,14,15,16,
    8,9,10,11,12,13,14,15,16,17,
    9,10,11,12,13,14,15,16,17,18,
    10,11,12,13,14,15,16,17,18,19
};
// Input 2 Data
float Data1[N] = {
    2,1,3,2,4,3,5,4,6,5,
    3,2,4,3,5,4,6,5,7,6,
    4,3,5,4,6,5,7,6,8,7,
    5,4,6,5,7,6,8,7,9,8,
    6,5,7,6,8,7,9,8,10,9,
    7,6,8,7,9,8,10,9,11,10,
    8,7,9,8,10,9,11,10,12,11,
    9,8,10,9,11,10,12,11,13,12,
    10,9,11,10,12,11,13,12,14,13,
    11,10,12,11,13,12,14,13,15,14
};
// Desire data
float Data_out[N] = {
    13,10,20,19,27,26,34,33,41,40,
    18,17,23,24,32,31,37,38,46,45,
    23,22,28,29,37,36,42,43,51,50,
    28,27,33,34,42,41,47,48,56,55,
    33,32,38,39,47,46,52,53,61,60,
    38,37,43,44,52,51,57,58,66,65,
    43,42,48,49,57,56,62,63,71,70,
    48,47,53,54,62,61,67,68,76,75,
    53,52,58,59,67,66,72,73,81,80,
    58,57,63,64,72,71,77,78,86,85
};


// Waight class and filled out with rand value
class Waight{
	public:
		float W[9];
	Waight(){
		for (int i=0; i<N1; i++){
				W[i] = ((float)rand() / RAND_MAX) * 0.2f - 0.1f;
		}
	}
};

// Bais class and filled out with rand value
class Bais{
	public:
		float B[4];
	Bais(){
		for (int i=0; i<B1; i++){
				B[i] = 0.0f;
		}
	}
};

// Activation function
float Relu(float x){
	if (x > 0){
		return x;
	} else return 0;
}
float ReluDerivative(float x) {
    if (x > 0) {
        return 1;
    }
    return 0;
}
int main(){
	Waight W;
	Bais B;
	float Y_P = 0;
	float Loss = 0;
	for (int epoch=0; epoch<1000; epoch++){
		for (int data_inx=0; data_inx<N; data_inx++){
			for (int w_inx=0; w_inx<N1; w_inx++){
				// forward pass 
				int w_inx1 = w_inx+1;
				if (w_inx1 > N1){
					break;
				}
				int b_inx = w_inx;
				if (w_inx > B1){
					b_inx = 4;
				}
				float a = 0.00001f;;
				float Z = (W.W[w_inx]*Data[data_inx]) + (W.W[w_inx1]*Data1[data_inx]) + B.B[b_inx];
				Y_P = Relu(Z);
				float Loss = (Y_P - Data_out[data_inx]);
				float dy_p = 2*Loss;
				float dZ = dy_p * ReluDerivative(Z);
				float dW1 = dZ * Data[data_inx];
				float dW2 = dZ * Data1[data_inx];
				float dB = dZ;
				W.W[w_inx] -= a*dW1;
				W.W[w_inx1] -= a*dW2;
				B.B[b_inx] -= a*dB;
			}
		}
	}
	// Prediction after training
	cout << "\nPrediction:\n";
	float totalLoss=0;
	for (int i = 0; i < N; i++) {

    float Z = W.W[0] * Data[i]
            + W.W[1] * Data1[i]
            + B.B[0];
    float prediction = Relu(Z);
    totalLoss += (prediction - Data_out[i]) * (prediction - Data_out[i]);
	cout << "Z: " << Z << " ";
    cout << "Prediction: " << prediction
         << " | Expected: " << Data_out[i]
         << "\n";
	}
	cout << "MSA " << totalLoss/N << endl;
}

