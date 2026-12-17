#include <stdio.h>
#include <string.h>

void computeLPS(char p[],int m,int lps[]){
    int i=1;
    int len = 0;

    lps[0]=0;

    while(i<m){
        if(p[i] == p[len]){
            len++;
            lps[i] = len;
            i++;
        }else if(len >0){
            len =lps[len-1];
        }else{
            lps[i] = 0;
            i++;
        }
    }
}

void KPM(char t[],char p[],int n,int m){
    int lps[m];
    computeLPS(p,m,lps);

    int i=0,j=0;
    int found = 0;

    while(i<n){
        if(t[i]==p[j]){
            i++;
            j++;

            if(j==m){
                printf("%d ", i-m);
                found = 1;
                j=lps[j-1];
            }

        }else if(j>0){
            j=lps[j-1];
        }else{
            i++;
        }
    }

    if(found == 0){
        printf("Not Found");
    }
}

int main()
{
    FILE *file = fopen("input.txt","r");
    char t[100],p[100];

    fscanf(file, "%s %s",t,p);

    fclose(file);

    int n = strlen(t);
    int m = strlen(p);

    printf("Linear Matching: ");
    KPM(t,p,n,m);

    printf("\nCircular Matching: ");

    char circular[200];

    strcpy(circular,t);
    strncat(circular,t,m-1);

    KPM(circular,p,n+m-1,m);

    return 0;
}
