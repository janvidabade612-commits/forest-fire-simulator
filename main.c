
#include <stdio.h>
#include<stdlib.h>
int main() {
     int choice;
printf("====PLEASE CHOOSE YOUR PREFERANCE====\n");
printf("1.Use the predefined forest\n");
printf("2.Use a random generated forest\n");
printf("3.Design your own forest\n");
printf("CHOOSE YOUR NUMBER:");
scanf("%d",&choice);
    int ce=0,ch=0,cb=0,cbt=0;
    switch(choice){
    case 1:
    {
    int forest[10][10] = {
    {1,1,1,1,0,1,1,1,1,1},
    {1,1,1,0,0,1,1,1,1,1},
    {1,1,1,1,1,1,0,1,1,1},
    {1,1,0,1,1,1,1,1,1,1},
    {1,1,1,1,1,1,1,0,1,1},
    {1,1,1,1,2,1,1,1,1,1},
    {1,0,1,1,1,1,1,1,1,1},
    {1,1,1,1,1,0,1,1,1,1},
    {1,1,1,3,3,1,1,1,0,1},
    {1,1,1,3,3,1,1,1,1,1}
};

    for(int i=0;i<10;i++)
        {
            for(int j=0;j<10;j++)
                {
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
printf("\n===== FOREST STATISTICS =====\n");
printf("The number of empty spots are: %d\n", ce);
printf("The number of healthy trees are: %d\n", ch);
printf("The number of burning trees are: %d\n", cb);
printf("The number of burnt trees are: %d\n", cbt);
    }
    case 2:
        {
            int forest[10][10];
            for(int i=0;i<10;i++){
                for(int j=0; j<10;j++){
                    forest[i][j]=rand()%4;
                }
            }
            
            for(int i=0;i<10;i++)
        {
            for(int j=0;j<10;j++)
                {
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
        }
        case 3:
            {
                int forest[10][10];
                int n;
                printf("====How it Works====\n");
                        printf("0=Empty space\n");
                        printf("1=Healthy tree\n");
                        printf("2=Burning tree\n");
                        printf("3=Burnt tree\n");
                for(int i=0;i<10;i++){
                    for(int j;j<10;j++){
                      
                        printf("Enter the number u want on %d:",forest[i][j]);
                        scanf("%d",&n);
                        if ((n>=0)&&(n<=3)){
                            forest[i][j]=n;
                        }
                        else{
                            printf("INVALID NUMBER!");
                        }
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
            }
        

int newforest[10][10];
for(int i = 0; i < 10; i++) {
    for(int j = 0; j < 10; j++) {
        newforest[i][j] = forest[i][j];
    }
}
for(int i = 0; i < 10; i++) {
    for(int j = 0; j < 10; j++) {
        if(forest[i][j]==2){
            for(int x=-1;x<=1;x++){
                for(int y=-1;y<=1;y++){
                    int ni=x+i;
                    int nj=y+j;
                    if((ni>=0 && ni<10) && (nj>=0 && nj<10)){
                        if(forest[ni][nj]==1){
                            newforest[ni][nj]=2;
                        }
                    }
                       
                       
                }
            }
        }
    }
}
printf("====Forest after Fire====\n");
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
