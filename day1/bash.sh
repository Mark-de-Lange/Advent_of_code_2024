#!/bin/bash

if [ -z "$1" ]; then
    echo "Gebruik: ./bash.sh <session-cookie>"
    exit 1
fi

input=$(curl -s --cookie "session=$1" https://adventofcode.com/2024/day/1/input)
left=$(echo "$input" | awk '{print $1}' | sort -n)
right=$(echo "$input" | awk '{print $2}' | sort -n)  

paste <(echo "$left") <(echo "$right") | awk '{
	verschil=$1-$2
	sum+=(verschil<0 ? -verschil : verschil)
}
END{
	print sum
}'
