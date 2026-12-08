// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// GameApp_o* GameApp__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x140ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameApp * GameApp::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d76c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141d76c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((GameApp *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127cb14;
    iVar2 = *(int *)PTR_DAT_0127cb14;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (GameApp *)uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      return *(GameApp **)(iVar2 + 0x20);
    }
    *(undefined4 *)(iVar2 + 0x44) = 1;
    *(undefined2 *)(iVar2 + 0x48) = 1;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  return (GameApp *)**(undefined4 **)(iVar2 + 0x50);
}



// GameMode_o* GameApp__GetGameMode (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1410d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameMode * GameApp::GetGameMode(GameApp *__this,void *method)

{
  return __this->gameMode;
}



// NetworkManager_o* GameApp__GetNetworkManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1410f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::GetNetworkManager(GameApp *__this,void *method)

{
  return __this->networkMgr;
}



// GameWorld_o* GameApp__GetGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x144694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameWorld * GameApp::GetGameWorld(GameApp *__this,void *method)

{
  return __this->gameWorld;
}



// UserState_o* GameApp__GetUserState (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14fb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserState * GameApp::GetUserState(GameApp *__this,void *method)

{
  return __this->userState;
}



// void GameApp___ctor (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_ctor(GameApp *__this,void *method)

{
  undefined4 uVar1;
  UserState *__this_00;
  GameMode *__this_01;
  undefined8 uVar2;
  
  if (cRam0141d768 == '\0') {
    uVar1 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x25d);
    method = PTR_DAT_0127dea4;
    *(undefined4 *)PTR_DAT_0127dea4 = uVar1;
    cRam0141d768 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea0,method);
  GameConfig::_ctor((GameConfig *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->gameConfig = (GameConfig *)uVar2;
  __this_00 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(__this_00,(void *)0x0);
  __this->userState = __this_00;
  __this_01 = (GameMode *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><TypeOfNetwork>k__BackingField = 0;
  __this_01-><ModePlay>k__BackingField = 0;
  __this->gameMode = __this_01;
  __this->Base64MinLength = 0x32;
  __this->openfreemithril = true;
  return;
}



// void GameApp___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x151bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_cctor(void *__this,void *method)

{
  return;
}



// int32_t GameApp__get_PreviousOrientation (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_PreviousOrientation(GameApp *__this,void *method)

{
  return __this-><PreviousOrientation>k__BackingField;
}



// void GameApp__set_PreviousOrientation (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151bd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_PreviousOrientation(GameApp *__this,int value,void *method)

{
  __this-><PreviousOrientation>k__BackingField = value;
  return;
}



// bool GameApp__get_LogoFirstPop (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::get_LogoFirstPop(GameApp *__this,void *method)

{
  return __this-><LogoFirstPop>k__BackingField;
}



// void GameApp__set_LogoFirstPop (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x151be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_LogoFirstPop(GameApp *__this,bool value,void *method)

{
  __this-><LogoFirstPop>k__BackingField = value;
  return;
}



// bool GameApp__get_AdsPoped (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::get_AdsPoped(GameApp *__this,void *method)

{
  return __this-><AdsPoped>k__BackingField;
}



// void GameApp__set_AdsPoped (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x151bf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AdsPoped(GameApp *__this,bool value,void *method)

{
  __this-><AdsPoped>k__BackingField = value;
  return;
}



// System_String_o* GameApp__get_UUID (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_UUID(GameApp *__this,void *method)

{
  return __this-><UUID>k__BackingField;
}



// void GameApp__set_UUID (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_UUID(GameApp *__this,System_String *value,void *method)

{
  __this-><UUID>k__BackingField = value;
  return;
}



// System_String_o* GameApp__get_MacAddress (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_MacAddress(GameApp *__this,void *method)

{
  return __this-><MacAddress>k__BackingField;
}



// void GameApp__set_MacAddress (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_MacAddress(GameApp *__this,System_String *value,void *method)

{
  __this-><MacAddress>k__BackingField = value;
  return;
}



// System_String_o* GameApp__get_DataPath (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_DataPath(GameApp *__this,void *method)

{
  return __this-><DataPath>k__BackingField;
}



// void GameApp__set_DataPath (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_DataPath(GameApp *__this,System_String *value,void *method)

{
  __this-><DataPath>k__BackingField = value;
  return;
}



// uint8_t GameApp__get_AppStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::get_AppStatus(GameApp *__this,void *method)

{
  return __this-><AppStatus>k__BackingField;
}



// void GameApp__set_AppStatus (GameApp_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x151c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AppStatus(GameApp *__this,byte value,void *method)

{
  __this-><AppStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_FlurryStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_FlurryStatus(GameApp *__this,void *method)

{
  return __this-><FlurryStatus>k__BackingField;
}



// void GameApp__set_FlurryStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_FlurryStatus(GameApp *__this,int value,void *method)

{
  __this-><FlurryStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_FlurrySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_FlurrySize(GameApp *__this,void *method)

{
  return __this-><FlurrySize>k__BackingField;
}



// void GameApp__set_FlurrySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_FlurrySize(GameApp *__this,int value,void *method)

{
  __this-><FlurrySize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_SponsorPayStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_SponsorPayStatus(GameApp *__this,void *method)

{
  return __this-><SponsorPayStatus>k__BackingField;
}



// void GameApp__set_SponsorPayStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_SponsorPayStatus(GameApp *__this,int value,void *method)

{
  __this-><SponsorPayStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_SponsorPaySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_SponsorPaySize(GameApp *__this,void *method)

{
  return __this-><SponsorPaySize>k__BackingField;
}



// void GameApp__set_SponsorPaySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_SponsorPaySize(GameApp *__this,int value,void *method)

{
  __this-><SponsorPaySize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_CharBoostStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_CharBoostStatus(GameApp *__this,void *method)

{
  return __this-><CharBoostStatus>k__BackingField;
}



// void GameApp__set_CharBoostStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_CharBoostStatus(GameApp *__this,int value,void *method)

{
  __this-><CharBoostStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_CharBoostSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_CharBoostSize(GameApp *__this,void *method)

{
  return __this-><CharBoostSize>k__BackingField;
}



// void GameApp__set_CharBoostSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_CharBoostSize(GameApp *__this,int value,void *method)

{
  __this-><CharBoostSize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_TapJoyStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_TapJoyStatus(GameApp *__this,void *method)

{
  return __this-><TapJoyStatus>k__BackingField;
}



// void GameApp__set_TapJoyStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_TapJoyStatus(GameApp *__this,int value,void *method)

{
  __this-><TapJoyStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_TapJoySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_TapJoySize(GameApp *__this,void *method)

{
  return __this-><TapJoySize>k__BackingField;
}



// void GameApp__set_TapJoySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_TapJoySize(GameApp *__this,int value,void *method)

{
  __this-><TapJoySize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_AdcolonyStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_AdcolonyStatus(GameApp *__this,void *method)

{
  return __this-><AdcolonyStatus>k__BackingField;
}



// void GameApp__set_AdcolonyStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AdcolonyStatus(GameApp *__this,int value,void *method)

{
  __this-><AdcolonyStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_AdcolonySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_AdcolonySize(GameApp *__this,void *method)

{
  return __this-><AdcolonySize>k__BackingField;
}



// void GameApp__set_AdcolonySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AdcolonySize(GameApp *__this,int value,void *method)

{
  __this-><AdcolonySize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_RushStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_RushStatus(GameApp *__this,void *method)

{
  return __this-><RushStatus>k__BackingField;
}



// void GameApp__set_RushStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_RushStatus(GameApp *__this,int value,void *method)

{
  __this-><RushStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_RushSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_RushSize(GameApp *__this,void *method)

{
  return __this-><RushSize>k__BackingField;
}



// void GameApp__set_RushSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_RushSize(GameApp *__this,int value,void *method)

{
  __this-><RushSize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_MovieStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_MovieStatus(GameApp *__this,void *method)

{
  return __this-><MovieStatus>k__BackingField;
}



// void GameApp__set_MovieStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151ca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_MovieStatus(GameApp *__this,int value,void *method)

{
  __this-><MovieStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_MovieSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_MovieSize(GameApp *__this,void *method)

{
  return __this-><MovieSize>k__BackingField;
}



// void GameApp__set_MovieSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_MovieSize(GameApp *__this,int value,void *method)

{
  __this-><MovieSize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_BHStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_BHStatus(GameApp *__this,void *method)

{
  return __this-><BHStatus>k__BackingField;
}



// void GameApp__set_BHStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_BHStatus(GameApp *__this,int value,void *method)

{
  __this-><BHStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_BHSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151ccc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_BHSize(GameApp *__this,void *method)

{
  return __this-><BHSize>k__BackingField;
}



// void GameApp__set_BHSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_BHSize(GameApp *__this,int value,void *method)

{
  __this-><BHSize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_SWF2Status (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_SWF2Status(GameApp *__this,void *method)

{
  return __this-><SWF2Status>k__BackingField;
}



// void GameApp__set_SWF2Status (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_SWF2Status(GameApp *__this,int value,void *method)

{
  __this-><SWF2Status>k__BackingField = value;
  return;
}



// int32_t GameApp__get_SWF2Size (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_SWF2Size(GameApp *__this,void *method)

{
  return __this-><SWF2Size>k__BackingField;
}



// void GameApp__set_SWF2Size (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_SWF2Size(GameApp *__this,int value,void *method)

{
  __this-><SWF2Size>k__BackingField = value;
  return;
}



// int32_t GameApp__get_AppLovinStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_AppLovinStatus(GameApp *__this,void *method)

{
  return __this-><AppLovinStatus>k__BackingField;
}



// void GameApp__set_AppLovinStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AppLovinStatus(GameApp *__this,int value,void *method)

{
  __this-><AppLovinStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_AppLovinSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_AppLovinSize(GameApp *__this,void *method)

{
  return __this-><AppLovinSize>k__BackingField;
}



// void GameApp__set_AppLovinSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AppLovinSize(GameApp *__this,int value,void *method)

{
  __this-><AppLovinSize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_COAStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_COAStatus(GameApp *__this,void *method)

{
  return __this-><COAStatus>k__BackingField;
}



// void GameApp__set_COAStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_COAStatus(GameApp *__this,int value,void *method)

{
  __this-><COAStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_COASize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_COASize(GameApp *__this,void *method)

{
  return __this-><COASize>k__BackingField;
}



// void GameApp__set_COASize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_COASize(GameApp *__this,int value,void *method)

{
  __this-><COASize>k__BackingField = value;
  return;
}



// int32_t GameApp__get_NativeXStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_NativeXStatus(GameApp *__this,void *method)

{
  return __this-><NativeXStatus>k__BackingField;
}



// void GameApp__set_NativeXStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_NativeXStatus(GameApp *__this,int value,void *method)

{
  __this-><NativeXStatus>k__BackingField = value;
  return;
}



// int32_t GameApp__get_NativeXSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_NativeXSize(GameApp *__this,void *method)

{
  return __this-><NativeXSize>k__BackingField;
}



// void GameApp__set_NativeXSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_NativeXSize(GameApp *__this,int value,void *method)

{
  __this-><NativeXSize>k__BackingField = value;
  return;
}



// void GameApp__ShowAdMobBanner (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::ShowAdMobBanner(GameApp *__this,void *method)

{
  return;
}



// int32_t GameApp__GetMithrilFromTapjoy (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::GetMithrilFromTapjoy(GameApp *__this,void *method)

{
  return __this->MithrilFromTapjoy;
}



// void GameApp__SetMithrilFromTapjoy (GameApp_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x151d64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetMithrilFromTapjoy(GameApp *__this,int mithril,void *method)

{
  __this->MithrilFromTapjoy = mithril;
  return;
}



// bool GameApp__isGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::isGameStart(GameApp *__this,void *method)

{
  return __this->GameStart;
}



// void GameApp__SetGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetGameStart(GameApp *__this,void *method)

{
  __this->GameStart = true;
  return;
}



// bool GameApp__IsConnectedToInternet (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::IsConnectedToInternet(GameApp *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.iPhoneSettings::get_internetReachability((void *)0x0,(void *)0x0);
  if (iVar1 == 2) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
    iVar1 = UnityEngine.iPhoneSettings::get_internetReachability((void *)0x0,(void *)0x0);
    if (iVar1 == 1) {
      bVar2 = true;
    }
  }
  return bVar2;
}



// void GameApp__SetGameMode (GameApp_o* __this, GameMode_o* mode, const MethodInfo* method);
// RVA 0x151da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetGameMode(GameApp *__this,GameMode *mode,void *method)

{
  __this->gameMode = mode;
  return;
}



// void GameApp__CreateGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::CreateGameWorld(GameApp *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  undefined *puVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  VSClock *__this_01;
  int iVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *__this_02;
  undefined4 extraout_r0;
  uint uVar7;
  GetSceneStateRequest *__this_03;
  undefined4 extraout_r0_00;
  int iVar8;
  GameWorld *pGVar9;
  AudioManager *__this_04;
  void *pvVar10;
  System_Collections_Hashtable *__this_05;
  Timer *__this_06;
  ObjectPool *__this_07;
  CMIGift *__this_08;
  void *extraout_r1;
  undefined **ppuVar11;
  void *method_00;
  UserState *__this_09;
  undefined8 uVar12;
  ulonglong uVar13;
  System_TimeSpan __this_10;
  System_DateTime SStack_5c;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d770 == '\0') {
    uVar2 = func_0x00e8e7f8(0x25e);
    *(undefined4 *)PTR_DAT_0127deac = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    uVar2 = func_0x00e8e7f8(0x25f);
    *(undefined4 *)PTR_DAT_0127deb0 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a7);
    *(undefined4 *)PTR_DAT_0127e070 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2a8);
    *(undefined4 *)PTR_DAT_0127e074 = uVar2;
    cRam0141d770 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deac);
  GameWorld::_ctor((GameWorld *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  __this->gameWorld = (GameWorld *)uVar12;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (Lobby *)0x0) &&
     (__this_01 = Lobby::GetVSClock(__this_00,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    VSClock::Reset(__this_01,(void *)0x0);
    puVar1 = PTR_DAT_0127cb14;
    iVar3 = *(int *)PTR_DAT_0127cb14;
    uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (uVar13 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
      uVar13 = func_0x00e97f1c();
    }
    pGVar4 = GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
    pGVar5 = (GameMode *)0x0;
    if (pGVar4 != (GameApp *)0x0) {
      pGVar5 = pGVar4->gameMode;
    }
    if (pGVar4 != (GameApp *)0x0 && pGVar5 != (GameMode *)0x0) {
      if (pGVar5-><TypeOfNetwork>k__BackingField == 0) {
        if (__this->userState == (UserState *)0x0) goto LAB_00156198;
        UserState::GetSoloSuccBossTime(&SStack_3c,__this->userState,(void *)0x0);
        puVar1 = PTR_DAT_0127c1ec;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
        d1.kind = SStack_48.kind;
        d1.ticks._ticks = SStack_48.ticks._ticks;
        d2.ticks._ticks._4_4_ = SStack_3c.ticks._ticks._4_4_;
        d2.ticks._ticks._0_4_ = (undefined4)SStack_3c.ticks._ticks;
        d2.kind = SStack_3c.kind;
        System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)0x0);
        uStack_2c = SStack_50._ticks._4_4_;
        uStack_30 = (undefined4)SStack_50._ticks;
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalDays(__this_10,method_00);
        pvVar10 = __this_10._ticks._4_4_;
        if (1.0 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00)) {
          __this_09 = __this->userState;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = 0;
          System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
          if (__this_09 != (UserState *)0x0) {
            UserState::SetSoloSuccBossTime(__this_09,SStack_5c,(void *)0x0);
            puVar1 = PTR_DAT_0127cb44;
            while( true ) {
              iVar8 = *(int *)puVar1;
              pvVar10 = (void *)(uint)*(byte *)(iVar8 + 0xad);
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                 (pvVar10 = *(void **)(iVar8 + 0x60), pvVar10 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar1;
                pvVar10 = extraout_r1;
              }
              if (*(int *)(*(int *)(iVar8 + 0x50) + 0x6c) <= iVar3) goto LAB_0015611e;
              if (__this->userState == (UserState *)0x0) break;
              UserState::SetSuccSoloBoss(__this->userState,iVar3,0,(void *)0x0);
              iVar3 = iVar3 + 1;
            }
          }
          goto LAB_00156198;
        }
LAB_0015611e:
        if (__this->gameWorld == (GameWorld *)0x0) goto LAB_00156198;
        GameWorld::Init(__this->gameWorld,pvVar10);
        if (__this->gameWorld == (GameWorld *)0x0) goto LAB_00156198;
        pLVar6 = __this->gameWorld->player;
        iVar3 = UnityEngine.Random::Range((void *)0x0,0,4,(void *)0x0);
        if (pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::SetSeatID((Player *)pLVar6,(byte)iVar3,(void *)0x0);
        pGVar9 = __this->gameWorld;
        pLVar6 = (LocalPlayer *)0x0;
        if (pGVar9 != (GameWorld *)0x0) {
          pLVar6 = pGVar9->player;
        }
        if (pGVar9 == (GameWorld *)0x0 || pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::DropAtSpawnPosition((Player *)pLVar6,(void *)0x0);
      }
      else {
        pLVar6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe8);
        LocalPlayer::_ctor(pLVar6,(void *)0x0);
        if (pLVar6 == (LocalPlayer *)0x0) goto LAB_00156198;
        Player::InitSkills((Player *)pLVar6,(void *)0x0);
        __this_02 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
        if (__this_02 == (PlayerSkill *)0x0) goto LAB_00156198;
        PlayerSkill::GetSkill(__this_02,0,(void *)0x0);
        iVar3 = *(int *)puVar1;
        uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
           (uVar13 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
          uVar13 = func_0x00e97f1c();
        }
        pGVar4 = GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
        pGVar5 = (GameMode *)0x0;
        if (pGVar4 != (GameApp *)0x0) {
          pGVar5 = pGVar4->gameMode;
        }
        if (pGVar4 == (GameApp *)0x0 || pGVar5 == (GameMode *)0x0) goto LAB_00156198;
        uVar12 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
        iVar3 = (int)uVar12;
        if (((pGVar5-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar7 = pGVar5-><ModePlay>k__BackingField - 3, uVar7 < 7)) &&
           ((0x6fU >> (uVar7 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = VSMath::GetHpInVS((void *)0x0,iVar3,(void *)0x0);
        }
        __this_03 = (GetSceneStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb0);
        GetSceneStateRequest::_ctor(__this_03,iVar3,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00156198;
        NetworkManager::SendRequest(__this->networkMgr,__this_03,(void *)0x0);
      }
      if (__this->gameMode != (GameMode *)0x0) {
        iVar3 = __this->gameMode-><ModePlay>k__BackingField;
        __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_04 != (AudioManager *)0x0) {
          if (iVar3 == 9) {
            ppuVar11 = &PTR_DAT_0127e070;
          }
          else {
            ppuVar11 = &PTR_DAT_0127e074;
          }
          AudioManager::PlayMusic(__this_04,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00156198:
  iVar3 = func_0x00e899f0();
  if (cRam0141d7cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar2;
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    uVar2 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar2;
    uVar2 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141d7cc = '\x01';
  }
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127defc);
  *(void **)(iVar3 + 0xc) = pvVar10;
  __this_05 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_05,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar3 + 0x10) = __this_05;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(pvVar10,*(void **)PTR_DAT_0127dec0);
  *(void **)(iVar3 + 0x14) = pvVar10;
  __this_06 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_06,(void *)0x0);
  *(Timer **)(iVar3 + 0x20) = __this_06;
  puVar1 = PTR_DAT_0127df30;
  *(undefined4 *)(iVar3 + 0x2c) = 0xbf800000;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x38) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  __this_07 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(__this_07,(void *)0x0);
  *(ObjectPool **)(iVar3 + 0x40) = __this_07;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127d7d0);
  *(void **)(iVar3 + 0x48) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar10,*(void **)PTR_DAT_0127df00);
  *(void **)(iVar3 + 0x54) = pvVar10;
  __this_08 = (CMIGift *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(__this_08,(void *)0x0);
  *(CMIGift **)(iVar3 + 0x58) = __this_08;
  *(undefined4 *)(iVar3 + 100) = 2;
  return;
}



// void GameApp__StartHttpRequestThread (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::StartHttpRequestThread(GameApp *__this,void *method)

{
  char cVar1;
  bool bVar2;
  GameApp *__this_00;
  undefined4 uVar3;
  HttpRequestThread *__this_01;
  System_Threading_ThreadStart *__this_02;
  System_Threading_Thread *__this_03;
  int iVar4;
  void *method_00;
  
  __this_00 = (GameApp *)(uint)bRam0141d774;
  if (__this_00 == (GameApp *)0x0) {
    uVar3 = func_0x00e8e7f8(0x260);
    *(undefined4 *)PTR_DAT_0127decc = uVar3;
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e864(0x171);
    method = PTR_DAT_0127dec8;
    *(undefined4 *)PTR_DAT_0127dec8 = uVar3;
    __this_00 = (GameApp *)0x1;
    bRam0141d774 = 1;
  }
  bVar2 = IsConnectedToInternet(__this_00,method);
  cVar1 = '\0';
  if (bVar2) {
    cVar1 = __this->httpRequestSent;
  }
  if (bVar2 && cVar1 == '\0') {
    __this_01 = (HttpRequestThread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
    HttpRequestThread::_ctor(__this_01,(void *)0x0);
    method_00 = *(void **)PTR_DAT_0127dec8;
    __this_02 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
    System.Threading.ThreadStart::_ctor(__this_02,__this_01,method_00,(void *)0x0);
    __this_03 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
    System.Threading.Thread::_ctor(__this_03,__this_02,(void *)0x0);
    if (__this_03 == (System_Threading_Thread *)0x0) {
      iVar4 = func_0x00e899f0();
      *(undefined4 *)(iVar4 + 8) = 0;
      return;
    }
    System.Threading.Thread::Start(__this_03,(void *)0x0);
    __this->httpRequestSent = true;
  }
  return;
}



// void GameApp__ClearGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15338c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::ClearGameWorld(GameApp *__this,void *method)

{
  __this->gameWorld = (GameWorld *)0x0;
  return;
}



// void GameApp__EnterBossLevel (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::EnterBossLevel(GameApp *__this,void *method)

{
  return;
}



// void GameApp__LoadConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LoadConfig(GameApp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  undefined4 uVar14;
  GameConfig *pGVar15;
  int iVar16;
  GlobalConfig *__this_00;
  PlayerConfig *__this_01;
  System_String *str0;
  System_Xml_XmlReader *reader;
  UnityEngine_Object *__this_02;
  AvatarConfig *avatarConf;
  GameConfig *__this_03;
  GameConfig *__this_04;
  NetworkManager *pNVar17;
  System_String *pSVar18;
  System_Collections_Hashtable *in_r2;
  System_Collections_Hashtable *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_00;
  void *method_01;
  void *method_02;
  int port;
  uint uVar19;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 *puVar20;
  undefined8 uVar21;
  void *in_stack_ffffff84;
  WeaponConfig *pWStack_64;
  System_IO_StringReader *pSStack_5c;
  System_IO_FileStream *pSStack_58;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d778 == '\0') {
    uVar14 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar14;
    cRam0141d778 = '\x01';
    in_r2 = extraout_r2;
  }
  pGVar15 = __this->gameConfig;
  if (pGVar15 != (GameConfig *)0x0) {
    in_r2 = pGVar15->monsterConfTable;
  }
  if (pGVar15 != (GameConfig *)0x0 && in_r2 != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_18,0x17);
    iVar16 = (*(code *)*puStack_14)(uStack_18);
    if (iVar16 != 0) {
      return;
    }
    bVar13 = UnityEngine.Application::get_isEditor((void *)0x0,(void *)0x0);
    method_00 = extraout_r2_00;
    if (((bVar13) ||
        (iVar16 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
        method_00 = extraout_r2_01, iVar16 == 8)) ||
       (iVar16 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0),
       method_00 = extraout_r2_02, iVar16 == 0xb)) {
      pGVar15 = __this->gameConfig;
      if (pGVar15 != (GameConfig *)0x0) {
        pSVar18 = (System_String *)0x0;
        goto LAB_0015740c;
      }
    }
    else {
      pGVar15 = __this->gameConfig;
      if (pGVar15 != (GameConfig *)0x0) {
        pSVar18 = *(System_String **)PTR_DAT_0127c93c;
LAB_0015740c:
        GameConfig::LoadFromXML(pGVar15,pSVar18,method_00);
        return;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  pSVar18 = (System_String *)((ulonglong)uVar21 >> 0x20);
  pGVar15 = (GameConfig *)uVar21;
  if (cRam0141d7b0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x269);
    *(undefined4 *)PTR_DAT_0127deb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x26a);
    *(undefined4 *)PTR_DAT_0127df38 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x24b);
    *(undefined4 *)PTR_DAT_0127df58 = uVar14;
    uVar14 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar14;
    uVar14 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar14;
    uVar14 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b0);
    *(undefined4 *)PTR_DAT_0127e094 = uVar14;
    uVar14 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b1);
    *(undefined4 *)PTR_DAT_0127e098 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b2);
    *(undefined4 *)PTR_DAT_0127e09c = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b3);
    *(undefined4 *)PTR_DAT_0127e0a0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b6);
    *(undefined4 *)PTR_DAT_0127e0ac = uVar14;
    uVar14 = func_0x00e8f1d0(0x2b7);
    cRam0141d7b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0b0 = uVar14;
  }
  __this_00 = (GlobalConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb4);
  System.Object::_ctor(__this_00,(void *)0x0);
  pGVar15->globalConf = __this_00;
  __this_01 = (PlayerConfig *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df38);
  System.Object::_ctor(__this_01,(void *)0x0);
  pGVar15->playerConf = __this_01;
  if (pSVar18 == (System_String *)0x0) {
    __this_02 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e060,(void *)0x0);
    if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_00157b32;
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((*(byte *)((int)__this_02->klass + 0xa8) < uVar19) ||
        (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar19 * 4 + -4) !=
         *(int *)PTR_DAT_0127c7f4)) || (__this_02 == (UnityEngine_Object *)0x0)) goto LAB_00157b32;
    pSStack_58 = (System_IO_FileStream *)0x0;
    pSVar18 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)__this_02,(void *)0x0);
    pSStack_5c = (System_IO_StringReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df58);
    System.IO.StringReader::_ctor(pSStack_5c,pSVar18,(void *)0x0);
    reader = System.Xml.XmlReader::Create
                       ((void *)0x0,(System_IO_TextReader *)pSStack_5c,(void *)0x0);
  }
  else {
    str0 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat((void *)0x0,str0,pSVar18,(void *)0x0);
    bVar13 = System.IO.Directory::Exists((void *)0x0,pSVar18,(void *)0x0);
    if (!bVar13) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar18,(void *)0x0);
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSStack_5c = (System_IO_StringReader *)0x0;
    pSVar18 = System.String::Concat
                        ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127e05c,(void *)0x0);
    pSStack_58 = System.IO.File::Open((void *)0x0,pSVar18,3,(void *)0x0);
    reader = System.Xml.XmlReader::Create((void *)0x0,(System_IO_Stream *)pSStack_58,(void *)0x0);
  }
  puVar12 = PTR_DAT_0127e0b0;
  puVar11 = PTR_DAT_0127e0ac;
  puVar10 = PTR_DAT_0127e0a8;
  puVar9 = PTR_DAT_0127e0a4;
  puVar8 = PTR_DAT_0127e0a0;
  puVar7 = PTR_DAT_0127e09c;
  puVar6 = PTR_DAT_0127e098;
  puVar5 = PTR_DAT_0127e094;
  puVar4 = PTR_DAT_0127dfa8;
  puVar3 = PTR_DAT_0127ddec;
  puVar2 = PTR_DAT_0127cfe0;
  puVar1 = PTR_DAT_0127c380;
  if (reader != (System_Xml_XmlReader *)0x0) {
    pWStack_64 = (WeaponConfig *)0x0;
LAB_00157abc:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                func_0x00e97d5c(&uStack_40,0x25,reader);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
                if (iVar16 != 1) {
                  func_0x00e97d5c(&uStack_40,0x1a,reader);
                  (*(code *)*puStack_3c)(uStack_40);
                  if (pSStack_5c != (System_IO_StringReader *)0x0) {
                    func_0x00e97d5c(&uStack_40,5);
                    (*(code *)*puStack_3c)(uStack_40);
                  }
                  if (pSStack_58 != (System_IO_FileStream *)0x0) {
                    func_0x00e97d5c(&uStack_40,0xc);
                    (*(code *)*puStack_3c)(uStack_40);
                  }
                  return;
                }
                func_0x00e97d5c(&uStack_40,0x13,reader);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
              } while (iVar16 != 1);
              func_0x00e97d5c(&uStack_40,0x10,reader);
              pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar13 = System.String::op_Equality
                                 ((void *)0x0,pSVar18,*(System_String **)puVar5,(void *)0x0);
              if (!bVar13) break;
              GameConfig::LoadGlobalConf(pGVar15,reader,method_01);
            }
            func_0x00e97d5c(&uStack_40,0x10,reader);
            pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar13 = System.String::op_Equality
                               ((void *)0x0,pSVar18,*(System_String **)puVar2,(void *)0x0);
            if (!bVar13) break;
            GameConfig::LoadPlayerConf(pGVar15,reader,method_02);
          }
          func_0x00e97d5c(&uStack_40,0x10,reader);
          pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar18,*(System_String **)puVar6,(void *)0x0);
          if (!bVar13) break;
          avatarConf = (AvatarConfig *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Object::_ctor(avatarConf,(void *)0x0);
          GameConfig::LoadAvatarConf(__this_03,reader,avatarConf,method_03);
          if (pGVar15->avatarConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
          func_0x00e97d5c(&uStack_40,0x1e);
          (*(code *)*puStack_3c)(uStack_40,avatarConf);
        }
        func_0x00e97d5c(&uStack_40,0x10,reader);
        pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar18,*(System_String **)puVar7,(void *)0x0);
      } while (bVar13);
      func_0x00e97d5c(&uStack_40,0x10,reader);
      pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality((void *)0x0,pSVar18,*(System_String **)puVar8,(void *)0x0)
      ;
      if (!bVar13) break;
      pWStack_64 = (WeaponConfig *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(pWStack_64,(void *)0x0);
      GameConfig::LoadWeaponConf(__this_04,reader,pWStack_64,method_04);
      if (pGVar15->weaponConfTable == (System_Collections_ArrayList *)0x0) goto LAB_00157b32;
      func_0x00e97d5c(&uStack_40,0x1e);
      (*(code *)*puStack_3c)(uStack_40,pWStack_64);
    }
    func_0x00e97d5c(&uStack_40,0x10,reader);
    pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar13 = System.String::op_Equality((void *)0x0,pSVar18,*(System_String **)puVar9,(void *)0x0);
    puVar20 = (undefined4 *)puVar9;
    if (!bVar13) {
      func_0x00e97d5c(&uStack_40,0x10,reader);
      pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar13 = System.String::op_Equality
                         ((void *)0x0,pSVar18,*(System_String **)puVar10,(void *)0x0);
      puVar20 = (undefined4 *)puVar10;
      if (!bVar13) {
        func_0x00e97d5c(&uStack_40,0x10,reader);
        pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar13 = System.String::op_Equality
                           ((void *)0x0,pSVar18,*(System_String **)puVar11,(void *)0x0);
        puVar20 = (undefined4 *)puVar11;
        if (!bVar13) {
          func_0x00e97d5c(&uStack_40,0x10,reader);
          pSVar18 = (System_String *)(*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar13 = System.String::op_Equality
                             ((void *)0x0,pSVar18,*(System_String **)puVar12,(void *)0x0);
          if (bVar13) {
            GameConfig::LoadLootWeapon((GameConfig *)0x1,reader,pWStack_64,method_05);
          }
          goto LAB_00157abc;
        }
      }
    }
    GameConfig::LoadUpgradeConf
              ((GameConfig *)0x1,reader,pWStack_64,(System_String *)*puVar20,in_stack_ffffff84);
    goto LAB_00157abc;
  }
LAB_00157b32:
  iVar16 = func_0x00e899f0();
  if (cRam0141d77c == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar14;
    cRam0141d77c = '\x01';
  }
  pNVar17 = (NetworkManager *)func_0x00e919f4(uVar14);
  NetworkManager::_ctor(pNVar17,(void *)0x0);
  *(NetworkManager **)(iVar16 + 0xc) = pNVar17;
  if (pNVar17 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar17,pNVar17->strIP,pNVar17->port,(void *)0x0);
    return;
  }
  uVar21 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar14;
    cRam0141d780 = '\x01';
  }
  pNVar17 = (NetworkManager *)func_0x00e919f4(uVar14);
  NetworkManager::_ctor(pNVar17,(void *)0x0);
  *(NetworkManager **)((int)uVar21 + 0xc) = pNVar17;
  if (pNVar17 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork
              (pNVar17,(System_String *)((ulonglong)uVar21 >> 0x20),port,(void *)0x0);
    return;
  }
  iVar16 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar16 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar16 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar16 + 0xc) = 0;
  return;
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *pNVar2;
  int iVar3;
  NetworkManager *extraout_r0;
  int port;
  undefined8 uVar4;
  
  if (cRam0141d77c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    method = (void *)0x1;
    cRam0141d77c = '\x01';
  }
  pNVar2 = (NetworkManager *)func_0x00e919f4(uVar1,method);
  NetworkManager::_ctor(pNVar2,(void *)0x0);
  __this->networkMgr = pNVar2;
  if (pNVar2 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar2,pNVar2->strIP,pNVar2->port,(void *)0x0);
    return __this->networkMgr;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  pNVar2 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(pNVar2,(void *)0x0);
  *(NetworkManager **)((int)uVar4 + 0xc) = pNVar2;
  if (pNVar2 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork
              (pNVar2,(System_String *)((ulonglong)uVar4 >> 0x20),port,(void *)0x0);
    return *(NetworkManager **)((int)uVar4 + 0xc);
  }
  iVar3 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar3 + 0xc) == (NetworkManager *)0x0) {
    return (NetworkManager *)0x0;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar3 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return extraout_r0;
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x153ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,System_String *strIP,int port,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  int iVar2;
  NetworkManager *extraout_r0;
  
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  __this->networkMgr = __this_00;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(__this_00,strIP,port,(void *)0x0);
    return __this->networkMgr;
  }
  iVar2 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar2 + 0xc) == (NetworkManager *)0x0) {
    return (NetworkManager *)0x0;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar2 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return extraout_r0;
}



