#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef struct{
    int height; //height and width of the image (example:1920x1080)
    int width; 
    int depth; //numbder of channels (3 for RGB images)
    float *buffer; //block that ocntains actual pixel values
} tensor;
tensor NILL = {.height = 0, .width = 0, .depth = 0,.buffer = NULL};
tensor malloc_tensor(int height, int width, int depth){
    tensor output = { .height=height, .width = width, .depth = depth};
    output.buffer =malloc(sizeof(float)*output.height*output.width*output.depth);
    return output;
}
tensor add_tensor(tensor T1, tensor T2){
    if(  T1.height != T2.height || T1.width != T2.width || T1.depth != T2.depth ){ 
        printf("tensors uncompatible");
        return NILL;
    }
    tensor out = malloc_tensor(T1.heit,T1.width,T1.depth);
    if(out.buffer == NULL){
        return NILL;
    }
    int n = T1.height * T1.height * T1.depth;
    for (int i =0;i<n;i++){
        out.buffer[i] = T1.buffer[i]+T2.buffer[i];
    }
    return out;
}
tensor sub_tensor(tensor T1, tensor T2){
    if(  T1.height != T2.height || T1.width != T2.width || T1.depth != T2.depth ){ 
        printf("tensors uncompatible");
        return NILL;
    }
    tensor out = malloc_tensor(T1.heit,T1.width,T1.depth);
    if(out.buffer == NULL){
        return NILL;
    }
    int n = T1.height * T1.width * T1.depth;
    for (int i =0;i<n;i++){
        out.buffer[i] = T1.buffer[i]-T2.buffer[i];
    }
    return out;
}
void free_tensor(tensor *t){
    t.buffer -> NULL;
}

tensor zeros_tensor(int h, int w, int d){
    tensor t = malloc_tensor(h,w,d);
    for (int i =0;i<(h*w*d);i++)
        t.buffer = 0;
    return t;
}
tensor fill_tensor(int h, int w, int d,float v){
    tensor t = malloc_tensor(h,w,d);
    for (int i =0;i<(h*w*d);i++)
        t.buffer = v;
    return t;
}
tensor rand_tensor(int h, int w, int d,float scale ){
    tensor t = malloc_tensor(h,w,d);
    if(t.buffer ==NULL) return NILL;
    for (int i = 0; i< ( h*w*d);i++){
        float r = ((float)rand()/(float)RAND_MAX) * 2.0f - 1.0f;
        t.buffer[i] = r*scale;
    }
    return t
       
}
tensor copy_tensor(tensor t){
    tensor out = malloc(t.height,t.width,t.depth);
    if(out.buffer == NULL)
        return NILL;
    int n = t.height*t.width*t.depth;
    for(int i =0;i<n;i++)
        out.buffer[i] = t.buffer[i];
    return out;
}
tensor mul_tensor(tensor T1, tensor T2){
    if(  T1.height != T2.height || T1.width != T2.width || T1.depth != T2.depth ){ 
        printf("tensors uncompatible");
        return NILL;
    }
    tensor out = malloc_tensor(T1.height,T1.width,T1.depth);
    if(out.buffer == NULL)
        return NILL;
    int n = T1.height*T1.width*T1.depth;
    
    for(int i =0; i<n;i++)
        out.buffer[i] = T1.buffer[i] * T2.buffer[i];
    return out;
    
}
tensor scale_tensor(tensor t,float v){
    tensor out = malloc(t.heigh,t.width,t.depth);
    if(out.buffer == NULL)
        return NILL;
    for(int i =0;i<(t.height*t.width*t.depth);i++)
         out.buffer[i] = v*t.buffer[i];   
    return out;
}
