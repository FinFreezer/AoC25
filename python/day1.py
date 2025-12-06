def rotation(lines):
    clicks = 0
    current = 50
    bottom = 0
    top = 99
    
    for line in lines:
        if line:
            direction = line[0]
            step_debug = line[1:]
            print(f"Current is {current}, Direction is {direction} and step is {step_debug}")
            if line != '\n':
                step = int(line[1:])
                if step > 100:
                    step = step % 100
                if line[0] == "R":
                    if current + step == 100:
                        clicks += 1
                        current = 0
                    elif current + step <= 99:
                        current = current + step
                    else:
                        required = (100 - current)
                        leftover = step - required
                        current = leftover
                else: 
                    if current - step == 0:
                        clicks += 1
                        current = 0
                    elif current - step > 0:
                        current = current - step
                    else:
                        leftover = step - current
                        current = 100 - leftover
        
    print(f"The amount of 0s hit is: {clicks}")

def main():

    with open("day1input") as puzzle_file:
        lines = puzzle_file.readlines()
    
    rotation(lines)

main()