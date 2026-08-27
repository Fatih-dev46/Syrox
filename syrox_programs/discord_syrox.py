import os
from colorama import Fore,init
init(autoreset=True)
def ascii():
    print(Fore.GREEN+r"""
 .            .
'  .        .  .
:  :   ()   :  ;
 .    /  \    .
     /----\    
""")
discord_path = os.path.expandvars(r"%LocalAppData%\Discord\Update.exe")

if os.path.exists(discord_path):
    os.system("cls")
    print("Discord found! Opening...")
    os.system("start discord://")
else:
    ascii()
    choice = input("Discord is not installed. Download now? (y/n): ").lower().strip()
    
    if choice == "y":
        
        if os.system("ping -n 1 google.com > nul") == 0:
            print("Downloading Discord setup...")
            os.system('curl -sL "https://discord.com/api/download?platform=win" -o "%temp%\DiscordSetup.exe"')
            os.system('start "" "%temp%\DiscordSetup.exe"')
        else:
            print("Error: No internet connection!")
    elif choice == "n":
        print("Operation canceled.")
    else:
        print()
        