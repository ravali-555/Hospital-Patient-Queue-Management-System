#include<stdio.h>
#include<stdlib.h>
struct patient{
    int pid;
    char name[50];
    int age;
    int priority;
};
void priority_level();
int main(){
    int n;
    scanf("%d",&n);
    struct patient PA[n],temp;
    priority_level();
    int i,j;
    for(i=0;i<n;i++){
        printf("enter pid,name,age,priority\n");
        scanf("%d %s %d %d",&PA[i].pid,PA[i].name,&PA[i].age,&PA[i].priority);
    }
    for(j=0;j<n;j++){
        for(i=0;i<n-j-1;i++){
            if(PA[i].priority >PA[i+1].priority){
                temp=PA[i];
                PA[i]=PA[i+1];
                PA[i+1]=temp;
            }
        }
    }
   printf("\n----- HOSPITAL PATIENT QUEUE -----\n");

    for(i = 0; i < n; i++) {
        printf("\nPatient ID: %d", PA[i].pid);
        printf("\nName: %s", PA[i].name);
        printf("\nAge: %d", PA[i].age);
        printf("\nPriority: %d", PA[i].priority);

        if(PA[i].priority == 1)
            printf(" (Emergency)");
        else if(PA[i].priority == 2)
            printf(" (Serious)");
        else
            printf(" (Normal)");

        printf("\n");
    }

    return 0;
}
void priority_level(void){
    printf("****** LEVELS OF PRIORITY ********\n");
    printf("1. Emergency\n");
    printf("2. Serious\n");
    printf("3. Normal\n");
}