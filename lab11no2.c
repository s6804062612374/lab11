#include <stdio.h>
#define NO_SCORE 5
typedef struct {
	char name[16];
	char surname[20];
	int score[NO_SCORE];
	float total;
	} Student;
void readStudentData(Student *Std);
void findTotalScore(Student *);
float findAverage(Student);
void findLessThanTen(Student);
void readdata(Student *Std, FILE *fptr);
void record(Student *Std);
int main() {
	int i;
	float avg;
	FILE *fptr;
	Student std;
	readStudentData(&std);
	fptr = fopen(".\\lab11\\no2\\std10.dat","r");
	for(i=0;i<10;i++){
		readdata(&std, fptr);
		findTotalScore(&std);
		avg = findAverage(std);
		printf("\n\nAverage score is %.2f", avg);
		findLessThanTen(std);
	}
	fclose(fptr);
}
void readStudentData(Student *pStd) {
	int i,j;
	printf("Enter student data\n");
	for (i=0;i<10;i++){
		printf("\tName : ");
		scanf("%s", pStd->name);
		printf("\tSurname : ");
		scanf("%s", pStd->surname);
		for (j=0; j<NO_SCORE; j++) {
			printf("\tScore %d : ", j+1);
			scanf("%d", &pStd->score[j]);
		}
		record(pStd);
		printf("\n");
	}
}
void findTotalScore(Student *pStd) {
	int i;
	printf("\n\nPrint student data");
	printf("\n\t%s %s got score ", pStd->name, pStd->surname);
	pStd->total = 0.0;
	for (i=0; i<NO_SCORE; i++) {
		printf("%6d", pStd->score[i]);
		pStd->total += pStd->score[i];
	}
	printf("\n\tTotal score is %.2f", pStd->total);
	}
float findAverage(Student s) {
	return(s.total/NO_SCORE);
	}
void findLessThanTen(Student s) {
	int i,count=0;
	printf("\n\nScore less than 10");
	for (i=0; i<NO_SCORE; i++) {
	if (s.score[i] < 10) {
		printf("\n\tTest no.%d - %d", i+1, s.score[i]);
		count++;
	}
}
if (count==0)\
	printf(" -> None");
}
void readdata(Student *Std,FILE *fptr){
	int i;
	fscanf(fptr,"%s %s",Std->name,Std->surname);
		for (i=0;i<NO_SCORE;i++){
			fscanf(fptr,"%d",&Std->score[i]);
		}

}
void record(Student *Std){
	int i;
	FILE *fptr;
	fptr = fopen(".\\lab11\\no2\\std10.dat","a");
	fprintf(fptr,"%s %s\n",Std->name,Std->surname);
	for (i=0;i<NO_SCORE;i++){
		fprintf(fptr,"%d ",Std->score[i]);
		}
	fprintf(fptr,"\n");
	fclose(fptr);
}

