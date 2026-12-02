#pragma once

#include <iostream>
#include <vector>
#include <string>

class member 
{
private:
    std::string name;
    int ID;
    std::vector<std::string> project_included;
    bool access_to_lab;
    bool has_projects() const;
public:
    member();
    member(std::string name, int ID, bool access_to_lab);
    std::string get_name() const;
    void set_name(std::string new_name);
    int set_access(bool access);
    bool get_access();
    int set_project(std::string project_name);
    std::vector<std::string> get_project();
};

