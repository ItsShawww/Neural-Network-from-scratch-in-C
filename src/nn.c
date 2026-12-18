#include"nn.h"

float hiddenBIAS[HIDDEN_NO] = {1.0f};
float outputBIAS[OUTPUT_NO] = {1.0f};
float inputs[INPUT_NO] = {0};
float hidden[HIDDEN_NO] = {0};
float output[OUTPUT_NO] = {0};
float weights[(INPUT_NO*HIDDEN_NO)+(HIDDEN_NO+OUTPUT_NO)] = {0};

float sigmoid(float x) {
    return 1.0f / (1.0f + pow(2.718, -x));
}

float sigmoidDerivative(float x) {
    return x*(1.0f-x);
}

int forwardPass(float* inputs, float* hidden, float* output, float* weights){
    int wIdx = 0;
    for(int i=0; i<HIDDEN_NO; ++i){
        float sum = 0.0f;
        for(int j=0; j<INPUT_NO; ++j){
            sum+=inputs[j]*weights[wIdx++];
        }
        sum+=hiddenBIAS[i];
        hidden[i]=sigmoid(sum);
    } 
    for(int i=0; i<OUTPUT_NO; ++i){
        float sum = 0.0f;
        for(int j=0; j<HIDDEN_NO; ++j){
            sum+=hidden[j]*weights[wIdx++];
        }
        sum+=outputBIAS[i];
        output[i]=sigmoid(sum);
    }
    return 0;
}

int backwardPass(float* inputs, float* hidden, float* output, float* targets,float* weights, float lr){
     float deltaOut[OUTPUT_NO];
     float deltaHid[HIDDEN_NO];

     for(int k=0; k<OUTPUT_NO; ++k){
          float dOut = output[k]-targets[k];
          deltaOut[k]=dOut*sigmoidDerivative(output[k]);
     }

     for(int i=0; i<HIDDEN_NO; ++i){
          float upstream = 0.0f;
          for(int k=0; k<OUTPUT_NO; ++k){
               int wIdx = (INPUT_NO*HIDDEN_NO)+(k*HIDDEN_NO)+i;
               upstream+=deltaOut[k]*weights[wIdx];
          }
          deltaHid[i]=upstream*sigmoidDerivative(hidden[i]);
     }
     for (int k = 0; k < OUTPUT_NO; ++k) {
          outputBIAS[k] -= lr*deltaOut[k];
     }
     for (int i = 0; i < HIDDEN_NO; ++i) {
          hiddenBIAS[i] -= lr*deltaHid[i];
     }
     for(int k=0; k<OUTPUT_NO;++k){
          for(int j=0; j<HIDDEN_NO; ++j){
               int wIdx = (INPUT_NO*HIDDEN_NO)+(k*HIDDEN_NO)+j;
               float gradW = deltaOut[k]*hidden[j];
               weights[wIdx]-=lr*gradW;
          }
     } 
     for(int i=0; i<HIDDEN_NO;++i){
          for(int j=0; j<INPUT_NO; ++j){
               int wIdx = (i*INPUT_NO)+j;
               float gradW = deltaHid[i]*inputs[j];
               weights[wIdx]-=lr*gradW;
          }
     }
     return 0;
}
