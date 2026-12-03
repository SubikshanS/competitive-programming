/*
Problem: Team Tic Tac Toe
Division and Category: USACO Bronze, Simulation
Approach: Check every row, column, and diagonal, recording distinct individual
and two-cow team winners in sets to avoid counting the same winner twice.
Time Complexity: O(1).
Space Complexity: O(1).
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("tttt.in","r",stdin);
    freopen("tttt.out","w",stdout);
	set<char>individualWinner;
    set<pair<char,char>>team;

    char board[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>board[i][j];
        }
    }
    for(int i=0;i<3;i++){
        set<char>letters;
        for(int j=0;j<3;j++){
            letters.insert(board[i][j]);
        }
        if(letters.size()==1){
            for(char c: letters) individualWinner.insert(c);
        }
        else if(letters.size()==2){
            char first =' ',second = ' ';
            for(char c:letters){
                if(first == ' ')first = c;
                else second = c;
            }
            team.insert({first,second});
        }
    }
    for(int i=0;i<3;i++){
        set<char>letters;
        for(int j=0;j<3;j++){
            letters.insert(board[j][i]);
        }
        if(letters.size()==1){
            for(char c: letters) individualWinner.insert(c);
        }
        else if(letters.size()==2){
            char first =' ',second = ' ';
            for(char c:letters){
                if(first == ' ')first = c;
                else second = c;
            }
            team.insert({first,second});
        }
    }
    set<char>letter1;
    for(int i=0;i<3;i++){
        letter1.insert(board[i][i]);
    }
    if(letter1.size()==1){
        for(char c: letter1) individualWinner.insert(c);
    }
    else if(letter1.size()==2){
        char first =' ',second = ' ';
        for(char c:letter1){
            if(first == ' ')first = c;
            else second = c;
        }
        team.insert({first,second});
    }
    set<char>letter2;
    for(int i=0;i<3;i++){
        letter2.insert(board[i][2-i]);
    }
    if(letter2.size()==1){
        for(char c: letter2) individualWinner.insert(c);
    }
    else if(letter2.size()==2){
        char first =' ',second = ' ';
        for(char c:letter2){
            if(first == ' ')first = c;
            else second = c;
        }
        team.insert({first,second});
    }

    cout<<individualWinner.size()<<"\n";
    cout<<team.size();
}
