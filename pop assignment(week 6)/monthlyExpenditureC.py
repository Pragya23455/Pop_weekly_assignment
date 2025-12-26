foodExpenses = float(input("\nEnter food expenses: "))
leisureExpenses = float(input("\nEnter leisure expenses: "))
clothesExpenses = float(input("\nEnter clothes expenses: "))

accommodationExpenses=int(input("\nEnter accommodation expenses: "))
travelExpenses=int(input("\nEnter travel expenses: "))

totalSpent = 0.0 # float variable for total expenses,initialised to 0.0

totalSpent = (foodExpenses + leisureExpenses + clothesExpenses+ accommodationExpenses+ travelExpenses)
print("The total expenditure this month was: ", totalSpent)