#include <stdio.h>
#include <ctype.h>
#include <math.h>

int stack2[50];
int top2 = -1;

void push2(int val) { stack2[++top2] = val; }
int pop2() { return stack2[top2--]; }

int evalPostfix(char *exp) {
    int a, b, i;
    for (i = 0; exp[i] != '\0'; i++) {
        if (isdigit(exp[i]))
            push2(exp[i] - '0');
        else {
            b = pop2();
            a = pop2();
            switch (exp[i]) {
                case '+': push2(a + b); break;
                case '-': push2(a - b); break;
                case '*': push2(a * b); break;
                case '/': push2(a / b); break;
                case '^': push2(pow(a, b)); break;
            }
        }
    }
    return pop2();
}
