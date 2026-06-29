#include <stdio.h>
#include <stdlib.h>

struct myArray{
    int total_size;
    int used_size;
    int *ptr; //heap mein memory reserve(int* malloc) ki wajah se--ptr point kre ga pehle element ko 
};

void createArray(struct myArray * a, int tSize, int uSize){
    // (*a).total_size = tSize;
    // (*a).used_size = tSize;
    // (*a).ptr = (int *) malloc(tSize* sizeof(int)); 
    
    a->total_size = tSize;
    a->used_size = uSize;
    a->ptr = (int *) malloc(tSize* sizeof(int)); // heap mein memoery reserve- stack mein memory destroy wahin ho jati hai

    // malloc kehta hai k ham tumhain 'heap' se memory dein ge- jab tak ham manually free nahi krte
} 
//in C++ use structure

void show(struct myArray *a){
    for (int i = 0; i < a->used_size; i++) //used elements display
    {
        printf("%d\n", (a->ptr)[i]);
    }
    
};

void setVal(struct myArray *a){
    int n;
    for (int i = 0; i < a->used_size; i++) //used elements set
    {
        printf("Enter element: %d", i);
        scanf("%d", &n);
        (a->ptr)[i] = n;
    }
    
};


int main(){
    struct myArray marks;
    createArray(&marks, 10, 2);

    printf("We are running setVal now:\n");
    setVal(&marks);

    printf("We are running show now:\n");
    show(&marks);

    return 0;
}

