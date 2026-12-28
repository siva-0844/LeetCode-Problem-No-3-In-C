// #include<stdio.h>

// #include<stdlib.h>

// #include<math.h>

// #include<string.h>

int lengthOfLongestSubstring(char* s) {

    int x=0,sz=0,flag=0,fsz=0;

    for(int i=0;s[i]!='\0';i++){

        for(int j=x;j<i;j++){

            if(s[i]==s[j]){

                flag=1;

                x=j+1;

                break;

            }

        }if(flag==1){

            sz=0;

            i=x-1;

            flag=0;

        }else if(flag==0){

            sz+=1;

        }if(sz>fsz){

            fsz=sz;

        }

    }

    return fsz;

}

// int main(){

//     char x[1000];

//     scanf("%[^\n]",x);

//     printf("%d\n",lengthOfLongestSubstring(x));

// }.