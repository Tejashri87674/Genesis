# #WAP to ask the user to enter names of their 3 favourite movies and store them in list
# print("enter names of 3 favourite movies: ")
# movies=[]
# for i in range(3):
#     movies.append(str(input()))
# print(movies)

#WAP to check if a list contains a pallindrome of elements.(Hint:use copy())
list1=[1,2,3,2,0]
list1_cpy=list1.copy()
list1_cpy.reverse()
if list1_cpy == list1:
    print("pallindrome list ")
else:
    print("not pallindrome list")

grade=("C","D","A","A","B","B","A")
print(grade.count("A"))

grade_list=["C","D","A","A","B","B","A"]
grade_list.sort()
print(grade_list)