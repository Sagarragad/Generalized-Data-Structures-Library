#include<iostream>
#include <string.h>

using namespace std;

template <class T>
struct SinglyLLNode          // Structure Implementation for Creating a Node for SinglyLinear Linkedlist (Selfreferenatial Structure)
{
    T data;
    struct SinglyLLNode *next;
};

template <class T>
struct SinglyCLNode            // Structure Implementation for Creating a Node SinglyCircular Linkedlist (Selfreferenatial Structure)
{
    T data; 
    struct SinglyCLNode *next;
};

template <class T>
struct DoublyLLNode        // Structure Implementation for Creating a Node for DoublyLinear Linkedlist (Selfreferenatial Structure)
{
    T data;
    struct DoublyLLNode *next;
    struct DoublyLLNode *prev;
};

template <class T>
struct DoublyCLNode       // Structure Implementation for Creating a Node for DoublyCircular Linkedlist (Selfreferenatial Structure)
{
    T data;
    struct DoublyCLNode *prev;
    struct DoublyCLNode *next;
};


template <class T>
struct StackNode      // Structure Implementation for Creating a Node for Stack(Selfreferenatial Structure)
{
    T data;
    struct StackNode *next;
};

template <class T>
struct QueueNode            // Structure Implementation for Creating a Node for Queue (Selfreferenatial Structure)
{
    T data;
    struct QueueNode *next;
};




template <class T>
class SinglyLL                       // Class Implementation of Singly Linear Linkedlist
{
    public:
        struct SinglyLLNode<T>* head;
        int iCount;

        SinglyLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();      
};


template <class T>
SinglyLL<T> :: SinglyLL()        //Constructor for Initializing the Characteristics 
{
    head = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T>::InsertFirst(T iNo)       // This Fauction Initialize The Node At a First Position
{
   struct SinglyLLNode<T>* newn = NULL;

    newn = new struct SinglyLLNode<T>;    
    newn->data = iNo;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        newn->next = head;
        head = newn;
    }
    cout<<"Node inserted successfully in Linkedlist\n";
    iCount++;
}

template <class T>
void SinglyLL<T>:: InsertLast(T iNo)          // This Fauction Initialize The Node At a Last Position
{
    struct SinglyLLNode<T>* newn = NULL;
    struct SinglyLLNode<T>* temp = NULL;

    newn = new struct SinglyLLNode<T>;   
    newn->data = iNo;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        temp = head;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp->next = newn;
    }
    cout<<"Node inserted successfully in Linkedlist\n";
    iCount++;
}

template <class T>
void SinglyLL<T> ::InsertAtPos(T iNo, int iPos)      // This Fauction Initialize The Node At a Specific Position
{
    int i = 0;
    struct SinglyLLNode<T>* newn = NULL;
    struct SinglyLLNode<T>* temp = NULL;

    if((iPos < 1) || (iPos > iCount+1))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct SinglyLLNode<T>;
        newn->data = iNo;
        newn->next = NULL;

        temp = head;

        for(i =1; i< (iPos -1); i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
        cout<<"Node inserted successfully in Linkedlist\n";
    }

}

