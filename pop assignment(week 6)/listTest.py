months = [] #it stores the month input by users

index = 0
while index < 12:
    m = input("Enter a month: ")
    months.append(m)
    index += 1

print("Now printing the months you entered\n")
for x in range(12):
    print(months[x])