#!/bin/bash

file="addressbook.txt"

while true

do 
echo ""
echo "1. Create an address book"
echo "2. View Adress Book"
echo "3. Insert Contact"
echo "4. Delete Contact"
echo "5. Exit"

echo "enter your choice"
read choice

case $choice in

1) 
    > "$file"
    echo "Adress Book Created"
    ;;

2)
   if [ -f "$file" ]; then
   echo "Name      Phone"
    cat "$file"
   else 
    echo "Adress book does not exist"
    fi
    ;;
3)
    echo "Enter name:"
    read name
    echo "Enter phone number:"
    read phone
    echo "$name $phone" >> "$file"
    echo "Contact added"
    ;;
4)
    echo "Enter name to delete:"
    read name
    
    if [ -f "$file" ]; then 
     grep -iv "^$name " "$file" > temp.txt
     mv temp.txt "$file"
     echo "Contact Deleted Successfully"
    else
      echo "Adress book does not exist"
    
    fi
    ;;

5) 
  echo "Exiting Address BOOK"
  exit 0
  ;;

*)

 echo "Invalid Choice!"
 esac

 done

