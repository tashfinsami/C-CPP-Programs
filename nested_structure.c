#include <stdio.h>
#include <string.h>

struct student_college_detail
{
    int college_id;
    char college_name[50];
};

struct student_detail
{
    int id;
    char name[20];
    float percentage;
    // structure within structure
    struct student_college_detail clg_data[5];
}stu_data[5];

int main(void)
{
    stu_data[2].id=1902064;
    strcpy(stu_data[2].name,"Swachho");
    stu_data[2].percentage=70.76;
    stu_data[2].clg_data[4].college_id=109678;
    strcpy(stu_data[2].clg_data[4].college_name,"Collectorate Collage");
    printf(" Id is: %d \n", stu_data[2].id);
    printf(" Name is: %s \n", stu_data[2].name);
    printf(" Percentage is: %f \n\n", stu_data[2].percentage);

    printf(" College Id is: %d \n",
                    stu_data[2].clg_data[4].college_id);
    printf(" College Name is: %s \n",
                    stu_data[2].clg_data[4].college_name);
    return 0;
}