// void GameApp__DestoryNetWork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWork(GameApp *__this,void *method)

{
  if (__this->networkMgr == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(__this->networkMgr,(void *)0x0);
  __this->networkMgr = (NetworkManager *)0x0;
  return;
}



// NetworkManager_o* GameApp__CreateNetworkIAP (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x153c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager *
GameApp::CreateNetworkIAP(GameApp *__this,System_String *strIP,int port,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  int iVar2;
  NetworkManager *extraout_r0;
  
  if (cRam0141d784 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d784 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  __this->networkMgrIAP = __this_00;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(__this_00,strIP,port,(void *)0x0);
    return __this->networkMgrIAP;
  }
  iVar2 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar2 + 0x10) == (NetworkManager *)0x0) {
    return (NetworkManager *)0x0;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar2 + 0x10),(void *)0x0);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return extraout_r0;
}



// void GameApp__DestoryNetWorkIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWorkIAP(GameApp *__this,void *method)

{
  if (__this->networkMgrIAP == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(__this->networkMgrIAP,(void *)0x0);
  __this->networkMgrIAP = (NetworkManager *)0x0;
  return;
}



// NetworkManager_o* GameApp__GetNetworkManagerIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153cb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::GetNetworkManagerIAP(GameApp *__this,void *method)

{
  return __this->networkMgrIAP;
}



// WWWManager_o* GameApp__GetWWWManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWManager * GameApp::GetWWWManager(GameApp *__this,void *method)

{
  undefined4 uVar1;
  WWWManager *__this_00;
  
  if (cRam0141d788 == '\0') {
    uVar1 = func_0x00e8e7f8(0x264);
    method = PTR_DAT_0127dfa0;
    *(undefined4 *)PTR_DAT_0127dfa0 = uVar1;
    cRam0141d788 = '\x01';
  }
  __this_00 = __this->mWWWManager;
  if (__this_00 == (WWWManager *)0x0) {
    __this_00 = (WWWManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfa0,method);
    WWWManager::_ctor(__this_00,(void *)0x0);
    __this->mWWWManager = __this_00;
  }
  return __this_00;
}



// void GameApp__Loop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x153d10

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Loop(GameApp *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *pPVar11;
  int iVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  UnityEngine_GUILayoutEntry *pUVar16;
  System_Collections_Hashtable *pSVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_Transform *pUVar19;
  Hashtable_HashValues *extraout_r1;
  void *pvVar20;
  LocalPlayer *__this_03;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  RemotePlayer *pRVar21;
  RemotePlayer *pRVar22;
  System_Collections_Hashtable *__this_04;
  System_Collections_Hashtable *unaff_r6;
  uint uVar23;
  UnityEngine_Transform *unaff_r8;
  RemotePlayer *unaff_r10;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float fVar24;
  float extraout_s0_01;
  float deltaTime_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar25;
  float extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  ulonglong uVar28;
  undefined8 uVar29;
  undefined1 auStack_350 [8];
  void *pvStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  undefined1 **ppuStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  System_Collections_Hashtable *pSStack_280;
  System_Collections_Hashtable *pSStack_27c;
  System_Collections_Hashtable *pSStack_278;
  RemotePlayer *pRStack_274;
  undefined4 uStack_270;
  System_Collections_Hashtable *pSStack_268;
  undefined4 *puStack_264;
  UnityEngine_CharacterController **ppUStack_260;
  void *apvStack_25c [3];
  System_Collections_Hashtable *pSStack_250;
  System_Collections_Hashtable *pSStack_24c;
  RemotePlayer *pRStack_248;
  undefined1 auStack_244 [24];
  System_Collections_Hashtable *pSStack_22c;
  System_Collections_Hashtable *pSStack_228;
  RemotePlayer *pRStack_224;
  undefined1 auStack_220 [8];
  System_Collections_Hashtable *pSStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  System_Collections_Hashtable *pSStack_1d0;
  System_Collections_Hashtable *pSStack_1cc;
  RemotePlayer *pRStack_1c8;
  UnityEngine_Transform UStack_1c4;
  System_Collections_Hashtable *pSStack_1ac;
  System_Collections_Hashtable *pSStack_1a8;
  RemotePlayer *pRStack_1a4;
  undefined1 auStack_1a0 [8];
  System_Collections_Hashtable *pSStack_198;
  UnityEngine_Transform UStack_194;
  System_Collections_Hashtable *pSStack_17c;
  System_Collections_Hashtable *pSStack_178;
  RemotePlayer *pRStack_174;
  UnityEngine_Transform UStack_170;
  System_Collections_Hashtable *pSStack_158;
  System_Collections_Hashtable *pSStack_154;
  RemotePlayer *pRStack_150;
  undefined1 auStack_14c [8];
  System_Collections_Hashtable *pSStack_144;
  undefined1 auStack_140 [20];
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  void *pvStack_104;
  void *pvStack_100;
  int iStack_fc;
  int iStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  System_Collections_Hashtable *pSStack_dc;
  System_Collections_Hashtable *pSStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  System_Collections_Hashtable SStack_c4;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  SStack_c4.hashKeys = (Hashtable_HashKeys *)__this->gameWorld;
  if ((GameWorld *)SStack_c4.hashKeys == (GameWorld *)0x0) {
    SStack_c4.hashKeys = (Hashtable_HashKeys *)func_0x00e899f0();
    method = extraout_r1;
    deltaTime = extraout_s0;
  }
  cVar7 = cRam0141d81c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_280;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2c4;
  puStack_70 = &UNK_00158a33;
  SStack_c4.hashValues = method;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(deltaTime,&SStack_c4.serializationInfo);
  if (cVar7 == '\0') {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
    cRam0141d81c = '\x01';
  }
  __this_04 = &SStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  pSStack_dc = (System_Collections_Hashtable *)0x0;
  pSStack_d8 = (System_Collections_Hashtable *)0x0;
  SStack_c4.klass = (void *)0x0;
  SStack_c4.monitor = (void *)0x0;
  SStack_c4.inUse = 0;
  SStack_c4.modificationCount = 0;
  pvStack_f4 = (void *)0x0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x4c) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x4c),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x50) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x50),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x60) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x60),(void *)0x0);
  }
  __this_03 = (LocalPlayer *)(SStack_c4.hashKeys)->host;
  if (*(int *)((int)SStack_c4.hashKeys + 0x80) == 1) {
    pRVar22 = (RemotePlayer *)0x141d81c;
    if (__this_03 == (LocalPlayer *)0x0) goto LAB_00158dc8;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    bVar8 = Player::TeleportAnimationEnds((Player *)__this_03,(void *)0x0);
    if (bVar8) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      GameWorld::CreateBossLevel
                ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x24),method_00)
      ;
    }
    puStack_264 = (undefined4 *)0x0;
    __this_04 = (System_Collections_Hashtable *)0x0;
