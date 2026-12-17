# include<stdio.h>
#include<stdlib.h>

int menu();
void Bus();
void Cycle();
void Riksha();
void showDetails();
void Delete();

int nor=0,nob=0,noc=0,amount=0,count=0;

int main(){

while(1){
    switch(menu())
    {
        case 1:{
            Bus();
            break;

        }
         case 2:{
             Cycle();
            break;
        }
         case 3:{
             Riksha();
            break;
        }
         case 4:{
             showDetails();
            break;
        }
         case 5:{
             Delete();
            break;
         }
         case 6:{
             exit(0);
              
        }
         default:{
            printf("invalid choice:");
            
         }
    }
    }
return 0;
}
int menu(){
    int ch;

    printf("\n\n================================");
    printf("\n   PARKING MAINTAIN SOFTWARE");
    printf("\n================================");
    printf("\n1.Enter bus:");
    printf("\n2.Enter cycle:");
    printf("\n3.Enter Riksha:");
    printf("\n4.show status:");
    printf("\n5.Delete data.");
    printf("\n6.Exit.");

    printf("\n================================");
 

    printf("\n\n Enter your choice:\n");
    scanf("%d",&ch);
    return ch;



}
void showDetails(){
    printf("\nNumber of bus=%d",nob);
    printf("\nNumber of cycle=%d",noc);
    printf("\nNumber of Riksha=%d",nor);
    printf("\nTotal Number of vehicle=%d",nob+noc+nor);// count
    printf("\nTotal gain Amount=%d",amount);
}

void Delete(){
    nob=0;
    noc=0;
    nor=0;
    amount=0;
    count=0;

}
void Riksha(){
nor++;
amount=amount+50;
count++;
}

void Cycle(){
    noc++;
amount=amount+20;
count++;

}

void Bus(){
    nob++;
amount=amount+100;
count++;

}
