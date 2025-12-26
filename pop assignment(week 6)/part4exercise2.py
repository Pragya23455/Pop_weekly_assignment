# printing months from a list using a for loop
months = ["Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul",
"Aug", "Sep", "Oct", "Nov", "Dec"]
for x in months:
    if x == "Apr":
        continue
    print(x)