/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void task1(){
    system("cls");
    float gpa;
    char gender;
    char name[100], major[100], id[20];
    int year, month, day;
    printf("Please enter your NAME:");
    getchar();
    fgets(name,100,stdin);
    system("cls");
    printf("Please enter your ID:");
    scanf("%20s",&id);
    system("cls");
    printf("Please enter your GENDER(M presents male, F presents female):");
    scanf(" %c",&gender);
    system("cls");
    printf("Please enter your MAJOR:");
    getchar();
    fgets(major, sizeof(major), stdin);
    system("cls");    
    printf("Please enter your GPA:");
    scanf("%f",&gpa);
    system("cls");
    printf("Please enter the year you were born:");
    scanf("%4d",&year);
    system("cls");
    printf("Please enter the month you were born:");
    scanf("%2d",&month);
    system("cls");
    printf("Please enter the day you were born:");
    scanf("%2d",&day);
    system("cls");


    printf("Name:%sID:%s\nGender:%c\nMajor:%sGPA:%.2f\nBirthday:%d.%02d.%02d\n",name,id,gender,major,gpa,year,month,day);
}

void task2(){
    system("cls");
    char id[18];
    int year = 0, gender;
    printf("Please enter your ID:");
    scanf("%18s", &id);
    // system("cls");
    for(int i = 6; i <= 9; i++){
        year += (id[i]-'0') * pow(10, 9 - i);
    }
    gender = id[16];
    year = year % 12;
    printf("Gender:%s\n",gender % 2 ? "Male" : "Female");
    printf("ShengXiao:");
    switch (year)
    {
    case 9:
        printf("Snake\n");
        break;
    case 10:
        printf("Hores\n");        
        break;
    case 11:
        printf("Goat\n");
        break;
    case 0:
        printf("Monkey\n");
        break;
    case 1:
        printf("Rooster\n");
        break;
    case 2:
        printf("Dog\n");
        break;
    case 3:
        printf("Pig\n");
        break;
    case 4:
        printf("Mouse\n");
        break;
    case 5:
        printf("Buffalo\n");
        break;
    case 6:
        printf("Tiger\n");
        break;
    case 7:
        printf("Rabbit\n");
        break;
    case 8:
        printf("Loong\n");
        break;
    }
}

void task3(){
    system("cls");
    char c;
    scanf("%s",&c);
    int sub = 'a' - 'A';
    if(c < 'A' || c > 'z'){
        printf("Sorry, you must input an English letter.\n");
        return;
    }
    else if(c < 'a'){
        printf("%c\n",c+sub);
    }
    else{
        printf("%c\n",c-sub);
    }
}


int main(){
    while(1){
        system("cls");
        int index;
        printf("---The homework is totally completed by myself, without the direct participation of any AI.---\n");
        printf("Mr.Zou, which task do you want to check? (Enter any other number to quit)\nNumber of the task:");
        scanf("%d", &index);
        switch (index)
        {
        case 1:
            task1();
            system("pause");
            break;
        case 2:
            task2();
            system("pause");
            break;
        case 3:
            task3();
            system("pause");
            break;
        default:
            return 0;
        }
    }
    return 0;
}