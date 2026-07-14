#include <stdio.h>
struct student{         // main structure
    char name[20];
    int reg;
    int marks1;
    int marks2;
    int marks3;
    struct dob{                       // here i used nested structure
        int d;      //In nested structure we define secondary structure in main structure or define both saparately and the write secondary in main structure
        int m;                // if we have to call secondary structure then we call first main structure and then call secondary structure
        int y;                      
    }stu;                      // Here stu in line 12 is the name of structure variable dob .
};
int main() {
 
    for(int i = 1;i<=10;i++){
        struct student si;
        printf("enter student %d name :",i);
         fgets(si.name,sizeof(si.name),stdin);
   printf("enter student %d registration no :",i);
        scanf("%d",&si.reg);

         printf("enter student %d  marks of all three subject :",i);
        scanf("%d%d%d",&si.marks1,&si.marks2,&si.marks3);
        
           printf("enter student %d day of birth:",i);
        scanf("%d",&si.stu.d);     // In this line we give address to the scanf by calling firstly main struct and then secondary struct after its variable. 
        
   printf("enter student %d month of birth :",i);
        scanf("%d",&si.stu.m);
    
    
   printf("enter student %d year of birth:",i);
        scanf("%d",&si.stu.y);
        int age = 2024 - si.stu.y;

        printf("\n");  

        printf("Name is %s\n",si.name);
        printf("Registration no is %d\n",si.reg);
        printf("%d\n",si.marks1);
        printf("%d\n",si.marks2);
        printf("%d\n",si.marks3);
        // printf("avg is %d\n",(si.marks1+si.marks2+si.marks3)/3);

        printf("age of student %d is %d\n years", i,age);
        printf("dob is %d/%d/%d",si.stu.d,si.stu.m,si.stu.y);
        printf("\n");
    
    }

    return 0;
}