#include <stdio.h>
#include <string.h>
struct std
{
    char name[100];
    int age;
    char gender;
    int love;
};
int main()
{
    struct std std1;
    strcpy(std1.name,"杨吉祥");
    std1.age=18;
    std1.gender='m';
    std1.love=11;
    struct std std2={"jack",20,'f',11};
    struct std std3={"fack",21,'f',21};
    struct std arr[3]={std1,std2,std3};
    for(int i=0;i<3;i++)
    {
        struct std temp=arr[i];
        printf("name is %s,age is %d\n gender is %c ,love is %d\n",temp.name,temp.age,temp.gender,temp.love);
    }
    return 0;
}
