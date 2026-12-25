#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'journeyToMoon' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts following parameters:
 *  1. INTEGER n
 *  2. 2D_INTEGER_ARRAY astronaut
 */
int dfs_rec(int i,vector<vector<int>>&adjlist,vector<int>&status,int m){
    m++;
    status[i]=1;
    for(int j=0;j<adjlist[i].size();j++){
        int x=adjlist[i][j];
        if(status[x]==0){
           m= dfs_rec(x,adjlist,status,m);
        }
    }
    return m;
}
long long journeyToMoon(int n, vector<vector<int>> astronaut) {
      vector<vector<int>>adj(n);
      for(int i=0;i<astronaut.size();i++){
        int a=astronaut[i][0];
        int b=astronaut[i][1];
        adj[a].push_back(b);
        adj[b].push_back(a);
        
      }
      long long N=n;
      long long ans=N*(N-1)/2;
      vector<int>status(n,0);
      for(int i=0;i<n;i++){
        if(status[i]==0){
            int m=dfs_rec(i,adj,status,0);
            if(m>1){
                ans-=m*(m-1)/2;
            }
            
        }
      }
      return ans;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string first_multiple_input_temp;
    getline(cin, first_multiple_input_temp);

    vector<string> first_multiple_input = split(rtrim(first_multiple_input_temp));

    int n = stoi(first_multiple_input[0]);

    int p = stoi(first_multiple_input[1]);

    vector<vector<int>> astronaut(p);

    for (int i = 0; i < p; i++) {
        astronaut[i].resize(2);

        string astronaut_row_temp_temp;
        getline(cin, astronaut_row_temp_temp);

        vector<string> astronaut_row_temp = split(rtrim(astronaut_row_temp_temp));

        for (int j = 0; j < 2; j++) {
            int astronaut_row_item = stoi(astronaut_row_temp[j]);

            astronaut[i][j] = astronaut_row_item;
        }
    }

    long long result = journeyToMoon(n, astronaut);

    fout << result << "\n";

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}

vector<string> split(const string &str) {
    vector<string> tokens;

    string::size_type start = 0;
    string::size_type end = 0;

    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));

        start = end + 1;
    }

    tokens.push_back(str.substr(start));

    return tokens;
}
