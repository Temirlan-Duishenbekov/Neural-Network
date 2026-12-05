
#include <iostream>
using namespace std;

float A[4] = {1, 2, 3, 4};
float B[4] = {2, 3, 4, 5};
float C[4] = {3, 5, 7, 9};


int main(){
	float W1 = 1, W2 = 1, b = 1;
	float Y_prediction = 0;
	float lerning_rate = 0.01;
	for (int epoch=0; epoch < 1000; epoch++){
		float real_number = 0;
		for (int i=0; i<4; i++){
			// forward pass
			Y_prediction = W1*A[i] + W2*B[i] + b; 
			
			// loss
			float loss = Y_prediction - C[i];
			
			// derivativ respect to x
			float dloss = 2*(loss);
			float dzw1 = dloss * A[i];
			float dzw2 = dloss * B[i];
			float dzb = dloss * 1;
			
			// back propagation
			W1 -= lerning_rate * dzw1;
			W2 -= lerning_rate * dzw2;
			b -= lerning_rate * dzb;
			real_number = C[i];
		}
		if (epoch % 100 == 0) {
    	cout << "Epoch: " << epoch
         << " | W1: " << W1
         << " | W2: " << W2
         << " | b: " << b
         << " | real number: " << real_number
         << " | Prediction: " << Y_prediction << endl;
		}
	}
}

