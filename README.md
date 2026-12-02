# Smart Campus Helpdesk System

**Student:** Rizwan Khan  
**Language:** C++  
**Project type:** Menu-driven console application

## Project overview
The Smart Campus Helpdesk System is a C++ console program for registering and managing student complaints on a campus. A student provides a student ID, name and complaint category. The program assigns a sequential complaint ID and sets the initial status to `Pending`.

## Features
1. Register a new complaint.
2. Search for a complaint by complaint ID.
3. View all complaints entered during the current run.
4. Update a complaint to `Pending` or `Resolved`.
5. View total, pending and resolved complaint counts.
6. Exit the program.

## Complaint categories
Electricity, Computer Lab, Hostel, Internet / Wi-Fi, Library. If the entered category number is outside 1–5, the program assigns `Other`.

## C++ concepts used
- `iostream` and `string`
- Variables, constants and data types
- One-dimensional arrays
- User-defined functions
- `if`, `else if`, `else` and `switch`
- `for` and `do-while` loops
- Linear search
- Console input and output

## Requirements
A C++ compiler supporting C++11 or later, such as g++ or MinGW.

## Compile
```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o smart_campus_helpdesk
```

## Run
Linux/macOS:
```bash
./smart_campus_helpdesk
```

Windows (MinGW):
```powershell
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o smart_campus_helpdesk.exe
.\smart_campus_helpdesk.exe
```

## Complaint IDs and capacity
The first complaint ID is `1001`. Each successfully registered complaint receives the next sequential ID. The arrays have a fixed capacity of 100 complaints.

## Storage and limitations
- Data is stored in global arrays in memory and is lost when the program exits.
- The program has a fixed maximum capacity of 100 complaints.
- It does not provide student/admin login, complaint descriptions, dates or permanent file/database storage.
- Input validation for non-numeric entries is not implemented. Enter numeric values at numeric prompts.
- An invalid category number is stored as `Other`.

## Repository contents
- `main.cpp` — C++ source code
- `README.md` — project overview and instructions
- `Report.docx` and `Report.pdf` — project report files supplied with the project
- `flowchart.jpg` — supplied flowchart image
- `tests/test-cases.md` — test plan
- `docs/flowchart.txt` — text flow description
- `docs/sample-output.txt` — illustrative console output
- `docs/limitations.md` — current limitations
- `docs/requirements.md` — software requirements
- `AI_DISCLOSURE.md` — AI-use disclosure
- `VLOG_SCRIPT.md` — demonstration outline

## Future improvements
Possible extensions include permanent file storage, complaint descriptions, date/time records, user authentication and stronger input validation.
