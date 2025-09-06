#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <fstream>
#include <string>
#include <climits> 

using namespace std;
typedef pair<int, int> Edge; 
class Graph{
    map<int, vector<Edge>> adjList;
    map<int, string> location;

public:
    void add_edge(int u, int v, int weight) {
        adjList[u].push_back({v, weight});
        adjList[v].push_back({u, weight}); 
    }

    void locationName(int node, string name){
        location[node] = name;
    }

    void dijkstra(int src,string destination,int v) {
        map<int, int> dist;  // Node -> Distance from src
        for (auto& i : adjList)
            dist[i.first] = INT_MAX; // Initialize with infinity

        // Min-heap: (distance, node)
        priority_queue<Edge, vector<Edge>, greater<Edge>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            int u = pq.top().second;
            int d = pq.top().first;
            pq.pop();

            // Explore all neighbors
            for (auto& neighbor : adjList[u]) {
                int v = neighbor.first;
                int weight = neighbor.second;

                // Relaxation step
                if (dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    pq.push({dist[v], v});
                }
            }
        }

           int charges;
      cout << " Distances from " << location[src] << ":\n";
        for (auto& node : dist) {
            if(location[node.first]==destination){
                 cout << "→ " << location[node.first] << " (" << node.first << ") = "
                 << node.second <<"km"<< endl;
                charges= node.second;
            }
       
        }
           
        if(v==1){
            charges=20*charges;
        }
        else{
            charges=50*charges;
        }
        cout<< "Charges : "<<charges;
    }
    
};
class node{
    public:
    string data;
    node* next;
    node(string value){
        data=value;
        next=nullptr;
    }
};
void insertData(node* &head,string value){
    node* newNode=new node(value);
    if(head==nullptr){
        head=newNode;
        return;
    }
    node* temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    temp->next=newNode;
}
void display(node* head){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return;
}

bool checkAdmin(node* head,string a,string b){
if(a==head->data && b==head->next->data){  
       return 1;
}
else{
     cout<<"Incorrect Try Again...\n";
     return 0;
}
}
int checkAccount(node* head,string a,string b,int i){
if(a==head->next->next->data && b==head->next->next->next->data){  
       return i;
}
else{
    return -1;
}

}
void saveDriverFile(node* head){
    node* temp=head;
    ofstream dfile;
    dfile.open("driver.txt",ios::app);
    while(temp!=nullptr){
     dfile<<temp->data<<" ";
    temp=temp->next;
    }
    dfile<<endl;
dfile.close();
}

void saveRiderFile(node* head){
    node* temp=head;
    ofstream dfile;
    dfile.open("rider.txt",ios::app);
    while(temp!=nullptr){
     dfile<<temp->data<<" ";
    temp=temp->next;
    }
    dfile<<endl;
dfile.close();
}
void displayDriver(node* head){
    node* temp=head;
    cout<<head->data<<" "<<head->next->data<<endl;

}
void saveRiderToDriver(int a,node* head){
 node* temp=head;
  ofstream dfile;
 if(a==0){
    dfile.open("driver1.txt",ios::app);
    }  
else if(a==1){
    dfile.open("driver2.txt",ios::app);
 
  }
 else if(a==2){
    dfile.open("driver3.txt",ios::app);
  
 }else if(a==3){
    dfile.open("driver4.txt",ios::app);  
   }
 else if(a==4){
    dfile.open("driver5.txt",ios::app);
  }
 while(temp!=nullptr){
     dfile<<temp->data<<" ";
    temp=temp->next;
 
 }
    dfile<<endl;
 
dfile.close();
}
void showTotalRides(int a){
    fstream file;
    if(a==0){
      file.open("driver1.txt");
    }
     if(a==1){
      file.open("driver2.txt");
    }
     if(a==2){
      file.open("driver3.txt");
    }
     if(a==3){
      file.open("driver4.txt");
    }
     if(a==4){
      file.open("driver5.txt");
    }
	string line;
    if(file.is_open()){
		while(getline(file,line)){
			cout<<line<<endl;}
        	file.close();	
        }
}


