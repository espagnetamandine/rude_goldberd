##
## Auto Generated makefile by CodeLite IDE
## any manual changes will be erased      
##
## Debug
ProjectName            :=nuit_info
ConfigurationName      :=Debug
WorkspaceConfiguration :=Debug
WorkspacePath          :=C:/Users/amand/OneDrive/Desktop/Desktop
ProjectPath            :=C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info
IntermediateDirectory  :=../build-$(WorkspaceConfiguration)/nuit_info
OutDir                 :=$(IntermediateDirectory)
CurrentFileName        :=
CurrentFilePath        :=
CurrentFileFullPath    :=
User                   :=amand
Date                   :=05/12/2025
CodeLitePath           :="C:/Program Files/CodeLite"
MakeDirCommand         :=mkdir
LinkerName             :=C:/msys64/mingw64/bin/g++.exe
SharedObjectLinkerName :=C:/msys64/mingw64/bin/g++.exe -shared -fPIC
ObjectSuffix           :=.o
DependSuffix           :=
PreprocessSuffix       :=.i
DebugSwitch            :=-g 
IncludeSwitch          :=-I
LibrarySwitch          :=-l
OutputSwitch           :=-o 
LibraryPathSwitch      :=-L
PreprocessorSwitch     :=-D
SourceSwitch           :=-c 
OutputDirectory        :=C:/Users/amand/OneDrive/Desktop/Desktop/build-$(WorkspaceConfiguration)/bin
OutputFile             :=..\build-$(WorkspaceConfiguration)\bin\$(ProjectName).exe
Preprocessors          :=
ObjectSwitch           :=-o 
ArchiveOutputSwitch    := 
PreprocessOnlySwitch   :=-E
ObjectsFileList        :=$(IntermediateDirectory)/ObjectsList.txt
PCHCompileFlags        :=
RcCmpOptions           := 
RcCompilerName         :=C:/msys64/mingw64/bin/windres.exe
LinkOptions            :=  
IncludePath            :=  $(IncludeSwitch). $(IncludeSwitch). 
IncludePCH             := 
RcIncludePath          := 
Libs                   := 
ArLibs                 :=  
LibPath                := $(LibraryPathSwitch). 

##
## Common variables
## AR, CXX, CC, AS, CXXFLAGS and CFLAGS can be overridden using an environment variable
##
AR       := C:/msys64/mingw64/bin/ar.exe -r
CXX      := C:/msys64/mingw64/bin/g++.exe
CC       := C:/msys64/mingw64/bin/gcc.exe
CXXFLAGS :=  -gdwarf-2 -O0 -Wall $(Preprocessors)
CFLAGS   :=  -gdwarf-2 -O0 -Wall $(Preprocessors)
ASFLAGS  := 
AS       := C:/msys64/mingw64/bin/as.exe


##
## User defined environment variables
##
CodeLiteDir:=C:\Program Files\CodeLite
Objects0=$(IntermediateDirectory)/w.c$(ObjectSuffix) $(IntermediateDirectory)/main.c$(ObjectSuffix) $(IntermediateDirectory)/r.c$(ObjectSuffix) $(IntermediateDirectory)/h.c$(ObjectSuffix) $(IntermediateDirectory)/e.c$(ObjectSuffix) $(IntermediateDirectory)/l.c$(ObjectSuffix) $(IntermediateDirectory)/l2.c$(ObjectSuffix) $(IntermediateDirectory)/o.c$(ObjectSuffix) $(IntermediateDirectory)/espace.c$(ObjectSuffix) $(IntermediateDirectory)/d.c$(ObjectSuffix) \
	



Objects=$(Objects0) 

##
## Main Build Targets 
##
.PHONY: all clean PreBuild PrePreBuild PostBuild MakeIntermediateDirs
all: MakeIntermediateDirs $(OutputFile)

$(OutputFile): $(IntermediateDirectory)/.d $(Objects) 
	@if not exist "$(IntermediateDirectory)" $(MakeDirCommand) "$(IntermediateDirectory)"
	@echo "" > $(IntermediateDirectory)/.d
	@echo $(Objects0)  > $(ObjectsFileList)
	$(LinkerName) $(OutputSwitch)$(OutputFile) @$(ObjectsFileList) $(LibPath) $(Libs) $(LinkOptions)

MakeIntermediateDirs:
	@if not exist "$(IntermediateDirectory)" $(MakeDirCommand) "$(IntermediateDirectory)"
	@if not exist "$(OutputDirectory)" $(MakeDirCommand) "$(OutputDirectory)"

$(IntermediateDirectory)/.d:
	@if not exist "$(IntermediateDirectory)" $(MakeDirCommand) "$(IntermediateDirectory)"

PreBuild:


##
## Objects
##
$(IntermediateDirectory)/w.c$(ObjectSuffix): w.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/w.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/w.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/w.c$(PreprocessSuffix): w.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/w.c$(PreprocessSuffix) w.c

$(IntermediateDirectory)/main.c$(ObjectSuffix): main.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/main.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/main.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/main.c$(PreprocessSuffix): main.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/main.c$(PreprocessSuffix) main.c

$(IntermediateDirectory)/r.c$(ObjectSuffix): r.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/r.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/r.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/r.c$(PreprocessSuffix): r.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/r.c$(PreprocessSuffix) r.c

$(IntermediateDirectory)/h.c$(ObjectSuffix): h.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/h.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/h.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/h.c$(PreprocessSuffix): h.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/h.c$(PreprocessSuffix) h.c

$(IntermediateDirectory)/e.c$(ObjectSuffix): e.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/e.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/e.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/e.c$(PreprocessSuffix): e.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/e.c$(PreprocessSuffix) e.c

$(IntermediateDirectory)/l.c$(ObjectSuffix): l.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/l.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/l.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/l.c$(PreprocessSuffix): l.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/l.c$(PreprocessSuffix) l.c

$(IntermediateDirectory)/l2.c$(ObjectSuffix): l2.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/l2.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/l2.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/l2.c$(PreprocessSuffix): l2.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/l2.c$(PreprocessSuffix) l2.c

$(IntermediateDirectory)/o.c$(ObjectSuffix): o.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/o.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/o.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/o.c$(PreprocessSuffix): o.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/o.c$(PreprocessSuffix) o.c

$(IntermediateDirectory)/espace.c$(ObjectSuffix): espace.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/espace.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/espace.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/espace.c$(PreprocessSuffix): espace.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/espace.c$(PreprocessSuffix) espace.c

$(IntermediateDirectory)/d.c$(ObjectSuffix): d.c 
	$(CC) $(SourceSwitch) "C:/Users/amand/OneDrive/Desktop/Desktop/nuit_info/d.c" $(CFLAGS) $(ObjectSwitch)$(IntermediateDirectory)/d.c$(ObjectSuffix) $(IncludePath)
$(IntermediateDirectory)/d.c$(PreprocessSuffix): d.c
	$(CC) $(CFLAGS) $(IncludePath) $(PreprocessOnlySwitch) $(OutputSwitch) $(IntermediateDirectory)/d.c$(PreprocessSuffix) d.c

##
## Clean
##
clean:
	$(RM) -r $(IntermediateDirectory)


