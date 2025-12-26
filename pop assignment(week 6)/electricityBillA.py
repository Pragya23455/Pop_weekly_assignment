previousMeterReading = int(input("\n Enter previous meter reading: "))
currentMeterReading = int(input("\n Enter current meter reading: "))
day=int(input("\n Enter day of meter reading: "))
month=int(input("\n Enter month of meter reading: "))

if(previousMeterReading<0 or previousMeterReading>9999):
    print("Error: previous meter reading is out of range \n")

if(currentMeterReading<0 or currentMeterReading>9999):
    print("Error: current meter reading is out of range \n")

if(previousMeterReading>currentMeterReading):
    print("Error: previous meter reading is greater then present meter reading \n")
else:
    usedElectricity=currentMeterReading-previousMeterReading
    if(usedElectricity>1000):
       print("Error: Electricity used is more than 1000")

if(month<1 or month>12):
    print("Error: month should be in between 1-12")
else:
    
    # Jan,March,may,July,August,October,December with 31 days 
    if month in (1,3,5,7,8,10,12):
        if day<1 or day>31:
            print("Enter the value between 1-31. ")
#    April,June,September,November with 30 days 
    elif month in (4,6,9,11):
        if day<1 or day>30:
            print("Enter the value between 1-30.")
# February with 29 days
    else:
        if day <1 or day>29:
            print(" Enter the value between 1 to 29.")