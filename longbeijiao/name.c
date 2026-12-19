#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int main()
{
    int t=0;
    char ans[10];

    for(int i=1;i<100;i++){
        printf("我应该叫你什么？\n");
        scanf("%s",ans);
        if(strcmp(ans,"姐姐")==0){
            printf("太年轻了！\n");
        }else if(strcmp(ans,"哥哥")==0){
            printf("性别不对！\n");
        }else if(strcmp(ans,"妈妈")==0){
            printf("会不会太那个了，，，但是你说得对，妈妈\n");
            t=1;
            break;
        }else{
            printf("你咋想到这个的？\n 换一个 \n");
        }
    }
    

    if(t==1){
        printf("爱你!\n你把终端的显示框调大一点 然后等一下\n");
        Sleep(5000);

        float scale = 1.0f;      
        int direction = 1;       

        for (int frame = 0; frame <30;frame++) {
        
            system("cls");

        
            scale += direction * 0.03f;
            if (scale > 1.25f) direction = -1;
            if (scale < 0.85f) direction = 1;

        
            for (float y = 1.5f; y >= -1.5f; y -= 0.1f) {
                for (float x = -1.5f; x <= 1.5f; x += 0.05f) {
                
                    float px = x / scale;
                    float py = y / scale;

                
                    float x2 = px * px;
                    float y2 = py * py;
                    float value = pow(x2 + y2 - 1, 3) - x2 * py * py * py;

                    if (value <= 0.0f) {
                        printf("\033[31m*\033[0m"); 
                    } else {
                        printf(" ");
                    }
                }
                printf("\n");
            }
            Sleep(100);
        }
        return 0;
    }
}