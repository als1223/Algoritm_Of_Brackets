#include <iostream>
using namespace std;
#define MAX 10
bool push(int number, int stack[], int *count)
{
    if(*count >= MAX){
        return false;
    }
    stack[*count] = number;
    *count = *count + 1; 
    return true;
}

int pull(int stack[], int *count){
    if(*count > 0){
        int temp = stack[(*count) - 1];
        *count = *count - 1;
        return temp;
    }  
    return 666999;
}
bool is_stack_empty(int *count){
    if(*count == 0){
        return true;
    }
    else{
        return false;
    }
}

void stack_print(int stack[], int count){
    for(int i = 0; i < count; i++){
        cout << stack[i] << ' ';
    }
}

int main()
{
    int count = 0, stack[MAX];
    string str;
    cin >> str;
    
    for(int i = 0, l = str.length(); i < l; i++){
        if(str[i] == '['){
            push((int)str[i], stack, &count);
        }
        
        if(str[i] == '{'){
            push((int)str[i], stack, &count);
        
        }
        
        if(str[i] == '('){
            push((int)str[i], stack, &count);
        
        }
        
        if(str[i] == ']' && !is_stack_empty(&count)){
            int temp = pull(stack, &count);
            if(temp != '['){
                cout << 666999;
                return 666999;
            }
        }
        if(str[i] == ')' && !is_stack_empty(&count)){
            int temp = pull(stack, &count);
            if(temp != '('){
                cout << 666999;
                return 666999;
            }
        }
        if(str[i] == '}' && !is_stack_empty(&count)){
            int temp = pull(stack, &count);
            if(temp != '{'){
                cout << 666999;
                return 666999;
            }
        }
    }    
    if(!is_stack_empty(&count)){
        cout << 666999;
    }
    else{cout << "OK";};
    return 0;
}