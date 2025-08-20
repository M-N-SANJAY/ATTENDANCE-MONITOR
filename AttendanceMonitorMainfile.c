#include <stdio.h>
#include <string.h>

// Initialising the 5 workingdays and classroom with size 5x5
char workingdays[5][25]={"monday","tuesday","wednesday","thursday","friday"};
int classroom[5][5];

// function to mark attendance to all the students for a particular day
void fulldayattendance(int day){
    char present,store;
    int ispresent;

    for(int i=0;i<5;i++){
        scanf("%c",&store);
        printf("\nStudent %d present or absent?(p/a)",i+101);
        scanf("%c",&present);
        if(present=='p'){
            ispresent=1;   //Student is present
        }
        else{
            ispresent=0;  //Student is absent
        }
        classroom[day][i]=ispresent;   //Entering data accordingly
    }
    printf("\nDay Completed");
}

// function to alter or add attendance of a particular student on a particular day
void updateclassroom(int day,int ispresent,int student){
    classroom[day][student-101]=ispresent;    //converting student roll no to column no by (column no = student roll no - 101)
    printf("\nUpdated Successfully");
}

//function to view records of a particular student for the 5 working days 
void viewstudent(int student){
    int ispresent;
    char present[25];
    for(int s=0;s<5;s++){
        if(classroom[s][student-101]==1){
            strcpy(present,"is Present");     //student is present
        }
        else if(classroom[s][student-101]==-1){
            printf("\nNo Data Available for student %d on %s",student,workingdays[s]);   // absence of data entry for the student/day
            continue;
        }
        else{
            strcpy(present,"is Absent");   //student is absent
        }
        printf("\nStudent number %d %s on %s",student,present,workingdays[s]);   //outputting the result accordingly
    }
    printf("\nRecords have been fetched succesfully");
}

//function to view records of a particular day for all the students
void viewday(int day){
    int i,flag=0;
    for(i=0;i<5;i++){
        if(classroom[day][i]!=-1){                       // checking atleast one data entry avaiable on the day
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("\nNo records on %s yet",workingdays[i]);     // no data entry available so we dont output anything
        return;
    }

    //To output students who were present on the day
    printf("\nDay : %s",workingdays[day]);
    printf("\nPresent:");
    for(i=0;i<5;i++){
        if(classroom[day][i]==1){
            printf("\n%d",i+101);              
            flag=1;
        }
    }

    //to output students who were absent on the day
    printf("\nAbsent:");
    for(i=0;i<5;i++){
        if(classroom[day][i]==0){
            printf("\n%d",i+101);
            flag=1;
        }
    }
    printf("\nRecords have been fetched successfully");
}


void main() {
    int i,j,choice,rollno,dayval,presentval;
    char present,store,day[25];

    /* setting every record cell as '-1' at the beginning, meaning no data entry
        note :  -1  = no data entry 
                 0  = absent
                 1  = present
    */
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            classroom[i][j]=-1;
        }
    }

    //Menu
    printf("CLASSROOM MONITOR APP STRUCTURE:\n");
    printf("WORKING DAYS = 5\n");
    printf("NUMBER OF STUDENTS = 5 (101-105)\n\n");
    printf("Choices Available:- \n1.Take Full Day Attendance\n2.Update Class Record\n 3.View Student Record\n 4.View Day Record\n5.Exit");
    while(1){
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        if(choice==1){
            
            //Get the day and convert into the corresponding row value , example monday = 0, etc..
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

            //Get the student roll no, day, change of present/absent value for updation 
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

            //get student roll no to view the particular record of that student
            printf("\nEnter student roll no:");
            scanf("%d",&rollno);
            viewstudent(rollno);
        }
        else if(choice==4){

            //get day and convert into row no. to view the data of the particular day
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

            //exit
            break;
        }
    }
}
