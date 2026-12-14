# pointer arithmatic can be used in 
- assignment expression 
- comparison expression 
- arithmatic expression 
pointer arithmatic can make sense ony raw arrays
int_ptr++,or int_ptr-- wi increment or decrement 
according to the size of data tpe it pointing to
comparison operator will compare the  addresses, pointer is pointing to,stored data is not checked here
string s1 {"foo"}
string s2 {"foo"}
string *p1{&s1}
string *p2{&s2}
string *p3{&s1}
cout<<(p1==p2)//false
cout<<(p1==p3)//true
but here values are checking as below
cout<<(*p1==*p2)//true
cout<<(*p1==*p3)//true

