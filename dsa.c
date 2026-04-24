#include <stdio.h>
#include "sparse_utils.h"

void printAll()
{
    printf("--- Original Text ---\n");
    for(int i = 0; i < lineCount; i++)
    {
        printf("[%d] %s\n", i, lines[i]);
    }

    printf("\n--- Vocabulary Index ---\n");
    for(int i = 0; i < wordCount; i++)
    {
        printf("%d: %s\t", i, words[i]);
    }

    printf("\n\n--- Sparse Matrix (Frequencies) ---\n");
    for(int i = 0; i < lineCount; i++)
    {
        for(int j = 0; j < wordCount; j++)
        {
            if (matrix[i][j] == 0)
            {
                printf(". ");
            }
            else 
            {
                printf("%d ", matrix[i][j]);
            }
        }
        printf("\n");
    }
}

 void convertsparse()
{
    int sparse[1000][3]; 
       int i,j,k=0;
    for (i = 0; i< lineCount; i++)
    {
        for (j = 0; j< wordCount; j++)
        {
            if (matrix[i][j]!= 0) 
            {
                sparse[k][0]= i;               
                sparse[k][1]= j;               
                sparse[k][2]= matrix[i][j];    
                k++; 
            }
        }
    }
    printf("\n--- Array-Based Sparse Representation ---\n");
    printf("Row Column Value\n");
    for (i = 0; i < k; i++) 
    {
        printf("%d   %d   %d\n",sparse[i][0],sparse[i][1],sparse[i][2]);
    }
    int originalsize = lineCount * wordCount * sizeof(int);
    int sparsesize = k * 3 * sizeof(int);
    printf("\nMemory Comparison:\n");
    printf("Original Matrix: %d bytes\n", originalsize);   
    printf("Sparse Matrix: %d bytes\n", sparsesize);
}
int main()
{
    buildMatrix();
    convertsparse();
    printAll();
    return 0;
}