template <class T>
void SinglyLL<T>:: DeleteFirst()          // This Fauction Delete The Node At a First Position
{
    struct SinglyLLNode<T>* temp = NULL;

    if(head == NULL)
    {
        return;
    }
    else if(head->next == NULL)
    {
        delete head;
        head = NULL;
    }
    else
    {
        temp = head;

        head = head -> next;
        delete temp;
        
    }
    iCount--;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void SinglyLL<T>:: DeleteLast()           // This Fauction Delete The Node At a Last Position
{
    struct SinglyLLNode<T>* temp = NULL;

    if(head == NULL)
    {
        return;
    }
    else if(head->next == NULL)
    {
        delete head;
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next->next != NULL)
        {
            temp = temp -> next;
        }

        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void SinglyLL<T> ::DeleteAtPos(int iPos)       // This Fauction Delete The Node At a Specific Position
{
    int i = 0;
    struct SinglyLLNode<T>* temp = NULL;
    struct SinglyLLNode<T>* target = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = head;

        for(i =1; i< iPos -1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp -> next = target->next;
        delete target;

        iCount--;
        cout<<"Node deleted successfully from Linkedlist\n";
    }


}

template <class T>
void SinglyLL<T>:: Display()         // This Function is used to Display the Linkedlist
{
    struct SinglyLLNode<T>* temp = head;

    cout<<"Elements of LinkedList are : \n";

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |-> ";
        temp = temp -> next;
    }

    cout<<"NULL\n";
}

template <class T>
int SinglyLL<T>::Count()         // This Function is used to Count The Number of Node in linkedlist
{
    return iCount;
}


template <class T>
class SinglyCL                   // Class Implementation of Singly Circular Linkedlist
{
    public:
            struct SinglyCLNode<T>* head;
            struct SinglyCLNode<T>* tail;
            int iCount;
            
            SinglyCL();   
            void InertFirst(T iNo);
            void InertLast(T iNo);
            void Display();
            int  Count();
            void DeleteFirst();
            void DeleteLast();
            void InsertAtPos(T iNo , int iPos);
            void DeleteAtPos(int iPos);
            
};

template <class T>
SinglyCL<T> ::SinglyCL()         //Constructor for Initializing the Characteristics 
{
    head = NULL;
    tail = NULL;
    iCount = 0;
}

template <class T>
void SinglyCL<T> ::InertFirst(T iNo)           // This Fauction Initialize The Node At a First Position
{
    struct SinglyCLNode<T>* newn = NULL;

    newn = new struct SinglyCLNode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if((head == NULL) && (tail == NULL))
    {
        head = newn;
        tail = newn;
    }
    else
    {
        newn->next = head;
        head = newn;
    }
    tail->next = head;
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";

}

template <class T>
void SinglyCL<T> ::InertLast(T iNo)             // This Fauction Initialize The Node At a Last Position
{
    struct SinglyCLNode<T>* newn = NULL;

    newn = new  struct SinglyCLNode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if((head == NULL) && (tail == NULL))
    {
        head = newn;
        tail = newn;
    }
    else
    {
        tail->next = newn;
        tail = newn;
    }
    tail->next = head;
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";
}

template <class T>
void SinglyCL<T> ::Display()               // This Function is used to Display the Linkedlist
{
    struct SinglyCLNode<T>* tamp = NULL;
    struct SinglyCLNode<T>* tamp1 = NULL;
    tamp = head;
    tamp1 = tail;

    if((head == NULL) && (tail == NULL))
    {
        cout<<"The linked list is empty\n";
        return ;
    }

    cout<<"Elements in linkedlist is"<<"\n";
    
    cout<<"<-";
    do 
    {
        cout<<"| "<<tamp->data<<" |->";
        tamp = tamp->next;
    }while(tamp!=tamp1->next);
    cout<<"\n";

}

template <class T>
int SinglyCL<T> ::Count()                // This Function is used to Count The Number of Node in linkedlist
{ 
    return iCount;
}

template <class T>
void SinglyCL<T>:: DeleteFirst()                // This Fauction Delete The Node At a First Position
{
    if((head == NULL) && (tail == NULL))
    {
        return;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else 
    {
        head = head->next;
        delete (tail->next);
        tail->next = head;
    }
    iCount-- ;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void SinglyCL<T> ::DeleteLast()               // This Fauction Delete The Node At a Last Position
{
    struct SinglyCLNode<T>* tamp = NULL;
    if((head == NULL) && (tail == NULL))
    {
        return ;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else 
    {
        tamp = head;

        while(tamp->next!=tail)
        {
            tamp = tamp->next;
        }

        delete (tamp->next);
        tail = tamp;
        tamp->next = head;

    }
    iCount--;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void SinglyCL<T> ::InsertAtPos(T iNo , int iPos)         // This Fauction Initialize The Node At a Specific Position
{
    int iCountNode = 0;
    int iCnt = 0;
    struct SinglyCLNode<T>* newn = NULL;
   struct SinglyCLNode<T>* tamp = NULL;

    iCountNode = Count();

    if((iPos < 1)  || (iPos > iCountNode+1))
    {
        printf("Invlaid Pogition\n");
        return;
    }

    if(iPos == 1)
    {
        InertFirst(iNo);
    }
    else if(iPos == iCountNode+1)
    {
        InertFirst(iNo);
    }
    else
    {
        tamp = head;
        newn = new  struct SinglyCLNode<T>;
        newn->data = iNo;
        newn->next = NULL;

        for(iCnt = 1 ;iCnt <(iPos -1);iCnt++)
        {
            tamp = tamp->next;
        }

        newn->next = tamp->next;
        tamp->next = newn;
        cout<<"Node inserted successfully in Linkedlist\n";
    }
    iCount++;
}

template <class T>
void SinglyCL<T> ::DeleteAtPos(int iPos)         // This Fauction Delete The Node At a Specific Position
{
    int iCountNode = 0;
    int iCnt = 0;
    struct SinglyCLNode<T>* target = NULL;
    struct SinglyCLNode<T>* tamp = NULL;

    iCountNode = Count();

    if((iPos < 1)  || (iPos > iCountNode))
    {
        printf("Invlaid Pogition\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCountNode)
    {
        DeleteLast();
    }
    else
    {
        tamp = head;

        for(iCnt = 1 ;iCnt <(iPos -1);iCnt++)
        {
            tamp = tamp->next;
        }

        target = tamp->next->next;
        delete(tamp->next);
        tamp->next = target;
        iCount--;
        cout<<"Node deleted successfully from Linkedlist\n";
    }
   
}


template <class T>
class DoublyLL                              // Class Implementation of DoublyLinear Linkedlist
{
    public:
            struct DoublyLLNode<T>* head;
            int iCount;

            DoublyLL();
            void InsertFirst(T no);
            void InsertLast(T no);
            void Display();
            int Count();
            void DeleteFirst(); 
            void DeleteLast();
            void InsertAtPos(T no,int iPos);
            void DeleteAtPos(int iPos);
            
};

template <class T>
DoublyLL<T>::DoublyLL()                //Constructor for Initializing the Characteristics 
{
    head = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL<T> ::InsertFirst(T no)     // This Fauction Initialize The Node At a First Position
{
    struct DoublyLLNode<T>* newn = NULL;

    newn = new struct DoublyLLNode<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        newn->next = head;
        head->prev = newn;
        head = newn;
    }
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";

}

template <class T>
void DoublyLL<T>:: InsertLast(T no)       // This Fauction Initialize The Node At a Last Position
{
    struct DoublyLLNode<T>* newn = NULL;
    struct DoublyLLNode<T>* temp = NULL;

    newn = new struct DoublyLLNode<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        temp = head;

        while(temp->next!=NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
    }
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";

}

template <class T> 
void DoublyLL<T>::Display()             /// This Function is used to Display the Linkedlist
{
    struct DoublyLLNode<T>* temp = NULL;
    temp =head;
    cout<<"NULL<=";
    while(temp!=NULL)
    {
        cout<<"|"<<temp->data<<"|"<<"=>";
        temp = temp -> next;
    }
    cout<<"NULL\n";
    }

    template <class T>
    int DoublyLL<T>:: Count()        // This Function is used to Count The Number of Node in linkedlist
    {
      return iCount;
    }

template <class T>
void DoublyLL<T> :: DeleteFirst()    // This Fauction Delete The Node At a First Position
{
    struct DoublyLLNode<T>* temp = NULL;
    if(head == NULL)
    {
        return;
    }
    else if(head->next == NULL)
    {
        delete head;
        head = NULL;
    }
    else 
    {
        temp = head->next;
        delete head;
        head = temp;
        temp->prev = NULL;
    }
    cout<<"Node deleted successfully from Linkedlist\n";
    iCount--;

}

template <class T>
void DoublyLL<T>::DeleteLast()             // This Fauction Delete The Node At a Last Position
{
    struct DoublyLLNode<T>* temp = NULL;
    if(head == NULL)
    {
        return;
    }
    else if(head->next == NULL)
    {
        delete head;
        head = NULL;
    }
    else 
    {
        temp = head;

        while(temp->next->next != NULL)
        {
            temp =temp->next;
        }
        delete (temp->next);
        temp->next = NULL;
    }
    cout<<"Node deleted successfully from Linkedlist\n";
    iCount--;

}

template <class T>
void DoublyLL<T>:: InsertAtPos(T no,int iPos)           // This Fauction Initialize The Node At a Specific Position
{  
    int iCountNode = 0;
    int iCnt = 0;
    struct DoublyLLNode<T>* newn = NULL;
    struct DoublyLLNode<T>* temp = NULL;

    iCountNode = Count();

    if((iPos < 1) || (iPos > iCountNode+1))
    {
        cout<<"Invalid pogition";
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst( no);
    }
    else if(iPos == iCountNode+1)
    {
        InsertLast( no);
    }
    else
    {
        newn = new struct DoublyLLNode<T>;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;
        temp = head;
        for(iCnt = 1 ;iCnt <(iPos - 1);iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        cout<<"Node inserted successfully in Linkedlist\n";
        iCount++;

    }
   

}

template <class T>
void DoublyLL<T>:: DeleteAtPos(int iPos)       // This Fauction Delete The Node At a Specific Position
{
    int iCountNode = 0;
    int iCnt = 0;
    struct DoublyLLNode<T>* temp = NULL;
    struct DoublyLLNode<T>* target = NULL;

    iCountNode = Count();

    if((iPos < 1) || (iPos > iCountNode))
    {
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCountNode)
    {
        DeleteLast();
    }
    else
    {
        temp = head;

        for(iCnt = 1;iCnt<(iPos -1);iCnt++)
        {
            temp =temp->next;
        }
        target = temp->next->next;
        target->prev = temp;
        delete (temp->next);
        temp->next = target;
        cout<<"Node deleted successfully from Linkedlist\n";
        iCount--;
        
    }
    
}







template <class T>
class DoublyCL                        // Class Implementation of DoublyCircular Linkedlist
{
    public:
            struct DoublyCLNode<T>* head;
            struct DoublyCLNode<T>* tail;
            int iCount;

            DoublyCL();
            void InertFirst(T iNo);
            void InertLast(T iNo);
            void Display();
            int  Count();
            void Deletefirst();
            void DeleteLast();
            void InsertAtPos(T iNo , int iPos);
            void DeleteAtPos(int iPos);
            
};

template <class T>
DoublyCL<T>::DoublyCL()         //Constructor for Initializing the Characteristics 
{
    head = NULL;
    tail = NULL;
    iCount = 0;
}

template <class T>
void DoublyCL<T>:: InertFirst(T iNo)          // This Fauction Initialize The Node At a First Position
{

    struct DoublyCLNode<T>* newn = NULL;

    newn = new struct DoublyCLNode<T>;
    newn->data = iNo;
    newn->prev = NULL;
    newn->next = NULL;

    if((head == NULL) && (tail == NULL))
    {
        head = newn;
        tail = newn;
    }
    else
    {
        newn->next = head;
        head->prev = newn;
        head = newn;
    }
    tail->next = head;
    head->prev = tail;
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";

}

template <class T> 
void DoublyCL<T> ::InertLast(T iNo)                   // This Fauction Initialize The Node At a Last Position
{

    struct DoublyCLNode<T>* newn = NULL;

    newn = new struct DoublyCLNode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if((head == NULL) && (tail == NULL))
    {
        head = newn;
        tail = newn;
    }
    else
    {
        tail->next = newn;
        newn->prev = tail;
        tail = newn;
    }
    tail->next = head;
    head->prev = tail;
    iCount++;
    cout<<"Node inserted successfully in Linkedlist\n";
}

template <class T>
void DoublyCL<T>:: Display()              // This Function is used to Display the Linkedlist
{
    struct DoublyCLNode<T>* tamp = NULL;
    struct DoublyCLNode<T>* tamp1 = NULL;
    tamp = head;
    tamp1 = tail;

    if((head == NULL) && (tail == NULL))
    {
        cout<<"The linked list is empty\n";
        return ;
    }

    cout<<"Elements in linkedlist is"<<"\n";
    cout<<"<=";
    do 
    {
        cout<<"| "<<tamp->data<<" |=>";
        tamp = tamp->next;
    }while(tamp!=tamp1->next);
    cout<<"\n";

}

template <class T>
int DoublyCL<T> ::Count()                // This Function is used to Count The Number of Node in linkedlist
{  
    return iCount;
}

template <class T>
void DoublyCL<T>::Deletefirst()             // This Fauction Delete The Node At a First Position
{ 
    if((head == NULL) && (tail == NULL))
    {
        return;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else 
    {
        head = head->next;
        delete (tail->next);
        tail->next = head;
        head->prev = tail;
    }
    iCount-- ;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void DoublyCL<T> :: DeleteLast()             // This Fauction Delete The Node At a Last Position
{
    struct DoublyCLNode<T>* tamp = NULL;
    if((head == NULL) && (tail == NULL))
    {
        return ;
    }
    else if(head == tail)
    {
        delete head;
        head = NULL;
        tail = NULL;
    }
    else 
    {
        tail = tail -> prev;
        delete(tail->next);
        tail->next = head;
        head->prev = tail;
    }
    iCount--;
    cout<<"Node deleted successfully from Linkedlist\n";
}

template <class T>
void DoublyCL<T> ::InsertAtPos(T iNo , int iPos)         // This Fauction Initialize The Node At a Specific Position
{
    int iCountNode = 0;
    int iCnt = 0;
    struct DoublyCLNode<T>* newn = NULL;
    struct DoublyCLNode<T>* tamp = NULL;

    iCountNode = Count();

    if((iPos < 1)  || (iPos > iCountNode+1))
    {
        printf("Invlaid Pogition\n");
        return;
    }

    if(iPos == 1)
    {
        InertFirst(iNo);
    }
    else if(iPos == iCountNode+1)
    {
        InertFirst(iNo);
    }
    else
    {
        tamp = head;
        newn = new struct DoublyCLNode<T>;
        newn->data = iNo;
        newn->next = NULL;

        for(iCnt = 1 ;iCnt <(iPos -1);iCnt++)
        {
            tamp = tamp->next;
        }

        newn->next = tamp->next;
        tamp->next->prev = newn;
        tamp->next = newn;
        newn->prev = tamp;
        iCount++;
        cout<<"Node inserted successfully in Linkedlist\n";
    }
   
}


template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)        // This Fauction Delete The Node At a Specific Position
{
    int iCountNode = 0;
    int iCnt = 0;
    struct DoublyCLNode<T>* target = NULL;
    struct DoublyCLNode<T>* tamp = NULL;

    iCountNode = Count();

    if((iPos < 1)  || (iPos > iCountNode))
    {
        printf("Invlaid Pogition\n");
        return;
    }

    if(iPos == 1)
    {
        Deletefirst();
    }
    else if(iPos == iCountNode)
    {
        DeleteLast();
    }
    else
    {
        tamp = head;
        

        for(iCnt = 1 ;iCnt <(iPos -1);iCnt++)
        {
            tamp = tamp->next;
        }

        target = tamp->next->next;
        delete(tamp->next);
        tamp->next = target;
        target->prev = tamp;
        iCount--;
        cout<<"Node deleted successfully from Linkedlist\n";
    }
   
}



template <class T>
class Stack                            // Class Implementation of Stack
{
    public:
            struct StackNode<T>* head;
            int iCount;

            Stack();
            void push(T iNo);
            T pop();
            void Display();
            int Count();
           
};

template <class T>
Stack<T>::Stack()           //Constructor for Initializing the Characteristics 
{
    head = NULL;
    iCount = 0;
}

template <class T>
void Stack<T>:: push(T iNo)               // Insert Element Inside Stack that We Use That Function
{
    struct StackNode<T>* newn = NULL;
    struct StackNode<T>* tamp = NULL;

    newn  = new struct StackNode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        tamp = head;

        while(tamp->next != NULL)
        {
            tamp = tamp->next;
        }
        tamp->next = newn;
    }
    iCount++;
    cout<<"data push successfully into the stack\n";

}

template <class T>
T Stack<T>::pop()                   // Delete Element from Stack that We Use That Function
{
    T iNo = 0;
    struct StackNode<T>* tamp = NULL;

    if(head == NULL)
    {
        return -1;
    }
    else if((head)->next == NULL)
    {
        iNo = (head)->data;
        delete(head);
        head = NULL;
    }
    else
    {
        iNo = (head)->data;
        tamp = head;

        while(tamp->next->next != NULL)
        {
            tamp = tamp->next;
        }
        delete(tamp->next);
        tamp->next = NULL;
    }
    iCount--;
    cout<<"data pop successfully from the stack\n";
    return iNo ;

}

template <class T>
void Stack<T>:: Display()          // This Function is Used to Display Stack
{
    struct StackNode<T>* tamp = NULL;
    tamp  = head;
    cout<<"Elemenets in stack is :\n";
    while(tamp != NULL)
    {
        cout<<"|"<<tamp->data<<"|"<<"\n";
        tamp = tamp->next;
    }

}

template <class T>
int Stack<T>::Count()         // This Fuction is Used The Number of Elemenets in Stack
{
    return iCount;
}


template <class T>
class Queue                    // Class Implementation of Queue
{
    public:
            struct QueueNode<T>* head;
            int iCount;

            Queue();
            void Enqueue(T iNo);
            T Dequeue();
            void Display();
            int Count();
          
};

template <class T>
Queue<T>::Queue()           //Constructor for Initializing the Characteristics 
{
    head = NULL;
    iCount = 0;
}

template <class T>
void Queue<T>:: Enqueue(T iNo)            //This Function is Used to Insert Elements in Queue
{
    struct QueueNode<T>* newn = NULL;
    struct QueueNode<T>* temp = NULL;

    newn = new  struct QueueNode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if(head == NULL)
    {
        head = newn;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;

    }
    iCount++;
    cout<<"data Insert from queue successfully\n";

}

template <class T>
T Queue<T>:: Dequeue()         //This Function is Used to Delete Elements From Queue
{
    T ino = 0;
    struct QueueNode<T>* temp = NULL;
    

    if(head == NULL)
    {
        cout<<"Queue is empty\n";
        return -1;
    }
    else if(head->next == NULL)
    {
        ino = head->data;
        delete head;
        head= NULL;
    }
    else
    {
        ino = head->data;
        temp = head->next;
        delete head;
        head = temp;


    }
    iCount--;
    cout<<"data Delete from queue successfully\n";
    return ino;
}

template <class T>
void Queue<T>:: Display()                  // This Function is Used to Display Queue
{
    struct QueueNode<T>* temp = head;
    
    cout<<"Elements in Queue\n";
    while(temp!=NULL)
    {
       cout<<"|"<<temp->data<<"|";
        temp = temp->next;
    }
    printf("\n");
}

template <class T> 
int Queue<T>:: Count()               // This Function is Used to Count The Number of Elements in Queue
{ 
    struct QueueNode<T>* temp = head;
    int iCount = 0;
        
    while(temp!=NULL)
    {
        iCount++;
        temp = temp->next;
    }

    return iCount;

}


int main()
{
    char NameOfDataStructure[20] = {'\0'};
    char DataType[20] = {'\0'};
    int iOption = 0,iPosition = 0 ,iRet = 0;
    
    

    while(1)     //Customize Cell (IT work like command prompt)
    {
        cout<<"\nWelcome to SagarTec h Generalised DataStrucre Library =>\n\n";


        cout<<"----------------------------------------------------------------------------------------------------------------------\n\n";
          cout<<" SLL    =>   Type SLL you want to store data in singlyLinear linkedlistdataStructure\n";
          cout<<" SCL    =>   Type SCL you want to store data singlyCircular linkedlistdataStructure\n";
          cout<<" DLL    =>   Type DLL you want to store data DoublyLinear linkedlistdataStructure\n";
          cout<<" DCL    =>   Type DCL you want to store data DoublyCircular linkedlistdataStructure\n";
          cout<<" stack  =>   Type Stack you want to store data in stackdataStructure\n";
          cout<<" queue  =>   Type Queue you want to store data in QueuedataStructure\n";
          cout<<" exit   =>   use exit for terminating\n";
        cout<<"------------------------------------------------------------------------------------------------------------------------\n\n";
        cout<<"Enter the name of DataStructure that you want to store data\n";
        cin>>NameOfDataStructure;
    
       

        
            if(strcmp("SLL",NameOfDataStructure) == 0)
            {
                cout<<"\nWE ENTER INTO SINGLYLINEAR LINKEDLIST\n\n";
               
               while(1)
               {
                    cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               
                    if(strcmp("int",DataType) == 0)
                    {
                    

                        int data = 0;
                        SinglyLL<int>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                               
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data:\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                              
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                        
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                           
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    
                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        
                        SinglyLL<float>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                               
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                                

                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                          

                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                            
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();


                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    
                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        
                        SinglyLL<double>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                      
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);
                              

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                              

                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                            

                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                     

                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                             
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();


                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                              
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        
                        SinglyLL<char>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                               
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);
                               
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                            
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                    
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                          
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                             
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            { 
                                break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }
                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else
                    {
                        cout<<"Invalid Option"<<"\n";
                    }
                   
                }
            }

            else if(strcmp("SCL",NameOfDataStructure) == 0)
            {
                cout<<"\nWE ENTER INTO SINGLYCIRCULAR LINKEDLIST\n\n";
                
               
               while(1)
               {
                    cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               
               
                    if(strcmp("int",DataType) == 0)
                    {
                        int data = 0;
                        
                        SinglyCL<int>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);
                            
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                             
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                     
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                              
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    
                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        
                        SinglyCL<float>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);
                    
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                               
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                                
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                        
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                break;
                               

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    
                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        
                        SinglyCL<double>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);    

                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                             
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                         
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                break;
                                
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        
                        SinglyCL<char>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                               
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);
                               
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                   
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                            
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                              
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                             
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else
                    {
                        cout<<"Invalid Option"<<"\n";
                    }
                   
                }
            }

            
            else if(strcmp("DLL",NameOfDataStructure) == 0)
            {
                cout<<"\nWE ENTER INTO DOUBLY LINEAR LINKEDLIST\n\n";
               
               while(1)
               {
                    cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               
               
                    if(strcmp("int",DataType) == 0)
                    {
                        int data = 0;
                        
                        DoublyLL<int>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
               

                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                           
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();  

                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                          
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                 break;
                               
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    
                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        
                        DoublyLL<float>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);    

                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                               
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                               
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                                
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                 break;  

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    
                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        
                        DoublyLL<double>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                               
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                               
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                                
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                               
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                                
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();


                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                               

                            }
                            else if(iOption == 9)
                            {
                               break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        
                        DoublyLL<char>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InsertFirst(data);  
                              
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj. InsertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                                
                            }
                            else if(iOption == 4)
                            {
                                sobj.DeleteFirst();
                                
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                               
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                            
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();


                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                            
                            }
                            else if(iOption == 9)
                            {
                                
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else
                    {
                        cout<<"Invalid Option"<<"\n";
                    }
                   
                }
            }

            else if(strcmp("DCL",NameOfDataStructure) == 0)
            {
                cout<<"\nWE ENTER INTO DOUBLYCIRCULAR LINKEDLIST\n\n";
               
               while(1)
               {   
                    cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               
               
                    if(strcmp("int",DataType) == 0)
                    {
                        int data = 0;
                        
                        DoublyCL<int>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                                  

                            }
                            else if(iOption == 4)
                            {
                                sobj.Deletefirst();

                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();  

                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                        
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                           
                            }
                            else if(iOption == 9)
                            {
                               
                                break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    
                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        
                        DoublyCL<float>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                               
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                            }
                            else if(iOption == 4)
                            {
                                sobj.Deletefirst();
                                
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                               
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                                
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    
                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        
                        DoublyCL<double>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                                
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);
                              
                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);
                               
                            }
                            else if(iOption == 4)
                            {
                                sobj.Deletefirst();
                               
                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();
                             
                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                               break;
                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                       }    
                    }

                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        
                        DoublyCL<char>sobj;   

                        while(1)
                        {
                            cout<<"-----------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"1 : Insert node at first position\n";
                            cout<<"2 : Insert node at Last position\n";
                            cout<<"3 : Insert node at specific position\n";
                            cout<<"4 : Delete node at first position\n";
                            cout<<"5 : Delete node at Last position\n";
                            cout<<"6 : Delete node at specific position\n";
                            cout<<"7 : Display Linkedlist\n";
                            cout<<"8 : Count the number of node in linked list\n";
                            cout<<"9 : You want to terminate from linkedlist\n";
                            cout<<"------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter option:\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertFirst(data);  
                              
                            }
                            else if(iOption == 2)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;

                                sobj.InertLast(data);

                            }
                            else if(iOption == 3)
                            {
                                cout<<"Enter Data\n";
                                cin>>data;
                                cout<<"Enter Position There we want to stord data\n";
                                cin>>iPosition;

                                sobj.InsertAtPos(data,iPosition);

                            }
                            else if(iOption == 4)
                            {
                                sobj.Deletefirst();

                            }
                            else if(iOption == 5)
                            {
                                sobj.DeleteLast();

                            }
                            else if(iOption == 6)
                            {
                                cout<<"Enter Position you want to delete node";
                                cin>>iPosition;

                                sobj.DeleteAtPos(iPosition);
                               
                            }
                            else if(iOption == 7)
                            {
                                sobj.Display();

                            }
                            else if(iOption == 8)
                            {
                                iRet = sobj.Count();
                                cout<<"Number of node in LinkedList:"<<iRet<<"\n";

                            }
                            else if(iOption == 9)
                            {
                                break;

                            }
                            else
                            {
                                cout<<"Invalid option";
                            }
                        }    
                    }

                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else 
                    {
                       cout<<"Invalid Option"<<"\n";
                    }   
                }
            }

            else if(strcmp("stack",NameOfDataStructure) == 0)
            {
                cout<<"\n\tWE ENTER INTO STACK\n\n";

                while(1)
                {
                    cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               

                    if(strcmp("int",DataType) == 0)
                    {
                        int data = 0;
                        int iret = 0;

                        Stack<int>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Push elements into the stack\n";
                             cout<<"2 : Pop elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.push(data);
                                   
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.pop();
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the stack:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }

                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        float iret = 0.0f;

                        Stack<float>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Push elements into the stack\n";
                             cout<<"2 : Pop elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.push(data);
                                
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.pop();
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the stack:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }
                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        double iret = 0.0;

                        Stack<double>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Push elements into the stack\n";
                             cout<<"2 : Pop elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.push(data);
                                  
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.pop();
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the stack:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }
                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        char iret = '\0';

                        Stack<char>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Push elements into the stack\n";
                             cout<<"2 : Pop elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.push(data);
                                    
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.pop();
                               
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the stack:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }
                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else
                    {
                        cout<<"Invalid Option"<<"\n";
                    }


                }
            }

            else if(strcmp("queue",NameOfDataStructure) == 0)
            {
                 cout<<"\nWE ENTER INTO QUEUE\n\n";

                while(1)
                {
                     cout << "----------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "int    =>  Type int when you want to store integer data in singly-linked list.\n";
                    cout << "float  =>  Type float when you want to store floating-point data in singly-linked list.\n";
                    cout << "double =>  Type double when you want to store double-precision floating-point data in singly-linked list.\n";
                    cout << "char   =>  Type char when you want to store character data in singly-linked list.\n";
                    cout << "exit   =>  Type Exit when you want to exit from the linked list.\n";
                    cout << "-------------------------------------------------------------------------------------------------------------------------\n\n";
                    cout << "Enter the data type that you want to store:\n";
                    cin >> DataType; 
               

                    if(strcmp("int",DataType) == 0)
                    {
                        int data = 0;
                        int iret = 0;

                        Queue<int>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Enqueue elements into the stack\n";
                             cout<<"2 : Dequeue elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.Enqueue(data);
                                   
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.Dequeue();
                             
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the stack:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }

                    else if(strcmp("float",DataType) == 0)
                    {
                        float data = 0.0f;
                        float iret = 0.0f;

                        Queue<float>sobj;

                        while(1)
                        {
                           cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Enqueue elements into the stack\n";
                             cout<<"2 : Dequeue elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                           cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                           cout<<"Enter The option\n";
                           cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.Enqueue(data);
                                  
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.Dequeue();
                                
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the queue:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }

                    else if(strcmp("double",DataType) == 0)
                    {
                        double data = 0.0;
                        double iret = 0.0;

                        Queue<double>sobj;

                        while(1)
                        {
                           cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Enqueue elements into the stack\n";
                             cout<<"2 : Dequeue elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.Enqueue(data);
                                    
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.Dequeue();
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the queue:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }

                    else if(strcmp("char",DataType) == 0)
                    {
                        char data = '\0';
                        char iret = '\0';

                        Queue<char>sobj;

                        while(1)
                        {
                            cout<<"---------------------------------------------------------------------------------------------------------------------------\n";
                             cout<<"1 : Enqueue elements into the stack\n";
                             cout<<"2 : Dequeue elements from the stack\n";
                             cout<<"3 : Display stack\n";
                             cout<<"4 : Count the number of elements into stack\n";
                             cout<<"5 : For terminate from Stack\n";
                            cout<<"-----------------------------------------------------------------------------------------------------------------------------\n";
                            cout<<"Enter The option\n";
                            cin>>iOption;

                            if(iOption == 1)
                            {
                                cout<<"Enter The data you want to push:\n";
                                cin>>data;

                                sobj.Enqueue(data);
                                   
                            }
                            else if(iOption == 2)
                            {
                                iret = sobj.Dequeue();
                                cout<<"poped element is :"<<iret<<"\n";
                            }
                            else if(iOption == 3)
                            {
                                sobj.Display();
                            }
                            else if(iOption == 4)
                            {
                                iRet =sobj.Count();
                                cout<<"Total Elements into the queue:"<<iRet<<"\n";
                            }
                            else if(iOption == 5)
                            {
                                break;
                            }

                        }
                    }
                    else if(strcmp("exit",DataType) == 0)
                    {
                        break;
                    }
                    else
                    {
                        cout<<"Invalid Option"<<"\n";
                    }
                }
            }  
            else if(strcmp("exit",NameOfDataStructure) == 0)
            {
               
               cout<<"\n THANK YOU FOR USING SAGARTECH GENERALISED DATASTRUCRE LIBREARY\n\n";
               break;
            }     
            else
            {
                cout<<"Invalid Option"<<"\n";
            }
        
    }
    
    return 0;
}