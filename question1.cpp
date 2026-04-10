#include<iostream>
#include<ctime>
#include <limits>
#include<chrono>
#include<string>


using namespace std;
//using namespace std::chrono;
class configuration
{
    public:
    int threshold=20;
   int choice;//nums for sorting
   //1 BubbleSort
   //2 Selection Sort 
   //3 Insertion Sort 
   //4 Quick sort
   //5 Merge sort
   int choice2;

    configuration(){

    do {
        cout << "Choose Sorting Algorithm to be used for sorting : " << endl;
        cout << "1 BubbleSort\n2 Selection Sort \n3 Insertion Sort \n4 Quick sort\n5 Merge sort" << endl;
        cin >> choice;
        if (choice < 1 || choice > 5) {  
            cout << "Wrong input!! Enter again." << endl;
        }
    } while (choice < 1 || choice > 5); 

    do{
        cout<<"Choose searching algorathm to be used for searching : "<<endl;
        cout<<"1 binary Search \n2 interpolation search "<<endl;
        cin>>choice2;
        if(choice2<1||choice2>2)
        {
            cout << "Wrong input!! Enter again." << endl;
        }
    }while(choice2<1||choice2>2);
}
};

class Ticket{
    int id;
    string name="Not assigned";//new ticket created and it is not assigned to a customer untill they take it in assign ticket method
    int priority=0;
    bool status;//open==true,close==false
    string description;
    time_t creation_time;
    time_t closing_time;

    public:
    Ticket()
    { }
    Ticket(int id,string description,int p)
    {
        this->closing_time=time(0);
        this->creation_time=time(0);
        this->id=id;
        this->name=name;
        if(p<1) this->priority=1;//seting at closet value of margin
        else if(p>3) this->priority=3;
        else this->priority=p;
        this->description=description;
    }
    void setId(int id)
    {
        this->id=id;
    }
    int getId()
    {
        return this->id;
    }
    void setName(string name)
    {
        this->name=name;
    }
    string getName()
    {
        return this->name;
    }
    void setPriority(int p)
    {
        if(p<1) this->priority=1;//seting at closet value of margin
        else if(p>3) this->priority=3;
        else this->priority=p;
    }
    int getPriority()
    {
        return this->priority;
    }
    void setDescription(string des)
    {
        this->description=des;
    }
    string getDescription()
    {
        return this->description;
    }
    void setStatus(bool open)
    {
        this->status=open;
    }
    bool getStatus()
    {
        return this->status;
    }
    void setcreatingTime(time_t time)
    {
        this->creation_time=time;
    }
    time_t getcreationTime()
    {
        return this->creation_time;
    }
    void setclosingTime(time_t time)
    {
        this->closing_time=time;
    }
    time_t getclosingTime()
    {
        return this->closing_time;
    }
    void display_ticket()
    {
        cout<<"Id : "<<this->id<<endl;
        cout<<"description : "<<this->description<<endl;
        cout<<"priorty : "<<this->priority<<endl;
        cout<<"creation time : "<<this->creation_time<<endl;
        cout<<"-------------------------------"<<endl;
    }
   
};
class Node
{
    public:
    Ticket ticket;
    Node* next;

    Node(Ticket t)
    {
        this->ticket=t;
        this->next=nullptr;
    }

};

class Linklist{
    
