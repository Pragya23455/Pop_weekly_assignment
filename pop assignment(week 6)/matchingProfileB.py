def matchingProfile(suspect,criminal):
    for i in range(10):
        if(suspect[i]!=criminal[i]):
            return False
        return True
def main():    
    suspect=[]# list which stores suspect dna
    criminal=[]# list which stores criminal dna

    print("Enter the DNA profile of suspect: \n")
    for i in range(10):
        susDna=float(input(f"Suspect chromosome {i+1}: "))
        suspect.append(susDna)#adds new value to list suspect
   
   
    print("Enter the DNA profile of criminal: \n")
    for i in range(10):
        criDna=float(input(f"Criminal chromosome {i+1}: "))
        criminal.append(criDna)#adds new value to list criminal
 

    #call function
    match=matchingProfile(suspect,criminal)
    
    
    if (match==True):
        print("Two profile matches.\n The suspect is repeated offender.")
    else:
        print("Two profile doesn't match.\n The suspect is not repeated offender.")


main()
