#include <stdio.h>
# include <stdbool.h>

int main(){
    int pass[10],fail[10],pcount,marks,fcount,passsum,failsum;
    bool end = false;
    pcount =0;
    passsum = 0;
    failsum = 0;
    fcount =0;
    int i =0;
    while(i < 10 && end == false){
        printf("Enter marks: ");
        scanf("%d",&marks);
        if (marks != -1){
            if(marks >= 5){
                pass[pcount] = marks;
                pcount += 1;
                passsum += marks;
                
            }
            else if(marks < 5){
                fail[fcount] = marks;
                fcount += 1;
                failsum += marks;
            }
            i++;
        }
        else return 0;
        
    }
    printf("For passed students\n");
    for (int i = 0; i<pcount;i++){
        printf("%d\n",pass[i]);
    }
    printf("The average is: %.1f\n", (float) passsum/pcount);
    printf("For failed students\n");
    for (int i = 0; i<fcount;i++){
        printf("%d\n",fail[i]);
    }
    printf("The average is: %.1f\n", (float) failsum/fcount);
    return 0;
}