#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//#include <conio.h>
#include <stdbool.h>

//enum ELEMET{ROCK, PAPER, SCISSOR, WATER, FIRE};


void run();
void help();
char play();
char RPS_5();
char judge(char pc, char user); 

int main(){
    run();
    
return 0;

}

void run(){
    
    enum OPTION {HELP, PLAY, EXIT, RESET};
    enum OPTION option;
    int cs=0;
    int ys=0;
    puts(" 0) HELP");
    puts(" 1) PLAY");
    puts(" 2) EXIT");
    puts(" 3) RESET");
    scanf("%d", &option);

    switch (option)
    {
    case 0:
        help();
        break;
    case 1:
        play();
        break;
    case 2:
        printf("\nGoodbye!\n");
        break;
    case 3:
        

        
  //      break;
    default:
        break;
    }
 
 
    
}

void help(){
    printf("hi_welcome to my program \n this is a game that you must enter one of the elements and also the computer makes a random selection and compares. ");
    printf("\nin the end was selected stronger.");
    printf("\nelements{scissor > paper,water\n paper > rock,fire\n rock > water,scissor\n water > paper,fire\n fire > rock,scissor\n");

}

char play(){
   // char ch;
    char rps;
    //char element, r, p, s, f, w;
    char ch, pop;
    printf("Enter choice(r:rock, p:paper, s:scissor, f:fire, w:water):");
    scanf("%s", &ch);
    printf("\nyour choise---->%c\n", ch);
    rps = RPS_5();
    
    judge(rps, ch);
    
 
}

 char RPS_5(){
     int random;
     srand(time(0));
     random = rand() %5 + 1;
     char r, p, s, w, f;
     switch(random){
         case 1:
            printf("\ncomputer choise--->r\n");
            return 'r';
             break;
         case 2:
            printf("\ncomputer choise--->p\n");
             return 'p';
              break;
         case 3:
            printf("\ncomputer choise--->s\n");
             return 's';
              break;
         case 4:
            printf("\ncomputer choise--->w\n");
            return 'w';
             break;
         case 5:
            printf("\ncomputer choise--->f\n");
            return 'f';
             break;
         default:
         printf("\n ERROR");
         break;
     }


 }

char judge(char pc, char user){
   // printf("%c !!!!! %c", pc, user);

    char t; //t=true
    char g; //g=false
    char r, p, s, f, w;
    if(pc=='r' && user=='s' || pc=='r' && user=='w'){
        printf("you lose.\n");
        return t;
    } 
    if(pc=='s' && user=='r' || pc=='w' && user=='r'){
        printf("you win.\n");
        return g;
    }
    if(pc=='p' && user=='r' || pc=='p' && user=='f'){
        printf("you lose.\n");
        return t;
    }
    if(pc=='r' && user=='p' || pc=='f' && user=='p'){
        printf("you win.\n");
        return g;
    }
    if(pc=='s' && user=='p' || pc=='s' && user=='w'){
        printf("you lose.\n");
        return t;
    }
    if(pc=='p' && user=='s' || pc=='w' && user=='s'){
        printf("you win.\n");
        return g;
    }
    if(pc=='w' && user=='p' || pc=='w' && user=='f'){
        printf("you lose.\n");
        return t;
    }
    if(pc=='p' && user=='w' || pc=='f' && user=='w'){
        printf("you win:\n");
        return g;
    }
    if(pc=='f' && user=='r' || pc=='f' && user=='s'){
        printf("you lose.\n");
        return t;
    }
    if(pc=='r' && user=='f' || pc=='s' && user=='f'){
        printf("you win.\n");
        return g;
    }
    else{
    printf("error");
        
    }

}

