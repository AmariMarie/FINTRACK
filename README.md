[README.md](https://github.com/user-attachments/files/35884660/README.md)
# FINTRACK – Personal Financial Management System
Madison Johnson | CSC-2510 | Concordia University Chicago

## Purpose
Manage one fictional account with validated deposits, withdrawals and balance reporting.

## Design
FinancialAccount.h declares private fields, constructor, getters/setters and methods. FinancialAccount.cpp implements them. FinancialAccountTest.cpp contains the repeated do-while/switch menu. See [UML](UML.png).

## Build and run
```sh
g++ -std=c++11 FinancialAccount.cpp FinancialAccountTest.cpp -o fintrack
./fintrack
```
On Windows run `fintrack.exe` after compiling with g++.

## Menu
1. Enter account information
2. Deposit
3. Withdraw
4. Balance
5. Report
6. Reset
7. Exit
8. AI-inspired savings advice
9. Generate fingerprint
10. Verify integrity
11. Quantum research

## Validation
getline preserves spaces; string streams reject malformed numbers and menu choices. Blank strings, negative opening balances, nonpositive transactions and overdrafts are rejected. Setup is required before transactions. The constructor initializes every field. Reset restores defaults.

## Emerging technologies
Rule-based advice compares balance to a user-entered positive threshold; it is not machine learning. A deterministic rolling checksum multiplies an unsigned accumulator by 31 and adds each byte of a length-delimited record containing account identifier, names, type, balance and last transaction (17-digit precision). Verification compares against the saved checksum; it is not cryptographic or a blockchain and collisions are possible. Quantum financial optimization and risk modeling are research topics; noise, scale and uncertain speedups limit practical use. No quantum execution occurs. Future work could explore validated forecasting, authenticated audit logs and comparative optimization benchmarks. Use fictional data only; avoid biased advice and exposing financial records.

## Results
See [captured output](test-output.txt) and [test evidence](Test-results.png). Tests include setup guard, invalid amount, deposit, overdraft, withdrawal, advice, fingerprint match/change, report, reset and exit.

## Links (replace before submission)
- LinkedIn: [ADD YOUR POST URL]
- YouTube: [ADD YOUR VIDEO URL]

## Project visual identity
Hot pink `#FF00B6`, dark plum `#241222`, pale pink `#FCE6F5`, and white.

## Illustrative example
Opening $1,000 + $500 deposit − $250 withdrawal = $1,250. A $2,000 savings goal leaves $750. This example is illustrative; see the captured test log for actual output.

## Project Presentation and Professional Deliverables

- [YouTube Video Presentation](https://youtu.be/7hg97dcS_O8)
- [LinkedIn Research Poster and Project Post](https://www.linkedin.com/posts/madison-johnson-826b24397_fintrack-my-computer-science-ii-final-research-ugcPost-7534745334556602368-CjKX/)

Created by Madison Johnson
Concordia University Chicago
CSC-2510 – Computer Science II
Professor: Dr. Victor Govindaswamy
