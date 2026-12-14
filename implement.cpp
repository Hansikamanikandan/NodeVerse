#include"head.h"
CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}
CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}
CMissionMangalyaan::CMissionMangalyaan(const CMissionMangalyaan &obj)
{
    missionId = obj.missionId;
    missionName = obj.missionName;
    launchYear = obj.launchYear;
    fuelCapacity = obj.fuelCapacity;
}
CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}
void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID: ";
    cin >> missionId;
 
    cout << "Enter Mission Name: ";              
    cin>>missionName;
 
    cout << "Enter Launch Year: ";
    cin >> launchYear;
 
    cout << "Enter Fuel Capacity (tons): ";
    cin >> fuelCapacity;
}
void CMissionMangalyaan::display()
{
    cout << "----------------------------------------\n";
    cout << "Mission ID: " << missionId << "\t Mission Name: " << missionName << "\t Launch Year: " << launchYear << "\t Fuel Capacity: " << fuelCapacity << " tons" << endl;
    cout << "----------------------------------------\n";
}
CNode::CNode()
{
    next = NULL;
}
CNode::~CNode()
{
    next = NULL;
}
CListADT::CListADT()
{
    first = NULL;
}
CListADT::~CListADT()
{
    first = NULL;
}
bool CListADT::isEmpty()
{
    return (first == NULL);
}
CNode::CNode(CMissionMangalyaan obj)
{
    mission = obj;
    next = NULL;
}
int CListADT::insertAtFirst(CNode *newNode)
{
    if(first==NULL)
    {
        first = newNode;
        return 1;
    }
    else
    {
        newNode->next = first;
        first = newNode;
        return 2;
    }
}
int CListADT::insertAtLast(CNode *newNode)
{
    if(first==NULL)
    {
        first = newNode;
        return 1;
    }
    else
    {
        CNode *temp = first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
        return 2;
    }
} 
int CListADT::deleteAtFirst()
{
    if(first==NULL)
    {
        return -1;
    }
    else
    {
        CNode *temp = first;
        first = first->next;
        delete temp;
        return 1;
    }
}
int CListADT::deleteAtLast()
{
    if(first==NULL)
    {
        return -1;
    }
    else if(first->next==NULL)
    {
        delete first;
        first = NULL;
        return 1;
    }
    else
    {
        CNode *temp = first;
        CNode *prev = NULL;
        while(temp->next!= NULL)
        {
            prev = temp;
            temp = temp->next;
        }
        delete temp->next;
        prev->next = NULL;
        return 2;
    }
}
int CListADT::search(int missionId)
{
    if(first == NULL)
        return -1;

    CNode *temp = first;

    while(temp != NULL)
    {
        if(temp->mission.missionId == missionId)
        {
            cout << "\n-------------------------------------------------------\n";
            cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
            cout << "-------------------------------------------------------\n";

            cout << temp->mission.missionId << "\t\t"
                 << temp->mission.missionName << "\t\t"
                 << temp->mission.launchYear << "\t"
                 << temp->mission.fuelCapacity << endl;

            cout << "-------------------------------------------------------\n";

            return 1;
        }

        temp = temp->next;
    }

    return -2;
}
void CListADT::displayList()
{
    if(first == NULL)
    {
        cout << "List is empty.\n";
    }
    else
    {
        cout << "-------------------------------------------------------\n";
        cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
        cout << "-------------------------------------------------------\n";

        CNode *temp = first;

        while(temp != NULL)
        {
            cout << temp->mission.missionId << "\t\t"
                 << temp->mission.missionName << "\t\t"
                 << temp->mission.launchYear << "\t"
                 << temp->mission.fuelCapacity << endl;

            temp = temp->next;
        }

        cout << "-------------------------------------------------------\n";
    }
}
int CListADT::insertAtPosition(CMissionMangalyaan mission, int position)
{
    if(position < 1)
    {
        return -1;
    }
    else if(position == 1)
    {
        CNode *newNode = new CNode(mission);
        return insertAtFirst(newNode);
    }
    else if(first == NULL)
    {
        return -2;
    }
    else
    {
        CNode *newNode = new CNode;
        newNode->mission = mission;
        CNode *temp = first;
        for(int i=1; i<position-1 && temp!=NULL; i++)
        {
            temp = temp->next;
        }
        if(temp==NULL)
        {
            delete newNode;
            return -2;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        return 1;
    }
}
int CListADT::deleteAtPosition(int position)
{
    if(position < 1)
    {
        return -1;
    }
    else if(first==NULL)
    {
        return -2;
    }
    else if(position == 1)
    {
        return deleteAtFirst();
    }
    else
    {
        CNode *temp = first;
        CNode *prev = NULL;
        for(int i=1; i<position && temp!=NULL; i++)
        {
            prev = temp;
            temp = temp->next;
        }
        if(temp==NULL)
        {
            return -2;
        }
        prev->next = temp->next;
        delete temp;
        return 1;
    }
}
int CListADT::insertMiddle(CMissionMangalyaan mission)
{
    if(first==NULL)
    {
        return -1;
    }
    else
    {
        int count = 0;
        CNode *temp = first;
        while(temp!=NULL)
        {
            count++;
            temp = temp->next;
        }
        int position = (count/2) + 1;
        return insertAtPosition(mission, position);
    }
}
int CListADT::deleteMiddle()
{
    if(first==NULL)
    {
        return -1;
    }
    else
    {
        int count = 0;
        CNode *temp = first;
        while(temp!=NULL)
        {
            count++;
            temp = temp->next;
        }
        int position = (count/2) + 1;
        return deleteAtPosition(position);
    }
}
int CListADT::insertBeforeAnElement(CMissionMangalyaan mission, int missionId)
{
    if(first==NULL)
    {
        return -1;
    }
    else if(first->mission.missionId == missionId)
    {
        CNode *newNode = new CNode(mission);
        return insertAtFirst(newNode);
    }
    else
    {
        CNode *temp = first;
        CNode *prev = NULL;
        while(temp!=NULL && temp->mission.missionId != missionId)
        {
            prev = temp;
            temp = temp->next;
        }
        if(temp==NULL)
        {
            return -2;
        }
        CNode *newNode = new CNode;
        newNode->mission = mission;
        newNode->next = temp;
        prev->next = newNode;
        return 1;
    }
}
int CListADT::insertAfterAnElement(CMissionMangalyaan mission, int missionId)
{
    if(first==NULL)
    {
        return -1;
    }
    else
    {
        CNode *temp = first;
        while(temp!=NULL && temp->mission.missionId != missionId)
        {
            temp = temp->next;
        }
        if(temp==NULL)
        {
            return -2;
        }
        CNode *newNode = new CNode;
        newNode->mission = mission;
        newNode->next = temp->next;
        temp->next = newNode;
        return 1;
    }
}
int CListADT::deleteBeforeAnElement(int missionId)
{
    if(first==NULL)
    {
        return -1;
    }
    else if(first->mission.missionId == missionId)
    {
        return -2;
    }
    else
    {
        CNode *temp = first;
        CNode *prev = NULL;
        CNode *prevPrev = NULL;
        while(temp!=NULL && temp->mission.missionId != missionId)
        {
            prevPrev = prev;
            prev = temp;
            temp = temp->next;
        }
        if(temp==NULL)
        {
            return -2;
        }
        if(prevPrev==NULL)
        {
            first = temp;
            delete prev;
            return 1;
        }
        else
        {
            prevPrev->next = temp;
            delete prev;
            return 1;
        }
    }
}
int CListADT::deleteAfterAnElement(int missionId)
{
    if(first==NULL)
    {
        return -1;
    }
    else
    {
        CNode *temp = first;
        while(temp!=NULL && temp->mission.missionId != missionId)
        {
            temp = temp->next;
        }
        if(temp==NULL || temp->next==NULL)
        {
            return -2;
        }
        CNode *toDelete = temp->next;
        temp->next = toDelete->next;
        delete toDelete;
        return 1;
    }
}
void CListADT::displayReverse()
{
    if(first == NULL)
    {
        cout << "List is empty.\n";
        return;
    }

    cout << "-------------------------------------------------------\n";
    cout << "Mission ID\tMission Name\tLaunch Year\tFuel Capacity\n";
    cout << "-------------------------------------------------------\n";

    displayReverse(first);

    cout << "-------------------------------------------------------\n";
}

void CListADT::displayReverse(CNode *temp)
{
    if(temp == NULL)
        return;

    displayReverse(temp->next);

    cout << temp->mission.missionId << "\t\t"
         << temp->mission.missionName << "\t\t"
         << temp->mission.launchYear << "\t"
         << temp->mission.fuelCapacity << endl;
}