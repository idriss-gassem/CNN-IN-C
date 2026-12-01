#ifndef LAYERS_H
#define LAYERS_H

#include "tensor.h"


typedef struct {
    tensor W;
    tensor b;
    tensor last_a;
    tensor last_z;

}   dense_layer;

dense_layer init_dense_layer(int in_size,int out_size);
tensor relu_tensor(tensor z);
void free_dense_layer(dense_layer *l);
tensor dense_forward(dense_layer *l, tensor input);


#endif

