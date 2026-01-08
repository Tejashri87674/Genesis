#ifndef DATE_H
#define DATE_H
class Date{
    private:
    unsigned int m_day,m_month,m_year;
    static const unsigned int s_monthsperyear=12;
    public:
    Date();
    Date(unsigned int day,unsigned int month,unsigned int year);
    int checkDay(int testday);
    void print();
    //friend class Exam(const Date& dt);
};
enum Examtype{
    ONLINE,
    OFFLINE
};
class Exam{
  private:
  int m_exam_code;
  Examtype examtype;
  Date exam_date;
  public:
  Exam(int examcode,Examtype type,unsigned int day,unsigned int month,unsigned int year);
  void display();
  Examtype getExamtype()const;
};

#endif















