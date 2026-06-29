#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rule(char p, char c) {
    if (p == c) {
        return 0;
    }

    switch (p) {
        case 'r':
        case 'R':
            return (c == 'p') ? -1 : 1;
        case 'p':
        case 'P':
            return (c == 'r') ? 1 : -1;
        case 's':
        case 'S':
            return (c == 'r') ? -1 : 1;
        default:
        	cout<<"Invalid Input \n";
            return 1; 
    }
}

int main() { 
    char computer;
    char player;
    char playmore='y';
    
    cout<<"\t\t\t\t";
    for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	
	cout<<"\t\t\t\t";
	cout<<"\t Welcome to Rock, Paper and Scissors Game"<<endl;
	cout<<"\t\t\t\t";
    for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	
	cout<<"\t\t\t\t";
	cout<<"\t Note:"<<endl;
	cout<<"\t\t\t\t";
	cout<<"\t r : Rock\n \t\t\t\t\t p : Paper\n \t\t\t\t\t s : Scissor "<<endl;
	cout<<"\t\t\t\t";
	for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	cout<<endl;
	
while (playmore == 'y' || playmore == 'Y') {
		        // Generate computer move
        srand(time(0));
        int random = rand() % 3; // 0 for rock, 1 for paper, 2 for scissors

        switch (random) {
            case 0:
                computer = 'r';
                break;
            case 1:
                computer = 'p';
                break;
            case 2:
                computer = 's';
                break;
        }
        cout<<"\t\t\t\t";
        cout << "Enter your choice : ";
        cin >> player;
        
    if (!(player == 'r' || player == 'p' || player == 's' || player == 'R' || player == 'P' || player == 'S')) {
            cout<<"\t\t\t\t";
            cout << "Enter valid input!('r'=Rock , 'p'=Paper , 's'=Scissor)\n";
            continue; 
    }


        // Display moves
        cout<<"\t\t\t\t";
        cout << "Player choose: " << player<<"\n" << "\t\t\t\tComputer choose: " << computer << endl;

        // Determine the winner
        cout<<"\t\t\t\t";
        
        int result = rule(player, computer);
        if (result == 0) {
            cout << "It's a tie!\n";
        } else if (result == 1) {
            cout << "You win!\n";
        } else {
            cout << "Computer wins!\n";
        }

        // Ask if the player wants to play again
        cout<<"\t\t\t\t";
        cout << "Do you want to play again? ('y'=yes/ 'n'=no): ";
        cin >> playmore;

    cout<<"\t\t\t\t";
	for(int i=0 ;i<55 ;i++){
    	cout<<"-";
	}
	if (playmore != 'y' && playmore != 'Y') {
        break;
    }
	cout<<endl;
    }
    
	return 0;
}
