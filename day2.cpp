#include <bits/stdc++.h>

using namespace std;

struct Node {
    char value;
    Node* nextNode;

    Node(char val) : value(val), nextNode(nullptr) {}
};

int main(){
    Node* red = new Node('r');
    Node* orange = new Node('o');
    Node* yellow = new Node('y');
    Node* green = new Node('g');
    Node* blue = new Node('b');
    Node* violet = new Node('v');

    red->nextNode = orange;
    orange->nextNode = yellow;
    yellow->nextNode = green;
    green->nextNode = blue;
    blue->nextNode = violet;
    violet->nextNode = red;

    string input = "";

    cin >> input;

    Node* current = red;
    int distance = 0;

    for(int i = 0; i < input.size(); i++){
        distance++;
        current = current->nextNode;
        while(input[i] != current->value)
        {
            current = current->nextNode;
            distance++;
        }
    }
    
    cout << distance << endl;

    return 0;
}