#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

void cmd(std::string user_name ,std::string bash1 ,std::string bash2){
    std::string cmd="/[cmd]";
    std::string cmd_commands;
    while (true)
    {
        std::cout << bash1 << cmd << std::endl;
        std::cout << bash2; 
        std::cin >> cmd_commands;

        if (cmd_commands == "help" || cmd_commands == "yardim")
     {
      std::cout << "==========================" << std::endl;
      std::cout << "      [CMD COMMANDS]      " << std::endl;
      std::cout << "==========================" << std::endl;
      std::cout << "ipconfig   -> Show local IP configuration" << std::endl;
      std::cout << "ping       -> Test connection to a host" << std::endl;
      std::cout << "netstat    -> List active network connections" << std::endl;
      std::cout << "nslookup   -> Find IP address of a domain" << std::endl;
      std::cout << "wifi_list  -> List saved Wi-Fi networks" << std::endl;
      std::cout << "exit       -> exit from cmd" << std::endl;
      std::cout << "harbrise   -> play harbrise" << std::endl;
      std::cout << "discord    -> start discord" << std::endl;
      std::cout << "kizilay    -> opens blood donation website" << std::endl;
     }
        else if (cmd_commands == "ipconfig")
        {
            system("ipconfig");
        }
        else if (cmd_commands == "ping")
        {
            std::string target;
            std::cin >> target;
            system(("ping " + target).c_str());
        }
        else if (cmd_commands == "netstat")
        {
            system("start cmd /k netstat -an");
        }
        else if (cmd_commands == "nslookup")
        {
            std::string target;
            std::cin >> target;
            system(("nslookup " + target).c_str());
        }
        else if (cmd_commands == "wifi_list")
        {
            system("netsh wlan show profiles");
        }
        else if (cmd_commands == "exit" || cmd_commands == "cikis")
        {
            break;
        }
        else if(cmd_commands == "harbrise")
        {
            system("start https://harbrise.netlify.app");
        }  
        else if (cmd_commands == "discord" || cmd_commands == "Discord")
        {
            system("syrox_programs/discord_syrox.exe");
        }
        else if (cmd_commands == "kizilay" || cmd_commands == "Kizilay")
        {
            system("start https://kizilay-kan-platformu.onrender.com/");
        }
        
        else
        {
            std::cout << "Something went wrong please use [help] or [yardim] command." << std::endl;
        }
    }
}

void calculator(){
    int firstnumber;
    int secondnumber;
    std::vector<std::string> calc_terms; 
    calc_terms.push_back("+"); //code 0
    calc_terms.push_back("-"); //code 1
    calc_terms.push_back("exit"); //code 2
    calc_terms.push_back("*"); //code 3
    calc_terms.push_back("/"); //code 4
    std::string user_choice;
    std::cout << "Welcome to calculator" << std::endl;
    while (true)
    {
        std::cout << "Please select a number" << std::endl;
        std::cout << "Here are many terms you can use: [+],[-],[*],[/] or [exit]" << std::endl;
        std::cin >> user_choice;
        if (user_choice==calc_terms[0])
        {
            std::cout << "[+] Enter first value" << std::endl;
            std::cin >> firstnumber;
            std::cout << "[+] Enter second value" << std::endl;
            std::cin >> secondnumber;
            std::cout << "Answer: " << firstnumber + secondnumber << std::endl;

        }
        else if (user_choice==calc_terms[1])
        {
            std::cout << "[-] Enter first value" << std::endl;
            std::cin >> firstnumber;
            std::cout << "[-] Enter second value" << std::endl;
            std::cin >> secondnumber;
            std::cout << "Answer: " << firstnumber - secondnumber << std::endl;
        }
        else if (user_choice==calc_terms[2])
        {
            break;
        }
        else if (user_choice==calc_terms[3])
        {
            std::cout << "[*] Enter first value" << std::endl;
            std::cin >> firstnumber;
            std::cout << "[*] Enter second value" << std::endl;
            std::cin >> secondnumber;
            std::cout << "Answer: " << firstnumber * secondnumber << std::endl;
        }
        else if (user_choice==calc_terms[4])
        {
            std::cout << "[/] Enter first value" << std::endl;
            std::cin >> firstnumber;
            std::cout << "[/] Enter second value" << std::endl;
            std::cin >> secondnumber;
            if (secondnumber==0)
            {
              std::cout << "Warning you are in divison. You cant use 0 for second value!" << std::endl;
            }
            
            else
            {
                std::cout << "Answer: " << firstnumber / secondnumber << std::endl;
            }
            
        }
        else
        {
            std::cout << "Please be sure about your input! Try again." << std::endl;
        }
    }
}

int main(){
    SetConsoleOutputCP(CP_UTF8);
    std::string girilenKomut;
    std::string user_name;
    std::cout << "[Syrox] Please enter your username: " << std::endl;
    std::cin >> user_name;
    std::string bash1 = "╔═ (" + user_name + "@Syrox)";
    std::string bash2 = "╚═$ ";

    std::vector<std::string> komutlar; // liste oluşturuldu
    komutlar.push_back("help"); // 0
    komutlar.push_back("clear"); // 1
    komutlar.push_back("exit"); // 2
    komutlar.push_back("cmd"); // 3
    komutlar.push_back("calculator"); // 4 
    komutlar.push_back("tools"); // 5
    komutlar.push_back("bash"); //6

    
    

    while (true)
    {
        
        std::cout << bash1 << std::endl;
        std::cout << bash2; std::cin >> girilenKomut;
        
        if (girilenKomut==komutlar[0]) //yardim komutu
        {
            std::cout << "Syrox OS All Commands:" << std::endl;
            std::cout << "[Syrox] " << komutlar[0] << std::endl;
            std::cout << "[Syrox] " << komutlar[1] << std::endl;
            std::cout << "[Syrox] " << komutlar[2] << std::endl;
            std::cout << "[Syrox] " << komutlar[3] << std::endl;
            std::cout << "[Syrox] " << komutlar[4] << std::endl;
            std::cout << "[Syrox] " << komutlar[5] << std::endl;
            std::cout << "[Syrox] " << komutlar[6] << std::endl; 
        }
        else if (girilenKomut==komutlar[1]) //temizle komutu
        {
            std::cout << "Cleaning.." << std::endl;
            std::system("cls");
        }
        else if (girilenKomut==komutlar[2]) //cikis komutu
        {
            std::cout << "Exiting.." << std::endl;
            break;
        }
        else if (girilenKomut==komutlar[3]) // cmd komutu
        {
            cmd(user_name,bash1,bash2);
        }
        else if(girilenKomut==komutlar[4]) //calculator komutu
        {
            calculator();
        }
        else if (girilenKomut==komutlar[5]) // tool komutu
        {
            std::vector<std::string> tool_command;
            tool_command.push_back("1");
            tool_command.push_back("2");
            std::cout << "Please select a tool for continue " << std::endl;
            std::cout << "1) github_user" << std::endl;
            std::cout << "2) coming soon!" << std::endl;
            std::cin >> girilenKomut;
            if (girilenKomut==tool_command[0])
            {
                std::system("syrox/github_user.exe");
            }
            else if (girilenKomut==tool_command[1])
            {
                std::cout << "Tool 2 coming soon!" << std::endl;
            }
            else
            {
                std::cout << "Something went wrong please try again." << std::endl;
        
            }
        }    
        else if (girilenKomut == komutlar[6])
        {
            system("syrox/bash.exe");
        }
        
        
        else // uyarı komutu 
        {
            std::cout << "Something went wrong please use [help] command for more information." << std::endl;
        }
        
    } 
    
    return 0;
}