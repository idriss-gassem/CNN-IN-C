#ifndef TENSOR_H
#define TENSOR_H
typedef struct{
    int height; //height and width of the image (example:1920x1080)
    int width; 
    int depth; //numbder of channels (3 for RGB images)
    float *buffer; //block that ocntains actual pixel values
} tensor;
extern tensor NILL;

tensor malloc_tensor(int height, int width, int depth);
void free_tensor(tensor *t);
tensor add_tensor(tensor T1, tensor T2);
tensor sub_tensor(tensor T1, tensor T2);
tensor zeros_tensor(int h, int w, int d);
tensor fill_tensor(int h, int w, int d,float v);
tensor rand_tensor(int h, int w, int d,float scale );
tensor copy_tensor(tensor t);
tensor mul_tensor(tensor T1, tensor T2);
tensor scale_tensor(tensor t,float v);





#endif