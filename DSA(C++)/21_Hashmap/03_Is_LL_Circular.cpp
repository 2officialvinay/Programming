#include<bits/stdc++.h>
using namespace std;

class node{
  public:
    int data;
    node* next;

    node(int data){
        this->data = data;
        this->next = NULL;
    }
};

bool isCircular(node* head){
    unordered_map<node*, bool> visited;
    node* temp = head;

    while(temp != NULL){
        if(visited.find(temp) != visited.end()){
            return true;
        }
        
        visited[temp] = true;
        temp = temp->next;
    }

    return false;
}

int main(){
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    head->next->next->next->next = new node(5);
    head->next->next->next->next->next = head;

    if(isCircular(head))
        cout << "LL is circular." << endl;
    else
        cout << "LL is not circular." << endl;    

    return 0;
}