        void bubblesort(int choice)
        {
            //depending on the choice to sort on,it calls that perticular bubble sort
            switch (choice)
            {
                case 1:
                    bubblesort_priorty();
                    break;
                case 2:
                    bubblesort_creationtime();
                    break;    
                case 3:
                    bubblesort_Name();
                    break;
                default:
                    //does nothing to linklist if input is found wrong
                break;
            }
            cout<<"tickets sorted!!"<<endl;
        }
        void bubblesort_priorty()
        {
            Node* current = head;
            bool swapped;
            do {
                swapped = false;
                current = head;
                while (current->next != nullptr) {
                    if (current->ticket.getPriority() > current->next->ticket.getPriority()) {
                        swap(current->ticket, current->next->ticket);
                        swapped = true;
                    }
                    current = current->next;
                }
            } while (swapped);
        }
        void bubblesort_creationtime()
        {
            Node* current = head;
            bool swapped;
            do {
                swapped = false;
                current = head;
                while (current->next != nullptr) {
                    if (current->ticket.getcreationTime() > current->next->ticket.getclosingTime()) {
                        swap(current->ticket, current->next->ticket);
                        swapped = true;
                    }
                    current = current->next;
                }
            } while (swapped);//if no swap avialable ,that means list have been sorted
        }
        void bubblesort_Name()
        {
            Node* current = head;
            bool swapped;
            do {
                swapped = false;
                current = head;
                while (current->next != nullptr) {
                    if (current->ticket.getName() > current->next->ticket.getName()) {
                        swap(current->ticket, current->next->ticket);
                        swapped = true;
                    }
                    current = current->next;
                }
            } while (swapped);
        }
        void bubblesort_id()
        {
            Node* current = head;
            bool swapped;
            do {
                swapped = false;
                current = head;
                while (current->next != nullptr) {
                    if (current->ticket.getId() > current->next->ticket.getId()) {
                        swap(current->ticket, current->next->ticket);
                        swapped = true;
                    }
                    current = current->next;
                }
            } while (swapped);
        }
        void selectionsort(int choice) {
            switch (choice) {
                case 1:
                    selectionsort_priority();
                    break;
                case 2:
                    selectionsort_creationTime();
                    break;    
                case 3:
                    selectionsort_name();
                    break;
                default:
                //there are no chances of getting the wrong input from sort method
                //as there is already validation there 
                //incase there is some case 
                //it will not do anything to the list
                    return;
        }
        cout << "Tickets sorted!" << endl;
    }

    void selectionsort_priority() {
        Node* current = head;

        while (current != nullptr) {
            Node* minNode = current;
            Node* nextNode = current->next;

            while (nextNode != nullptr) {
                if (nextNode->ticket.getPriority() < minNode->ticket.getPriority()) {
                    minNode = nextNode;
                }
                nextNode = nextNode->next;
            }//find the min node from the list

            if (minNode != current) {
                swap(current->ticket, minNode->ticket);//swaps the min node current indexed node
            }
            current = current->next;
        }
    }

    void selectionsort_creationTime() {
        Node* current = head;

        while (current != nullptr) {
            Node* minNode = current;
            Node* nextNode = current->next;

            while (nextNode != nullptr) {
                if (nextNode->ticket.getcreationTime() < minNode->ticket.getcreationTime()) {
                    minNode = nextNode;
                }
                nextNode = nextNode->next;
            }

            if (minNode != current) {
                swap(current->ticket, minNode->ticket);
            }
            current = current->next;
        }
    }

    void selectionsort_name() {
        Node* current = head;

        while (current != nullptr) {
            Node* minNode = current;
            Node* nextNode = current->next;

            while (nextNode != nullptr) {
                if (nextNode->ticket.getName() < minNode->ticket.getName()) {
                    minNode = nextNode;
                }
                nextNode = nextNode->next;
            }

            if (minNode != current) {
                swap(current->ticket, minNode->ticket);
            }
            current = current->next;
        }
    }
    void insertionsort(int choice) {
        switch (choice) {
            case 1:
                insertionsort_priority();
                break;
            case 2:
                insertionsort_creationTime();
                break;
            case 3:
                insertionsort_name();
                break;
            default:
                cout << "Invalid choice. No sorting applied." << endl;
                return;
        }
        cout << "Tickets sorted!" << endl;
    }

    void insertionsort_priority() {
        if (head == nullptr || head->next == nullptr) return;

        Node* sorted = nullptr;
        Node* current = head;

        while (current != nullptr) {
            Node* next = current->next;
            if (sorted == nullptr || sorted->ticket.getPriority() >= current->ticket.getPriority()) {
                current->next = sorted;
                sorted = current;
            } else {
                Node* temp = sorted;
                while (temp->next != nullptr && temp->next->ticket.getPriority() < current->ticket.getPriority()) {
                    temp = temp->next;
                }
                current->next = temp->next;
                temp->next = current;
            }
            current = next;
        }

        head = sorted;
    }

    void insertionsort_creationTime() {
        if (head == nullptr || head->next == nullptr) return;

        Node* sorted = nullptr;
        Node* current = head;

        while (current != nullptr) {
            Node* next = current->next;
            if (sorted == nullptr || sorted->ticket.getcreationTime() >= current->ticket.getcreationTime()) {
                current->next = sorted;
                sorted = current;
            } else {
                Node* temp = sorted;
                while (temp->next != nullptr && temp->next->ticket.getcreationTime() < current->ticket.getcreationTime()) {
                    temp = temp->next;
                }
                current->next = temp->next;
                temp->next = current;
            }
            current = next;
        }

        head = sorted;
    }

