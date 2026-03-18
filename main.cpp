#include <iostream>
#include <string>
#include <vector>
#include <array>
#include <algorithm>
#include <numeric>
#include <map>

class BankAccount{
public:
    BankAccount(std::string owner, std::string accountNumber, double balance){
        this->owner = owner;
        this->accountNumber = accountNumber;
        this->balance = balance;
    }
    std::string getOwner() const{
        return owner;
    }
    double getBalance() const{
        return balance;
    }
    void deposit(double amount){
        balance += amount;
    }
    void withdraw(double amount){
        balance -= amount;
    }
    std::string getAccountNumber() const{
        return accountNumber;
    }

private:
    std::string owner;
    double balance;
    std::string accountNumber;
};

   // 2026-03-18 
    // Iterators

    // SEARCH! sequential or by id(personal number, name, etc.)
            // sequence containers = vector, list, deque, array
            // getting by index [] or at() - vector, array


            // associative containers = set, map, unordered_set, unordered_map

            // demos include vector, map, stack, queue

    // Binary search - theory
 

int main(){
    std::vector<BankAccount> accounts;
    accounts.push_back(BankAccount("Alice", "12345", 1000));
    accounts.push_back(BankAccount("Bob", "67890", 500));
    accounts.push_back(BankAccount("Charlie", "54321", 2000));
    accounts.push_back(BankAccount("David", "98765", 1500));
    accounts.push_back(BankAccount("Eve", "13579", 3000));

    std::sort(accounts.begin(), accounts.end(), [](const BankAccount& a, const BankAccount& b){
        return a.getAccountNumber() < b.getAccountNumber(); // return true if a should be before b
    });

    // binary search - works on a vector (gets as fast as map)
    bool exists = binary_search(accounts.begin(), accounts.end(), BankAccount("","54321",0), [](const BankAccount& a, const BankAccount& b){
        return a.getAccountNumber() < b.getAccountNumber(); // return true if a should be before b
    });

    auto accountIt = std::lower_bound(accounts.begin(), accounts.end(), BankAccount("","54321",0), [](const BankAccount& a, const BankAccount& b){
        return a.getAccountNumber() < b.getAccountNumber(); // return true if a should be before b
    });
    if (accountIt != accounts.end() && accountIt->getAccountNumber() == "54321") {
        std::cout << "Welcome " << accountIt->getOwner() << "!" <<std::endl;
    } else {
        std::cout << "Account not found!" << std::endl;
    }


        // binary search - works on a vector (gets as fast as map)
    // thing is: vector has to be SORTED on the key we are searching for - in this case account number


    // std::map<std::string, BankAccount> accounts;     // account.create("12345")
    // accounts["12345"] = BankAccount("Alice", "12345", 1000); // create if not existing
    // accounts["67890"] = BankAccount("Bob", "67890", 500);
    // accounts["54321"] = BankAccount("Charlie", "54321", 2000);
    // accounts["98765"] = BankAccount("David", "98765", 1500);
    // accounts["13579"] = BankAccount("Eve", "13579", 3000);





    // WE SEARCH SEQUENTIALLY - we have to loop through all the accounts to find the account with the account number "54321" - we have to do more work than we need to do - we have to ask for more information than we need to know - we only want to know if there is an account with the account number "54321" or not - we don't care about how many accounts there are with the account number "54321"
    // and performance of search could be a problem if there are MANY MANY accounts
    // on average we have to loop through half of the accounts to find the account with the account number "54321" - if there are 100 accounts we have to loop through 50 accounts on average - if there are 1000 accounts we have to loop through 500 accounts on average - if there are 10000 accounts we have to loop through 5000 accounts on average - if there are 100000 accounts we have to loop through 50000 accounts on average - if there are 1000000 accounts we have to loop through 500000 accounts on average - if there are 10000000 accounts we have to loop through 5000000 accounts on average - if there are 100000000 accounts we have to loop through 50000000 accounts on average - if there are 1000000000 accounts we have to loop through 500000000 accounts on average - if there are 10000000000 accounts we have to loop through 5000000000 accounts on average - if there are 100000000000 accounts we have to loop through 50000000000 accounts on average - if there are 1000000000000 accounts we have to loop through 500000000000 accounts on average - if there are 10000000000000 accounts we have to loop through 5000000000000 accounts on average - if there are 100000000000000 accounts we have to loop through 50000000000000 accounts on average - if there are 1000000000000000 accounts we have to loop through 500000000000000 accounts on average - if there are 10000000000000000 accounts we have to loop through 50000000000000 accounts on average - if there are 10000000000000000 accounts we have to loop through 50000...
    // IN COMPUTER WORLD sequential search is not so bad idea - cache hits!
    // of we have MANY MANY accounts - like 100 000 

    // 

    // Lets say user gets into office - they tell their accountnumber
    // MAP creates an "book index" for all the names
    // std::string accountNumber = "54321"; // map will look in index and then jump to that "page"
    // std::cout << "Welcome " << accounts[accountNumber].getOwner() << "!" << std::endl;

    // THIS IS WITH MANY RECORDS SO DATA LOCALITY/CACHE  IS NOT "WINNING" ANYMORE - we have to jump around in memory to find the account with the account number "54321" - we have to do more work than we need to do - we have to ask for more information than we need to know - we only want to know if there is an account with the account number "54321" or not - we don't care about how many accounts there are with the account number "54321"
    // 10 000 000 records - loop sequentially it could take 50ms 
    // in a map it will take <1ms () 
    // SHOULD BE ALWAYS USE A MAP THEN?
    // MAP ->WHY  performant ? COST = more memory
    //                  more time when inserting and deleting accounts - we have to maintain the "book index" - we have to do more work than we need to do - we have to ask for more information than we need to know - we only want to know if there is an account with the account number "54321" or not - we don't care about how many accounts there are with the account number "54321"


    // find by loop
    // auto accountIt = std::find_if(accounts.begin(), accounts.end(), [accountNumber](const BankAccount& account){
    //     return account.getAccountNumber() == accountNumber; // return true if it should be counted
    // });
    // if(accountIt != accounts.end()){
    //     std::cout << "Welcome " << accountIt->getOwner() << "!" << std::endl;
    // } else {
    //     std::cout << "Account not found!" << std::endl;
    // }




    // for(int i = 2; i < accounts.size(); i++){
    //     std::cout << "Owner: " << accounts[i].getOwner() << ", Account Number: " << 
    //         accounts[i].getAccountNumber() << ", Balance: " << accounts[i].getBalance() << std::endl;
    // }

    std::cout << (accounts.end()-1)->getOwner() << std::endl;


    // reverse iterators - we can iterate through the container in reverse order
    for(auto it = accounts.rbegin(); it != accounts.rend(); it++){
        std::cout << "Owner: " << it->getOwner() << ", Account Number: " << 
            it->getAccountNumber() << ", Balance: " << it->getBalance() << std::endl;
    }


    // iterator is a pointer to an element in the container - it is used to access the elements of the container - it is used to iterate through the container - it is used to modify the elements of the container - it is used to insert and delete elements from the container
    for(auto it = accounts.begin()+3; it != accounts.end(); it++){
        std::cout << "Owner: " << it->getOwner() << ", Account Number: " << 
            it->getAccountNumber() << ", Balance: " << it->getBalance() << std::endl;
    }

    
    

    // iterators = the thing connecting the container and the algorithm
    // iterator  is used to access the elements of the container - it is a pointer to the element
    
    


    // accounts.emplace_back("Alice", 1000);
    // accounts.emplace_back("Bob", 500);
    // accounts.emplace_back("Charlie", 2000);
    return 0;
}