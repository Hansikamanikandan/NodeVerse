#include"head.h"
int main()
{
    CListADT missionList;
    int choice, missionId, result;
    do{
        cout << "1. Insert Mission at First\n";
        cout << "2. Insert Mission at Last\n";
        cout << "3. Delete Mission at First\n";
        cout << "4. Delete Mission at Last\n";
        cout << "5. Search Mission by ID\n";
        cout << "6. Display All Missions\n";
        cout<<"7. insert at position\n";
        cout<<"8. delete at position\n";
        cout<<"9. insert before an element\n";
        cout<<"10. insert after an element\n";
        cout<<"11. delete before an element\n";
        cout<<"12. delete after an element\n";
        cout<<"13. insert middle\n";
        cout<<"14. delete middle\n";
        cout<<"15.display reverse\n";
        cout << "16. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
            {
                int id, year;
                string name;
                float fuel;

                CMissionMangalyaan mission;
                mission.get();

                CNode *newNode = new CNode(mission);
                result = missionList.insertAtFirst(newNode);

                if(result == 1)
                    cout << "Mission inserted at first successfully in empty list.\n";
                else
                    cout << "Mission inserted at first.\n";

            break;
        }
            case 2:
            {
                int id, year;
                string name;
                float fuel;

                CMissionMangalyaan mission;
                mission.get();
                CNode *newNode = new CNode(mission);
                result = missionList.insertAtLast(newNode);

                if(result == 1)
                    cout << "Mission inserted at last successfully in empty list.\n";
                else
                    cout << "Mission inserted at last.\n";
            break;
            }
            case 3:
            {
                result = missionList.deleteAtFirst();
                if(result == 1)
                    cout << "Mission deleted at first successfully.\n";
                else
                    cout << "List is empty. No mission to delete at first.\n";
                break;
            }
            case 4:
            {
                result = missionList.deleteAtLast();
                if(result == 1)
                    cout << "Mission deleted at last successfully.\n";
                else if(result == 2)
                    cout << "Mission deleted at last successfully.\n";
                else
                    cout << "List is empty. No mission to delete at last.\n";
                break;
            }
            case 5:
            {
                cout << "Enter Mission ID to search: ";
                cin >> missionId;
                result = missionList.search(missionId);
                if(result == 1)
                    cout << "Mission with ID " << missionId << " found in the list.\n";
                else if(result == -1)
                    cout << "List is empty. No mission to search.\n";
                else
                    cout << "Mission with ID " << missionId << " not found in the list.\n";
                break;
            }
            case 6:
            {
                missionList.displayList();
                break;
            }
            case 7:
            {
                int id, year, position;
                string name;
                float fuel;

                cout << "Enter Mission ID: ";
                cin >> id;

                cout << "Enter Mission Name: ";
                cin >> name;

                cout << "Enter Launch Year: ";
                cin >> year;

                cout << "Enter Fuel Capacity: ";
                cin >> fuel;

                cout << "Enter Position to insert the mission: ";
                cin >> position;

                CMissionMangalyaan mission(id, name, year, fuel);

                result = missionList.insertAtPosition(mission, position);

                if(result == 1)
                    cout << "Mission inserted at position " << position << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot insert at position.\n";
                else if(result == -2)
                    cout << "Invalid position. Cannot insert mission.\n";
                break;
            }
            case 8:
            {
                int position;
                cout << "Enter Position to delete the mission: ";
                cin >> position;

                result = missionList.deleteAtPosition(position);

                if(result == 1)
                    cout << "Mission deleted at position " << position << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot delete at position.\n";
                else if(result == -2)
                    cout << "Invalid position. Cannot delete mission.\n";
                break;
            }
            case 9:
            {
                int id, year, missionId;
                string name;
                float fuel;

                cout << "Enter Mission ID: ";
                cin >> id;

                cout << "Enter Mission Name: ";
                cin >> name;

                cout << "Enter Launch Year: ";
                cin >> year;

                cout << "Enter Fuel Capacity: ";
                cin >> fuel;

                cout << "Enter Mission ID before which to insert the new mission: ";
                cin >> missionId;

                CMissionMangalyaan mission(id, name, year, fuel);

                result = missionList.insertBeforeAnElement(mission, missionId);

                if(result == 1)
                    cout << "Mission inserted before mission ID " << missionId << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot insert before an element.\n";
                else if(result == -2)
                    cout << "Mission with ID " << missionId << " not found. Cannot insert before it.\n";
                break;
            }
            case 10:
            {
                int id, year, missionId;
                string name;
                float fuel;

                cout << "Enter Mission ID: ";
                cin >> id;

                cout << "Enter Mission Name: ";
                cin >> name;

                cout << "Enter Launch Year: ";
                cin >> year;

                cout << "Enter Fuel Capacity: ";
                cin >> fuel;

                cout << "Enter Mission ID after which to insert the new mission: ";
                cin >> missionId;

                CMissionMangalyaan mission(id, name, year, fuel);

                result = missionList.insertAfterAnElement(mission, missionId);

                if(result == 1)
                    cout << "Mission inserted after mission ID " << missionId << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot insert after an element.\n";
                else if(result == -2)
                    cout << "Mission with ID " << missionId << " not found. Cannot insert after it.\n";
                break;
            }
            case 11:
            {
                int missionId;
                cout << "Enter Mission ID before which to delete the mission: ";
                cin >> missionId;

                result = missionList.deleteBeforeAnElement(missionId);

                if(result == 1)
                    cout << "Mission deleted before mission ID " << missionId << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot delete before an element.\n";
                else if(result == -2)
                    cout << "Mission with ID " << missionId << " not found. Cannot delete before it.\n";
                break;
            }
            case 12:
            {
                int missionId;
                cout << "Enter Mission ID after which to delete the mission: ";
                cin >> missionId;

                result = missionList.deleteAfterAnElement(missionId);

                if(result == 1)
                    cout << "Mission deleted after mission ID " << missionId << " successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot delete after an element.\n";
                else if(result == -2)
                    cout << "Mission with ID " << missionId << " not found or no mission exists after it. Cannot delete after it.\n";
                break;
            }
            case 13:
            {
                int id, year;
                string name;
                float fuel;

                cout << "Enter Mission ID: ";
                cin >> id;

                cout << "Enter Mission Name: ";
                cin >> name;

                cout << "Enter Launch Year: ";
                cin >> year;

                cout << "Enter Fuel Capacity: ";
                cin >> fuel;

                CMissionMangalyaan mission(id, name, year, fuel);

                result = missionList.insertMiddle(mission);

                if(result == 1)
                    cout << "Mission inserted in the middle successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot insert in the middle.\n";
                break;
            }
            case 14:
            {
                result = missionList.deleteMiddle();

                if(result == 1)
                    cout << "Mission deleted from the middle successfully.\n";
                else if(result == -1)
                    cout << "List is empty. Cannot delete from the middle.\n";
                break;
            }
            case 15:
            {
                missionList.displayReverse();
                break;
            }
            case 16:
            {
                cout << "Exiting the program\n";
                break;
            }
            default:
            {
                cout << "Invalid choice. Please try again.\n";
                break;
            }

        }
    } while(choice != 16);
    return 0;
}