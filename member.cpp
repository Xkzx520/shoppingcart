#include "member.h"

Member::Member(std::string& name,std::string& adress,std::string& buyer_id):name(name),adress(adress),buyer_id(buyer_id){}

std::string Member::get_name()const{return name;}

std::string Member::get_adress()const{return adress;}

std::string Member::get_id()const{return buyer_id;}


Member::~Member(){

}

Layfolk::Layfolk(std::string& name,std::string& adress,std::string& buyer_id,float discount,std::string type):Member(name,adress,buyer_id){this->discount=discount;this->type=type;}

float Layfolk::get_discount()const{return discount;}

Honoured::Honoured(std::string& name,std::string& adress,std::string& buyer_id,float discount,std::string type):Member(name,adress,buyer_id){this->discount=discount;this->type=type;}

float Honoured::get_discount()const{return discount;}

std::string Layfolk::get_type()const{return type;}

std::string Honoured::get_type()const{return type;}
