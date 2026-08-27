import os
from colorama import Fore,init
import platform
from datetime import datetime
import time
init(autoreset=True)
cppV="20.0"

#│
# ─
#╯
#╰
#╮
#╭
#╰────────────────────────────────────────────────╯

date=datetime.now()
os.system("cls")
print(f"""
.-*%@@@@%*-.                   ╭────────────────────────────────────────────────╮
:%@@@@@@@@@@@%-                │ Syrox OS V1.0.0                                
+@@@@%*--*%@@@@%-   .-+#@@%    │ Platform: << {platform.platform()}             
-::.      .-%@@@@%#@@@@@@@:    │ Hostname: << {platform.node()}                 
            .=%@@@@@@@@%*:     │ Python:   << {platform.python_version()}       
        .-*#@@@@@@@@%*-.       │ C++:      << {cppV}                            
        .=%@@@@@@@@@@%*.       │ Date:     << {date}
    .-#@@@@@@@@@@@@@@%*-.      ╰────────────────────────────────────────────────╯
+@@@@%*=%@@@@@%*#@@@@@@@%: 
:%@@@@@@@@@@%-   .-*#@@@@%  
.-*%@@@@%*-.        .-*%@% 
""")
