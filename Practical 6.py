# Practical 6
# Program to input 20 numbers between 1 and 100
# and separate them into odd and even lists

numbers = []
even = []
odd = []

# Input 20 valid numbers
for i in range(20):
    while True:
        num = int(input(f"Enter number {i + 1} (1 - 100): "))

        if 1 <= num <= 100:
            numbers.append(num)
            break
        else:
            print("Invalid input! Enter a number between 1 and 100.")

# Separate odd and even numbers
for num in numbers:
    if num % 2 == 0:
        even.append(num)
    else:
        odd.append(num)

# Display original list
print("\nOriginal List:")
for num in numbers:
    print(num, end=" ")

# Display even numbers
print("\n\nEven Numbers:")
for num in even:
    print(num, end=" ")

# Display odd numbers
print("\n\nOdd Numbers:")
for num in odd:
    print(num, end=" ")
