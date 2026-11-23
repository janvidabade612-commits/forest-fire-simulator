#include <stdio.h>
#include<stdlib.h>
int main() 
{
     int choice;
printf("====PLEASE CHOOSE YOUR PREFERANCE====\n");

printf("1.Use a random generated forest\n");
printf("2.Design your own forest\n");
printf("CHOOSE YOUR NUMBER:");
scanf("%d",&choice);
    int forest[10][10];
    int newforest[10][10];
    int ce=0,ch=0,cb=0,cbt=0;
  
    switch(choice){
        case 1:
        {
           
            for(int i=0;i<10;i++){
                for(int j=0; j<10;j++){
                    forest[i][j]=rand()%4;
                }
            }
            break;
           
        }
        case 2:
            {
                
                int n;
                printf("====How it Works====\n");
                        printf("0=Empty space\n");
                        printf("1=Healthy tree\n");
                        printf("2=Burning tree\n");
                        printf("3=Burnt tree\n");
                for(int i=0;i<10;i++){
                    for(int j=0;j<10;j++){
                      
                        printf("Enter the number u want on [%d][%d]:",i,j);
                        scanf("%d",&n);
                        while (n < 0 || n > 3)
                        {
                            printf("INVALID NUMBER! Enter 0-3: ");
                            scanf("%d", &n);
                        }
                        forest[i][j]=n;
                    }
                        
            }
            }//end of input
    }
    
            
            for(int i=0;i<10;i++){//displaying the input
                for(int j=0;j<10;j++){
                        if(forest[i][j]==0)
                    {
                        printf(".\t");
                        ce=ce+1;
                    }
                    else if(forest[i][j] == 1)
                    {
                        printf("T\t");
                        ch=ch+1;
                    }
                    else if(forest[i][j]==2)
                    {
                        printf("F\t");
                        cb=cb+1;
                        
                    }
                    else if(forest[i][j]==3)
                    {
                        printf("B\t");
                        cbt=cbt+1;
                    }
                    }
                printf("\n");
            }
            //end of display
            
           
printf("\n===== FOREST STATISTICS =====\n");//display stats 
printf("The number of empty spots are: %d\n", ce);
printf("The number of healthy trees are: %d\n", ch);
printf("The number of burning trees are: %d\n", cb);
printf("The number of burnt trees are: %d\n", cbt);
int a;
do{//spread of fire
    a=0;
    for(int i = 0; i < 10; i++) {//copy the og forest
    for(int j = 0; j < 10; j++) {
        newforest[i][j] = forest[i][j];
    }
}
for(int i = 0; i < 10; i++){ 
    for(int j = 0; j < 10; j++) {
        if(forest[i][j]==2){
            newforest[i][j]=3;
            for(int x=-1;x<=1;x++){
                for(int y=-1;y<=1;y++){
                    int ni=x+i;
                    int nj=y+j;
                    if((ni>=0 && ni<10) && (nj>=0 && nj<10)){
                        if(forest[ni][nj]==1){
                            newforest[ni][nj]=2;
                            a=a+1;
                        }
                    }
                }
            }
        }
    }
   
}
    for(int i = 0; i < 10; i++) {//give status of og to new
    for(int j = 0; j < 10; j++) {
        forest[i][j] = newforest[i][j];
    }
    }
}while(a>0);
printf("====Forest after Fire====\n");//display of forest after fire
for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){

        if(newforest[i][j]==0)
        {
            printf(".\t");
                      
        }
        else if(newforest[i][j] == 1)
        {
            printf("T\t");
                       
        }
        else if(newforest[i][j]==2)
        {
            printf("F\t");
                        
                        
        }
        else if(newforest[i][j]==3)
        {
            printf("B\t");
                       
        }
        
    }
    printf("\n");
}
    return 0;
}
   



