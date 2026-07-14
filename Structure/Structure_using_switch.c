 /*
 structure is a user define datatype .
 */
 // ! ==> GET DETAILS OF STUDENTS USING 'SWITCH STATEMENT' AND 'STRUCTURE'
 /*
    1ST LEARNING : NEVER DECLARE VARIABLE IN SWITCH STATENMENT

    2ND LEARNING : IN SCANF FUNCTION NEVER USE NEW LINE STATEMENT '\n' BECAUSE ITS DISTURB PATH OF RUNNING CODE  .

 */
 #include<stdio.h>
 #include<string.h>
 typedef struct student
 {
    char name[50];
    int roll;
    char branch[50];
 }stu;
 
 int main()
 {
        stu s1 = {"Rahul", 36 ,"cse"};

        stu s2 = {"Yash", 33 ,"cse"}; 
       
       stu s3 = {"Nikhil", 34 ,"cse"};

    int again=1;
    long long registrationnum;
    for(int i=0;i<10 ;i++){
        printf("press 1 for getting details of students or press any key for back    ");
                scanf("%d",&again);
        if(again==1){
    printf("Enter Registration Number\n");
    
    scanf("%lld",&registrationnum);
    
    switch(registrationnum){
        case 23105153001 :  
      
        printf("Name is %s\n Branch is %s\n Roll no is %d\n",s1.name,s1.branch,s1.roll);
        break;
        
         case 23105153002: 
          
        printf("Name is %s\n Branch is %s\n Roll no is %d\n",s2.name,s2.branch,s2.roll);
        break;
        case  23105153003 :
            
        printf("Name is %s\n Branch is %s\n Roll no is %d\n",s3.name,s3.branch,s3.roll);
        break;

        default : printf(" ERROR 404 NOT FOUND \n");
    }
    }
   else {
    break;}
    }

    return 0;
}
 