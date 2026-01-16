#include <stdio.h>
#include <ctype.h>  // for isalnum()
#define SIZE 50

char stack[SIZE];
int top = -1;

// Push function
void push(char elem) {
    stack[++top] = elem;
}

// Pop function
char pop() {
    return stack[top--];
}

// Function to define operator precedence
int precedence(char elem) {
    switch (elem) {
        case '#': return 0;
        case '(': return 1;
        case '+':
        case '-': return 2;
        case '*':
        case '/':
        case '%': return 3;
        case '^': return 4;
    }
    return 0;
}

// Main function
int main() {
    char infix[50], postfix[50], ch, elem;
    int i = 0, k = 0;

    printf("\nEnter the Infix Expression: ");
    scanf("%s", infix);

    push('#');  // Stack bottom marker

    while ((ch = infix[i++]) != '\0') {
        if (ch == '(') {
            push(ch);
        } 
        else if (isalnum(ch)) { // Operand
            postfix[k++] = ch;
        } 
        else if (ch == ')') {
            while (stack[top] != '(')
                postfix[k++] = pop();
            elem = pop();  // Remove '('
        } 
        else { // Operator
            while (precedence(stack[top]) >= precedence(ch))
                postfix[k++] = pop();
            push(ch);
        }
    }

    // Pop remaining operators
    while (stack[top] != '#') {
        postfix[k++] = pop();
    }

    postfix[k] = '\0'; // Null terminate the postfix expression

    printf("\nGiven Infix Expression: %s", infix);
    printf("\nPostfix Expression: %s\n", postfix);

    return 0;
}