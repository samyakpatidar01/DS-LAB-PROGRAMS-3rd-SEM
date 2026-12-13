// Infix to Postfix

#include <stdio.h>
#include <ctype.h>
int precedence(char c) {
    return c=='*'||c=='/'?2:c=='+'||c=='-'?1:0;
}
int main(void) {
    char infix[100],stack[100];
    int top=-1;
    printf("Enter infix: ");
    if(!fgets(infix,sizeof infix,stdin)) return 0;
    printf("Postfix: ");
    for(int i=0;infix[i];i++) {
        char c=infix[i];
        if(isalnum((unsigned char)c)) putchar(c);
        else if(c=='(') stack[++top]=c;
        else if(c==')') {
            while(top>=0&&stack[top]!='(') putchar(stack[top--]);
            if(top>=0) top--;
        }
        else if(precedence(c)) {
            while(top>=0&&precedence(stack[top])>=precedence(c)) putchar(stack[top--]);
            stack[++top]=c;
        }
    }
    while(top>=0) putchar(stack[top--]);
    puts("");
    return 0;
}
