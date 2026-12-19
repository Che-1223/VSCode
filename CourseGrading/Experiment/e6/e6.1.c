#include<stdio.h>
#include<stdlib.h>

typedef struct student {
    int id;
    char name[50];
    float chinese;
    float math;
    float english;
    float sum;
} student;

int ReadStuInfoFromStdin(student **stu){
    //二级指针 指向main里面的stu
    int n;
    student *p=NULL;//局部指针 失败时传出完全干净

    if(scanf("%d",&n)!=1||n<=0){
        return 0;
    }

    p=(student *)malloc(n*sizeof(student));
    if(p==NULL)return 0;//内存分配失败 直接返回

    for(int i=0;i<n;i++){
        if(scanf("%d %49s %f %f %f",
                &p[i].id,p[i].name,
                &p[i].chinese,&p[i].math,&p[i].english)!=5){
            free(p);//读取失败释放内存
            return 0;
        }
        p[i].sum=p[i].chinese+p[i].math+p[i].english;
    }

    *stu=p;//将读入的p指向的地址保存到main里面的stu
    return n;
}

//表达式	类型	              存的值（地址）	        指向的对象
//stu	  student **	main 里那个 student* 变量的地址	  main 的 stu 变量
//*stu	  student *	    堆数组的首地址	                  堆上的 student 数组
//**stu	  student	    结构体内容（id、name…）	          第一个学生本身

int NoPass(student stu[], int n, student **noPassStudent, int *m){
    int count =0;
    student *p;

    if (noPassStudent != NULL) *noPassStudent = NULL;
    if (m != NULL) *m = 0;

    if (stu == NULL || n <= 0 || noPassStudent == NULL || m == NULL){
        return 0;
    }
    //再次检查

    for(int i=0;i<n;i++){
        if(stu[i].sum/3.0<60.0){
            count++;
        }
    }

    if(count==0){
        *noPassStudent = NULL;
        *m = 0;
        return 0;
    }

    p=(student *)malloc(count*sizeof(student));
    if(p==NULL){
        return -1;
    }//只有分配内存失败才存在失败情况

    int j=0;
    for(int i=0;i<n;i++){
        if(stu[i].sum/3.0<60.0){
            p[j]=stu[i];
            j++;
        }
    }

    *noPassStudent=p;
    *m=count;
    return 0;
}

int Pass(student stu[], int n, student **PassStudent, int *m){
    int count =0;
    student *p;

    if (m != NULL) *m = 0;//与main对应

    if (stu == NULL || n <= 0 || PassStudent == NULL || m == NULL){
        if (PassStudent != NULL) *PassStudent = NULL;
        return 0;
    }
    //再次检查

    for(int i=0;i<n;i++){
        if(stu[i].sum/3.0>=60.0){
            count++;
        }
    }

    if(count==0){
        *m = 0;
        return 0;
    }

    p=(student *)malloc(count*sizeof(student));
    if(p==NULL){
        return -1;
    }//只有分配内存失败才存在失败情况

    int j=0;
    for(int i=0;i<n;i++){
        if(stu[i].sum/3.0>=60.0){
            p[j]=stu[i];
            j++;
        }
    }

    *PassStudent=p;
    *m=count;
    return 0;
}

int SortStudents(student stu[], int n) {
    /* 参数合法性检查 */
    if (n < 0 || (n > 0 && stu == NULL))
        return -1;

    /* 使用冒泡排序，按总分降序排列
     * 如果总分相同，则按学号升序排列
     */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (stu[j].sum < stu[j + 1].sum ||
                (stu[j].sum == stu[j + 1].sum && stu[j].id > stu[j + 1].id)) {
                /* 交换两个学生结构体 */
                student tmp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = tmp;
            }
        }
    }

    return 0;
}

int SearchStudent(student stu[], int n, int id, int *rank, student *rstu){
    /* 参数合法性检查 */
    if (stu == NULL || rank == NULL || rstu == NULL || n <= 0)
        return -1;

    /* 顺序查找学号匹配的学生 */
    for (int i = 0; i < n; i++) {
        if (stu[i].id == id) {
            *rank = i + 1;     // 名次从 1 开始
            *rstu = stu[i];    // 返回该学生信息
            return 0;
        }
    }

    /* 未找到该学号 */
    return -1;
}

/* 打印学生信息 */
int PrintStudents(student stu[], int n) {
    if (stu == NULL || n <= 0) return 0;//再次检查

    for (int i = 0; i < n; i++) {
        printf("%d %s %.1f %.1f %.1f 总分=%.1f\n",
               stu[i].id, stu[i].name,
               stu[i].chinese, stu[i].math, stu[i].english, stu[i].sum);
    }
    return 0;
}

int main() {
    int n, rank, id, i, m;
    student *stu = NULL, *noPassStu = NULL, *passStu = NULL, rstu;
    n = ReadStuInfoFromStdin(&stu);
    if (n == 0)printf("read error");
    else PrintStudents(stu, n);

    printf("\n不及格学生--------\n");
    i = NoPass(stu, n, &noPassStu, &m);
    if (i == -1)printf("no pass error");
    else
        PrintStudents(noPassStu, m);

    printf("\n及格学生--------\n");
    i = Pass(stu, n, &noPassStu, &m);
    if (i == -1)printf(" pass error");
    else
        PrintStudents(noPassStu, m);

    printf("\n排序后学生信息--------\n");
    //i = NoPass(stu, n, &noPassStu, &m);
    i = SortStudents(stu, n);
    if (i == -1)printf("sort error");
    else
        PrintStudents(stu, n);

    printf("\n查找的学生信息--------\n");
    scanf("%d", &id);
    i = SearchStudent(stu, n, id, &rank, &rstu);
    if (i == -1)printf("search error");
    else{
        printf("rank:%d\n", rank);
        PrintStudents(&rstu, 1);
    }
    if (stu) {
        free(stu);
        stu = NULL;
    }
    if (noPassStu) {
        free(noPassStu);
        noPassStu = NULL;
    }
    if (passStu) {
        free(passStu);
        passStu = NULL;
    }
    return 0;
}
