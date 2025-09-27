#include <limits>
#include <cmath>
#include <algorithm>
#include "stack.hpp"

using namespace std;

class ArrayStack : public Stack {
    private:
        char *arr;
        int cap = 5;
        int size;
    public:
        ArrayStack(){
            size = 0;
            arr = (char*)malloc(cap * sizeof(char));
        }

        void push(char c){
            if (size >= cap){
                cap += ceil(cap * 0.5);
                arr = (char*)realloc(arr, cap * sizeof(char));
            }
            arr[size++] = c;
        }

        char pop(){
            if (isEmpty()){
                return ' ';
            }

            char top = arr[size-1];
            size--;
            
            int newCap = floor(0.6 * cap);
            if (size <= newCap){
                cap -= floor(cap * 0.2);
                arr = (char*)realloc(arr, cap * sizeof(char));
            }

            if (cap < 5){
                cap = 5;
            }

            return top;
        }

        char top(){
            if (isEmpty()){
                return ' ';
            }
            return arr[size-1];

        }
        bool isEmpty(){
            return size == 0;
        }

        void print() {
            if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }

            cout << "Stack (bottom to top): ";
            for (int i = 0; i < size; i++) {
             cout << arr[i] << " ";
        }
            cout << endl;
    }
};