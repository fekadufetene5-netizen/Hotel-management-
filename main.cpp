#include <iostream>
 // Include the standard input-output stream library
using namespace std; // Use the standard namespace to avoid writing std:: everywhere

int main() {
    // Variable Declarations
    int lang;      // Stores language choice: 1 for English, 2 for Amharic
    int menu;      // Stores the selected main menu category (1 to 5)
    int choice;    // Stores the selected item number from food, drink, or room menus
    int qty = 0;   // Stores the quantity ordered or number of nights booked
    
    double bill = 0.0;     // Tracks the total accumulated cost (the customer's cart balance)
    double pay = 0.0;      // Tracks the cumulative money paid during the checkout session
    double inputPay = 0.0; // Temporarily stores the current amount of cash entered by the user
    
    bool active = true;    // Boolean flag to control the execution loop of the entire system
    char rep;              // Stores user response ('y'/'n') for ordering more items

    // Displaying the Hotel Welcome Header
    cout << "========================================================\n";
    cout << "     WELCOME TO WONDMAMACHOCH LUXURY HOTEL & SPA       \n";
    cout << "========================================================\n";
    cout << "          1. English Language System\n";
    cout << "          2. የአማርኛ ቋንቋ ሲስተም\n";
    cout << "========================================================\n";
    
    // Prompt the user to select their preferred language
    cout << "Choose Language / ቋንቋ ይምረጡ (1-2): "; 
    cin >> lang;

    // Fallback validation: If the input is invalid, default the system to English (1)
    if (lang != 1 && lang != 2) lang = 1;

    // Main application loop - continues running as long as 'active' remains true
    while (active) {
    
        if (lang == 1) { 
            
            // Display the main English navigation menu
            cout << "\n================= MAIN MENU =================\n";
            cout << "1. Food Menu\n2. Drinks Menu\n3. Book a Hotel Room\n4. View Bill & Pay\n5. Exit System\nChoice (1-5): ";
            cin >> menu;
            
            // Sub-Menu 1: Food Items
            if (menu == 1) {
                cout << "\n1. Burger-250\n2. Pizza-450\n3. Pasta-180\n4. Chicken-500\n5. Rice-200\nChoice: "; 
                cin >> choice;
                cout << "Quantity: "; 
                cin >> qty;
                
                // Calculate and add item cost to the total bill based on choice
                if (choice == 1) bill += (250 * qty);
                else if (choice == 2) bill += (450 * qty);
                else if (choice == 3) bill += (180 * qty);
                else if (choice == 4) bill += (500 * qty);
                else if (choice == 5) bill += (200 * qty);
                
                // Ask if the user wants to keep shopping
                cout << "Order more? (y/n): "; 
                cin >> rep;
                // FIXED: Using logical OR operator (||) to seamlessly redirect to checkout if 'n' or 'N'
                if (rep == 'n' || rep == 'N') menu = 4; 
            } 
            // Sub-Menu 2: Drink Items
            else if (menu == 2) {
                cout << "\n1. Soft Drink-50\n2. Macchiato-60\n3. Juice-120\n4. Beer-90\n5. Wine-350\nChoice: "; 
                cin >> choice;
                cout << "Quantity: "; 
                cin >> qty;
                
                // Calculate and add beverage cost to the total bill
                if (choice == 1) bill += (50 * qty);
                else if (choice == 2) bill += (60 * qty);
                else if (choice == 3) bill += (120 * qty);
                else if (choice == 4) bill += (90 * qty);
                else if (choice == 5) bill += (350 * qty);
                
                cout << "Order more? (y/n): "; 
                cin >> rep;
                if (rep == 'n' || rep == 'N') menu = 4; 
            } 
            // Sub-Menu 3: Hotel Room Booking
            else if (menu == 3) {
                cout << "\n1. Standard-800\n2. Luxury-1500\n3. VIP-3000\nChoice: "; 
                cin >> choice;
                cout << "Nights: "; 
                cin >> qty;
                
                // Calculate and add accommodation cost to the total bill
                if (choice == 1) bill += (800 * qty);
                else if (choice == 2) bill += (1500 * qty);
                else if (choice == 3) bill += (3000 * qty);
                
                cout << "Order more? (y/n): "; 
                cin >> rep;
                if (rep == 'n' || rep == 'N') menu = 4; 
            }
            
            // Sub-Menu 4: Checkout and Billing System
            if (menu == 4) {
                cout << "\nTotal Bill: " << bill << " ETB\n";
                // Only initiate payment loop if there is a pending balance
                if (bill > 0) {
                    pay = 0; // Reset session payments to zero before starting transaction
                    // Keep requesting cash until total bill is fully covered
                    while (pay < bill) {
                        cout << "Paid so far: " << pay << " ETB. Enter cash: "; 
                        cin >> inputPay;
                        pay += inputPay; // Add current cash input to total paid amount
                        
                        // Check if payment requirement is fully met
                        if (pay >= bill) {
                            cout << "Success! Change: " << (pay - bill) << " ETB\nThank you!\n";
                            bill = 0; pay = 0; // Clear cart parameters back to default
                        } else {
                            cout << "Insufficient! Still need " << (bill - pay) << " ETB more.\n";
                        }
                    }
                } else {
                    cout << "Cart is empty!\n";
                }
            } 
            // Sub-Menu 5: Exit System Block
            else if (menu == 5) {
                // Prevent user from exiting if they have an active outstanding bill
                if (bill > 0) {
                    cout << "⚠️ You have an unpaid bill! Redirecting to payment...\n";
                    pay = 0;
                    while (pay < bill) {
                        cout << "Paid so far: " << pay << " ETB. Enter cash: "; 
                        cin >> inputPay;
                        pay += inputPay;
                        if (pay >= bill) {
                            cout << "Success! Change: " << (pay - bill) << " ETB\nThank you!\n";
                            bill = 0; pay = 0; 
                            active = false; // Successfully paid, break loop and shut down
                        } else {
                            cout << "Insufficient! Still need " << (bill - pay) << " ETB more.\n";
                        }
                    }
                } else { 
                    active = false; // Safe exit: No unpaid balance, terminates execution loop
                    cout << "Goodbye!\n"; 
                }
            }
        }
        else { 
            
            // Display the main Amharic navigation menu
            cout << "\n================== ዋና ማውጫ ==================\n";
            cout << "1. የምግብ ዝርዝር\n2. የመጠጥ ዝርዝር\n3. የአልጋ ወይም የክፍል ማስያዣ\n4. ጠቅላላ ሂሳብ እና መክፈል\n5. ከሲስተሙ መውጣት\nምርጫ (1-5): ";
            cin >> menu;
            
            // Amharic Sub-Menu 1: Food Items
            if (menu == 1) {
                cout << "\n1. በርገር-250\n2. ፒዛ-450\n3. ፓስታ-180\n4. ዶሮ ጥብስ-500\n5. ሩዝ-200\nምርጫ: "; 
                cin >> choice;
                cout << "ብዛት: "; 
                cin >> qty;
                
                if (choice == 1) bill += (250 * qty);
                else if (choice == 2) bill += (450 * qty);
                else if (choice == 3) bill += (180 * qty);
                else if (choice == 4) bill += (500 * qty);
                else if (choice == 5) bill += (200 * qty);
                
                cout << "ተጨማሪ ማዘዝ ይፈልጋሉ? (y/n): "; 
                cin >> rep;
                if (rep == 'n' || rep == 'N') menu = 4; // FIXED: Logic OR operator added
            } 
            // Amharic Sub-Menu 2: Drink Items
            else if (menu == 2) {
                cout << "\n1. ለስላሳ-50\n2. ማኪያቶ-60\n3. ጁስ-120\n4. ቢራ-90\n5. ወይን-350\nምርጫ: "; 
                cin >> choice;
                cout << "ብዛት: "; 
                cin >> qty;
                
                if (choice == 1) bill += (50 * qty);
                else if (choice == 2) bill += (60 * qty);
                else if (choice == 3) bill += (120 * qty);
                else if (choice == 4) bill += (90 * qty);
                else if (choice == 5) bill += (350 * qty);
                
                cout << "ተጨማሪ ማዘዝ ይፈልጋሉ? (y/n): "; 
                cin >> rep;
                if (rep == 'n' || rep == 'N') menu = 4; 
            } 
            // Amharic Sub-Menu 3: Hotel Room Booking
            else if (menu == 3) {
                cout << "\n1. ተራ ክፍል-800\n2. የቅንጦት ክፍል-1500\n3. ልዩ ቪአይፒ ክፍል-3000\nምርጫ: "; 
                cin >> choice;
                cout << "የቀናት ብዛት: "; 
                cin >> qty;
                
                if (choice == 1) bill += (800 * qty);
                else if (choice == 2) bill += (1500 * qty);
                else if (choice == 3) bill += (3000 * qty);
                
                cout << "ተጨማሪ ማዘዝ ይፈልጋሉ? (y/n): "; 
                cin >> rep;
                if (rep == 'n' || rep == 'N') menu = 4; 
            }
            
            // Amharic Sub-Menu 4: Checkout and Billing System
            if (menu == 4) {
                cout << "\nጠቅላላ ሂሳብ: " << bill << " ብር\n";
                if (bill > 0) {
                    pay = 0;
                    while (pay < bill) {
                        cout << "እስካሁን የከፈሉት: " << pay << " ብር። የሚጨምሩትን ያስገቡ: "; 
                        cin >> inputPay;
                        pay += inputPay;
                        if (pay >= bill) {
                            cout << "ክፍያው ተጠናቋል! መልስዎ: " << (pay - bill) << " ብር\nእናመሰግናለን!\n";
                            bill = 0; pay = 0;
                        } else {
                            cout << "አልበቃም! ገና " << (bill - pay) << " ብር ያስፈልጋል።\n";
                        }
                    }
                } else {
                    cout << "ምንም ያዘዙት ነገር የለም!\n";
                }
            } 
            // Amharic Sub-Menu 5: Exit System Block
            else if (menu == 5) {
                if (bill > 0) {
                    cout << "⚠️ ያልተከፈለ ሂሳብ አለብዎት! ወደ ክፍያ እየተዛወሩ ነው...\n";
                    pay = 0;
                    while (pay < bill) {
                        cout << "እስካሁን የከፈሉት: " << pay << " ብር። የሚጨምሩትን ያስገቡ: "; 
                        cin >> inputPay;
                        pay += inputPay;
                        if (pay >= bill) {
                            cout << "ክፍያው ተጠናቋል! መልስዎ: " << (pay - bill) << " ብር\nእናመሰግናለን!\n";
                            bill = 0; pay = 0; 
                            active = false;
                        } else {
                            cout << "አልበቃም! ገና " << (bill - pay) << " ብር ያስፈልጋል።\n";
                        }
                    }
                } else { 
                    active = false; 
                    cout << "ደህና ሁኑ! ቻው!\n"; 
                }
            }
        }
    } // Closing brace for the main while loop execution
    
    return 0; // Execution successfully completed, return 0 to the Operating System
} // FIXED: Added missing closing brace for the main function block (Fixed Error 7)
