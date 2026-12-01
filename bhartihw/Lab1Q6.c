#include <stdio.h>
#include <string.h>
int main(void){
	struct Student{
		char name[20];
		int roll;
		float marks;
	};
	int n;scanf("%d",&n);
	struct Student Students[n];
	int i;
	for(i=1;i<=n;i++){
		scanf("%s%d%f",&Students[i-1].name,&Students[i-1].roll,&Students[i-1].marks);
		//printf("\n");
	}
	int j;int maximum_marks_index;
	for(j=0;j<n;j++){
		maximum_marks_index = 0;
			if(Students[maximum_marks_index].marks < Students[j].marks)
				maximum_marks_index = j;
	}

	printf("%s\n%f",Students[maximum_marks_index].name,Students[maximum_marks_index].marks);
}