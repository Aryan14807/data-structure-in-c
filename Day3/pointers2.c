void byvalue(struct student s)  {s.marks = 100; }
void bypointer(struct student *s) {s-marks = 100;} 

int main(){
    struct Student s = {1,"Riya",87.5};
    byvalue(s);
    printf("%.1f\n",s.marks);
    bypointer(&S);
    printf("%.1f\n",s.marks);

}

