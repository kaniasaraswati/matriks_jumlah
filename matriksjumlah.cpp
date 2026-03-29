#include <stdio.h>

int main(){
    int A[2][2],B[2][2];

    printf("Matriks A:\n");
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            scanf("%d",&A[i][j]);

    printf("Matriks B:\n");
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++){
            scanf("%d",&B[i][j]);
            printf("%d ",A[i][j]+B[i][j]);
        }

    return 0;
}