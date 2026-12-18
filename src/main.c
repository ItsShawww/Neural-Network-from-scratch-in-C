#include<stdio.h>
#include<time.h>
#include<string.h>

#include"maths.h"
#include"nn.h"
#include"dataset.h"

int main(){
    srand(time(NULL));
    randomiseWeights(weights, (INPUT_NO*HIDDEN_NO)+(HIDDEN_NO+OUTPUT_NO));
     
    int gens=0;   
    int totalGens=0;
    printf("\nXOR Prediction Neural Network");
    printf("\nFor how many generation do you want to train? : ");
    scanf("\n%d", &totalGens);

    while(gens<=totalGens){
         int a = rand()%2;
         int b = rand()%2;
         float res = a^b;
         inputs[0]=a;
         inputs[1]=b;
         float targets[OUTPUT_NO]={0};
         targets[0]=res; 
        
         forwardPass(inputs, hidden, output, weights);
         int pred = (output[0]>=0.5f)?1:0;
         const char* color = (pred==(int)res)?ANSI_GREEN:ANSI_RED;
         printf("\n----------------------");
         printf("\n%sGEN: %i", color, gens);
         gens++;
         printf("\na: %i, b: %i", a, b);
         printf("\nExpected output : %i", (int)res);
         printf("\nPredicted Output : %i%s", pred, ANSI_RESET);
         backwardPass(inputs, hidden, output, targets, weights, 0.5f);
    }
    printf("\nTraining Complete for %d Generations!", totalGens);
    printf("\nDo you wanna save current weights? 0 or 1 : ");
    int chc = 0;
    scanf("\n%d", &chc);
    if(chc){
        printf("\nEnter a username under which file will be saved : ");
        char usrnme[50];
        if (fgets(usrnme, sizeof(usrnme), stdin) != NULL) {
             fgets(usrnme, sizeof(usrnme), stdin);
             usrnme[strcspn(usrnme, "\n")] = '\0';
             char path[128];
             snprintf(path, sizeof(path), "./%s.csv", usrnme);
             int retA = saveWeights(path, weights, (INPUT_NO*HIDDEN_NO)+(HIDDEN_NO*OUTPUT_NO),hiddenBIAS, HIDDEN_NO, outputBIAS, OUTPUT_NO);
             if(retA==0)
                  printf("File saved successfully!");
             else
                 printf("Error!");    
        }
    }
    printf("\nEntering Play Mode!"); 
    while(1){
         int a=0;
         int b=0;
         printf("\n----------------------------------");
         printf("\nEnter First Value : ");
         scanf("%d", &a);
         printf("\nEnter Second Value : ");
         scanf("%d", &b);
         if((a != 0 && a != 1) || (b != 0 && b != 1)){
              printf("\nPls use 0 or 1!");
              continue;
         }
         float res = a^b;
         inputs[0]=a;
         inputs[1]=b;
         float targets[OUTPUT_NO]={0};
         targets[0]=res;

         forwardPass(inputs, hidden, output, weights);
         int pred = (output[0]>=0.5f)?1:0;
         printf("\na: %i, b: %i", a, b);
         printf("\nExpected output : %i", (int)res);
         printf("\nPredicted Output : %i%s", pred, ANSI_RESET);
         backwardPass(inputs, hidden, output, targets, weights, 0.5f);

    }
    return 0;
}
