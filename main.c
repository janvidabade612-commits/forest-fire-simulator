       
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int main() 
{
   srand(time(NULL));
    
     int choice;
printf("====PLEASE CHOOSE YOUR PREFERANCE====\n");

printf("1.Use a random generated forest\n");
printf("2.Design your own forest\n");
printf("CHOOSE YOUR NUMBER:");
scanf("%d",&choice);
    int forest[10][10];
    int newforest[10][10];
    int ce=0,ch=0,cb=0,cbt=0;
  
    switch(choice){//random generation
        case 1:
        {
           
            for(int i=0;i<10;i++){
                for(int j=0; j<10;j++){
                    forest[i][j]=rand()%4;
                }
            }
            break;
           
        }
        case 2://design ur own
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

printf("T:Healthy Tree\n");
printf("F:Burning Tree\n");
printf("B:Burnt Tree\n");
printf(".:Empty Patch\n");          
           
printf("\n===== FOREST STATISTICS =====\n");//display stats 
printf("The number of empty spots are: %d\n", ce);
printf("The number of healthy trees are: %d\n", ch);
printf("The number of burning trees are: %d\n", cb);
printf("The number of burnt trees are: %d\n", cbt);

int r;
printf("\n====ENVIRONMENTAL CONDITIONS====\n");//conditions
printf("1.Fire with wind\n");
printf("2.Fire without wind\n");
printf("Enter your choice(1-2):\n");
scanf("%d",&r);
switch(r){
    case 1:{
        int wind;
printf("\n====WIND DIRECTION====\n");//add direction
printf("1. North\n");
printf("2. North-East\n");
printf("3. East\n");
printf("4. South-East\n");
printf("5. South\n");
printf("6. South-West\n");
printf("7. West\n");
printf("8. North-West\n");
printf("Enter Wind Direction(1-8):\n");
scanf("%d",&wind);
while((wind<1) || (wind>8)){
    printf("Invalid Option,Choose(1-8):");
    printf("%d",&wind);
}
int speed;
printf("\n====WIND SPEED====\n");//speed
printf("1.Low\n");
printf("2.Moderate\n");
printf("3.High\n");
printf("Enter Wind Speed(1-3):\n");
scanf("%d",&speed);
while((speed<1) || (speed>3)){
    printf("Invalid Option,Choose(1-3):");
    scanf("%d",&speed);
}
int windx,windy;//choosing the vector
if(wind==1){
    windx=-1;
    windy=0;
    
}
else if(wind==2){
    windx=-1;
    windy=1;
    
}
else if(wind==3){
    windx=0;
    windy=1;
    
}
else if(wind==4){
    windx=1;
    windy=1;
    
}
else if(wind==5){
    windx=1;
    windy=0;
    
}
else if(wind==6){
    windx=1;
    windy=-1;
    
}
else if(wind==7){
    windx=0;
    windy=-1;
    
}
else{
    windx=-1;
    windy=-1;
}
int a;//fire algo starts here
int s=0;
printf("====Forest Fire Analysis====\n");
clock_t start,end;//time 
double timetaken;
start = clock();
do{//spread of fire
    a=0;
    s=s+1;
    for(int i = 0; i < 10; i++) {//copy the og forest
    for(int j = 0; j < 10; j++) {
        newforest[i][j] = forest[i][j];
    }
}
for(int i = 0; i < 10; i++){ //access all 8
    for(int j = 0; j < 10; j++) {
        if(forest[i][j]==2){
            newforest[i][j]=3;//change burning to burnt
            for(int x=-1;x<=1;x++){
                for(int y=-1;y<=1;y++){//access position using vector
                    int ni=x+i;
                    int nj=y+j;
                    if((ni>=0 && ni<10) && (nj>=0 && nj<10)){//filter out
                        if((forest[ni][nj]==1) && (newforest[ni][nj]==1)){
                            int in;
                            in=(x*windx)+(y*windy);//wind in for the neighbour
                            if((in>0) &&(speed==1)){//low wind = downwind
                                newforest[ni][nj]=2;
                                a++;
                                
                            }
                            else if((in>=0) && (speed==2)){//moderate=down & 0
                                newforest[ni][nj]=2;
                                a++;
                                
                            }
                            else if(speed==3){//high for all
                                newforest[ni][nj]=2;
                                a++;
                            }
                         
                            
                        }
                    }
                }
            }
        }
    }
    
   
}
    
    printf("The number of trees burning in round %d is: %d\n",s,a);
    for(int i = 0; i < 10; i++) {//give status of og to new
    for(int j = 0; j < 10; j++) {
        forest[i][j] = newforest[i][j];
    }
    }
}while(a>0);
end = clock();//time ends here
timetaken = ((double)(end - start)) / CLOCKS_PER_SEC;//calculate time
printf("\n===== SIMULATION TIME =====\n");
printf("Time taken: %f seconds\n", timetaken);
break;       
        
    }
    case 2:{//case 2
int a;//fire algo starts here
int s=0;
printf("====Forest Fire Analysis====\n");
clock_t start,end;//time 
double timetaken;
start = clock();
do{//spread of fire
    a=0;
    s=s+1;
    for(int i = 0; i < 10; i++) {//copy the og forest
    for(int j = 0; j < 10; j++) {
        newforest[i][j] = forest[i][j];
    }
}
for(int i = 0; i < 10; i++){ //access all 8
    for(int j = 0; j < 10; j++) {
        if(forest[i][j]==2){
            newforest[i][j]=3;//change burning to burnt
            for(int x=-1;x<=1;x++){
                for(int y=-1;y<=1;y++){//access position using vector
                    int ni=x+i;
                    int nj=y+j;
                    if((ni>=0 && ni<10) && (nj>=0 && nj<10)){//filter out
                        if((forest[ni][nj]==1) && (newforest[ni][nj]==1)){
                          newforest[ni][nj]=2;
                            a++;
                         
                            
                        }
                    }
                }
            }
        }
    }
    
   
}
    
    printf("The number of trees burning in round %d is: %d\n",s,a);
    for(int i = 0; i < 10; i++) {//give status of og to new
    for(int j = 0; j < 10; j++) {
        forest[i][j] = newforest[i][j];
    }
    }
}while(a>0);
end = clock();//time ends here
timetaken = ((double)(end - start)) / CLOCKS_PER_SEC;//calculate time
printf("\n===== SIMULATION TIME =====\n");
printf("Time taken: %f seconds\n", timetaken);
        
    }
}

    
            


int we=0,wh=0,wb=0,wbt=0;
printf("====Forest after Fire====\n");//display of forest after fire
for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){

        if(newforest[i][j]==0)
        {
            printf(".\t");
            we++;
                      
        }
        else if(newforest[i][j] == 1)
        {
            printf("T\t");
            wh++;
                       
        }
        else if(newforest[i][j]==2)
        {
            printf("F\t");
            wb++;
                        
                        
        }
        else if(newforest[i][j]==3)
        {
            printf("B\t");
            wbt++;
                       
        }
        
    }
    printf("\n");
}
printf("\n===== FOREST STATISTICS AFTER FIRE =====\n");//display stats 
printf("The number of empty spots are: %d\n", we);
printf("The number of healthy trees are: %d\n", wh);
printf("The number of burning trees are: %d\n", wb);
printf("The number of burnt trees are: %d\n", wbt);
    
    return 0;
}
   



