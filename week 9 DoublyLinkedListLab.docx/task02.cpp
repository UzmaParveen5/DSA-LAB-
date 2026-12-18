
#include <iostream>
using namespace std;


struct Player {
    int PlayerID;
    int Score;

    Player* next;
};


class Game {
private:
    Player* head;
    Player* current;
    int playerCount;

public:
    
    Game() {
        head = nullptr;
        current = nullptr;
        playerCount = 0;
    }

    
    void addPlayer(int id, int score) {
        Player* newPlayer = new Player;

        newPlayer->PlayerID = id;
        newPlayer->Score = score;

        if (head == nullptr) {
            head = newPlayer;
            newPlayer->next = head;
            current = head;
        }
        else {
            Player* temp = head;

            while (temp->next != head) {
                temp = temp->next;
            }

            temp->next = newPlayer;
            newPlayer->next = head;
        }

        playerCount++;

        cout << "Player added successfully!\n";
    }

    
    void removePlayer(int id) {
        if (head == nullptr) {
            cout << "No players in the game!\n";
            return;
        }

        Player* temp = head;
        Player* previous = nullptr;

        do {
            if (temp->PlayerID == id) {
                break;
            }

            previous = temp;
            temp = temp->next;

        } while (temp != head);

        if (temp->PlayerID != id) {
            cout << "Player not found!\n";
            return;
        }

        
        if (temp->next == temp) {
            delete temp;
            head = nullptr;
            current = nullptr;
            playerCount = 0;
        }
        else {
           
            if (temp == head) {
                Player* last = head;

                while (last->next != head) {
                    last = last->next;
                }

                head = head->next;
                last->next = head;
            }
            else {
                previous->next = temp->next;
            }

           
            if (current == temp) {
                current = temp->next;
            }

            delete temp;
            playerCount--;
        }

        cout << "Player removed successfully!\n";

        checkWinner();
    }

    
    void nextTurn() {
        if (current == nullptr) {
            cout << "Game has ended!\n";
            return;
        }

        current = current->next;

        cout << "Current Player: "
            << current->PlayerID << endl;

    }

    
    void skipPlayer() {
        if (current == nullptr) {
            cout << "Game has ended!\n";
            return;
        }

        cout << "Player "
            << current->PlayerID
            << "'s turn is skipped!\n";

        current = current->next;

        cout << "Next Player: "
            << current->PlayerID << endl;
    }

    
    bool checkWinner() {
        if (playerCount == 1) {
            cout << "\n================================\n";
            cout << "GAME OVER!\n";
            cout << "Winner is Player ID: "
                << head->PlayerID << endl;
            cout << "Winner Score: "
                << head->Score << endl;
            cout << "================================\n";

            return true;
        }

        if (playerCount == 0) {
            cout << "No players remaining. Game ended!\n";
            return true;
        }

        return false;
    }

    
    void displayPlayers() {
        if (head == nullptr) {
            cout << "No players in the game!\n";
            return;
        }

        Player* temp = head;

        cout << "\n====== GAME PLAYERS ======\n";
        cout << "Player ID\tScore\n";

        do {
            cout << temp->PlayerID
                << "\t\t"
                << temp->Score << endl;

            temp = temp->next;

        } while (temp != head);

        cout << "==========================\n";
    }

    
    ~Game() {
        if (head == nullptr) {
            return;
        }

        Player* temp = head->next;

        while (temp != head) {
            Player* nextPlayer = temp->next;
            delete temp;
            temp = nextPlayer;
        }

        delete head;
    }
};


int main() {
    Game game;

    int choice;
    int id, score;

    do {
        cout << "\n====== BOARD GAME MENU ======\n";
        cout << "1. Add Player\n";
        cout << "2. Remove Player\n";
        cout << "3. Next Player Turn\n";
        cout << "4. Skip Player Turn\n";
        cout << "5. Check Winner\n";
        cout << "6. Display Players\n";
        cout << "7. Exit Game\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Player ID: ";
            cin >> id;

            cout << "Enter Player Score: ";
            cin >> score;

            game.addPlayer(id, score);
            break;

        case 2:
            cout << "Enter Player ID to remove: ";
            cin >> id;

            game.removePlayer(id);
            break;

        case 3:
            game.nextTurn();
            break;

        case 4:
            game.skipPlayer();
            break;

        case 5:
            game.checkWinner();
            break;

        case 6:
            game.displayPlayers();
            break;

        case 7:
            cout << "Exiting Game...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
