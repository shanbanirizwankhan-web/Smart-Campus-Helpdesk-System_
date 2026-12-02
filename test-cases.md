# Test Plan — Smart Campus Helpdesk System

**Project:** Smart Campus Helpdesk System  
**Student:** Rizwan Khan

Run each test from a fresh program start unless the steps explicitly depend on an earlier action. The expected results below are derived from the submitted `main.cpp`. They are test cases to execute, not a claim that every test has already been run.

| Test | Action / input | Expected result | Pass condition |
|---|---|---|---|
| T1 | Start program and choose `3` before registering anything | Displays `No Complaints Available!` | Empty-list message appears |
| T2 | Choose `1`; enter Student ID `501`, name `Ali Khan`, category `1` | Registers complaint ID `1001`, category Electricity, status Pending | Success message and ID 1001 appear |
| T3 | Register a complaint with category `2` | Category is Computer Lab | Correct category is displayed |
| T4 | Register a complaint with category `3` | Category is Hostel | Correct category is displayed |
| T5 | Register a complaint with category `4` | Category is Internet / Wi-Fi | Correct category is displayed |
| T6 | Register a complaint with category `5` | Category is Library | Correct category is displayed |
| T7 | Register a complaint with category `9` | Category is stored as Other | Listing shows Other |
| T8 | After registering complaint 1001, choose `2` and search ID `1001` | Displays the matching complaint details | Student, category and status match the registered record |
| T9 | Search for complaint ID `9999` | Displays `Complaint Not Found!` | Not-found message appears |
| T10 | Register two complaints, then choose `3` | Displays both complaints | Both records and their fields are shown |
| T11 | Register one complaint, choose `4`, enter its ID and status option `2` | Status changes to Resolved | Update message appears and later listing shows Resolved |
| T12 | Register one complaint, choose `4`, enter its ID and status option `1` | Status remains/changes to Pending | Update message appears and listing shows Pending |
| T13 | Enter a valid complaint ID in update, then status option `7` | Displays `Invalid Status Choice!` | Status is not changed |
| T14 | Choose dashboard option `5` after registering two complaints, one Pending and one Resolved | Total 2, Pending 1, Resolved 1 | All three counts are correct |
| T15 | Choose dashboard option `5` before registering any complaints | Total 0, Pending 0, Resolved 0 | Dashboard displays zero counts |
| T16 | Enter menu choice `9` | Displays `Invalid Choice! Try Again.` and menu repeats | Program returns to menu |
| T17 | Choose `6` | Displays thank-you and termination messages, then exits | Program terminates normally |
| T18 | Register 100 complaints, then attempt one more | Displays `Complaint storage is full!` | No 101st record is added |

## Test execution record

Complete this section after running the program. Do not mark a test Pass unless you have actually performed it.

| Test ID | Actual result / notes | Pass or Fail |
|---|---|---|
| T1–T18 | Fill in after execution | Not yet recorded |

## Important input note
The program uses `cin` for numeric prompts and does not recover from non-numeric input. Use numbers where the program asks for IDs, menu choices, categories or status choices. Names may contain spaces because the program reads them with `getline`.
