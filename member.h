#ifndef MEMBER_H
#define MEMBER_H
#include "string"

class Member{
private:
    std::string name;
    std::string adress;
    std::string buyer_id;
    //float pay;

public:
    Member(std::string& name,std::string& adress,std::string& buyer_id);
    std::string get_name()const;
    std::string get_adress()const;
    std::string get_id()const;
    virtual std::string get_type()const=0;
    virtual float get_discount()const=0;
    virtual ~Member();
};

//写到这发现把基类命名成了会员。。。。                 不想改了
//普通会员（任何人）
class Layfolk:public Member{
private:
    float discount;
    std::string type;
public:
    Layfolk(std::string& name,std::string& adress,std::string& buyer_id,float discount,std::string type);
    std::string get_type()const;
    float get_discount()const;
};
//高级会员（交钱的大哥）
class Honoured:public Member{
private:
    float discount;
    std::string type;
public:
    Honoured(std::string& name,std::string& adress,std::string& buyer_id,float discount,std::string type);
    std::string get_type()const;
    float get_discount()const;
};

#endif // MEMBER_H