LAB_00158296:
    SStack_c4.hcpRef = __this_04;
    if (0.0 < *(float *)((int)SStack_c4.hashKeys + 0x2c)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_s1,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (1.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::ActivatePlayer((Player *)(SStack_c4.hashKeys)->host,true,(void *)0x0);
      }
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44(extraout_s1_00,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      __this_04 = SStack_c4.hcpRef;
      if (0.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::EnableTeleportEffect((Player *)(SStack_c4.hashKeys)->host,false,(void *)0x0);
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_124,*(void **)((int)SStack_c4.hashKeys + 0xc));
        uStack_d4 = uStack_124;
        uStack_d0 = uStack_120;
        uStack_cc = uStack_11c;
        uStack_c8 = uStack_118;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cacc;
        pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x7;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d4,*ppUStack_260);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x8;
          pPVar11 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d4,pSStack_268->klass);
          if (pPVar11 != (Player *)0x0) {
            SStack_c4.equalityComparer = (void *)0x6;
            Player::EnableTeleportEffect(pPVar11,false,(void *)0x0);
          }
        }
        auStack_140._12_8_ = CONCAT44(uStack_d0,uStack_d4);
        auVar4._8_4_ = uStack_cc;
        auVar4._0_8_ = auStack_140._12_8_;
        auVar4._12_4_ = uStack_c8;
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        uStack_12c = auVar4._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = (System_Collections_Hashtable *)0x0;
        *(float *)((int)SStack_c4.hashKeys + 0x2c) = -1.0;
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    pSVar17 = (System_Collections_Hashtable *)0x4;
    SStack_c4.comparerRef = __this_04;
    do {
      __this_04 = pSVar17;
      pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
      if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
      unaff_r6 = (System_Collections_Hashtable *)&__this_04[-1].equalityComparer;
      if (pRVar22->playerTransform <= unaff_r6) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
      }
      if ((&pRVar22->klass)[(int)__this_04] != (void *)0x0) {
        pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
        if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
        if (pRVar22->playerTransform <= unaff_r6) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89b48();
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89944();
        }
        if ((&pRVar22->klass)[(int)__this_04] == (ObjectPool *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        ObjectPool::AutoDestruct((&pRVar22->klass)[(int)__this_04],(void *)0x0);
      }
      pSVar17 = (System_Collections_Hashtable *)((int)&__this_04->klass + 1);
    } while ((int)((int)&__this_04[-1].equalityComparer + 1) < 8);
    if (*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40) == (ObjectPool *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    ObjectPool::AutoDestruct(*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40),(void *)0x0);
    pRVar22 = (RemotePlayer *)PTR_DAT_0127cb14;
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    pGVar14 = (GameMode *)0x0;
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = pGVar13->gameMode;
    }
    if (pGVar13 == (GameApp *)0x0 || pGVar14 == (GameMode *)0x0) goto LAB_00158dc8;
    pRVar21 = pRVar22;
    if ((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
       (pGVar14-><ModePlay>k__BackingField - 5U < 2)) {
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
          (UnityEngine_GameObject *)0x0) {
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r10 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                               (void *)0x0);
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r8 = (UnityEngine_Transform *)0x0;
        pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar15);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UVar2 = UnityEngine.Vector3::get_up(auStack_14c,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = pSStack_144;
          pSStack_27c = (System_Collections_Hashtable *)0x40266666;
          pSStack_278 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_158,UVar2,d,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)auStack_140._8_4_;
          pSStack_27c = pSStack_158;
          pSStack_278 = pSStack_154;
          pRStack_274 = pRStack_150;
          uStack_270 = 0;
          b.y = (undefined4)extraout_d2;
          b.x = (float)extraout_s3;
          b.z = (float)((ulonglong)extraout_d2 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition
                            (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
          if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dde;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)0x0;
          UnityEngine.Transform::set_localPosition
                    ((UnityEngine_Transform *)unaff_r10,UVar2,
                     UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_04 = (System_Collections_Hashtable *)
                      UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pRVar22 = pRStack_150;
          if (bVar8) {
            if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
                (UnityEngine_GameObject *)0x0) {
              pRVar21 = (RemotePlayer *)0xffffffff;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),true,
                         (void *)0x0);
              if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                  (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              unaff_r10 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
              pRVar22 = pRVar21;
              if (__this_04 != (System_Collections_Hashtable *)0x0) {
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                unaff_r8 = (UnityEngine_Transform *)0x0;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_04,(void *)0x0);
                if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_170,pUVar15);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UVar2 = UnityEngine.Vector3::get_up(&pSStack_17c,(void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pSStack_280 = (System_Collections_Hashtable *)
                              UStack_170.m_UnityRuntimeReferenceData.instanceID;
                pSStack_27c = pSStack_17c;
                pSStack_278 = pSStack_178;
                pRStack_274 = pRStack_174;
                uStack_270 = 0;
                b_00.y = (undefined4)extraout_d2_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
                UVar2 = UnityEngine.Vector3::op_Addition
                                  (&UStack_194.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_00,
                                   (void *)0x0);
                pRVar22 = pRStack_174;
                __this_04 = pSStack_178;
                if (unaff_r10 != (RemotePlayer *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  pSStack_280 = (System_Collections_Hashtable *)0x0;
                  UnityEngine.Transform::LookAt
                            ((UnityEngine_Transform *)unaff_r10,UVar2,
                             UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                  goto LAB_00158da6;
                }
              }
            }
          }
          else if ((LocalPlayer *)(SStack_c4.hashKeys)->host != (LocalPlayer *)0x0) {
            pRVar22 = (RemotePlayer *)0xffffffff;
            __this_04 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x98);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSVar17 = (System_Collections_Hashtable *)
                      Player::GetUserID((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
            if (__this_04 == pSVar17) {
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
LAB_00158d98:
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,false,(void *)0x0);
LAB_00158da6:
                __Unwind_SjLj_Unregister(&SStack_c4.serializationInfo);
                return;
              }
            }
            else {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pRVar22 = GameWorld::GetRemotePlayerByUserID
                                  ((GameWorld *)SStack_c4.hashKeys,
                                   *(int *)((int)SStack_c4.hashKeys + 0x98),method_02);
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158d98;
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,true,(void *)0x0);
                if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                    (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar19 = Player::GetTransform((Player *)pRVar22,(void *)0x0);
                __this_04 = (System_Collections_Hashtable *)0x0;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  UnityEngine.Transform::LookAt(pUVar15,pUVar19,(void *)0x0);
                  goto LAB_00158da6;
                }
              }
            }
          }
        }
      }
      goto LAB_00158dc8;
    }
    iVar12 = *(int *)pRVar22;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd2;
    if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
    if (pGVar13->gameMode-><ModePlay>k__BackingField != 8) {
      iVar12 = *(int *)pRVar22;
      uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar28 = func_0x00e97f1c();
      }
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
      if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
      pRVar22 = pRVar21;
      if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
      if (pGVar13->gameMode-><ModePlay>k__BackingField != 9) goto LAB_00158da6;
      if (*(void **)((int)SStack_c4.hashKeys + 0x54) == (void *)0x0) goto LAB_00158dc8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_1f8,*(void **)((int)SStack_c4.hashKeys + 0x54));
      pvStack_f4 = pvStack_1f8;
      uStack_f0 = uStack_1f4;
      uStack_ec = uStack_1f0;
      uStack_e8 = uStack_1ec;
      ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127d130;
      pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127d17c;
      while( true ) {
        SStack_c4.equalityComparer = (void *)0xb;
        bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_f4,*ppUStack_260);
        if (!bVar8) break;
        SStack_c4.equalityComparer = (void *)0xc;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_f4,pSStack_268->klass);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          SStack_c4.equalityComparer = (void *)0x9;
          pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        SStack_c4.equalityComparer = (void *)0xa;
        CMIGift::Loop((CMIGift *)pUVar16,(float)SStack_c4.hashValues,SStack_c4.hashValues);
      }
      pRVar21 = (RemotePlayer *)0x511;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      UStack_214.m_UnityRuntimeReferenceData.cachedPtr = pvStack_f4;
      uStack_204 = uStack_f0;
      uStack_200 = uStack_ec;
      uStack_1fc = uStack_e8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar12 == 0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      pRVar22 = pRVar21;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      CMIGift::Loop(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(float)SStack_c4.hashValues,
                    SStack_c4.hashValues);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)SStack_c4.hashKeys + 0xac),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar8) goto LAB_00158da6;
      pRVar22 = pRVar21;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) ==
          (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r10 = (RemotePlayer *)
                  UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                             (void *)0x0);
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r8 = (UnityEngine_Transform *)0x0;
      pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_214,pUVar15);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UVar2 = UnityEngine.Vector3::get_up(auStack_220,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = pSStack_218;
      pSStack_27c = (System_Collections_Hashtable *)0x40266666;
      pSStack_278 = (System_Collections_Hashtable *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_22c,UVar2,d_01,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)
                    UStack_214.m_UnityRuntimeReferenceData.instanceID;
      pSStack_27c = pSStack_22c;
      pSStack_278 = pSStack_228;
      pRStack_274 = pRStack_224;
      uStack_270 = 0;
      b_03.y = (undefined4)extraout_d2_03;
      b_03.x = (float)extraout_s3_06;
      b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Addition(auStack_244 + 0xc,UVar2,b_03,(void *)0x0);
      pRVar21 = pRStack_224;
      unaff_r6 = pSStack_228;
      if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)0x0;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)unaff_r10,UVar2,(void *)auStack_244._12_4_);
      pRVar22 = pRStack_224;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = CMIGift::GetActive(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(void *)0x0);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac);
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        if (!bVar8) goto LAB_00158d2e;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
        if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) !=
            (UnityEngine_GameObject *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          pRVar22 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                               (void *)0x0);
          if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) != (CMIGift *)0x0) {
            unaff_r10 = (RemotePlayer *)0xffffffff;
            SStack_c4.equalityComparer = (void *)0xffffffff;
            CMIGift::GetPosition
                      ((CMIGift *)auStack_244,*(CMIGift **)((int)SStack_c4.hashKeys + 0x58));
            SStack_c4.equalityComparer = (void *)0xffffffff;
            UVar2 = UnityEngine.Vector3::get_up(&pSStack_250,(void *)0x0);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)auStack_244._8_4_;
            pSStack_27c = pSStack_250;
            pSStack_278 = pSStack_24c;
            pRStack_274 = pRStack_248;
            uStack_270 = 0;
            b_04.y = (undefined4)extraout_d2_04;
            b_04.x = (float)extraout_s3_07;
            b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_25c,UVar2,b_04,(void *)0x0);
            if (pRVar22 != (RemotePlayer *)0x0) {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pSStack_280 = (System_Collections_Hashtable *)0x0;
              UnityEngine.Transform::LookAt((UnityEngine_Transform *)pRVar22,UVar2,apvStack_25c[0]);
              goto LAB_00158da6;
            }
            goto LAB_00158e02;
          }
          goto LAB_00158dc8;
        }
      }
      goto LAB_00158dd8;
    }
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0)
    ;
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_194,pUVar15);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(auStack_1a0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = pSStack_198;
    pSStack_27c = (System_Collections_Hashtable *)0x40266666;
    pSStack_278 = (System_Collections_Hashtable *)0x0;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_1ac,UVar2,d_00,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_194.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1ac;
    pSStack_278 = pSStack_1a8;
    pRStack_274 = pRStack_1a4;
    uStack_270 = 0;
    b_01.y = (undefined4)extraout_d2_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,(void *)0x0);
    pRVar21 = pRStack_1a4;
    unaff_r6 = pSStack_1a8;
    if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::set_localPosition
              ((UnityEngine_Transform *)unaff_r10,UVar2,
               UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = GameWorld::GetRemotePlayerByUserID
                          ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x9c),
                           method_01);
    pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8);
    pRVar22 = pRStack_1a4;
    if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    if (unaff_r10 == (RemotePlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
      pvVar20 = extraout_r2_01;
LAB_00158cb4:
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pRVar21 = (RemotePlayer *)
                GameWorld::GetPlayerByUserID
                          ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x9c),
                           pvVar20);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0);
      if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd2;
      if (pRVar21 == (RemotePlayer *)0x0) {
LAB_00158d2e:
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
        goto LAB_00158da6;
      }
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        __this_04 = (System_Collections_Hashtable *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0),
                               (void *)0x0);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = Player::GetTransform((Player *)pRVar21,(void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          pRVar21 = (RemotePlayer *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r6 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Transform::get_position(&UStack_1e8,pUVar15);
          if (__this_04 != (System_Collections_Hashtable *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)0x0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)__this_04,UVar2,UStack_1e8.klass);
            goto LAB_00158da6;
          }
          goto LAB_00158dd8;
        }
        goto LAB_00158dc8;
      }
      goto LAB_00158dde;
    }
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = UnityEngine.GameObject::get_transform
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pUVar19 = Player::GetTransform((Player *)unaff_r10,(void *)0x0);
    pRVar22 = pRStack_1a4;
    if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_1c4,pUVar19);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(&pSStack_1d0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_1c4.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1d0;
    pSStack_278 = pSStack_1cc;
    pRStack_274 = pRStack_1c8;
    uStack_270 = 0;
    b_02.y = (undefined4)extraout_d2_02;
    b_02.x = (float)extraout_s3_02;
    b_02.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::LookAt(pUVar15,UVar2,UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr);
    pRVar21 = *(RemotePlayer **)((int)SStack_c4.hashKeys + 100);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pRVar22 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
    puVar6 = PTR_DAT_0127ccd8;
    pvVar20 = extraout_r2;
    if (pRVar21 == pRVar22) goto LAB_00158cb4;
    iVar12 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97f1c();
      iVar12 = *(int *)puVar6;
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar23 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
    if (iVar12 != 0) {
      uVar9 = extraout_s1_01;
      uVar25 = extraout_s3_03;
      fVar24 = extraout_s6;
      a = extraout_s7;
      uVar27 = extraout_s5;
      if (*(uint *)(iVar12 + 0xc) <= uVar23) {
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
        uVar9 = extraout_s1_02;
        uVar25 = extraout_s3_04;
        fVar24 = extraout_s6_00;
        a = extraout_s7_00;
        uVar27 = extraout_s5_00;
      }
      iVar12 = iVar12 + uVar23 * 0x10;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      unaff_r6 = (System_Collections_Hashtable *)0x0;
      uStack_e4 = *(undefined8 *)(iVar12 + 0x10);
      pSStack_dc = *(System_Collections_Hashtable **)(iVar12 + 0x18);
      pSStack_280 = *(System_Collections_Hashtable **)(iVar12 + 0x1c);
      uVar29 = FloatVectorMult(CONCAT44(uVar9,*(undefined4 *)(iVar12 + 0x10)),0x3f0000003f000000,2,
                               0x20);
      uVar3 = FloatVectorMult(CONCAT44(uVar25,*(undefined4 *)(iVar12 + 0x14)),0x3f0000003f000000,2,
                              0x20);
      uVar26 = FloatVectorMult(CONCAT44(uVar27,pSStack_dc),0x3f0000003f000000,2,0x20);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_27c = (System_Collections_Hashtable *)0x0;
      __this_00.b = (float)(int)uVar3;
      __this_00.r = (float)(int)uVar29;
      __this_00.g = (float)(int)((ulonglong)uVar29 >> 0x20);
      __this_00.a = (float)((ulonglong)uVar3 >> 0x20);
      pSStack_d8 = pSStack_280;
      UnityEngine.Color::_ctor
                (__this_00,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),fVar24,a,&uStack_e4);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),
                             (void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.Transform::GetChild(pUVar15,0,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_01 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00158dc8;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          __this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
          pSVar17 = pSStack_d8;
          if (__this_02 != (UnityEngine_Material *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = pSStack_dc;
            pSStack_27c = pSStack_d8;
            pSStack_278 = (System_Collections_Hashtable *)0x0;
            color.g = (float)extraout_s1_03;
            color.r = (float)extraout_s0_00;
            color.b = (float)extraout_s2;
            color.a = extraout_s3_05;
            UnityEngine.Material::SetColor
                      (__this_02,*(System_String **)PTR_DAT_0127c8a4,color,(void *)uStack_e4);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            iVar12 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
            *(int *)((int)SStack_c4.hashKeys + 100) = iVar12;
            pvVar20 = extraout_r2_00;
            unaff_r6 = pSVar17;
            goto LAB_00158cb4;
          }
        }
      }
      goto LAB_00158dd2;
    }
  }
  else {
    if (__this_03 != (LocalPlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d5c(&SStack_c4.hashes,7);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
    }
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    pRVar21 = (RemotePlayer *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
    pRVar22 = pRVar21;
    if (pGVar13->gameMode != (GameMode *)0x0) {
      if (pGVar13->gameMode-><TypeOfNetwork>k__BackingField != 0) {
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&pvStack_104,*(void **)((int)SStack_c4.hashKeys + 0xc));
        SStack_c4.klass = pvStack_104;
        SStack_c4.monitor = pvStack_100;
        SStack_c4.inUse = iStack_fc;
        SStack_c4.modificationCount = iStack_f8;
        puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x4;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&SStack_c4,(void *)*puStack_264);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x5;
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&SStack_c4,*ppUStack_260);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            SStack_c4.equalityComparer = (void *)0x1;
            func_0x00e899f0();
          }
          SStack_c4.equalityComparer = (void *)0x2;
          func_0x00e97d5c(&SStack_c4.loadFactor,7);
          unaff_r6 = (System_Collections_Hashtable *)0x3;
          SStack_c4.equalityComparer = (void *)0x3;
          (**(code **)SStack_c4.table)(SStack_c4.loadFactor,SStack_c4.hashValues);
        }
        unaff_r8 = (UnityEngine_Transform *)0xd8;
        uStack_114 = CONCAT44(SStack_c4.monitor,SStack_c4.klass);
        auVar5._8_4_ = SStack_c4.inUse;
        auVar5._0_8_ = uStack_114;
        auVar5._12_4_ = SStack_c4.modificationCount;
        pRVar21 = (RemotePlayer *)0xffffffff;
        uStack_10c = auVar5._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      }
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0x0;
      puStack_264 = (undefined4 *)0x0;
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) !=
          (System_Collections_Hashtable *)0x0) {
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x17);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar9 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = *(System_Collections_Hashtable **)PTR_DAT_0127c370;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e87108(__this_04);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pRVar21 = (RemotePlayer *)func_0x00e860a0(__this_04,uVar9);
        if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) ==
            (System_Collections_Hashtable *)0x0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x1c);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        pRVar22 = pRVar21;
        if (iVar12 != 0) {
          pSStack_268 = (System_Collections_Hashtable *)0x0;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e97d9c(&SStack_c4.hashes,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r6 = *(System_Collections_Hashtable **)SStack_c4.threshold;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          (*(code *)unaff_r6)(SStack_c4.hashes,pRVar21,0);
          puVar6 = PTR_DAT_0127cac4;
          if (pRVar21 != (RemotePlayer *)0x0) {
            ppUStack_260 = &pRVar21->cc;
            unaff_r8 = (UnityEngine_Transform *)0x0;
            while( true ) {
              unaff_r10 = (RemotePlayer *)puVar6;
              if ((int)pRVar21->playerTransform <= (int)unaff_r8) break;
              unaff_r6 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10);
              if (pRVar21->playerTransform <= unaff_r8) {
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89b48();
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89944();
              }
              pRVar22 = pRVar21;
              if (unaff_r6 == (System_Collections_Hashtable *)0x0) goto LAB_00158dc8;
              pRVar22 = (RemotePlayer *)ppUStack_260[(int)unaff_r8];
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x1e,unaff_r6);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              piVar10 = (int *)(**(code **)SStack_c4.threshold)(SStack_c4.hashes,pRVar22);
              if (piVar10 == (int *)0x0) goto LAB_00158dc8;
              pSVar17 = (System_Collections_Hashtable *)(uint)*(byte *)(*(int *)puVar6 + 0xa8);
              unaff_r6 = (System_Collections_Hashtable *)(uint)*(byte *)(*piVar10 + 0xa8);
              if (((unaff_r6 < pSVar17) ||
                  (*(int *)(*(int *)(*piVar10 + 0x58) + (int)pSVar17 * 4 + -4) != *(int *)puVar6))
                 || (piVar10 == (int *)0x0)) goto LAB_00158dc8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x24);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
              unaff_r8 = (UnityEngine_Transform *)((int)&unaff_r8->klass + 1);
            }
            __this_04 = pSStack_268;
            goto LAB_00158296;
          }
          goto LAB_00158dd2;
        }
      }
    }
