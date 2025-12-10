#include <stdio.h>

struct Boxes{
    int l, w, h;
};

int main(){

    int n;
    scanf("%d", &n);
   
    struct Boxes box[n];
    for(int i=0; i<n; i++){
        printf("Enter length, width and height (in feet) of box %d: ", i+1);
        scanf("%d %d %d", &box[i].l, &box[i].w, &box[i].h);
        
    }

    printf("Boxes: %d\n", n);
    for(int i=0; i<n; i++){
        if(box[i].h < 41){
            printf("Volume of box %d: %d\n",i+1, box[i].l * box[i].w * box[i].h);
        }
    }




    return 0;
}