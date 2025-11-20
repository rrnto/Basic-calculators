

def multiplication(a, b):
    return a * b

def division(a, b):
    if b == 0:
        return None  
    return a / b

def addition(a, b):
    return a + b

def subtraction(a, b):
    return a - b

def main():
    print("\tMULTI-OPERATION CALCULATOR (Python)\n")
    
    while True:
        print("\nChoose operation:")
        print("1: Multiplication")
        print("2: Division")
        print("3: Addition")
        print("4: Subtraction")
        print("0: Exit")
        
        choice = input("Your choice: ")
        
        if choice == "0":
            print("Exiting calculator. Goodbye!")
            break
        
        if choice not in {"1", "2", "3", "4"}:
            print("Invalid choice! Please try again.")
            continue
        
        try:
            a = float(input("Enter first number: "))
            b = float(input("Enter second number: "))
        except ValueError:
            print("Invalid input! Please enter numeric values.")
            continue
        
        if choice == "1":
            result = multiplication(a, b)
        elif choice == "2":
            result = division(a, b)
            if result is None:
                print("Error: Division by zero!")
                continue
        elif choice == "3":
            result = addition(a, b)
        elif choice == "4":
            result = subtraction(a, b)
        
        print(f"Result: {result:.2f}")

main()
