#include <stdio.h>

int main() {
    int n, f, i, j, faults = 0;

    scanf("%d", &n);
    int pages[n];
    for(i=0;i<n;i++)
        scanf("%d",&pages[i]);

    scanf("%d",&f);
    int frame[f], time[f], counter=0;

    for(i=0;i<f;i++)
        frame[i]=-1;

    for(i=0;i<n;i++){
        int found=0;
        for(j=0;j<f;j++){
            if(frame[j]==pages[i]){
                counter++;
                time[j]=counter;
                found=1;
                break;
            }
        }

        if(!found){
            int pos=0;
            for(j=1;j<f;j++)
                if(time[j]<time[pos])
                    pos=j;

            frame[pos]=pages[i];
            counter++;
            time[pos]=counter;
            faults++;
        }
    }

    printf("Page Faults: %d\n",faults);
    return 0;
}
