
#include <iostream>
#include <string>
using namespace std;


struct Song {
    int SongID;
    string SongName;
    float Duration;

    Song* next;
    Song* prev;
};


class PlaylistManager {
private:
    Song* head;
    Song* tail;
    Song* current;

public:
    
    PlaylistManager() {
        head = nullptr;
        tail = nullptr;
        current = nullptr;
    }

    
    void addSong(int id, string name, float duration) {
        Song* newSong = new Song;

        newSong->SongID = id;
        newSong->SongName = name;
        newSong->Duration = duration;
        newSong->next = nullptr;
        newSong->prev = nullptr;

        if (head == nullptr) {
            head = tail = current = newSong;
        }
        else {
            tail->next = newSong;
            newSong->prev = tail;
            tail = newSong;
        }

        cout << "Song added successfully!\n";
    }

    
    void deleteSong(string name) {
        Song* temp = head;

        while (temp != nullptr &&
            temp->SongName != name) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Song not found!\n";
            return;
        }

        
        if (temp->prev != nullptr) {
            temp->prev->next = temp->next;
        }
        else {
            head = temp->next;
        }

        
        if (temp->next != nullptr) {
            temp->next->prev = temp->prev;
        }
        else {
            tail = temp->prev;
        }

       
        if (current == temp) {
            current = temp->next;

            if (current == nullptr) {
                current = temp->prev;
            }
        }

        delete temp;

        cout << "Song deleted successfully!\n";
    }

    
    void playNext() {
        if (current == nullptr) {
            cout << "Playlist is empty!\n";
            return;
        }

        if (current->next != nullptr) {
            current = current->next;
            cout << "Now Playing: "
                << current->SongName << endl;
        }
        else {
            cout << "No next song available!\n";
        }
    }

    
    void playPrevious() {
        if (current == nullptr) {
            cout << "Playlist is empty!\n";
            return;
        }

        if (current->prev != nullptr) {
            current = current->prev;
            cout << "Now Playing: "
                << current->SongName << endl;
        }
        else {
            cout << "No previous song available!\n";
        }
    }

    
    void reversePlaylist() {
        Song* temp = nullptr;
        Song* currentNode = head;

        if (head == nullptr) {
            cout << "Playlist is empty!\n";
            return;
        }

        
        while (currentNode != nullptr) {
            temp = currentNode->prev;
            currentNode->prev = currentNode->next;
            currentNode->next = temp;

            currentNode = currentNode->prev;
        }

      
        temp = head;
        head = tail;
        tail = temp;

        cout << "Playlist reversed successfully!\n";
    }

    
    void displayPlaylist() {
        if (head == nullptr) {
            cout << "Playlist is empty!\n";
            return;
        }

        Song* temp = head;

        cout << "\n========== PLAYLIST ==========\n";
        cout << "ID\tSong Name\tDuration\n";
        cout << "------------------------------\n";

        while (temp != nullptr) {
            cout << temp->SongID << "\t"
                << temp->SongName << "\t\t"
                << temp->Duration << " minutes\n";

            temp = temp->next;
        }

        cout << "==============================\n";
    }

   
    ~PlaylistManager() {
        Song* temp = head;

        while (temp != nullptr) {
            Song* nextSong = temp->next;
            delete temp;
            temp = nextSong;
        }
    }
};


int main() {
    PlaylistManager playlist;

    int choice;
    int id;
    string name;
    float duration;

    do {
        cout << "\n====== PLAYLIST MANAGER ======\n";
        cout << "1. Add New Song\n";
        cout << "2. Delete Song\n";
        cout << "3. Play Next Song\n";
        cout << "4. Play Previous Song\n";
        cout << "5. Reverse Playlist\n";
        cout << "6. Display Playlist\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Song ID: ";
            cin >> id;

            cout << "Enter Song Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Duration (minutes): ";
            cin >> duration;

            playlist.addSong(id, name, duration);
            break;

        case 2:
            cout << "Enter Song Name to delete: ";
            cin >> ws;
            getline(cin, name);

            playlist.deleteSong(name);
            break;

        case 3:
            playlist.playNext();
            break;

        case 4:
            playlist.playPrevious();
            break;

        case 5:
            playlist.reversePlaylist();
            break;

        case 6:
            playlist.displayPlaylist();
            break;

        case 7:
            cout << "Exiting Playlist Manager...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
