cat > struct.c << 'EOF'
#include <stdio.h>

struct Point {
    int x;
    int y;
    char label;
};

int main() {
    struct Point pt;
    pt.x = 100;
    pt.y = 200;
    pt.label = 'A';

    printf("sizeof(struct Point) = %zu\n", sizeof(struct Point));
    printf("&pt = %p\n", (void*)&pt);
    printf("&pt.x = %p\n", (void*)&pt.x);
    printf("&pt.y = %p\n", (void*)&pt.y);
    printf("&pt.label = %p\n", (void*)&pt.label);

    return 0;
}
EOF
gcc -g -o struct struct.c
./struct    