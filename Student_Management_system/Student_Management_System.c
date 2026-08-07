#include<stdio.h>
#include<string.h>
#define MAX 100
typedef struct Student{
    char name[100];
    int rollno;
    float cgpa;

}student;

student arr[MAX];
int count=0;

void clearBuffer(){
    while(getchar()!='\n');

}

void addStudent(){
    if(count>=MAX){
        printf("The storage is full");
        return;
    }
    printf("Enter the name of the Student:");
    scanf(" %[^\n]",arr[count].name);
    printf("Enter the rollno of the Student:");
    scanf("%d",&arr[count].rollno);
    printf("Enter the cgpa of the Student:");
    scanf("%f",&arr[count].cgpa);
    clearBuffer();
    count++;
    printf("The student is added successfully!");
}

void display(){
    if(count==0){
        printf("The list is empty!");
        return;
    }
    for(int i=0;i<count;i++){
        printf("\nStudent %d:\n",i+1);
        printf("Name:%s\n",arr[i].name);
        printf("Rollno:%d\n",arr[i].rollno);
        printf("Cgpa:%.2f\n",arr[i].cgpa);
    }
}

void search(){
    int roll;
 printf("Enter the rollno to be searches:");
 scanf("%d",&roll);
 clearBuffer();
 int found=1;
 for(int i=0;i<count;i++){
    if(arr[i].rollno==roll){
        printf("Student %d:\n",i+1);
        printf("Name:%s\n",arr[i].name);
        printf("Rollno:%d\n",arr[i].rollno);
        printf("Cgpa:%.2f\n",arr[i].cgpa);
        found=0;
        break;
    }
    
 }
 if(found){
 printf("The student is not present in the list!");
 }
}

void delete(){
    int roll;
    printf("Enter the rollno to be deleted:");
    scanf("%d",&roll);
    clearBuffer();
    for(int i=0;i<count;i++){
        if(arr[i].rollno==roll){
            for(int j=i;j<count-1;j++){
            arr[j]=arr[j+1];
        }
    }
}
        count--;
    printf("The Student data is deleted!");

}
int main(){
    int choice;
    do{
        printf("\n---Student Management System---\n");
        printf("1.Add Student\n");
        printf("2.Dispaly\n");
        printf("3.Search any student\n");
        printf("4.Delete\n");
        printf("5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        clearBuffer();

        switch(choice){
            case 1:addStudent();break;
            case 2:display();break;
            case 3:search();break;
            case 4:delete();break;
            case 5:printf("Exiting....");break;
            default:printf("Invalid Input!");

        }
    }while(choice!=5);
    return 0;
}
