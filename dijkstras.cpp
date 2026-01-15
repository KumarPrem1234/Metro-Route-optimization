#include <bits/stdc++.h>
using namespace std;

void dijkstrasalgorithm(int src, vector<double> &dis, vector<vector<pair<int, double>>> &adj, int n)
{
   priority_queue<pair<double, int>, vector<pair<double, int>>, greater<>> pq;

   pq.push({0.0, src});

   while (!pq.empty())
   {
      double v = pq.top().first;
      int u = pq.top().second;
      pq.pop();

      if (v > dis[u])
         continue;

      for (auto it : adj[u])
      {
         int x = it.first;
         double y = it.second;

         if (v + y < dis[x])
         {
            dis[x] = v + y;
            pq.push({dis[x], x});
         }
      }
   }
}

void faredijkstrasalgorithm(int src, vector<int> &minfare, vector<vector<pair<int, int>>> &fare, int n)
{
   priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

   pq.push({0, src});

   while (!pq.empty())
   {
      int v = pq.top().first;
      int u = pq.top().second;
      pq.pop();

      if (v > minfare[u])
         continue;

      for (auto it : fare[u])
      {
         int x = it.first;
         int y = it.second;

         if (v + y < minfare[x])
         {
            minfare[x] = v + y;
            pq.push({minfare[x], x});
         }
      }
   }

}

