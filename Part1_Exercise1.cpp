#include<iostream>
using namespace std;
class Student
{
    private:
    int id;
    string name;
    double score;

    public:
    Student (int id, string name, double score)
    {
        this->id = id;
        this->name = name;
        this->score = score;
    }
    void display()
    {
        cout << "\nName: " << name << "\nID: " << id << "\nScore: " << score << endl ;
    }

    void setScore (double s)
    {
        score = s;
    }
    double getScore ()
    {
        return score;
    }
};
double findTopStudent(Student s1,Student s2,Student s3)
{
    if (s1.getScore() > s2.getScore() && s1.getScore() > s3.getScore())
    {
        return s1.getScore();
    }else if (s2.getScore() > s1.getScore() && s2.getScore() > s3.getScore())
    {
        return s2.getScore();
    }else
    {
        return s3.getScore();
    }
}
int main()
{
    Student s1 (273,"Pitou",80);
    Student s2 (274,"Panha",60);
    Student s3 (275,"Satya",100);
    Student arr[3] = {s1,s2,s3};
    cout << "Student Info";
    for(int i=0;i<3;i++)
    {
        arr[i].display();
    }
    s3.setScore(s3.getScore()+5);
    s3.getScore() > 100 ? s3.setScore(100) : s3.setScore(s3.getScore());
    cout << "\nUpdated score";
    for(int i=0;i<3;i++)
    {
        arr[i].display();
    }
    cout << "The top score is: " << findTopStudent(s1,s2,s3);
    return 0;
}