    void insertionsort_name() {
        if (head == nullptr || head->next == nullptr) return;

        Node* sorted = nullptr;
        Node* current = head;

        while (current != nullptr) {
            Node* next = current->next;
            if (sorted == nullptr || sorted->ticket.getName() >= current->ticket.getName()) {
                current->next = sorted;
                sorted = current;
            } else {
                Node* temp = sorted;
                while (temp->next != nullptr && temp->next->ticket.getName() < current->ticket.getName()) {
                    temp = temp->next;
                }
                current->next = temp->next;
                temp->next = current;
            }
            current = next;
        }
        head = sorted;
    }

    void quicksort(int choice) {
        switch (choice) {
            case 1:
                head = quicksort_priority(head, tail);
                break;
            case 2:
                head = quicksort_creationTime(head, tail);
                break;
            case 3:
                head = quicksort_name(head, tail);
                break;
            default:
            //it will reach in condition,if reaches in a runtime error it have exception msg
                cout << "Invalid choice. No sorting applied." << endl;
                return;
        }
        cout << "Tickets sorted!" << endl;
    }
    Node* partition_priority(Node* low, Node* high, Node** newHead, Node** newEnd) {
        Node* pivot = high;
        Node* prev = nullptr;
        Node *cur = low;
        Node *tail = pivot;

        while (cur != pivot) {
            if (cur->ticket.getPriority() < pivot->ticket.getPriority()) {
                if ((*newHead) == nullptr) *newHead = cur;
                prev = cur;
                cur = cur->next;
            } else {
                if (prev) prev->next = cur->next;
                Node* temp = cur->next;
                cur->next = nullptr;
                tail->next = cur;
                tail = cur;
                cur = temp;
            }
        }

        if ((*newHead) == nullptr) *newHead = pivot;
        *newEnd = tail;
        return pivot;
    }

    Node* quicksort_priority(Node* head, Node* end) {
        if (!head || head == end) return head;

        Node *newHead = nullptr;
        Node *newEnd = nullptr;
        Node* pivot = partition_priority(head, end, &newHead, &newEnd);

        if (newHead != pivot) {
            Node* temp = newHead;
            while (temp->next != pivot) temp = temp->next;
            temp->next = nullptr;

            newHead = quicksort_priority(newHead, temp);
            temp = get_tail(newHead);
            temp->next = pivot;
        }

        pivot->next = quicksort_priority(pivot->next, newEnd);
        return newHead;
    }
    Node* partition_creationTime(Node* low, Node* high, Node** newHead, Node** newEnd) {
        Node* pivot = high;
        Node* prev = nullptr, *cur = low, *tail = pivot;

        while (cur != pivot) {
            if (cur->ticket.getcreationTime() < pivot->ticket.getcreationTime()) {
                if ((*newHead) == nullptr) *newHead = cur;
                prev = cur;
                cur = cur->next;
            } else {
                if (prev) prev->next = cur->next;
                Node* temp = cur->next;
                cur->next = nullptr;
                tail->next = cur;
                tail = cur;
                cur = temp;
            }
        }

        if ((*newHead) == nullptr) *newHead = pivot;
        *newEnd = tail;
        return pivot;
    }

    Node* quicksort_creationTime(Node* head, Node* end) {
        if (!head || head == end) return head;

        Node *newHead = nullptr, *newEnd = nullptr;
        Node* pivot = partition_creationTime(head, end, &newHead, &newEnd);

        if (newHead != pivot) {
            Node* temp = newHead;
            while (temp->next != pivot) temp = temp->next;
            temp->next = nullptr;

            newHead = quicksort_creationTime(newHead, temp);
            temp = get_tail(newHead);
            temp->next = pivot;
        }

        pivot->next = quicksort_creationTime(pivot->next, newEnd);
        return newHead;
    }
    //
    Node* partition_name(Node* low, Node* high, Node** newHead, Node** newEnd) {
        Node* pivot = high;
        Node* prev = nullptr, *cur = low, *tail = pivot;

        while (cur != pivot) {
            if (cur->ticket.getName() < pivot->ticket.getName()) {
                if ((*newHead) == nullptr) *newHead = cur;
                prev = cur;
                cur = cur->next;
            } else {
                if (prev) prev->next = cur->next;
                Node* temp = cur->next;
                cur->next = nullptr;
                tail->next = cur;
                tail = cur;
                cur = temp;
            }
        }

        if ((*newHead) == nullptr) *newHead = pivot;
        *newEnd = tail;
        return pivot;
    }

