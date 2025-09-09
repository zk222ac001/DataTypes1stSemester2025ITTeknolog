#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
     // Enable system locale (so printf handles UTF-8 properly)
    setlocale(LC_ALL, "");
   // trin no 1 
  // erklæring variabler ................................. 
  // enkelt tegning - single character
  char blød_gruppe = 'A';
  // dobbelt Karakter 
  char navn[] = "Zuhair Kh fsd ds sdf sdf sdf sdfs dfs d";
  // inetger - int - heltel - whole number
   int ælder = 42.1;
  // floating number - fraction number 
   float højde = 171.1;
  // double number - fraction number 
  double længde = 2.05;
  
  printf("Mit navn er: %s\n" , navn);
  printf("Jeg har %d ar gammel\n" , ælder);
  printf("Jeg er %f Højde\n", højde );
  printf("Jeg er %lf længde\n" ,længde );
  return 0;
}

