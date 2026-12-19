# Neural-Network-from-scratch-in-C
XOR output prediction neural network written completely from scratch in C without any external libraries!

<h1>How it works?(In Layman terms)</h1>
If you know basics of a neural network you would know that everything in it works on weights and biases. So we first initialize random weights and biases for each neuron and then propogate forward using formulas to calculate each neuron and finally the output then we compare the output to the expected result and propogate backwards using calculus changing each neuron's weights and biases as we go back and then we repeat and with each loop our network gets better and better till we reach the perfect weight and bias values and our model becomes accurate.

<img width="314" height="739" alt="image" src="https://github.com/user-attachments/assets/f464483b-f809-4d87-b955-be8a3b54ee75" />

As you can see the first few generations are extremely noisy with many wrong predictions!

<img width="330" height="731" alt="image" src="https://github.com/user-attachments/assets/e6ad5be4-1da4-4ecb-b6c4-afce3fa94833" />

However at later stages the network becomes accurate!

<img width="489" height="97" alt="image" src="https://github.com/user-attachments/assets/9c78c99f-e1d5-492d-b64f-0920375a5e7a" />

you can also save the weights and biases in a file!

<img width="421" height="585" alt="image" src="https://github.com/user-attachments/assets/ceabb7f9-b72b-431c-8d37-9f04b900cab8" />

Also there's a play mode where user can test different combinations after training is done!


<h1>How to use</h1>
-download source code<br>
-create a folder called build<br>
-inside the build folder run cmake .. <br>
-then run cmake --build . <br>
-run the executable!
