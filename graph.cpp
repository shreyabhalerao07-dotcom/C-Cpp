#include<iostream>
using namespace std;
//Graph class
class Graph{
    private:
    bool **adjMatrix;
    int Vertices;

    public:
    //constructor
    Graph(int Vertices) {
        this->Vertices = Vertices;
        adjMatrix = new bool*[Vertices];
        for(int i = 0; i < Vertices; i++) {
            adjMatrix[i] = new bool[Vertices];
            for(int j = 0; j < Vertices; j++) {
                adjMatrix[i][j] = false;
            }
        }
    }

    //add edge
    void addEdge(int source, int destination){
    adjMatrix[source][destination]=true;
    adjMatrix[destination][source]=true;
}
//display graph
void display(){
    cout<<"\n Adjacency Matrix\n\n";
    for(int i=0;i<Vertices;i++){
        for(int j=0;j<Vertices;j++){
            cout<<adjMatrix[i][j]<<" ";

        }
        cout<<endl;
    }
    }

//Destructor
~Graph(){
    for(int i=0;i<Vertices;i++){
        delete[] adjMatrix[i];
    }
    delete[] adjMatrix;
}
};
int main(){
    Graph g(6);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(2,3);
    g.display();
    return 0;
}