int main()
{

   string stations[56] = {"LB Nagar", "Victoria_memorial", "Chaitanyapuri", "Dilshukhnagar", "Moosarambagh", "NewMarket", "Malakpet", "MG Busstation", "Osmania_Medical_College", "Gandhibhavan", "Nampally", "Assembly", "Lakdikapool", "Khairtabad", "Irrummanzil", "Panjagutta", "Ameerpet", "SR Nagar", "ESI Hospital", "Erragadda", "Bharatnagar", "Moosapet", "DR.B.R. Ambedkar Balanagar", "Kukatpally", "KPHB colony", "JNTUcollege", "Miyapur", "Sultanbazar", "Narayanguda", "Chikkadpali", "RTC x roads", "Musheerabad", "Gandhi Hospital", "Secunderabad West", "Paradeground", "Nagole", "Uppal", "stadium", "NGRI", "Habsiguda", "Tarnaka", "Mettuguda", "Secunderabad East", "Paradise", "Rasoolpura", "PrakashNagar", "Begumpet", "MathuraNagar", "Yusufguda", "Jubliehills", "JH-checkpost", "Peddamagudi", "Madhapur", "Dugamcheruvu", "Hitechcity", "raidurg"};

   vector<vector<pair<int, double>>> adj(56);

   // This is the Red Line and there 27 station from  0 t0 26 code numbers for each statiion

   adj[0].push_back({1, 1.426});
   adj[1].push_back({0, 1.426});
   adj[1].push_back({2, 1.232});
   adj[2].push_back({1, 1.232});
   adj[2].push_back({3, 1.083});
   adj[3].push_back({2, 1.083});
   adj[3].push_back({4, 2.500});
   adj[4].push_back({3, 2.500});
   adj[4].push_back({5, 0.986});
   adj[5].push_back({4, 0.986});
   adj[5].push_back({6, 1.104});
   adj[6].push_back({5, 1.104});
   adj[6].push_back({7, 0.921});
   adj[7].push_back({6, 0.921});
   adj[7].push_back({8, 0.620});
   adj[8].push_back({7, 0.620});
   adj[8].push_back({9, 0.989});
   adj[9].push_back({8, 0.989});
   adj[9].push_back({10, 0.783});
   adj[10].push_back({9, 0.783});
   adj[10].push_back({11, 0.655});
   adj[11].push_back({10, 0.655});
   adj[11].push_back({12, 1.004});
   adj[12].push_back({11, 1.004});
   adj[12].push_back({13, 1.096});
   adj[13].push_back({12, 1.096});
   adj[13].push_back({14, 1.116});
   adj[14].push_back({13, 1.116});
   adj[14].push_back({15, 0.933});
   adj[15].push_back({14, 0.933});
   adj[15].push_back({16, 1.141});
   adj[16].push_back({15, 1.141});
   adj[16].push_back({17, 0.739});
   adj[17].push_back({16, 0.739});
   adj[17].push_back({18, 0.724});
   adj[18].push_back({17, 0.724});
   adj[18].push_back({19, 1.209});
   adj[19].push_back({18, 1.209});
   adj[19].push_back({20, 0.839});
   adj[20].push_back({19, 0.839});
   adj[20].push_back({21, 0.997});
   adj[21].push_back({20, 0.997});
   adj[21].push_back({22, 0.684});
   adj[22].push_back({21, 0.684});
   adj[22].push_back({23, 1.447});
   adj[23].push_back({22, 1.447});
   adj[23].push_back({24, 1.462});
   adj[24].push_back({23, 1.462});
   adj[24].push_back({25, 1.485});
   adj[25].push_back({24, 1.485});
   adj[25].push_back({26, 1.753});
   adj[26].push_back({25, 1.753});

   // This Line is Green Line  and there 8 stations  from 27 to 34 as each station code numbers

   adj[7].push_back({27, 0.729});
   adj[27].push_back({7, 0.729});
   adj[27].push_back({28, 1.325});
   adj[28].push_back({27, 1.325});
   adj[28].push_back({29, 0.600});
   adj[29].push_back({28, 0.600});
   adj[29].push_back({30, 0.804});
   adj[30].push_back({29, 0.804});
   adj[30].push_back({31, 1.201});
   adj[31].push_back({30, 1.201});
   adj[31].push_back({32, 0.888});
   adj[32].push_back({31, 0.888});
   adj[32].push_back({33, 1.400});
   adj[33].push_back({32, 1.400});
   adj[33].push_back({34, 1.700});
   adj[34].push_back({33, 1.700});

   // This is Blue Line  and There are 23 stations from 35 to 55 as each station code numbers

   adj[35].push_back({36, 1.027});
   adj[36].push_back({35, 1.027});
   adj[36].push_back({37, 2.109});
   adj[37].push_back({36, 2.109});
   adj[37].push_back({38, 1.177});
   adj[38].push_back({37, 1.177});
   adj[38].push_back({39, 0.856});
   adj[39].push_back({38, 0.856});
   adj[39].push_back({40, 1.597});
   adj[40].push_back({39, 1.597});
   adj[40].push_back({41, 1.25});
   adj[41].push_back({40, 1.25});
   adj[41].push_back({42, 1.856});
   adj[42].push_back({41, 1.856});

   adj[42].push_back({34, 1.579});
   adj[34].push_back({42, 1.579});
   adj[34].push_back({43, 1.193});
   adj[43].push_back({34, 1.193});

   adj[43].push_back({44, 2.094});
   adj[44].push_back({43, 2.094});
   adj[44].push_back({45, 2.274});
   adj[45].push_back({44, 2.274});
   adj[45].push_back({46, 2.848});
   adj[46].push_back({45, 2.848});
   adj[46].push_back({47, 3.148});
   adj[47].push_back({46, 3.148});

   adj[47].push_back({16, 1.414});
   adj[16].push_back({47, 1.414});

   adj[16].push_back({48, 2.780});
   adj[48].push_back({16, 2.780});

   adj[48].push_back({49, 1.700});
   adj[49].push_back({48, 1.700});
   adj[49].push_back({50, 2.494});
   adj[50].push_back({49, 2.494});
   adj[50].push_back({51, 1.312});
   adj[51].push_back({50, 1.312});
   adj[51].push_back({52, 2.376});
   adj[52].push_back({51, 2.376});
   adj[52].push_back({53, 3.188});
   adj[53].push_back({52, 3.188});
   adj[53].push_back({54, 1.666});
   adj[54].push_back({53, 1.666});
   adj[54].push_back({55, 13.278});
   adj[55].push_back({54, 13.278});

   // from here the coustemer journey starts

   vector<vector<pair<int, int>>> fare(56); // Assuming 58 stations total

   // Red Line (0 to 26)
   fare[0].push_back({1, 11});
   fare[1].push_back({0, 11});
   fare[1].push_back({2, 11});
   fare[2].push_back({1, 11});
   fare[2].push_back({3, 11});
   fare[3].push_back({2, 11});
   fare[3].push_back({4, 11});
   fare[4].push_back({3, 11});
   fare[4].push_back({5, 11});
   fare[5].push_back({4, 11});
   fare[5].push_back({6, 11});
   fare[6].push_back({5, 11});
   fare[6].push_back({7, 11});
   fare[7].push_back({6, 11});
   fare[7].push_back({8, 11});
   fare[8].push_back({7, 11});
   fare[8].push_back({9, 11});
   fare[9].push_back({8, 11});
   fare[9].push_back({10, 11});
   fare[10].push_back({9, 11});
   fare[10].push_back({11, 11});
   fare[11].push_back({10, 11});
   fare[11].push_back({12, 11});
   fare[12].push_back({11, 11});
   fare[12].push_back({13, 11});
   fare[13].push_back({12, 11});
   fare[13].push_back({14, 11});
   fare[14].push_back({13, 11});
   fare[14].push_back({15, 11});
   fare[15].push_back({14, 11});
   fare[15].push_back({16, 11});
   fare[16].push_back({15, 11});
   fare[16].push_back({17, 11});
   fare[17].push_back({16, 11});
   fare[17].push_back({18, 11});
   fare[18].push_back({17, 11});
   fare[18].push_back({19, 11});
   fare[19].push_back({18, 11});
   fare[19].push_back({20, 11});
   fare[20].push_back({19, 11});
   fare[20].push_back({21, 11});
   fare[21].push_back({20, 11});
   fare[21].push_back({22, 11});
   fare[22].push_back({21, 11});
   fare[22].push_back({23, 11});
   fare[23].push_back({22, 11});
   fare[23].push_back({24, 11});
   fare[24].push_back({23, 11});
   fare[24].push_back({25, 11});
   fare[25].push_back({24, 11});
   fare[25].push_back({26, 11});
   fare[26].push_back({25, 11});

   // Green Line (27 to 34)
   fare[7].push_back({27, 11});
   fare[27].push_back({7, 11});
   fare[27].push_back({28, 11});
   fare[28].push_back({27, 11});
   fare[28].push_back({29, 11});
   fare[29].push_back({28, 11});
   fare[29].push_back({30, 11});
   fare[30].push_back({29, 11});
   fare[30].push_back({31, 11});
   fare[31].push_back({30, 11});
   fare[31].push_back({32, 11});
   fare[32].push_back({31, 11});
   fare[32].push_back({33, 11});
   fare[33].push_back({32, 11});
   fare[33].push_back({34, 11});
   fare[34].push_back({33, 11});

   // Blue Line (35 to 55)
   fare[35].push_back({36, 11});
   fare[36].push_back({35, 11});
   fare[36].push_back({37, 11});
   fare[37].push_back({36, 11});
   fare[37].push_back({38, 11});
   fare[38].push_back({37, 11});
   fare[38].push_back({39, 11});
   fare[39].push_back({38, 11});
   fare[39].push_back({40, 11});
   fare[40].push_back({39, 11});
   fare[40].push_back({41, 11});
   fare[41].push_back({40, 11});
   fare[41].push_back({42, 11});
   fare[42].push_back({41, 11});

   fare[42].push_back({34, 11});
   fare[34].push_back({42, 11});
   fare[34].push_back({43, 11});
   fare[43].push_back({34, 11});
   fare[43].push_back({44, 11});
   fare[44].push_back({43, 11});
   fare[44].push_back({45, 11});
   fare[45].push_back({44, 11});
   fare[45].push_back({46, 11});
   fare[46].push_back({45, 11});
   fare[46].push_back({47, 11});
   fare[47].push_back({46, 11});

   fare[47].push_back({16, 11});
   fare[16].push_back({47, 11});

   fare[16].push_back({48, 11});
   fare[48].push_back({16, 11});

   fare[48].push_back({49, 11});
   fare[49].push_back({48, 11});
   fare[49].push_back({50, 11});
   fare[50].push_back({49, 11});
   fare[50].push_back({51, 11});
   fare[51].push_back({50, 11});
   fare[51].push_back({52, 11});
   fare[52].push_back({51, 11});
   fare[52].push_back({53, 11});
   fare[53].push_back({52, 11});
   fare[53].push_back({54, 11});
   fare[54].push_back({53, 11});
   fare[54].push_back({55, 11});
   fare[55].push_back({54, 11});

   int source;
   int destination;

   for (int i = 0; i < 56; i++)
   {
      cout << i << " " << stations[i] << endl;
   }

   cout << "Enter The  Station code from which station your journey starts" << endl;

   cin >> source;

   if (source < 0 || source >= 56)
   {
      cout << "Invalid station code entered. Please enter a number between 0 and 55." << endl;
      return 1;
   }

   cout << "Enter The  Station Number to which station youe journry ends" << endl;

   cin >> destination;

   if (destination < 0 || destination >= 56)
   {
      cout << "Invalid station code entered. Please enter a number between 0 and 55." << endl;
      return 1;
   }

   vector<double> dis(56, 1e9);
   dis[source] = 0.0;
   int n = adj.size();
   dijkstrasalgorithm(source, dis, adj, n);

   vector<int> minfare(56, 1e9);
   minfare[source] = 0;
   faredijkstrasalgorithm(source, minfare, fare, n);

   cout << "Shortest distance from " << stations[source]<< " to " << stations[destination] << " = " << dis[destination] << " km\n";
   cout << "Minimum fare = Rs. " << minfare[destination] << endl;

   return 0;
}