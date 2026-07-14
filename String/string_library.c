
// 1st library strcpy which is used to copy one string into another.

 #include<stdio.h>
 #include<string.h> // for using string library we have to always used one header file <string.h> 
int main(){ 
    char str[50] = "yash";
    char _str[] = "raj";

    strcpy(str,_str);
    printf("%s",str);
}

// 2nd is strlen which is used to know about the size of the string along with one more element which is '\0'.
// 3rd is strcat used for concatenate two string.
// 4th is strcmp used to compare two string through their ASCII value.