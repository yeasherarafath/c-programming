#include<stdio.h>
int main()
{
    char name[30],n_name[10],department[15];
    int bdate,bmonth,byear,roll,shift,semester;
    printf("Student Info Database \n");
    printf("Enter Your Name: ");
    gets(name); // reading /getting variable
    printf("Enter Nickname: ");
    gets(n_name);
    printf("Enter Your Birth Date ");
    scanf("%d",&bdate);
    printf("Enter Your Birth Month ");
    scanf("%d",&bmonth);
    printf("Enter Your Birth Year \n");
    scanf("%d",&byear);
    printf("Enter Your Roll: ");
    scanf("%d",&roll);
    printf("Enter Your Shift: ");
    scanf("%d",&shift);
    printf("Enter Your Semester: ");
    scanf("%d",&semester);
    printf("Your Department: ");
    gets(department);
    printf("Hello Mr.");
    puts(name); //output/putting variable value
    printf("Your Nickname: ");
    puts(n_name);
    printf("Your Download Day is: %d/%d/%d",bdate,bmonth,byear);
    printf("You Are from: ");
    puts(department);
    printf(" %d shift %d semester and Your Roll is %roll",shift,semester,roll);

    return 0;
}
