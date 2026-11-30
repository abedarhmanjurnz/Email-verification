#include <iostream>
#include <string>
#include <regex>
#include <cassert>

using namespace std;

// Function to validate email
bool IsValidEmail(const string& email)
{
    if (email.empty())
        return false;

    const regex pattern(
        R"(^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,}$)"
    );

    return regex_match(email, pattern);
}

// Test function
void TestEmail()
{
    assert(IsValidEmail("ahmed@gmail.com") == true);
    assert(IsValidEmail("user@yahoo.com") == true);
    assert(IsValidEmail("ahmedgmail.com") == false);
    assert(IsValidEmail("@gmail.com") == false);
    assert(IsValidEmail("ahmed@") == false);
    assert(IsValidEmail("") == false);

    cout << "All tests passed successfully!" << endl;
}

int main()
{
    string email;

    // Run tests
    TestEmail();

    // Get email from user
    cout << "\nEnter your email: ";
    getline(cin, email);

    // Validate email
    if (IsValidEmail(email))
    {
        cout << "Email is VALID!" << endl;
    }
    else
    {
        cout << "Email is INVALID!" << endl;
    }

    return 0;
}