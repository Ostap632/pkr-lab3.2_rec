#include <iostream>

using namespace std;

typedef int Info;
struct Elem
{
    Elem* link;
    Info info;
};

void enqueue(Elem*& first, Elem*& last, Info value)
{
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;
    if (last != NULL)
        last->link = tmp;
    last = tmp;
    if (first == NULL)
        first = tmp;
}

void print(Elem* L)
{
    if (L == NULL)
    {
        cout << endl;
        return;
    }
    cout << L->info << " ";
    print(L->link);
}

void insertAfter(Elem* L, Info V1, Info V2)
{
    if (L == NULL)
        return;

    if (L->info == V1)
    {
        Elem* tmp = new Elem;
        tmp->info = V2;
        tmp->link = L->link;
        L->link = tmp;
        insertAfter(tmp->link, V1, V2);
    }
    else
    {
        insertAfter(L->link, V1, V2);
    }
}

void clear(Elem*& L)
{
    if (L == NULL)
        return;
    Elem* tmp = L->link;
    delete L;
    L = tmp;
    clear(L);
}

int main()
{
    Elem* first = NULL;
    Elem* last = NULL;
    int n;
    Info val, V1, V2;

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> val;
        enqueue(first, last, val);
    }

    cout << "Initial list: ";
    print(first);

    cout << "Enter V1 (target value): ";
    cin >> V1;
    cout << "Enter V2 (value to insert): ";
    cin >> V2;

    insertAfter(first, V1, V2);

    cout << "Modified list: ";
    print(first);

    clear(first);

    return 0;
}