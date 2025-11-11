#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct Process{
    char name[20];
    int bustTime;
};
int n;

//getting process name and bust time
void getProcess(struct Process p[]){
    printf("how many procees is running?\n");
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        printf("Enter process name: ");
        scanf("%s",p[i].name);
        printf("Enter bust time: ");
        scanf("%d",&p[i].bustTime);
    }
}

//sorting from minimum bust time to maximum bust time
void getminBustTime(struct Process p[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (p[j].bustTime < p[minIndex].bustTime) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            struct Process temp = p[i];
            p[i] = p[minIndex];
            p[minIndex] = temp;
        }
    }
}


struct shotestJobFirst{
    int waitingTime;sjf[j].name=p[j].name;
    char name[20];
};
int main(){
    struct Process p[100];
    getProcess(p);
    getminBustTime(p,n);
    struct shotestJobFirst sjf[100];
    for (int j=0;j<n;j++){
        
        if (j==0){
            sjf[j].waitingTime=0;
            strcpy(sjf[j].name, p[j].name);

        }else{
            //taking previous process waiting time and adding current process bust time
            sjf[j].waitingTime=sjf[j-1].waitingTime + p[j-1].bustTime;
            strcpy(sjf[j].name, p[j].name);

        }
        printf("Process Name: %s  Waiting Time: %d\n",sjf[j].name,sjf[j].waitingTime);
        
    }

    return 0;


}