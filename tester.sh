#!/bin/sh

while [ 1 ]
do
	numbers=$(seq -9999 9999 | sort -R | head -n 100 | paste -sd" " -)
	# echo $numbers
	output=$(./push_swap $numbers | wc -l)
	# echo "------------------"
	echo $output
	sleep 0.1
done