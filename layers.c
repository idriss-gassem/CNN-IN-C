#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "layers.h"

dense_layer init_dense_layer(int in_size, int out_size){
    dense_layer l;
    float scale = sqrtf(2.0f/ (float)in_size);
    l.W = rand_tensor(out_size,in_size,1,scale);
    l.b = zeros_tensor(out_size,1,1);
    l.last_a = NILL;
    l.last_z = NILL;
    return l;
}
tensor relu_tensor(tensor z){
    tensor out = malloc_tensor(z.height,z.width,z.depth);
    int total = z.height*z.width*z.depth;
    for (int i=0;i<total;i++){
        if (z.buffer[i] < 0.0f)
            out.buffer[i] = 0.0f;
        else
            out.buffer[i] = z.buffer[i];
    }
    return out;
}
tensor dense_forward(dense_layer *l, tensor input){
    free_tensor(&l->last_a);
    free_tensor(&l->last_z);
    l->last_a = copy_tensor(input);
    tensor weighted = matmul_ved(l->W,input);
    l->last_z = add_tensor(weighted,l->b);
    free_tensor(&weighted);
    tensor a_out = relu_tensor(l->last_z);
    return a_out;
}
void free_dense_layer(dense_layer *l){
    free_tensor(&l->W);
    free_tensor(&l->b);
    free_tensor(&l->last_a);
    free_tensor(&l->last_z);
}