    Node* quicksort_name(Node* head, Node* end) {
        if (!head || head == end) return head;

        Node *newHead = nullptr, *newEnd = nullptr;
        Node* pivot = partition_name(head, end, &newHead, &newEnd);

        if (newHead != pivot) {
            Node* temp = newHead;
            while (temp->next != pivot) temp = temp->next;
            temp->next = nullptr;

            newHead = quicksort_name(newHead, temp);
            temp = get_tail(newHead);
            temp->next = pivot;
        }

        pivot->next = quicksort_name(pivot->next, newEnd);
        return newHead;
    }
    
    void mergesort(int choice) {
        switch (choice) {
            case 1:
                head = mergesort_priority(head);
                break;
            case 2:
                head = mergesort_creationTime(head);
                break;
            case 3:
                head = mergesort_name(head);
                break;
            default:
                cout << "Invalid choice. No sorting applied." << endl;
                return;
        }
        cout << "Tickets sorted!" << endl;
    }
     Node* merge_priority(Node* left, Node* right) {
        if (!left) return right;
        if (!right) return left;

        if (left->ticket.getPriority() <= right->ticket.getPriority()) {
            left->next = merge_priority(left->next, right);
            return left;
        } else {
            right->next = merge_priority(left, right->next);
            return right;
        }
    }

    Node* mergesort_priority(Node* head) {
        if (!head || !head->next) return head;

        Node* middle = getMiddle(head);
        Node* nextOfMiddle = middle->next;

        middle->next = nullptr;  // Split the list

        Node* left = mergesort_priority(head);
        Node* right = mergesort_priority(nextOfMiddle);

        return merge_priority(left, right);
    }

    Node* getMiddle(Node* head) {
        if (!head) return head;

        Node* slow = head;
        Node* fast = head->next;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        return slow;
    }

