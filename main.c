#include <stdio.h>

int main() {
    int ce=0,ch=0,cb=0,cbt=0;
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
    return 0;
}
