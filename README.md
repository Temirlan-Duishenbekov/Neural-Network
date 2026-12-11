# Neural Network from Scratch in C++

![Project banner](assets/github-banner.png)

A small feedforward neural network implemented in C++ to explore how neural networks learn. The project focuses on the mechanics behind the model: forward propagation, ReLU activation, loss calculation, backpropagation, gradient-based parameter updates, and prediction after training.

> **Project focus:** learning by implementing the core neural-network operations rather than calling a machine-learning framework.

## Network architecture

![2–3–1 neural network architecture](assets/network-architecture.png)

The current design is a fully connected **2 → 3 → 1** network:

| Layer | Units | Parameters |
|---|---:|---:|
| Input | 2 features | — |
| Hidden | 3 neurons | 6 weights + 3 biases |
| Output | 1 value | 3 weights + 1 bias |
| **Total** | **2–3–1** | **9 weights + 4 biases** |

The model takes two numerical input features and produces one continuous numerical prediction. The hidden layer uses ReLU. The output layer combines the hidden activations into the final regression prediction.

## What the project demonstrates

- A feedforward neural-network structure implemented directly in C++.
- Forward propagation through a hidden layer and an output layer.
- ReLU and its derivative.
- A squared-error objective for a regression task.
- Manual backpropagation using the chain rule.
- Gradient-descent updates to weights and biases.
- A separate prediction step that uses the trained parameters without changing them.

## How it works

1. **Initialize parameters.** Start weights with small values and initialize biases.
2. **Forward pass.** Multiply inputs by their weights, add the bias, and calculate the hidden activations.
3. **Predict.** Combine the hidden activations to produce one numerical output.
4. **Calculate loss.** Compare the prediction with the target value using squared error.
5. **Backpropagate.** Apply the chain rule to calculate gradients for the output and hidden layers. The ReLU derivative controls the gradient through each hidden neuron.
6. **Update parameters.** Adjust weights and biases using the learning rate.
7. **Run inference.** After training, pass an input pair through the network to obtain a prediction. No parameters are updated during this step.

For a hidden neuron, the core calculation is:

\[
z_j = w_{j1}x_1 + w_{j2}x_2 + b_j, \qquad a_j = \max(0,z_j)
\]

The output is computed from the hidden activations and the output-layer parameters. During backpropagation, gradients are propagated backward through the output weights and the ReLU derivative.

## Dataset

The current experiment uses **100 paired input examples** and one target value per example. The values are stored directly in the C++ source code in the input and target arrays.

This is a small, controlled learning experiment. The current dataset is used to demonstrate training and prediction; it should not be treated as evidence of generalization to unseen real-world data. A dedicated train/test split and a larger dataset would be needed to evaluate generalization.

## Build and run

The source uses `#include <bits/stdc++.h>`, which is available with GCC/MinGW but is not a standard C++ header. Build with a GCC-compatible compiler.

### Linux / macOS with GCC or a compatible toolchain

```bash
g++ -std=c++17 -O2 main.cpp -o neural_network
./neural_network
```

### Windows with MinGW-w64

```bash
g++ -std=c++17 -O2 main.cpp -o neural_network.exe
neural_network.exe
```

Replace `main.cpp` with the name of your source file if it is different. No external machine-learning libraries are required.

## Training output and predictions

The program should report its training progress and print predictions after training. A useful way to inspect the model is to compare each prediction with its corresponding target and calculate the mean squared error (MSE) across the dataset.

Add your **measured** final MSE, training configuration, and a few representative prediction/target pairs here after running the final committed version. No benchmark or accuracy figure is included in this README because those values should come from the exact version in the repository.

| Item | Value from your final run |
|---|---|
| Epochs | _Add measured/configured value_ |
| Learning rate | _Add configured value_ |
| Final MSE | _Add measured value_ |
| Example prediction | _Add actual prediction and target_ |

## Repository structure

```text
.
├── main.cpp                     # C++ neural-network implementation
├── README.md                    # Project documentation
└── assets/
    ├── github-banner.png        # Repository banner
    ├── github-banner.svg        # Editable banner source
    ├── network-architecture.png # Network architecture diagram
    ├── network-architecture.svg # Editable architecture diagram
    ├── linkedin-project.png    # LinkedIn project graphic
    └── linkedin-project.svg    # Editable LinkedIn graphic source
```

If your source file has a different name, update the tree above to match the repository.

## What I learned

- How a neural network transforms input features into a prediction.
- Why the forward pass and backward pass are separate operations.
- How the chain rule connects the output error to earlier layers.
- How activation functions affect gradient flow.
- How weight initialization and learning-rate choices influence training behaviour.
- Why inference uses the learned parameters without running backpropagation.

## Possible next steps

- Separate training, validation, and test data.
- Normalize input features and targets where appropriate.
- Experiment with mini-batch gradient descent.
- Track and visualize loss across epochs using actual training logs.
- Save and load trained weights and biases.
- Make the number of layers and neurons configurable.
- Compare model predictions against a held-out test set.

## Notes

This is an educational project intended to make the fundamentals of neural-network training easier to inspect. It is not a production-ready machine-learning library.
