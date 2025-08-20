#include <stdio.h>
#include <string.h>

char workingdays[5][25]={"monday","tuesday","wednesday","thursday","friday"};
int classroom[5][5];

void fulldayattendance(int day){
    char present,store;
    int ispresent;
    for(int i=0;i<5;i++){
        scanf("%c",&store);
        printf("\nStudent %d present or absent?(p/a)",i+101);
        scanf("%c",&present);
        if(present=='p'){
            ispresent=1;
        }
        else{
            ispresent=0;
        }
        classroom[day][i]=ispresent;
    }
    printf("\nDay Completed");
}

void updateclassroom(int day,int ispresent,int student){
    classroom[day][student-101]=ispresent;
    printf("\nUpdated Successfully");
}

void viewstudent(int student){
    int ispresent;
    char present[25];
    for(int s=0;s<5;s++){
        if(classroom[s][student-101]==1){
            strcpy(present,"is Present");
        }
        else if(classroom[s][student-101]==-1){
            printf("\nNo Data Available for student %d on %s",student,workingdays[s]);
            continue;
        }
        else{
            strcpy(present,"is Absent");
        }
        printf("\nStudent number %d %s on %s",student,present,workingdays[s]);
    }
    printf("\nRecords have been fetched succesfully");
}
void viewday(int day){
    int i,flag=0;
    for(i=0;i<5;i++){
        if(classroom[day][i]!=-1){
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("\nNo records on %s yet",workingdays[i]);
        return;
    }
    printf("\nDay : %s",workingdays[day]);
    printf("\nPresent:");
    for(i=0;i<5;i++){
        if(classroom[day][i]==1){
            printf("%d",i+101);
            flag=1;
        }
    }
    printf("\nAbsent:");
    for(i=0;i<5;i++){
        if(classroom[day][i]==0){
            printf("%d",i+101);
            flag=1;
        }
    }
    printf("\nRecords have been fetched successfully");
    
}

void main() {
    int i,j,choice,rollno,dayval,presentval;
    char present,store,day[25];
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            classroom[i][j]=-1;
        }
    }
    printf("CLASSROOM MONITOR APP STRUCTURE:\n");
    printf("WORKING DAYS = 5\n");
    printf("NUMBER OF STUDENTS = 5 (101-105)\n\n");
    printf("Choices Available:- \n1.Take Full Day Attendance\n2.Update Class Record\n 3.View Student Record\n 4.View Day Record\n5.Exit");
    while(1){
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        if(choice==1){
            printf("\nEnter day of the week:");
            scanf("%s",day);
            for(i=0;i<5;i++){
                if(strcmp(workingdays[i],day)==0){
                    break;
                }
            }
            fulldayattendance(i);
        }
        else if(choice==2){
            printf("\nEnter student roll no:");
            scanf("%d",&rollno);
            printf("\nEnter day of the week:");
            scanf("%s",day);
            printf("\nEnter student present or absent on that day?:(p/a)");
            scanf("%c",&present);
            scanf("%c",&store);
            if(present=='p'){
                presentval=1;
            }
            else{
                presentval=0;
            }
            for(i=0;i<5;i++){
                if(strcmp(workingdays[i],day)==0){
                    break;
                }
            }
            updateclassroom(i,presentval,rollno);
        }
        else if(choice==3){
            printf("\nEnter student roll no:");
            scanf("%d",&rollno);
            viewstudent(rollno);
        }
        else if(choice==4){
            printf("\nEnter the day for which you need the record:");
            scanf("%s",day);
            for(i=0;i<5;i++){
                if(strcmp(workingdays[i],day)==0){
                    break;
                }
            }
            viewday(i);
        }
        else{
            break;
        }
    }
}