    Node* merge_creationTime(Node* left, Node* right) {
        if (!left) return right;
        if (!right) return left;

        if (left->ticket.getcreationTime() <= right->ticket.getcreationTime()) {
            left->next = merge_creationTime(left->next, right);
            return left;
        } else {
            right->next = merge_creationTime(left, right->next);
            return right;
        }
    }
    Node* mergesort_creationTime(Node* head) {
        if (!head || !head->next) return head;

        Node* middle = getMiddle(head);
        Node* nextOfMiddle = middle->next;

        middle->next = nullptr;

        Node* left = mergesort_creationTime(head);
        Node* right = mergesort_creationTime(nextOfMiddle);

        return merge_creationTime(left, right);
    }
    Node* merge_name(Node* left, Node* right) {
        if (!left) return right;
        if (!right) return left;

        if (left->ticket.getName() <= right->ticket.getName()) {
            left->next = merge_name(left->next, right);
            return left;
        } else {
            right->next = merge_name(left, right->next);
            return right;
        }
    }
    Node* mergesort_name(Node* head) {
        if (!head || !head->next) return head;

        Node* middle = getMiddle(head);
        Node* nextOfMiddle = middle->next;

        middle->next = nullptr;

        Node* left = mergesort_name(head);
        Node* right = mergesort_name(nextOfMiddle);

        return merge_name(left, right);
    }
    public:
    Node* head;
    Node* tail;
    int length=0;
    void addticket(Ticket t)
    {
        Node* n = new Node(t);
        if(head==nullptr) 
        {
            head=n;
            tail=n;
            cout<<"ticket added!!"<<endl;
            length++;
            return;
        }
        tail->next=n;
        tail=n;
        length++;
        cout<<"ticket added!!"<<endl;
    }
    void removeticket(int tid)
    {
        Node* pre=nullptr;
        Node* current=head;
        while(current->ticket.getId()!=tid)
        {
            if(current->next==nullptr)
            {
                cout << "Ticket with ID " << tid << " not found in the system." << endl;
                return;
            }
            pre=current;
            current=current->next;
        }
        pre->next=current->next;
        delete current;
        length--;
        cout<< "Ticket with ID " << tid << " deleted from the system." << endl;
    }
    Node* get_tail(Node* node)
    {
        if(node==nullptr) return nullptr;
        Node* temp = node;
        while(temp->next!=nullptr)
        {
            temp = temp->next;
        }
        return temp;
    }
    void sortTicket(configuration* config)
    {
        int c;
        do{
        cout<<"Enter your choice for sorting : "<<endl;
        cout<<"1 Priorty \n2 Creation time \n3 Customer Name"<<endl;
        cin>>c;
        if(c<1&&c>3)
        {
            cout<<"wrong input!!;enter again."<<endl;
        }
        }while(c<1&&c>3);
        auto start = high_resolution_clock::now();
        if(config->threshold>length){
            switch (config->choice)
            {
            case 1:
            bubblesort(c);//passing choice if to do sorting by priorty,creation time or name
                break;
            case 2:
            selectionsort(c);
            case 3:
            insertionsort(c);
                break;
            case 4:
            quicksort(c);
                break;
            case 5:
            mergesort(c);
            default:
                break;
            }
        }
        else{
            //exceeds threshold
            //call merge sort
            mergesort(c);
        }
        auto end = high_resolution_clock::now();
        auto duration = duration_cast<microseconds>(end - start);
        cout << "Sorting Execution Time: " << duration.count() << " microseconds" << endl;//gives sorting time

    }   
    Node* searchticket(configuration* c){
        int choice;
        do{
        cout<<"Enter by which you want to search ticket : "<<endl;
        cout<<"1 by ticket id\n2 by Customer name"<<endl;
        cin>>choice;
        if(choice<1||choice>2)
        {
            cout<<"wrong input!!;enter again."<<endl;
        }
        }while(choice<1||choice>2);
        if(choice==1){
            int id;
            cout<<"enter id: ";
            cin>>id;
            return search_ticket_id(id,c);
        } else{
            string customer;
            cout<<"Enter Customer name: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin,customer);
            return search_ticket_name(customer,c);
        }
        return nullptr;
    }
    Node* search_ticket_id(int id,configuration* c)
    {
        if(c->choice2==1)
        {
            return binary_id(id);
        }
        else{
            return interpolation_id(id);
        }
    }
    Node* binary_id(int id)
    {
        auto start = high_resolution_clock::now();//time starting
        bubblesort_id();  // sorting first before searching to apply binary search properly

        Node* low = head;
        Node* high = nullptr;
        Node* mid = nullptr;

        while (low != high) {
            mid = low;
            Node* fast = low;
            while (fast != high && fast->next != high) {
                fast = fast->next->next;
                mid = mid->next;
            }

            // Compare the mid node's id with the searched id
            if (mid->ticket.getId() == id) {
                        
                auto end = high_resolution_clock::now();//stop the counter as we found the searched node
                auto duration = duration_cast<microseconds>(end - start);
                cout << "Searching Execution Time: " << duration.count() << " microseconds" << endl;//gives the searching time
                return mid; 
            } else if (mid->ticket.getId() > id) {
                high = mid;
            } else {
                low = mid->next;
            }
        }

    return nullptr;  //just return nullptr we could not find anything
    }
    Node* interpolation_id(int id)
    {
        auto start = high_resolution_clock::now();
        bubblesort_id();
        Node* low = head;
        Node* high = nullptr;
        while (high == nullptr && low->next != nullptr) {
            high = low->next;
        }
        while (low != high && low != nullptr) {
            int pos = (id - low->ticket.getId()) * (high->ticket.getId() - low->ticket.getId()) / (high->ticket.getId() - low->ticket.getId());
            
            Node* mid = low;
            for (int i = 0; i < pos; ++i) {
                mid = mid->next;
            }

            if (mid->ticket.getId() == id) {
                return mid;  // Found the node
                auto end = high_resolution_clock::now();//stop the counter as we found the searched node
                auto duration = duration_cast<microseconds>(end - start);
                cout << "Searching Execution Time: " << duration.count() << " microseconds" << endl;//gives the searching time
            } else if (mid->ticket.getId() > id) {
                high = mid;
            } else {
                low = mid->next;
            }
        }
        return nullptr;  // Not found
    }
    Node* search_ticket_name(string name,configuration* c)
    {
        if(c->choice2==1)
        {
            return binary_name(name);
        }
        else{
            return interpolation_name(name);
        }
    }
    Node* binary_name(string name)
    {
        
        auto start = high_resolution_clock::now();
         bubblesort_Name();
        Node* low = head;
        Node* high = nullptr;
        Node* mid = nullptr;
        while (low != high) {
            mid = low;
            Node* fast = low;
            // Move mid to the center of the list
            while (fast != high && fast->next != high) {
                fast = fast->next->next;
                mid = mid->next;
            }

            // Compare the mid node's id with the searched id
            if (mid->ticket.getName() == name) {
                        
                auto end = high_resolution_clock::now();
                auto duration = duration_cast<microseconds>(end - start);
                cout << "Searching Execution Time: " << duration.count() << " microseconds" << endl;//gives the searching time
                return mid;  // Found the node
            } else if (mid->ticket.getName() > name) {
                high = mid;
            } else {
                low = mid->next;
            }
        }

    return nullptr;  // Not found
   }

