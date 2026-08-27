[Setup]
AppName=Syrox OS
AppVersion=1.0.0
AppPublisher=itsfatih
DefaultDirName={autopf}\Syrox OS
DefaultGroupName=Syrox OS
UninstallDisplayIcon={app}\syrox_logo.ico
SetupIconFile=syrox_logo.ico
Compression=lzma2/ultra64
SolidCompression=yes
OutputDir=.
OutputBaseFilename=SyroxOS_v1_Setup

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"; Flags: unchecked

[Files]
; Ana çalıştırılabilir dosya ve ikon
Source: "SyroxOS.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "syrox_logo.ico"; DestDir: "{app}"; Flags: ignoreversion

; syrox klasörü ve içindeki tüm dosyalar
Source: "syrox\*"; DestDir: "{app}\syrox"; Flags: ignoreversion recursesubdirs createallsubdirs

; syrox_programs klasörü ve içindeki tüm dosyalar
Source: "syrox_programs\*"; DestDir: "{app}\syrox_programs"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
; Başlat menüsü kısayolu
Name: "{autoprograms}\Syrox OS"; Filename: "{app}\SyroxOS.exe"; IconFilename: "{app}\syrox_logo.ico"
; Masaüstü kısayolu
Name: "{autodesktop}\Syrox OS"; Filename: "{app}\SyroxOS.exe"; IconFilename: "{app}\syrox_logo.ico"; Tasks: desktopicon

[Run]
; Kurulum bittiğinde Syrox OS'u çalıştırma seçeneği
Filename: "{app}\SyroxOS.exe"; Description: "{cm:LaunchProgram,Syrox OS}"; Flags: nowait postinstall skipifsilent
[Icons]
Name: "{autoprograms}\Syrox OS"; Filename: "{app}\SyroxOS.exe"; IconFilename: "{app}\syrox_logo.ico"; WorkingDir: "{app}"
Name: "{autodesktop}\Syrox OS"; Filename: "{app}\SyroxOS.exe"; IconFilename: "{app}\syrox_logo.ico"; WorkingDir: "{app}"; Tasks: desktopicon

[Run]
Filename: "{app}\SyroxOS.exe"; Description: "{cm:LaunchProgram,Syrox OS}"; Flags: nowait postinstall skipifsilent; WorkingDir: "{app}"