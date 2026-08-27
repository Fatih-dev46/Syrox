import requests
from colorama import Fore,init
import time

init(autoreset=True)

def cizgi_cek():
    print(Fore.LIGHTBLUE_EX+"="*50)

while True:

    cizgi_cek()
    user_name=input(Fore.YELLOW+"Please enter Github username or [exit]: ")
    git_url=f"https://api.github.com/users/{user_name}"
    if user_name=='exit':
        print(Fore.MAGENTA+f"Exiting..")
        time.sleep(0.5)
        break
    response=requests.get(git_url)
    print("Wait a sec..")
    cizgi_cek()
    if response.status_code==200:
        print(Fore.GREEN+"Connected")
        data=response.json()
        cizgi_cek()
        print(Fore.GREEN+f"User name: {data.get("name")}")
        print(Fore.GREEN+f"Followers: {data.get("followers")}")
        print(Fore.GREEN+f"Repos: {data.get("public_repos")}")
        cizgi_cek()
        continue
    else:
        cizgi_cek()
        print(Fore.RED+f"ERROR: {response.status_code} - {response.json().get('message')}")
        continue
