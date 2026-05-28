#include <stdio.h>

#define MAX 100

int main() {
    int n, e;
    int adj[MAX][MAX] = {0};
    int indegree[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v):\n");
    for(int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        indegree[v]++;
    }

    for(int i = 0; i < n; i++) {
        if(indegree[i] == 0)
            queue[rear++] = i;
    }

    printf("Topological Order: ");

    while(front < rear) {
        int u = queue[front++];
        printf("%d ", u);

        for(int v = 0; v < n; v++) {
            if(adj[u][v]) {
                indegree[v]--;

                if(indegree[v] == 0)
                    queue[rear++] = v;
            }
        }
    }

    return 0;
}