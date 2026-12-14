#include <stdio.h>

int main() {
int massiv[5];

printf("Son kiriting");
    
for(int a = 0; a < 5; a++) {
  scanf("%d", &massiv[a]);
}
for(int a = 0; a<5; a++){
printf("Siz kirititgan son: %d\n", massiv[a]);   
}

return 0;
}
