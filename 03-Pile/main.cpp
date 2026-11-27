#include <iostream>
#include <stack>
#include <vector>

// Exercice 1
class ChangeBase{
private:
    std::stack<int> c;
public:
    std::stack<int> toBase(int n, int b){
        if (n<0 || b<0 || b>10){
            std::cerr << "Non respect des preconditions : n > 0, b > 0, b <= 10" << std::endl;
            std::stack<int> d;
            return d;
        }
        int i = 1;
        while (n != 0){
            c.push(n % b);
            n = n / b;
            i *= 10;
        }
        return c;
    }
    void print(){
        std::stack<int> t = c;
        while (!t.empty()){
            std::cout << t.top() << " ";
            t.pop();
        }
        std::cout << std::endl;
    }
};

// Exercice 2
class SortedList{
private:
    std::stack<int> ordStack;
public:
    void orderStack(std::vector<int> baseStack){
        while (!baseStack.empty()){
            int in = baseStack.back();
            baseStack.pop_back();

            while (!ordStack.empty() && ordStack.top() > in){
                baseStack.push_back(ordStack.top());
                ordStack.pop();
            }
            ordStack.push(in);
        }
    }

    void print(){
        std::stack<int> n=ordStack;
        std::stack<int> w;
        while (!n.empty()){
            w.push(n.top());
            n.pop();
        }
        while (!w.empty()){
            std::cout << w.top() << " ";
            w.pop();
        }
        std::cout << std::endl;
    }
};



int main(){
    ChangeBase tool;
    tool.toBase(25,2);
    tool.print();

    std::cout << "1 11 3 7 5" << std::endl;
    std::vector<int> t = {1,11,3,7,5};

    
    

    return 0;
}