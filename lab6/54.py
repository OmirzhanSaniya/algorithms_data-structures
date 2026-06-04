class Student:
    def __init__(self, lastname, firstname, gpa):
        self.lastname = lastname
        self.firstname = firstname
        self.gpa = gpa

def calculate_gpa(m, marks_and_credits):
    grade_map = {
        "A+": 4.0, "A": 3.75, 
        "B+": 3.5, "B": 3.0,
        "C+": 2.5, "C": 2.0, 
        "D+": 1.5, "D": 1.0,
        "F": 0.0
    }
    
    total_weighted_marks = 0
    total_credits = 0

    for grade, credits in marks_and_credits:
        grade_point = grade_map.get(grade)
        if grade_point is not None:
            total_weighted_marks += grade_point * credits
            total_credits += credits

    return total_weighted_marks / total_credits if total_credits > 0 else 0

def main():
    import sys
    input = sys.stdin.read
    data = input().splitlines()
    
    n = int(data[0]) 
    students = []

    for i in range(1, n + 1):
        input_line = data[i].split()
        if len(input_line) < 3:
            print("Error: Not enough data for student entry.")
            continue  

        lastname = input_line[0]
        firstname = input_line[1]
        m = int(input_line[2])  

        if len(input_line) < 3 + m * 2:
            print(f"Error: Not enough data for student {lastname} {firstname}")
            continue  

        marks_and_credits = []
        for j in range(m):
            grade = input_line[3 + j * 2]
            credits = int(input_line[3 + j * 2 + 1])
            marks_and_credits.append((grade, credits))

        gpa = calculate_gpa(m, marks_and_credits)
        students.append(Student(lastname, firstname, gpa))

    students.sort(key=lambda s: (-s.gpa, s.lastname, s.firstname))

    for student in students:
        print(f"{student.lastname} {student.firstname} {student.gpa:.3f}")

if __name__ == "__main__":
    main()