LAB_00158dc8:
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x00e899f0();
    pRVar21 = pRVar22;
LAB_00158dd2:
    SStack_c4.equalityComparer = __this_04;
    func_0x00e899f0();
LAB_00158dd8:
    SStack_c4.equalityComparer = pRVar21;
    func_0x00e899f0();
LAB_00158dde:
    SStack_c4.equalityComparer = unaff_r6;
    func_0x00e899f0();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    __Unwind_SjLj_Resume();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x0014db34(puStack_264);
  }
  SStack_c4.equalityComparer = unaff_r8;
  func_0x00e899f0();
LAB_00158e02:
  SStack_c4.equalityComparer = unaff_r10;
  uVar29 = func_0x00e899f0();
  uStack_284 = 0x158e0b;
  iVar12 = *(int *)((int)uVar29 + 8);
  uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),iVar12);
  puStack_288 = puVar1;
  if (iVar12 == 0) {
    uVar29 = func_0x00e899f0();
  }
  pvStack_348 = (void *)((ulonglong)uVar29 >> 0x20);
  ppuStack_2f4 = &puStack_288;
  puStack_2ec = auStack_350;
  uVar23 = (uint)bRam0141d824;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  puStack_2f8 = &UNK_0125a2e8;
  puStack_2f0 = &UNK_00158f93;
  fVar24 = (float)__Unwind_SjLj_Register(auStack_314);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141d824 = 1;
    fVar24 = extraout_s0_01;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  pPVar11 = *(Player **)((int)uVar29 + 8);
  if (pPVar11 != (Player *)0x0) {
    uStack_310 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar11,fVar24,pvStack_348);
  }
  pvVar20 = *(void **)((int)uVar29 + 0xc);
  if (pvVar20 == (void *)0x0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_32c,pvVar20);
    puStack_340 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_344 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_310 = 2;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_32c,(void *)*puStack_340);
      if (!bVar8) break;
      uStack_310 = 3;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_32c,(void *)*puStack_344);
      if (pPVar11 != (Player *)0x0) {
        uStack_310 = 1;
        Player::AdjustAnimationInLateUpdate(pPVar11,deltaTime_00,pvStack_348);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uVar23 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      __Unwind_SjLj_Unregister(auStack_314);
      return;
    }
  }
  uStack_310 = uVar23;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_310 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void GameApp__LateLoop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x154e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LateLoop(GameApp *__this,float deltaTime,void *method)