   Node* interpolation_name(string name) {
        auto start = high_resolution_clock::now();
        
        bubblesort_Name(); // Ensure the list is sorted by name lexicographically
        Node* low = head;
        Node* high = nullptr;

        // Find the tail of the list

        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        high = temp;

        while (low != high && low != nullptr) {
            // Calculate the relative position between low and high
            int totalRange = high->ticket.getName().compare(low->ticket.getName());
            int nameRange = name.compare(low->ticket.getName());

            if (totalRange == 0) {
                return nullptr;
            }

            int pos = nameRange * (high->ticket.getName().length() - low->ticket.getName().length()) / totalRange;

            Node* mid = low;
            for (int i = 0; mid != nullptr && i < pos; ++i) {
                mid = mid->next;
            }

            if (mid == nullptr) {
                return nullptr;
            }

            int comparison = mid->ticket.getName().compare(name);
            if (comparison == 0) {
                auto end = high_resolution_clock::now();
                auto duration = duration_cast<microseconds>(end - start);
                cout << "Searching Execution Time: " << duration.count() << " microseconds" << endl;//gives the searching time
                return mid;
            } else if (comparison > 0) {
                high = mid;
            } else {
                low = mid->next;
            }
        }
        return nullptr; // Not found
    }

    void display_list()
    {
        if(this->head==nullptr){
             cout<<"no tickets owned!"<<endl;
             return ;
        }

        Node* temp=head;
        int k = 1;
        while(temp!=nullptr)
        {
            cout<<"ticket # "<<k++<<" "<<endl;
            temp->ticket.display_ticket();
            temp=temp->next;
        }
    }
};
class stack
{
    public:
    Node* top;

    stack()
    {
        top=nullptr;
    }

    void push(Ticket t )
    {
        Node* tnode = new Node(t);
        if(this->top==nullptr){
             top=tnode;
             return ;
        }
        tnode->next=top;
        top=tnode;

    }
    Node* topv()
    {
        return this->top;
    }
    void pop()
    {
        if(top==nullptr) return;
        top=top->next;
    }
    bool isempty()
    {
        return top==nullptr;
    }
    void display_resolution_log()
    {
        if(this->top==nullptr)
        {
            cout<<"No tickets in the resolution log..."<<endl;
            return;
        }
        Node* temp = top;
        while(temp!=nullptr)
        {
            temp->ticket.display_ticket();
            temp=temp->next;
        }
    }

};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() : front(nullptr), rear(nullptr) {}

    bool isEmpty() {
        return front == nullptr;
    }

    void enqueue(Ticket newTicket) {
    Node* newNode = new Node(newTicket);

        if (isEmpty()) {
            front = rear = newNode;
        } else if (newTicket.getPriority() < front->ticket.getPriority()) {
            newNode->next = front;
            front = newNode;
        } else {
            // Insert in priority order
            Node* current = front;
            while (current->next != nullptr && current->next->ticket.getPriority() <= newTicket.getPriority()) {
                current = current->next;
            }
            newNode->next = current->next;
            current->next = newNode;
            if (newNode->next == nullptr) {
                rear = newNode;
            }
        }
    }
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty, nothing to dequeue." << endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        delete temp;
    }

    Node* peek() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return nullptr;
        }
        return this->front;
    }

    void displayQueue() {
        if (isEmpty()) {
            cout << "They are No open tickets" << endl;
            return;
        }
        Node* temp = front;
        while (temp != nullptr) {
            temp->ticket.display_ticket();
            cout << "------------------" << endl;
            temp = temp->next;
        }
    }
     void deleteTicketById(int ticketId) {
        if (isEmpty()) {
            cout << "Queue is empty, nothing to delete." << endl;
            return;
        }

        // If the ticket is at the front
        if (front->ticket.getId() == ticketId) {
            Node* temp = front;
            front = front->next;
            delete temp;
            return;
        }

        // Traverse the queue to find the ticket with the matching id
        Node* current = front;
        while (current->next != nullptr) {
            if (current->next->ticket.getId() == ticketId) {
                Node* temp = current->next;
                current->next = current->next->next;
                if (current->next == nullptr) {
                    rear = current; 
                }
                delete temp;
                return;
            }
            current = current->next;
        }

        // If ticket ID is not found...it just returns in end
    }
};
class Agent{
    public:
    int AgentId=0;
    string name;

