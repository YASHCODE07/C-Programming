 
// #include<stdio.h>
// int main(){
//      FILE *fptr;
//      fptr = fopen("test.txt","r");
//      fclose(fptr);
//      return 0;
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("newtest.txt","w");
//     if(fptr == NULL){
//         printf("file does not exist");

//     }else{
//         fclose(fptr);
//     }
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     char ch;
//     fptr = fopen("test.txt","r");
//     fscanf(fptr,"%c",&ch);
//     printf("%c",ch);
//     fscanf(fptr,"%c",&ch);
//     printf("%c",ch);
//     fscanf(fptr,"%c",&ch);
//     printf("%c",ch);
//     fscanf(fptr,"%c",&ch);
//     printf("%c",ch);
//     fscanf(fptr,"%c",&ch);
//     printf("%c",ch);
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;
  
//     fptr = fopen("test.txt","w");
//     fprintf(fptr,"%c",'m');
//     fprintf(fptr,"%c",'a');
//     fprintf(fptr,"%c",'n');
//     fprintf(fptr,"%c",'g');
//     fprintf(fptr,"%c",'o');
// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("test.txt","r");
//     printf("%c",fgetc(fptr));
//     printf("%c",fgetc(fptr));
//     printf("%c",fgetc(fptr));
//     printf("%c",fgetc(fptr));
//     printf("%c",fgetc(fptr));
    
// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("test.txt","w");
//     fputc('M',fptr);
//     fputc('a',fptr);
//     fputc('n',fptr);
//     fputc('g',fptr);
//     fputc('o',fptr);
// }


// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("student.txt","w");

//     char name[100];
//     int age;
//     float cgpa;

//     printf("enter name : ");
//     // scanf("%s",name);
//     fgets(name,sizeof(name),stdin);

//     printf("enter age ");
//     scanf("%d",&age);

//     printf("enter cgpa ");
//     scanf("%f",&cgpa);
    
//     fprintf(fptr,"%s",name);
//      fprintf(fptr,"%d\t",age);
//       fprintf(fptr,"%f\t",cgpa);

//       fclose(fptr);
// } 

// #include<stdio.h>

// int main(){
//     FILE *fptr;
//     fptr = fopen("test.txt","r");
//     int n;
//     fscanf(fptr,"%d",&n);
//     printf("%d\n",n);
//     fscanf(fptr,"%d",&n);
//     printf("%d\n",n);
//     fscanf(fptr,"%d",&n);
//     printf("%d\n",n);
//     fscanf(fptr,"%d",&n);
//     printf("%d\n",n);
//     fscanf(fptr,"%d",&n);
//     printf("%d\n",n);

// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("odd.txt","w");

//     int n ;
//     printf("enter the value of n = ");
//     scanf("%d",&n);
    
//     for(int i =1;i<=n;i++){
//         if(i % 2 != 0){
//             fprintf(fptr,"%d\n",i);
//         }
//     }
// }

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("newtest.txt","r");
    
//     int a;
//     fscanf(fptr,"%d",&a);
//     int b;
//     fscanf(fptr,"%d",&b);

//     fclose(fptr);

//     fptr = fopen("newtest.txt","w");
//     fprintf(fptr,"%d",a+b);
 
//    fclose(fptr);
// }

 

// #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("Q(a).txt","r");
//     char ch;
//     int count = 0;
//     ch = fgetc(fptr);

//     while (ch != EOF){
//        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
//         count++;
//        }
//         ch = fgetc(fptr);
//   }
//    printf("\n");
//     fclose(fptr);
//     fopen("Q(a).txt","a");

//     fprintf(fptr,"%d\n",count);

//     fclose(fptr);

// }


// #include<stdio.h>
// int main(){

//    FILE *fptr;
//    char Name[100];
//    int marks;
//    float cgpa;
//    char course[100];
//    fptr = fopen("stuinfo.txt","w");
   
//    for(int i = 1;i<=5;i++){
//     printf("enter the name of student%d ",i);
//      scanf("%s",Name);
//     // fgets(Name,sizeof(Name),stdin);
//    fprintf(fptr,"%s\t",Name);

//     printf("enter the marks of student%d ",i);
//    scanf("%d",&marks);
//    fprintf(fptr,"%d\t",marks);

//     printf("enter the cgpa of student%d ",i);
//    scanf("%f",&cgpa);
//    fprintf(fptr,"%f\t",cgpa);

//     printf("enter the course of student%d ",i);
//    scanf("%s",course);
//    fprintf(fptr,"%s\n",course);

//    printf("\n");
//    }
//    return 0;
// }
 