int main(){
    Graph g;

g.locationName(0, "model_town");
g.locationName(1, "satellite_town");
g.locationName(2, "wapda_town");
g.locationName(3, "dc_colony");
g.locationName(4, "peoples_colony");
g.locationName(5, "rahwali_cantt");
g.locationName(6, "g_magnolia_park");
g.locationName(7, "canal_view");
g.locationName(8, "city_housing");
g.locationName(9, "master_city");
g.locationName(10, "punjab_university");
g.locationName(11, "gift_university");
g.locationName(12, "gujranwala_railway_station");
g.locationName(13, "general_bus_stand");
g.locationName(14, "sialkot_bypass_bus_terminal");
g.locationName(15, "gakhar_bus_stop");
g.locationName(16, "rahwali_railway_station");



g.add_edge(0, 1, 5);
g.add_edge(0, 2, 7);
g.add_edge(0, 6, 4);
g.add_edge(1, 3, 6);
g.add_edge(1, 7, 8);
g.add_edge(2, 4, 6);
g.add_edge(2, 8, 9);
g.add_edge(3, 4, 3);
g.add_edge(4, 5, 7);
g.add_edge(5, 9, 9);
g.add_edge(5, 16, 6);
g.add_edge(6, 10, 9);
g.add_edge(7, 8, 6);
g.add_edge(8, 11, 11);
g.add_edge(9, 12, 7);
g.add_edge(10, 12, 9);
g.add_edge(11, 13, 6);
g.add_edge(12, 13, 5);
g.add_edge(13, 14, 5);
g.add_edge(14, 15, 8);
g.add_edge(15, 16, 5);

vector<vector<int>> driver = {
        {1, 0, 3, 7},
        {5, 4, 9, 16},
        {8, 2, 7, 11},
        {10, 6, 12},
        {15, 14}
    };


 int dno=5,rno=1;
    node* adminHead=NULL;
	node* driverList[10]={NULL};
    insertData(driverList[0],"naheed");
    insertData(driverList[0],"03267895437");
    insertData(driverList[0],"naheed123");
    insertData(driverList[0],"root");
  
    insertData(driverList[1],"hafsa");
    insertData(driverList[1],"03267895437");
    insertData(driverList[1],"hafsa123");
    insertData(driverList[1],"root");
 
    insertData(driverList[2],"aiman");
    insertData(driverList[2],"03267895437");
    insertData(driverList[2],"aiman123");
    insertData(driverList[2],"root");

    insertData(driverList[3],"muniba");
    insertData(driverList[3],"03267895437");
    insertData(driverList[3],"muniba123");
    insertData(driverList[3],"root");

    insertData(driverList[4],"eman");    
    insertData(driverList[4],"03267895437");
    insertData(driverList[4],"eman123");
    insertData(driverList[4],"root");


	node* riderList[10]={NULL};
	int a;

do{
	cout<<" Enter Your Choice\n1.Admin\n2.Rider\n3.Driver\n0.Exit";
	string username,password,name,location,source,destination,seats,charges;
    bool login=false;
    int l,d,vehicle;

    insertData(adminHead,"admin123");
    insertData(adminHead,"root");
	cin>>a;
	switch(a){//a
		case 1:{	//admin
		cout<<"Admin\n";
        for(int i=0;i<3;i++){
		cout<<"Username :";
		cin>>username;
		cout<<"Password :";
		cin>>password;
        login=checkAdmin(adminHead,username,password);
        if(login){
            break;
        }
        }
        if(login){
            cout<<" Login Successfully\n";
			cout<<"1.Driver Data\n2.Rider data\n3.Map\n0.Exit";
			int b;
			cin>>b;
			switch(b){ //b
				case 1:{
					fstream driver("driver.txt");
					string line;
					if(driver.is_open()){
						while(getline(driver,line)){
							cout<<line<<endl;}
						driver.close();	}
					break;}
				case 2:{
					fstream rider("rider.txt");
					string line;
					if(rider.is_open()){
						while(getline(rider,line)){
							cout<<line<<endl;}
						rider.close();	}
					break;}
                    case 3:{
                        fstream map("map.txt");
					string line;
					if(map.is_open()){
						while(getline(map,line)){
							cout<<line<<endl;}
						map.close();	}
                        break;
                    }
			}//b
			 }
					else{
						cout<<"Too many Attempts ";		
					}
			break;
		}//admin 

		case 2:{//rider
            cout<<"Book A ride\nCharges :\n Bike -> Rs.5 per km Car -> Rs.10 per km\n";
        cout<<"Username :\n";
            cin>>username;
            insertData(riderList[rno],username);
            cout<<"Password :\n";
            cin>>password; 
            insertData(riderList[rno],password);
            cout<<"Name :\n";
            cin>>name;
            insertData(riderList[rno],name);
            cout<<"Enter your Location & Destination \n";
                     fstream map("map.txt");
					string line;
					if(map.is_open()){
						while(getline(map,line)){
							cout<<line<<endl;}
						map.close();	}
            cout<<"Location ID :\n";
            cin>>l;
            cout<<"Location Name : \n";
            cin>>location;
            insertData(riderList[rno],location);
            cout<<"Destination ID :\n";
            cin>>d;
            cout<<"Destination Name : ";
            cin>>destination;
            insertData(riderList[rno],destination);
            cout<<"Seats :\n";
            cin>>seats;
            cout<<"Vehicle\n1.Bike\n2.Car";
            cin>>vehicle;
            insertData(riderList[rno],seats);
bool assign=false;
            bool assigned = false;
for (int i = 0; i < driver.size() && !assigned; ++i) {
    for (int val : driver[i]) {
        if (l == val) {
            cout << "Assigned Driver id "<< i << "\n";
            displayDriver(driverList[i]);
            saveRiderToDriver(i, riderList[rno]);
            assigned = true;
            break;
        }
    }
}
            g.dijkstra(l,destination,vehicle);
            saveRiderFile(riderList[rno]);
            ++rno;
			 break;

		}//rider
			case 3: {//driver
		cout<<"Driver";
		cout<<"login\n";
            cout<<"Username :";
            cin>>username;
            cout<<"Password :";
            cin>>password; 
            int index=-1;          
            for(int i=0;i<5;i++){
                index=checkAccount(driverList[i],username,password,i);
                if(index!=-1){
                    break;
                }
            }
            if(index!=-1){
            cout<<"login Succesfully\n";
            cout<<"1.View Profile\n2.Delete Profile\n0.Exit\n";
            int c;
            cin>>c;
            switch(c){ //c
            case 1:{
                display(driverList[index]);
                showTotalRides(index);
                break;
            }
            case 2:{
                    delete driverList[index];
                break;
            }
            case 0:{
                break;
            }
            } //c
            }
             else{
                cout<<"Account Not Found";
            }
            break;
            
			}//driver

        
	} //a

}while(a!=0);

}