    Agent(){}
    Agent(string name)
    {
        this->name=name;
    }

    Agent(string name,int id)
    {
        this->name=name;
        this->AgentId=id;
    }

    Linklist* l1 = new Linklist();
    bool availabilty;

    void Status(string available)
    {
        if(available=="Unavailable") this->availabilty=false;
    }
    void display_agent()
    {
        cout<<"Name : "<<this->name<<endl;
        cout<<"Agent_ id : "<<this->AgentId<<endl;
        cout<<"tickets : ";
        l1->display_list();
    }
    
};

class System
{
    public:
    System(configuration* config)
    {
        c = config;
    }
    configuration* c;
    Linklist* tickets = new Linklist();//part 1
    Agent* agents = new Agent[100];//part 2
    int num=0;//num of agents
    //at start it will be 0 as no agent is added in to the system
    //part 3
    stack resolutionlog;
    Queue* pending_ticket= new Queue();

        void addticket(Ticket t)
        {
            if (t.getPriority()==0) return;//0 priorty tells it is a null
            else{
            tickets->addticket(t);
            pending_ticket->enqueue(t);
            }
        }
        void remove_ticket(int tid)
        {
            tickets->removeticket(tid);
            pending_ticket->deleteTicketById(tid);
        }
        Node* search_forticket()
        {
            return tickets->searchticket(c);
        }
        void sort_ticket()
        {
            tickets->sortTicket(c);//sorts linklist
        }
        void add_Agent(Agent a)
        {
            if(num<98){
                cout<<"Agent added to the one stop"<<endl;
            agents[num] = a;
            this->num++;
            }
            else 
            {
                cout<<"No agents can be added further!!"<<endl;
            }
        }
        void assign_ticket(Agent e)
        {
            if(e.l1->length>=5)
            {
                cout<<"cant assign tickets"<<endl;
                e.Status("Unavailable");//making sure the agent is on unavailable status after 5 tickets
                return;
            }
            if(pending_ticket->peek()==nullptr)
            {
                cout<<"No tickets avialable to assign"<<endl;
                return;
            }
            pending_ticket->peek()->ticket.setName(e.name);//assigning name to the ticket
            int id = pending_ticket->peek()->ticket.getId();
            tickets->search_ticket_id(id,c)->ticket.setName(e.name);//updating in ticket list too
            e.l1->addticket(pending_ticket->peek()->ticket);
            pending_ticket->peek()->ticket.setStatus(false);
            resolutionlog.push(pending_ticket->peek()->ticket);
            //removing ticket from queue
            pending_ticket->dequeue();
        }
        //part 4;report
        void report()
        {
            cout<<"Choose option for report : "<<endl;
            cout<<"1 list of Open tickets "<<endl;
            cout<<"2 list of Agents with detials"<<endl;
            cout<<"3 tickets resolution "<<endl;
            int choice;
            do
            {
                cin>>choice;
                if(choice>3||choice<1)
                {
                    cout<<"Wrong input..,enter again"<<endl;
                }
            } while (choice>3||choice<1);
            if(choice==1)
            {
                cout<<"--------Open tickets-------"<<endl;
                pending_ticket->displayQueue();
                cout<<"------------------------------"<<endl;
            }
            else if(choice==2)
            {
                cout<<"--------Agents--------"<<endl;
                for(int i = 0;i<num;i++)
                {
                    agents[i].display_agent();
                cout<<"------------------------------"<<endl;
                }
            }
            else if(choice==3)
            {
                cout<<"-------Ticket Resolution--------"<<endl;
                resolutionlog.display_resolution_log();
            }
            else return;
        }
};

