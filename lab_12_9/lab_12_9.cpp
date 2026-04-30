#include <iostream>
#include <Windows.h>

using namespace std;
typedef int Info;

struct Node
{
    Node* left,
        * right;
    Info info;
};

Node* CreateTree(int nodeCount);
void PrintTree(Node* root, int level);
int CountFullNodes(Node* root); 

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    int N;
    cout << "Введіть кількість вузлів: ";
    cin >> N;

    Node* root = CreateTree(N);

    cout << "\nСтруктура дерева (бічне відображення):" << endl;
    PrintTree(root, 0);

    
    int count = CountFullNodes(root);
    cout << "\nКількість вузлів з обома дочірніми: " << count << endl;

    return 0;
}

Node* CreateTree(int nodeCount)
{
    if (nodeCount == 0)
        return NULL;

    Node* newNode = new Node;
    cout << "Введіть значення вузла: ";
    cin >> newNode->info;

    int leftCount = nodeCount / 2;
    int rightCount = nodeCount - leftCount - 1;

    newNode->left = CreateTree(leftCount);
    newNode->right = CreateTree(rightCount);
    return newNode;
}

void PrintTree(Node* root, int level)
{
    if (root != NULL)
    {
        PrintTree(root->right, level + 1);
        for (int i = 1; i <= level; i++)
            cout << "   "; 
        cout << root->info << endl;
        PrintTree(root->left, level + 1);
    }
}


int CountFullNodes(Node* root)
{
    if (root == NULL)
        return 0;

    int currentCount = 0;
   
    if (root->left != NULL && root->right != NULL)
        currentCount = 1;

    
    return currentCount + CountFullNodes(root->left) + CountFullNodes(root->right);
}