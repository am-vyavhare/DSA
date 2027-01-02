In the world of Dota2, there are two parties: the Radiant and the Dire.

The Dota2 senate consists of senators coming from two parties. Now the Senate wants to decide on a change in the Dota2 game. The voting for this change is a round-based procedure. In each round, each senator can exercise one of the two rights:

Ban one senator's right: A senator can make another senator lose all his rights in this and all the following rounds.
Announce the victory: If this senator found the senators who still have rights to vote are all from the same party, he can announce the victory and decide on the change in the game.
Given a string senate representing each senator's party belonging. The character 'R' and 'D' represent the Radiant party and the Dire party. Then if there are n senators, the size of the given string will be n.

The round-based procedure starts from the first senator to the last senator in the given order. This procedure will last until the end of voting. All the senators who have lost their rights will be skipped during the procedure.

Suppose every senator is smart enough and will play the best strategy for his own party. Predict which party will finally announce the victory and change the Dota2 game. The output should be "Radiant" or "Dire".

 

Example 1:

Input: senate = "RD"
Output: "Radiant"
Explanation: 
The first senator comes from Radiant and he can just ban the next senator's right in round 1. 
And the second senator can't exercise any rights anymore since his right has been banned. 
And in round 2, the first senator can just announce the victory since he is the only guy in the senate who can vote.
Example 2:

Input: senate = "RDD"
Output: "Dire"
Explanation: 
The first senator comes from Radiant and he can just ban the next senator's right in round 1. 
And the second senator can't exercise any rights anymore since his right has been banned. 
And the third senator comes from Dire and he can ban the first senator's right in round 1. 
And in round 2, the third senator can just announce the victory since he is the only guy in the senate who can vote.
 

Constraints:

n == senate.length
1 <= n <= 104
senate[i] is either 'R' or 'D'.


Solution ->

class Solution {
public:
    string predictPartyVictory(string senate) {
    int size = senate.size(); 
    //we will store index of Radiants and Dire in seprate queues
    queue<int> radiant;
    queue<int> dire;
    //traverse the string and fill the queues 
    for(int i = 0; i < size; i++){
        if(senate[i] == 'R'){
            radiant.push(i);
        }
        else{
            dire.push(i);
        }
    }
    //Now voting rounds start in circular fashion and first one will take the right of updoming another party voter so process the queues front and pop the cancel out voters and move until last round where one queue is empty and another one wins
    while(!radiant.empty() && !dire.empty()){
        //take first indexes 
        int r = radiant.front();
        int d = dire.front();
        //pop them
        radiant.pop();
        dire.pop();
        //now which index is small will continue to next round by banning greater index senator
        if(r < d){
            //adding back next to the last index that is size + r
            radiant.push(size+r);
        }
        else{
            dire.push(size+d);
        }
    }
    //now which queue is not empty is winner
    return (radiant.empty())? "Dire" : "Radiant";
    }
};