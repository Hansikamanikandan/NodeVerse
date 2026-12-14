#include<iostream>
using namespace std;
class CNode;
class CListADT;
class CMissionMangalyaan
{
    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;

    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();
        CMissionMangalyaan(CMissionMangalyaan obj);

        void get();
        void display();

        friend class CNode;
        friend class CListADT;
};
class CNode
{
    private:
        CMissionMangalyaan mission;
        CNode *next;
    public:
        CNode();
        CNode(CMissionMangalyaan);
        ~CNode();
        friend class CListADT;
};
class CListADT
{
    private:
        CNode *first;
    public:
        CListADT();
        ~CListADT();
        bool isEmpty();
        int insertAtFirst(CNode *newNode);
        int insertAtLast(CNode *newNode);
        int deleteAtFirst();
        int deleteAtLast();
        int deleteAtPosition(int position);
        int insertAtPosition(CMissionMangalyaan mission, int position);
        int insertMiddle(CMissionMangalyaan mission);
        int deleteMiddle();
        int insertBeforeAnElement(CMissionMangalyaan mission, int missionId);
        int insertAfterAnElement(CMissionMangalyaan mission, int missionId);
        int deleteBeforeAnElement(int missionId);
        int deleteAfterAnElement(int missionId);
        int search(int missionId);
        void displayReverse();
        void displayReverse(CNode *node);
        void displayList();
};