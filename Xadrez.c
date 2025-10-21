#include <stdio.h>

void mov_torre(int t){
  if(t > 0){
    printf("Torre para direita\n");
    mov_torre(t - 1);
  }
}
void mov_bispo(int b, int b2){
  
  for(b = 1; 2 <= 5; b++){
    for(b2 = 1; b2 <= 1; b2++){
      printf("Bispo para direita\n");
      }
    printf("Bispo para cima\n");
    if(b == 5) break;
    } 
}
void mov_rainha(int r){
  if(r > 0){
    printf("Rainha para esquerda\n");
    mov_rainha(r - 1);
  }
}
void mov_cavalo(int c){
  while(c){
    printf("Cavalo para cima\n");
    c--;
    if(c == 0) break;
  }
  printf("Cavalo para direita\n");
}


int main(void) {

  mov_cavalo(2);
  mov_torre(5);
  mov_bispo(5, 5);
  mov_rainha(8);
  
  /*int t;
  int b = 1;
  int r = 1;
  int c;
  int mov_cavalo = 1;
  
  for(t = 1; t <= 5 ; t++){
    printf("Torre para direita\n");
  }
  while(b <= 5){
    printf("Bispo para cima\n Bispo para direita\n");
    b++;
  }
  do{
    printf("Rainha para esquerda\n");
    r++;
  } while(r <= 8);

  while(mov_cavalo--){
    for(c = 1; c <= 2; c++){
      printf("Cavalo para baixo\n");
    }
    printf("Cavalo para esquerda\n");
  }*/
  return 0;
}