{
  bool bVar1;
  GameWorld *pGVar2;
  undefined4 uVar3;
  Player *__this_00;
  int iVar4;
  void *extraout_r1;
  uint uVar5;
  undefined4 unaff_r8;
  float extraout_s0;
  float deltaTime_00;
  float extraout_s0_00;
  float deltaTime_01;
  undefined1 auStack_d0 [8];
  void *pvStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pGVar2 = __this->gameWorld;
  if (pGVar2 == (GameWorld *)0x0) {
    pGVar2 = (GameWorld *)func_0x00e899f0();
    method = extraout_r1;
    deltaTime = extraout_s0;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar5 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2e8;
  puStack_70 = &UNK_00158f93;
  pvStack_c8 = method;
  deltaTime_00 = (float)__Unwind_SjLj_Register(deltaTime,auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d824 = 1;
    deltaTime_00 = extraout_s0_00;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (pGVar2->player != (LocalPlayer *)0x0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate((Player *)pGVar2->player,deltaTime_00,pvStack_c8);
  }
  if (pGVar2->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,pGVar2->remotePlayerList);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar1) break;
      uStack_90 = 3;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 != (Player *)0x0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(__this_00,deltaTime_01,pvStack_c8);
      }
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// GameConfig_o* GameApp__GetGameConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15506c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameConfig * GameApp::GetGameConfig(GameApp *__this,void *method)

{
  return __this->gameConfig;
}



// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x155070

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Save(GameApp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  int iVar7;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar8;
  System_String *pSVar9;
  System_IO_FileStream *pSVar10;
  void *pvVar11;
  System_String *pSVar12;
  System_IO_FileStream *stream;
  UserState *__this_02;
  void *method_00;
  undefined4 uVar13;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  System_String *pSStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  GameApp *pGStack_dc;
  System_IO_MemoryStream *pSStack_d8;
  System_IO_BinaryReader *pSStack_d4;
  System_String *pSStack_c8;
  undefined1 auStack_c4 [4];
  System_String *pSStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d78c == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  if (__this->userState != (UserState *)0x0) {
    if (__this->userState->bInit == false) {
      return;
    }
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    pSVar6 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar7 == 0xb) {
      pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar6,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar6,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    __this_01 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (UserState::SaveData(__this->userState,__this_01,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
      pvVar8 = (void *)(*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,__this_00);
      (*(code *)*puStack_24)(uStack_28);
      if (__this_01 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_28,5,__this_01);
        (*(code *)*puStack_24)(uStack_28);
        pGStack_2c = __this;
        if (__this->userState != (UserState *)0x0) {
          pvVar8 = UserState::CryptBuffer(__this->userState,pvVar8,(void *)0x0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat
                             ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar10 = System.IO.File::Open((void *)0x0,pSVar9,2,(void *)0x0);
          if (pvVar8 != (void *)0x0 && pSVar10 != (System_IO_FileStream *)0x0) {
            uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,pSVar10);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,pvVar8,0,uVar5);
            func_0x00e97d5c(&uStack_28,0xf,pSVar10);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,pSVar10);
            (*(code *)*puStack_24)(uStack_28);
            uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
            uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar13);
            pvVar11 = (void *)func_0x00e860a0(uVar13,uVar5);
            func_0x00e97d5c(&uStack_28,9,pvVar8);
            (*(code *)*puStack_24)(uStack_28,pvVar11,0);
            if (pGStack_2c->userState != (UserState *)0x0) {
              pvVar8 = UserState::CryptMD5Buffer(pGStack_2c->userState,pvVar11,(void *)0x0);
              pSVar6 = System.String::Concat
                                 ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0
                                 );
              pSVar10 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
              if (pvVar8 != (void *)0x0 && pSVar10 != (System_IO_FileStream *)0x0) {
                uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
                func_0x00e97d5c(&uStack_28,0x14,pSVar10);
                puStack_30 = puStack_24;
                (*(code *)*puStack_24)(uStack_28,pvVar8,0,uVar5);
                func_0x00e97d5c(&uStack_28,0xf,pSVar10);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,pSVar10);
                (*(code *)*puStack_24)(uStack_28);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStack_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStack_f0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125a2fc;
  puStack_a0 = &UNK_0015994f;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0)
  ;
  pSStack_c0 = (System_String *)0xffffffff;
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 0xb) {
    pSStack_c0 = (System_String *)0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_c0 = (System_String *)0xffffffff;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
  ;
  pSStack_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar9 = (System_String *)PTR_DAT_0127e07c;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar8 = (void *)0xffffffff;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar10 = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar6,pSVar9->klass,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  if (pGStack_dc->userState != (UserState *)0x0) {
    pSStack_c0 = (System_String *)0xffffffff;
    pvVar8 = UserState::GetBytesFromStream
                       (pGStack_dc->userState,(System_IO_Stream *)pSVar10,(void *)0x0);
    if (pGStack_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStack_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar6 = (System_String *)0xffffffff;
      pSStack_c0 = (System_String *)0xffffffff;
      pvVar11 = UserState::GetBytesFromStream
                          (pGStack_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStack_dc->userState != (UserState *)0x0) {
        pSStack_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStack_dc->userState,pvVar8,pvVar11,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStack_dc->userState != (UserState *)0x0) {
          pSVar9 = (System_String *)0xffffffff;
          pSStack_c0 = (System_String *)0xffffffff;
          pvVar8 = UserState::DecryptBuffer(pGStack_dc->userState,pvVar8,(void *)0x0);
          if (pSVar10 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStack_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStack_e4,0xc,pSVar10);
          pSStack_c0 = (System_String *)0xffffffff;
          (*(code *)*puStack_e0)(uStack_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStack_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStack_e4,0xc,stream);
            pSStack_c0 = (System_String *)0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
            pSStack_c0 = (System_String *)0xffffffff;
            pSStack_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
            pSStack_c0 = (System_String *)0xffffffff;
            pSVar6 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStack_d8,pvVar8,(void *)0x0);
            pSStack_c0 = (System_String *)0xffffffff;
            pSStack_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
            pSStack_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStack_d4,(System_IO_Stream *)pSStack_d8,(void *)0x0);
            pSStack_c8 = (System_String *)0x0;
            pSStack_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            __this_02 = pGStack_dc->userState;
            if (__this_02 == (UserState *)0x0) {
              pSStack_c8 = (System_String *)0x0;
              pSStack_c0 = (System_String *)0x2;
              __this_02 = (UserState *)func_0x00e899f0();
            }
            pSStack_c8 = (System_String *)0x0;
            pSStack_c0 = (System_String *)0x3;
            pSStack_e8 = UserState::LoadData(__this_02,pSStack_d4,(void *)0x0);
            pSStack_c0 = (System_String *)0x4;
            uStack_ec = 0;
            pSStack_c8 = pSStack_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar9 = pSStack_e8;
            pvVar8 = (void *)0x0;
            if (pSStack_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar6 = (System_String *)0xffffffff;
              pSStack_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,6,pSStack_d4);
              pSStack_c0 = (System_String *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (pSStack_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStack_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,pSStack_d8);
              pSStack_c0 = (System_String *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (pGStack_dc->userState != (UserState *)0x0 && pSVar9 != (System_String *)0x0) {
                pSStack_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar9,pGStack_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStack_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  Save(pGStack_dc,method_00);
                  pSStack_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                }
                goto LAB_0015990c;
              }
            }
          }
        }
        goto LAB_001599f6;
      }
    }
