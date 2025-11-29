#include <stdio.h>
#include <stdlib.h>

// Linear algebra application

float dot_product(float* vec1,float* vec2,int len);
float* matrix_prod(float* mat1,int* shape1,float* mat2,int* shape2);
float* get_matrix_row(float* mat,int* shape,int row);
float* get_matrix_col(float* mat,int* shape,int col);
float* tranpose(float* mat,int* shape);

int main(int argc, char const *argv[]){
    float a[] = {4,5,6,7};
    float b[] = {4,5,6,7};
    float prod = dot_product(a,b,4);
    printf("Dot product of a and b: %.2f\n",prod);
    return 0;
}


float dot_product(float* vec1,float* vec2,int len){
    float prod = 0.0;
    for (int i = 0; i < len; i++){
        prod += vec1[i] * vec2[i];
    }
    return prod;    
}

float* matrix_prod(float* mat1,int* shape1,float* mat2,int* shape2){
    if(!shape1[1]==shape2[0]){
        perror("Error: matrix shape mismatch");
        return 0;
    }
    int shape[] = {shape1[0],shape2[1]};
    float* prod = malloc(sizeof(float)*(shape[0]*shape[1]));
    if(prod == NULL) return 0;

    // taking transpose of mat2 for easier retrieval of cols as rows
    float* mat2T = calloc(shape2[0]*shape2[1],sizeof(float));
    if(mat2T==NULL) return 0;
    for (int i = 0; i < shape2[0]; i++){
        for (int j = 0; j < shape2[1]; j++){
            mat2T[i*shape2[1]+j] = mat2[j*shape2[0]+i];
        }    
    }
    


    for (int i = 0; i < shape[0]; i++){
        for (int j = 0; j < shape[1];j++){
            prod[i*shape[1]+j] = 0;    
        }
        
    }
}

float* get_matrix_row(float* mat,int* shape,int row){
    float row[]= {};
}

float* tranpose(float* mat,int* shape){
    float* mat2T = calloc(shape[0]*shape[1],sizeof(float));
    if(mat2T==NULL) return 0;
    for (int i = 0; i < shape[0]; i++){
        for (int j = 0; j < shape[1]; j++){
            mat2T[i*shape[1]+j] = mat[j*shape[0]+i];
        }    
    }
    return mat2T;
}
