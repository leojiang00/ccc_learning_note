#include<stdio.h>
#include<iostream>
using namespace std;
typedef unsigned char * byte_pointer;
void show_bytes(byte_pointer start, size_t len) {
    size_t i;
    for (i = 0; i < len; i++)
        printf("%.2x", start[i]);
    printf("\n");
}

void show_int(int x) {
    show_bytes((byte_pointer) &x, sizeof(int));
}
void show_float(float x) {
    show_bytes((byte_pointer) &x, sizeof(float));
}
void show_pointer(void *x) {
    show_bytes((byte_pointer) &x, sizeof(void *));
}
void test_show_bytes(int val) {
    int ival = val;
    float fval = val;
    int *iptr = &ival;
    show_int(*iptr);
    show_float(fval);
    show_pointer(iptr);
}

int fun1(unsigned x) {
    return (int)((x<<24)>>24);
}
int fun2(unsigned x) {
    return ((int) x << 24)>>24;
}
int main() {
    // test_show_bytes(12345);
    // const char *s = "abcdef";
    // show_bytes((byte_pointer) s, strlen(s)+2);

    // short x = 12345;
    // short mx = -x;
    //
    // show_bytes((byte_pointer) &x, sizeof(short));
    // show_bytes((byte_pointer) &mx, sizeof(short));

    // short sx = -12345;
    // unsigned short usx = sx;
    // int x = sx;
    // unsigned ux = usx;
    //
    // printf("sx = %d:\t",sx);
    // show_bytes((byte_pointer) &sx, sizeof(short));
    // printf("usx = %d:\t",usx);
    // show_bytes((byte_pointer) &usx, sizeof(unsigned short));
    // printf("x = %d:\t",x);
    // show_bytes((byte_pointer) &x, sizeof(int));
    // printf("ux = %d:\t",ux);
    // show_bytes((byte_pointer) &ux, sizeof(unsigned));

    // short sx = -12345;
    // unsigned uy = sx;
    // printf("uy = %u:\t\n", uy);
    // printf("uy = %d:\t\n", uy);
    // show_bytes((byte_pointer) &uy, sizeof(unsigned));

    unsigned x1 = 0x00000076,x2=0x87654321,x3=0x000000c9,x4=0xEDCBA987;
    cout << fun1(x1) <<" "<< fun2(x1) << endl;
    cout << fun1(x2) <<" "<< fun2(x2) << endl;
    cout << fun1(x3) <<" "<< fun2(x3) << endl;
    cout << fun1(x4) <<" "<< fun2(x4) << endl;
    return 0;
}