LAB_00159a00:
    pSStack_c0 = pSVar6;
    func_0x00e899f0();
  }
  pSStack_c0 = pvVar8;
  func_0x00e899f0();
LAB_00159a0c:
  pSStack_c0 = pSVar9;
  func_0x00e899f0();
  pSStack_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStack_ec);
  pSStack_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1553f8

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::Load(GameApp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  int iVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_IO_FileStream *stream;
  System_IO_FileStream *stream_00;
  void *md5;
  UserState *__this_00;
  void *method_00;
  int extraout_r2;
  byte bVar10;
  void *original;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  System_String *pSStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  GameApp *pGStack_ac;
  System_IO_MemoryStream *pSStack_a8;
  System_IO_BinaryReader *pSStack_a4;
  System_String *pSStack_98;
  undefined1 auStack_94 [4];
  System_String *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d790;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2fc;
  puStack_70 = &UNK_0015994f;
  pGStack_ac = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStack_90 = (System_String *)0xffffffff;
  pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStack_90 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0)
  ;
  pSStack_90 = (System_String *)0xffffffff;
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 0xb) {
    pSStack_90 = (System_String *)0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_90 = (System_String *)0xffffffff;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStack_90 = (System_String *)0xffffffff;
  pSVar8 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
  ;
  pSStack_90 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar8,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSVar8 = (System_String *)PTR_DAT_0127e07c;
    pSStack_90 = (System_String *)0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
    pSStack_90 = (System_String *)0xffffffff;
    bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
      }
      original = (void *)0xffffffff;
      pSStack_90 = (System_String *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,pSVar6,pSVar8->klass,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      stream_00 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
      if (pGStack_ac->userState != (UserState *)0x0) {
        pSStack_90 = (System_String *)0xffffffff;
        original = UserState::GetBytesFromStream
                             (pGStack_ac->userState,(System_IO_Stream *)stream,(void *)0x0);
        if (pGStack_ac->userState == (UserState *)0x0) {
LAB_001599f6:
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          pSVar6 = (System_String *)0xffffffff;
          pSStack_90 = (System_String *)0xffffffff;
          md5 = UserState::GetBytesFromStream
                          (pGStack_ac->userState,(System_IO_Stream *)stream_00,(void *)0x0);
          if (pGStack_ac->userState != (UserState *)0x0) {
            pSStack_90 = (System_String *)0xffffffff;
            bVar4 = UserState::VerifyMD5(pGStack_ac->userState,original,md5,(void *)0x0);
            if (!bVar4) {
              bVar10 = 2;
              goto LAB_0015990c;
            }
            if (pGStack_ac->userState != (UserState *)0x0) {
              pSVar8 = (System_String *)0xffffffff;
              pSStack_90 = (System_String *)0xffffffff;
              original = UserState::DecryptBuffer(pGStack_ac->userState,original,(void *)0x0);
              if (stream == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
              pSStack_90 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_b4,0xc,stream);
              pSStack_90 = (System_String *)0xffffffff;
              (*(code *)*puStack_b0)(uStack_b4);
              if (stream_00 != (System_IO_FileStream *)0x0) {
                pSStack_90 = (System_String *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,0xc,stream_00);
                pSStack_90 = (System_String *)0xffffffff;
                (*(code *)*puStack_b0)(uStack_b4);
                pSStack_90 = (System_String *)0xffffffff;
                pSStack_a8 = (System_IO_MemoryStream *)
                             func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                pSStack_90 = (System_String *)0xffffffff;
                pSVar6 = (System_String *)0x0;
                System.IO.MemoryStream::_ctor(pSStack_a8,original,(void *)0x0);
                pSStack_90 = (System_String *)0xffffffff;
                pSStack_a4 = (System_IO_BinaryReader *)
                             func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                pSStack_90 = (System_String *)0xffffffff;
                System.IO.BinaryReader::_ctor(pSStack_a4,(System_IO_Stream *)pSStack_a8,(void *)0x0)
                ;
                pSStack_98 = (System_String *)0x0;
                pSStack_90 = (System_String *)0x1;
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                __this_00 = pGStack_ac->userState;
                if (__this_00 == (UserState *)0x0) {
                  pSStack_98 = (System_String *)0x0;
                  pSStack_90 = (System_String *)0x2;
                  __this_00 = (UserState *)func_0x00e899f0();
                }
                pSStack_98 = (System_String *)0x0;
                pSStack_90 = (System_String *)0x3;
                pSStack_b8 = UserState::LoadData(__this_00,pSStack_a4,(void *)0x0);
                pSStack_90 = (System_String *)0x4;
                uStack_bc = 0;
                pSStack_98 = pSStack_b8;
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                pSVar8 = pSStack_b8;
                original = (void *)0x0;
                if (pSStack_a4 != (System_IO_BinaryReader *)0x0) {
                  pSVar6 = (System_String *)0xffffffff;
                  pSStack_90 = (System_String *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,6,pSStack_a4);
                  pSStack_90 = (System_String *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (pSStack_a8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                  pSStack_90 = (System_String *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,0xc,pSStack_a8);
                  pSStack_90 = (System_String *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (pGStack_ac->userState != (UserState *)0x0 && pSVar8 != (System_String *)0x0) {
                    pSStack_90 = (System_String *)0xffffffff;
                    bVar10 = 0;
                    bVar4 = System.String::Equals(pSVar8,pGStack_ac->userState->version,(void *)0x0)
                    ;
                    if (!bVar4) {
                      bVar10 = 0;
                      pSStack_90 = (System_String *)0xffffffff;
                      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                      pSStack_90 = (System_String *)0xffffffff;
                      Save(pGStack_ac,method_00);
                      pSStack_90 = (System_String *)0xffffffff;
                      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                    }
                    goto LAB_0015990c;
                  }
                }
              }
            }
            goto LAB_001599f6;
          }
        }
LAB_00159a00:
        pSStack_90 = pSVar6;
        func_0x00e899f0();
      }
      pSStack_90 = original;
      func_0x00e899f0();
LAB_00159a0c:
      pSStack_90 = pSVar8;
      func_0x00e899f0();
      pSStack_90 = (System_String *)0xffffffff;
      func_0x0014db34(uStack_bc);
      pSStack_90 = (System_String *)0xffffffff;
      __Unwind_SjLj_Resume();
      return (byte)(extraout_r2 << 4);
    }
  }
  bVar10 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar10;
}