int main() {
    
    configuration* config = new configuration();
    
    // Initialize the System with the chosen configuration
    cout<<endl;
    System* onestop= new System(config);
    Ticket t1(2,"its10",3);
    Ticket t2(3,"its11",1);
    Ticket t3(20,"its12",2);
    Ticket t4(21,"its13",2);
    Ticket t5(23,"its14",1);
    Ticket t6(24,"its15",3);
    //priorly adding some tickets to use
    onestop->addticket(t1);
    onestop->addticket(t2);
    onestop->addticket(t3);
    onestop->addticket(t4);
    onestop->addticket(t5);
    onestop->addticket(t6);

    cout<<"Welcome to One Stop Managment System"<<endl;

    int c,c2,c3;
    do{
    cout<<"Enter the system as an:"<<endl;
    cout<<"1 Agent"<<endl;
    cout<<"2 Admin"<<endl;
    cout<<"any num to Exit"<<endl;

    cin>>c;
    string name;
    int id;

    if(c==1)
    {
        cout<<"Register as an agent"<<endl;
        //info
        cout<<"Enter ur name"<<endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin,name);
        cout<<"Enter ur id"<<endl;
        cin>>id;
        Agent a1(name,id);
        onestop->add_Agent(a1);
        do{
        cout<<"Enter assigned number for given opperation: "<<endl;
        cout<<"1 search for open tickets"<<endl;
        cout<<"2 get a ticket"<<endl;
        cout<<"3 see your tickets"<<endl;
        cout<<"any number to exit"<<endl;
        cin>>c2;
        if(!(c2==1||c2==2||c2==3)) break;
        if(c2==1)
        {
            onestop->pending_ticket->displayQueue();
        }
        else if(c2==2)
        {
            onestop->assign_ticket(a1);
        }
        else if(c2==3)
        {
            a1.l1->display_list();
        }
        else break;
        }while(c2==1||c2==2||c2==3);
    }
    else if(c==2)
    {
        do {
            cout << "Choose an operation to be done" << endl;
            cout << "1 Add ticket" << endl;
            cout << "2 remove a ticket" << endl;
            cout << "3 add an agent" << endl;
            cout << "4 Search for ticket" << endl;
            cout << "5 Sort tickets" << endl;
            cout << "6 Report" << endl;
            cout << "Any num to exit" << endl;
            cin >> c3;
            
            switch (c3) {
                case 1: {
                    int id, p;
                    string name, des;
                    cout << "Enter id for the ticket" << endl;
                    cin >> id;
                    getline(cin,name);
                    cout << "Enter priority of the ticket" << endl;
                    cin >> p;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Enter description for the ticket" << endl;
                    getline(cin, des);
                    Ticket t(id, des, p);
                    onestop->addticket(t);
                    break;
                }
                case 2: {
                    cout << "Enter id number to remove" << endl;
                    cin >> c2;
                    onestop->remove_ticket(c2);
                    break;
                }
                case 3: {
                    cout << "Register an agent" << endl;
                    // Info
                    cout << "Enter agent's name" << endl;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin,name);
                    cout << "Enter agent's id" << endl;
                    cin >> id;
                    Agent a1(name, id);
                    onestop->add_Agent(a1);
                    break;
                }
                case 4: {
                    Node* n = onestop->search_forticket();
                    if (n != nullptr) {
                        cout << "Ticket found!" << endl;
                        cout << "Here are the details" << endl;
                        cout<<"--------------------------"<<endl;
                        n->ticket.display_ticket();
                    }
                    break;
                }
                case 5:
                    onestop->sort_ticket();
                    break;
                case 6:
                    onestop->report();
                    break;
                default:
                    break;
            }
        } while (c3 >= 1 && c3 <= 6);
    }
    }while(c==1||c==2);
    
    return 0;
}
