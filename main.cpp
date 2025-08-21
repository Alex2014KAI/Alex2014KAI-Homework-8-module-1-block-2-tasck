#include <iostream>
#include "SqlSelectQueryBuilder.h"
#include <vector>
#include <map>

bool static_assert_(std::string a, std::string b) {
    if (a == b) {
        return true;
    }
    else {
        return false;
    }

};
  
int main()
{
    SQLSELECT::SqlSelectQueryBuilder query_builder;
    std::vector<std::string> columns{"name", "phone"};
    // query_builder.AddColumn("name").AddColumn("phone");
    query_builder.AddColumns(columns);
    query_builder.AddFrom("students");
    std::map<std::string, std::string> where{ {"id", "42"}, {"name", "John"} };
    query_builder.AddWhere(where);
    //query_builder.AddWhere("id", "42").AddWhere("name", "John");

    std::cout << query_builder.BuildQuery() << std::endl;
    std::cout << "the result of the SELECT query collector: ";
    
    if (static_assert_(query_builder.BuildQuery(), "SELECT name, phone FROM students WHERE id=42 AND name=John;")) {
        std::cout << "TRUE";
    } else std::cout << "FALSE";
    
    
} 