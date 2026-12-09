#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int find(string ss, int x, int s) {
    int n = ss.size();
    int table = 0;     // Index of next available table
    vector<int> st(x, 0); // Seats filled at each table
    int curr = 0;      // Index of currently filling shared table
    
    int ones = 0;          // Count of tables with EXACTLY 1 person
    int shared_spaces = 0; // Count of tables with 1 to S-1 people
    
    int amb_alone = 0; // Receipt 1: 'A's that opened a table and are still alone
    int A_shared = 0;  // Receipt 2: 'A's that joined a shared table
    
    int total = 0;

    for (int i = 0; i < n; i++) {
        // Fast-forward curr to the next available shared space
        while (curr < table && st[curr] == s) {
            curr++;
        }
        
        // Helper: Is there ANY shared space available right now?
        bool has_shared = (shared_spaces > 0);

        if (ss[i] == 'I') {
            if (table < x) {
                // Normal I: Takes a new table
                st[table] = 1;
                table++;
                ones++;
                if (s > 1) shared_spaces++;
                total++;
            } 
            else if (amb_alone > 0 && shared_spaces > 1) {
                // REGRET 1: Move an 'A' from an alone table to a shared space.
                // We need shared_spaces > 1 to ensure we aren't moving 'A' into its own table.
                amb_alone--;
                A_shared++; // The 'A' is now at a shared table
                
                // Simulate a person joining 'curr' (since the new 'I' instantly takes the freed table)
                if (st[curr] == 1) ones--;
                st[curr]++;
                if (st[curr] == s) shared_spaces--;
                amb_alone = min(amb_alone, ones); // Sanity check
                total++;
            }
        } 
        else if (ss[i] == 'E') {
            if (has_shared) {
                // Normal E: Joins a shared space
                if (st[curr] == 1) ones--;
                st[curr]++;
                if (st[curr] == s) shared_spaces--;
                amb_alone = min(amb_alone, ones);
                total++;
            } 
            else if (A_shared > 0 && table < x) {
                // REGRET 2: Move an 'A' from a shared space to a new empty table.
                A_shared--;
                amb_alone++; // The 'A' is now alone
                
                // Simulate opening a new table (E takes A's old seat, A takes new table)
                st[table] = 1;
                table++;
                ones++;
                if (s > 1) shared_spaces++;
                total++;
            }
        } 
        else if (ss[i] == 'A') {
            if (has_shared) {
                // 'A' prefers to save empty tables, joins shared space
                A_shared++;
                if (st[curr] == 1) ones--;
                st[curr]++;
                if (st[curr] == s) shared_spaces--;
                amb_alone = min(amb_alone, ones);
                total++;
            } 
            else if (table < x) {
                // 'A' forced to open a new table
                amb_alone++;
                st[table] = 1;
                table++;
                ones++;
                if (s > 1) shared_spaces++;
                total++;
            }
        }
    }

   return total; 
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n, x, s;
        cin >> n >> x >> s;
        string ss;
        cin >> ss;
        cout << find(ss, x, s) << "\n";
    }
    return 0;
}