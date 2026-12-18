#include "dataset.h"

void randomiseWeights(float* weights, int count) {
    for (int i = 0; i < count; ++i) {
        float r = (float)rand() / (float)RAND_MAX; // [0.0, 1.0]
        weights[i] = (r - 0.5f);                   // [-0.5, 0.5]
    }
}

int saveWeights(const char* path, const float *weights, int weight_count,
                 const float *hidden_bias, int hidden_count,
                 const float *output_bias, int output_count){
     FILE *fp = fopen(path, "w");
     if (!fp) {
        perror("fopen");
        return -1;
     }

     fprintf(fp, "weights %d\n", weight_count);
     for (int i = 0; i < weight_count; ++i) {
        fprintf(fp, "%.9g\n", weights[i]);
     }

     fprintf(fp, "hidden_bias %d\n", hidden_count);
     for (int i = 0; i < hidden_count; ++i) {
        fprintf(fp, "%.9g\n", hidden_bias[i]);
     }

     fprintf(fp, "output_bias %d\n", output_count);
     for (int i = 0; i < output_count; ++i) {
        fprintf(fp, "%.9g\n", output_bias[i]);
     }

     if (fclose(fp) != 0) {
        perror("fclose");
        return -1;
     }
     return 0;
}
