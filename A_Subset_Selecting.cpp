#include<bits/stdc++.h>
#include<mpi.h>
using namespace std;

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);
    int rank, size;
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    int limit = 10;
    int count =0;

    while(count < limit){
        
    }
    MPI_Finalize();
    return 0;
}
