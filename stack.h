#ifndef STACK_H
#define STACK_H

#include <string>
using namespace std;

const int N_STACK = 2025;
typedef string infotype;

struct Stack {
    infotype info[N_STACK];
    int top;
};

void create_stack(Stack &S);
bool isEmptyStack(Stack S);
bool isFullStack(Stack S);
void push(Stack &S, infotype x);
infotype pop(Stack &S);
void emptyStack(Stack &S);
void manageAction(Stack &S_Aksi, Stack &S_Redo, infotype aksi);
void totalDamage(Stack &S, int &damage);

#endif
