mkdir foldername
#File Create 
touch filename nano 
filename.extrantion
#copy file
cp oldgold newmelt
#Deleting
rm filename-> delete files
rm –d -> delete empty folder
rm –r-> delete not empty folder
Declare var=value
Access $var
Ex:
name=”Alice”
age=24
echo $name and $age
echo ‘Hello $name’ //will print Hello $name, as it preserves special character
Comments:
# → single line comment
<<comment
read → take user input
-p → print and read
-s → silent that mean won’t show input on terminal
-a → takes array
If [condition]; then

fi

if [ condition1 ]; then
# command
elif [ condition2 ]; then
# command 2
else
# else command
fi
-eq – is equal to → if [“$a” -eq “$b”]
ne- is not equal to
gt- greater than
le-less equal
< → is less than → if ((“$a”<”$b”))
#echo "Hello CSE"
<<comment
var=123
echo "Var'ibale: is $var"

name="Alice"
echo "My name is : $name"

#echo "Skipped everything"

echo "ENter your name: "
read name
echo My name is $name

read -p "Enter your id: " id
echo My id is $id

read -p "Enter multple names: " name1 name2
echo names are $name1 , $name2


read -a arr -p "Enter array "
echo Array is ${arr[@]}
echo Size  is ${#arr[1]}
echo Index is ${!arr[@]}
comment

read -s pass -p "ENter yout password"
echo Your password is $pass
sum=$(echo "$a + $b" | bc)
div=$(echo "scale=3; $a / $b" | bc)
mul=$(echo "$a * $b" | bc)
echo "Sum = $sum"
echo "Product = $mul"
#must last line lagbe

#!/bin/bash
if [ -z "$1" ]; then
    echo "Error: No username provided."
    exit 1
fi

username="$1"
read -p "Enter your password: " pass
read -p "Enter file name(userlog.txt) " logfile
#logfile="userlog.txt"


if [ ! -f "$logfile" ]; then
    echo "Username - Date & Time - Activity Description" > "$logfile"
fi

read -p "Enter your current activity description: " description

if [ -eq "$username" ] && [ -eq "$pass" ]; then
    datetime=$(date +"%Y-%m-%d %H:%M:%S")
    echo "$username - $datetime - $description" >> "$logfile"
    echo "Activity logged successfully!"
else
    echo "Activity description cannot be empty."
fi
