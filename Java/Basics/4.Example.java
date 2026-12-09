// class Account keeps its owner and balance private. Its constructor sets both, deposit adds an amount over 0, and withdraw takes money out and returns true, or changes nothing and returns false. main opens one account and runs a list of deposits (D) and withdrawals (W).

// A withdrawal may go through only if the amount is over 0 and not more than the balance: taking out the whole balance is allowed. Line 27 has the first part, amount > 0, and a blank, ____, for the second part. Press Run: the error points at that line. Fill in the blank, then Run again until every test passes. Then press Submit.

// Every opening balance is from 0 to 2,000,000,000, every deposit is over 0, and the deposits never take the balance above 2,000,000,000. A withdrawal amount can be any whole number (0 and below too). Only line 27 can be changed.


import java.util.Scanner;

class Account {
    private String owner;
    private int balance;

    public Account(String owner, int balance) {
        this.owner = owner;
        this.balance = balance;
    }

    public String getOwner() {
        return owner;
    }

    public int getBalance() {
        return balance;
    }

    public void deposit(int amount) {
        if (amount > 0) {
            balance = balance + amount;
        }
    }

    public boolean withdraw(int amount) {
        if (amount > 0 && balance >= amount) {
            balance = balance - amount;
            return true;
        }
        return false;
    }
}

public class Example {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        Account acc = new Account(sc.next(), sc.nextInt());

        System.out.println("Account of " + acc.getOwner() + ": " + acc.getBalance());

        int n = sc.nextInt();

        for (int i = 0; i < n; i++) {
            String op = sc.next();
            int amount = sc.nextInt();

            String done = "Refused ";

            if (op.equals("D")) {
                acc.deposit(amount);
                done = "Deposited ";
            } else if (acc.withdraw(amount)) {
                done = "Withdrew ";
            }

            System.out.println(done + amount + ", balance " + acc.getBalance());
        }

        sc.close();
    }
}


// Input

// Asha: 1000, then W 300, D 500, W 2000
// Asha 1000
// 3
// W 300
// D 500
// W 2000
// Output
// Account of Asha: 1000
// Withdrew 300, balance 700
// Deposited 500, balance 1200
// Refused 2000, balance 1200

// Ravi: the whole balance, then 1 more
// Input
// Ravi 500
// 2
// W 500
// W 1
// Output
// Account of Ravi: 500
// Withdrew 500, balance 0
// Refused 1, balance 0