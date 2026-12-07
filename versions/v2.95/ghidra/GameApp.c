// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// GameApp_o* GameApp__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x140ffc

undefined4 GameApp::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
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
    _ctor();
    puVar1 = PTR_DAT_0127cb14;
    iVar2 = *(int *)PTR_DAT_0127cb14;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      return *(undefined4 *)(iVar2 + 0x20);
    }
    *(undefined4 *)(iVar2 + 0x44) = 1;
    *(undefined2 *)(iVar2 + 0x48) = 1;
    UnityEngine.Application::set_targetFrameRate(0,0x3c,0);
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// GameMode_o* GameApp__GetGameMode (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1410d4

undefined4 GameApp::GetGameMode(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// NetworkManager_o* GameApp__GetNetworkManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1410f0

undefined4 GameApp::GetNetworkManager(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// GameWorld_o* GameApp__GetGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x144694

undefined4 GameApp::GetGameWorld(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// UserState_o* GameApp__GetUserState (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14fb70

undefined4 GameApp::GetUserState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void GameApp___ctor (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151a34

int GameApp::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d768 == '\0') {
    uVar1 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x25d);
    *(undefined4 *)PTR_DAT_0127dea4 = uVar1;
    cRam0141d768 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea0);
  GameConfig::_ctor();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea4);
  System.Object::_ctor(iVar2,0);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined4 *)(param_1 + 0x38) = 0x32;
  *(undefined1 *)(param_1 + 0x41) = 1;
  return param_1;
}



// void GameApp___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x151bd0

void GameApp::_cctor(void)

{
  return;
}



// int32_t GameApp__get_PreviousOrientation (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bd4

undefined4 GameApp::get_PreviousOrientation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// void GameApp__set_PreviousOrientation (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151bd8

void GameApp::set_PreviousOrientation(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// bool GameApp__get_LogoFirstPop (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bdc

undefined1 GameApp::get_LogoFirstPop(int param_1)

{
  return *(undefined1 *)(param_1 + 0x48);
}



// void GameApp__set_LogoFirstPop (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x151be4

void GameApp::set_LogoFirstPop(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x48) = param_2;
  return;
}



// bool GameApp__get_AdsPoped (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bec

undefined1 GameApp::get_AdsPoped(int param_1)

{
  return *(undefined1 *)(param_1 + 0x49);
}



// void GameApp__set_AdsPoped (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x151bf4

void GameApp::set_AdsPoped(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x49) = param_2;
  return;
}



// System_String_o* GameApp__get_UUID (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151bfc

undefined4 GameApp::get_UUID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// void GameApp__set_UUID (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c00

void GameApp::set_UUID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



// System_String_o* GameApp__get_MacAddress (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c04

undefined4 GameApp::get_MacAddress(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// void GameApp__set_MacAddress (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c08

void GameApp::set_MacAddress(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



// System_String_o* GameApp__get_DataPath (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c0c

undefined4 GameApp::get_DataPath(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// void GameApp__set_DataPath (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x151c10

void GameApp::set_DataPath(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}



// uint8_t GameApp__get_AppStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c14

undefined1 GameApp::get_AppStatus(int param_1)

{
  return *(undefined1 *)(param_1 + 0x58);
}



// void GameApp__set_AppStatus (GameApp_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x151c1c

void GameApp::set_AppStatus(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x58) = param_2;
  return;
}



// int32_t GameApp__get_FlurryStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c24

undefined4 GameApp::get_FlurryStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// void GameApp__set_FlurryStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c28

void GameApp::set_FlurryStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}



// int32_t GameApp__get_FlurrySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c2c

undefined4 GameApp::get_FlurrySize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// void GameApp__set_FlurrySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c30

void GameApp::set_FlurrySize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



// int32_t GameApp__get_SponsorPayStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c34

undefined4 GameApp::get_SponsorPayStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}



// void GameApp__set_SponsorPayStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c38

void GameApp::set_SponsorPayStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}



// int32_t GameApp__get_SponsorPaySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c3c

undefined4 GameApp::get_SponsorPaySize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// void GameApp__set_SponsorPaySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c40

void GameApp::set_SponsorPaySize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



// int32_t GameApp__get_CharBoostStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c44

undefined4 GameApp::get_CharBoostStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// void GameApp__set_CharBoostStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c48

void GameApp::set_CharBoostStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



// int32_t GameApp__get_CharBoostSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c4c

undefined4 GameApp::get_CharBoostSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void GameApp__set_CharBoostSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c50

void GameApp::set_CharBoostSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



// int32_t GameApp__get_TapJoyStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c54

undefined4 GameApp::get_TapJoyStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



// void GameApp__set_TapJoyStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c58

void GameApp::set_TapJoyStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return;
}



// int32_t GameApp__get_TapJoySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c5c

undefined4 GameApp::get_TapJoySize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// void GameApp__set_TapJoySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c60

void GameApp::set_TapJoySize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



// int32_t GameApp__get_AdcolonyStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c64

undefined4 GameApp::get_AdcolonyStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// void GameApp__set_AdcolonyStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c68

void GameApp::set_AdcolonyStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



// int32_t GameApp__get_AdcolonySize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c6c

undefined4 GameApp::get_AdcolonySize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void GameApp__set_AdcolonySize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c74

void GameApp::set_AdcolonySize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



// int32_t GameApp__get_RushStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c7c

undefined4 GameApp::get_RushStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// void GameApp__set_RushStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c84

void GameApp::set_RushStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}



// int32_t GameApp__get_RushSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c8c

undefined4 GameApp::get_RushSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// void GameApp__set_RushSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151c94

void GameApp::set_RushSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}



// int32_t GameApp__get_MovieStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151c9c

undefined4 GameApp::get_MovieStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



// void GameApp__set_MovieStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151ca4

void GameApp::set_MovieStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



// int32_t GameApp__get_MovieSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cac

undefined4 GameApp::get_MovieSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// void GameApp__set_MovieSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cb4

void GameApp::set_MovieSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}



// int32_t GameApp__get_BHStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cbc

undefined4 GameApp::get_BHStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// void GameApp__set_BHStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cc4

void GameApp::set_BHStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}



// int32_t GameApp__get_BHSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151ccc

undefined4 GameApp::get_BHSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



// void GameApp__set_BHSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cd4

void GameApp::set_BHSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// int32_t GameApp__get_SWF2Status (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cdc

undefined4 GameApp::get_SWF2Status(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// void GameApp__set_SWF2Status (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151ce4

void GameApp::set_SWF2Status(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



// int32_t GameApp__get_SWF2Size (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cec

undefined4 GameApp::get_SWF2Size(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa0);
}



// void GameApp__set_SWF2Size (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151cf4

void GameApp::set_SWF2Size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



// int32_t GameApp__get_AppLovinStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151cfc

undefined4 GameApp::get_AppLovinStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}



// void GameApp__set_AppLovinStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d04

void GameApp::set_AppLovinStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}



// int32_t GameApp__get_AppLovinSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d0c

undefined4 GameApp::get_AppLovinSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}



// void GameApp__set_AppLovinSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d14

void GameApp::set_AppLovinSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return;
}



// int32_t GameApp__get_COAStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d1c

undefined4 GameApp::get_COAStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}



// void GameApp__set_COAStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d24

void GameApp::set_COAStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xac) = param_2;
  return;
}



// int32_t GameApp__get_COASize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d2c

undefined4 GameApp::get_COASize(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb0);
}



// void GameApp__set_COASize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d34

void GameApp::set_COASize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  return;
}



// int32_t GameApp__get_NativeXStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d3c

undefined4 GameApp::get_NativeXStatus(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb4);
}



// void GameApp__set_NativeXStatus (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d44

void GameApp::set_NativeXStatus(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  return;
}



// int32_t GameApp__get_NativeXSize (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d4c

undefined4 GameApp::get_NativeXSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb8);
}



// void GameApp__set_NativeXSize (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x151d54

void GameApp::set_NativeXSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  return;
}



// void GameApp__ShowAdMobBanner (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d5c

void GameApp::ShowAdMobBanner(void)

{
  return;
}



// int32_t GameApp__GetMithrilFromTapjoy (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d60

undefined4 GameApp::GetMithrilFromTapjoy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// void GameApp__SetMithrilFromTapjoy (GameApp_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x151d64

void GameApp::SetMithrilFromTapjoy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// bool GameApp__isGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d68

undefined1 GameApp::isGameStart(int param_1)

{
  return *(undefined1 *)(param_1 + 0x40);
}



// void GameApp__SetGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d70

void GameApp::SetGameStart(int param_1)

{
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}



// bool GameApp__IsConnectedToInternet (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151d78

undefined4 GameApp::IsConnectedToInternet(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.iPhoneSettings::get_internetReachability(0,0);
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    iVar1 = UnityEngine.iPhoneSettings::get_internetReachability(0,0);
    if (iVar1 == 1) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// void GameApp__SetGameMode (GameApp_o* __this, GameMode_o* mode, const MethodInfo* method);
// RVA 0x151da0

void GameApp::SetGameMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// void GameApp__CreateGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151da4

int GameApp::CreateGameWorld(int param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  double dVar10;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141d770 == '\0') {
    uVar3 = func_0x00e8e7f8(0x25e);
    *(undefined4 *)PTR_DAT_0127deac = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    uVar3 = func_0x00e8e7f8(0x25f);
    *(undefined4 *)PTR_DAT_0127deb0 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2a7);
    *(undefined4 *)PTR_DAT_0127e070 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2a8);
    *(undefined4 *)PTR_DAT_0127e074 = uVar3;
    cRam0141d770 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deac);
  GameWorld::_ctor();
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = Lobby::GetVSClock(iVar4,0), iVar4 != 0)) {
    VSClock::Reset(iVar4,0);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GetInstance();
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 8) == 0) {
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00156198;
        UserState::GetSoloSuccBossTime(&uStack_3c,*(int *)(param_1 + 0x1c),0);
        puVar1 = PTR_DAT_0127c1ec;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&uStack_48,0,0);
        System.DateTime::op_Subtraction
                  (&uStack_50,0,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,0);
        uStack_2c = uStack_4c;
        uStack_30 = uStack_50;
        dVar10 = (double)System.TimeSpan::get_TotalDays(&uStack_30,0);
        if (1.0 <= dVar10) {
          iVar4 = *(int *)(param_1 + 0x1c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = 0;
          System.DateTime::get_Now(&uStack_5c,0,0);
          if (iVar4 != 0) {
            UserState::SetSoloSuccBossTime(iVar4,uStack_5c,uStack_58,uStack_54,0);
            puVar1 = PTR_DAT_0127cb44;
            while( true ) {
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              if (*(int *)(*(int *)(iVar4 + 0x50) + 0x6c) <= iVar5) goto LAB_0015611e;
              if (*(int *)(param_1 + 0x1c) == 0) break;
              UserState::SetSuccSoloBoss(*(int *)(param_1 + 0x1c),iVar5,0,0);
              iVar5 = iVar5 + 1;
            }
          }
          goto LAB_00156198;
        }
LAB_0015611e:
        if (*(int *)(param_1 + 8) == 0) goto LAB_00156198;
        GameWorld::Init();
        if (*(int *)(param_1 + 8) == 0) goto LAB_00156198;
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
        uVar2 = UnityEngine.Random::Range(0,0,4,0);
        if (iVar4 == 0) goto LAB_00156198;
        Player::SetSeatID(iVar4,uVar2,0);
        iVar5 = *(int *)(param_1 + 8);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 8);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00156198;
        Player::DropAtSpawnPosition(iVar4,0);
      }
      else {
        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe8);
        LocalPlayer::_ctor(iVar4,0);
        if (iVar4 == 0) goto LAB_00156198;
        Player::InitSkills(iVar4,0);
        iVar4 = Player::GetSkills(iVar4,0);
        if (iVar4 == 0) goto LAB_00156198;
        uVar3 = PlayerSkill::GetSkill(iVar4,0,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GetInstance();
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x20);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00156198;
        uVar9 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
        uVar3 = (undefined4)uVar9;
        if (((*(int *)(iVar4 + 8) != 0) && (uVar6 = *(int *)(iVar4 + 0xc) - 3, uVar6 < 7)) &&
           ((0x6fU >> (uVar6 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = VSMath::GetHpInVS(0,uVar3,0);
        }
        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb0);
        GetSceneStateRequest::_ctor(uVar7,uVar3,0);
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00156198;
        NetworkManager::SendRequest(*(int *)(param_1 + 0xc),uVar7,0);
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0xc);
        iVar4 = AudioManager::GetInstance(0,0);
        if (iVar4 != 0) {
          if (iVar5 == 9) {
            ppuVar8 = &PTR_DAT_0127e070;
          }
          else {
            ppuVar8 = &PTR_DAT_0127e074;
          }
          iVar4 = AudioManager::PlayMusic(iVar4,*(undefined4 *)*ppuVar8,0);
          return iVar4;
        }
      }
    }
  }
LAB_00156198:
  iVar4 = func_0x00e899f0();
  if (cRam0141d7cc == '\0') {
    uVar3 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    uVar3 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar3;
    uVar3 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar3;
    uVar3 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar3;
    cRam0141d7cc = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127defc);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127dec0);
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  puVar1 = PTR_DAT_0127df30;
  *(undefined4 *)(iVar4 + 0x2c) = 0xbf800000;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,8);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,8);
  *(undefined4 *)(iVar4 + 0x38) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,8);
  *(undefined4 *)(iVar4 + 0x3c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d7d0);
  *(undefined4 *)(iVar4 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(iVar4 + 0x54) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(uVar3,0);
  *(undefined4 *)(iVar4 + 0x58) = uVar3;
  *(undefined4 *)(iVar4 + 100) = 2;
  return iVar4;
}



// void GameApp__StartHttpRequestThread (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153288

void GameApp::StartHttpRequestThread(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (cRam0141d774 == '\0') {
    uVar1 = func_0x00e8e7f8(0x260);
    *(undefined4 *)PTR_DAT_0127decc = uVar1;
    uVar1 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar1;
    uVar1 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar1;
    uVar1 = func_0x00e8e864(0x171);
    *(undefined4 *)PTR_DAT_0127dec8 = uVar1;
    cRam0141d774 = '\x01';
  }
  uVar2 = IsConnectedToInternet();
  bVar6 = uVar2 == 1;
  if (bVar6) {
    uVar2 = (uint)*(byte *)(param_1 + 0x34);
  }
  if (bVar6 && uVar2 == 0) {
    uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
    HttpRequestThread::_ctor(uVar1,0);
    uVar5 = *(undefined4 *)PTR_DAT_0127dec8;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
    System.Threading.ThreadStart::_ctor(uVar3,uVar1,uVar5,0);
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
    System.Threading.Thread::_ctor(iVar4,uVar3,0);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      *(undefined4 *)(iVar4 + 8) = 0;
      return;
    }
    System.Threading.Thread::Start(iVar4,0);
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}



// void GameApp__ClearGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15338c

void GameApp::ClearGameWorld(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// void GameApp__EnterBossLevel (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153394

void GameApp::EnterBossLevel(void)

{
  return;
}



// void GameApp__LoadConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153398

int GameApp::LoadConfig(int param_1,undefined4 param_2,int param_3)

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
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined *puVar18;
  undefined4 *puVar19;
  undefined *unaff_r6;
  undefined8 uVar20;
  undefined4 uStack_64;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d778 == '\0') {
    uVar12 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar12;
    cRam0141d778 = '\x01';
    param_3 = extraout_r2;
  }
  iVar13 = *(int *)(param_1 + 0x18);
  if (iVar13 != 0) {
    param_3 = *(int *)(iVar13 + 0x14);
  }
  if (iVar13 != 0 && param_3 != 0) {
    func_0x00e97d5c(&uStack_18,0x17);
    iVar13 = (*(code *)*puStack_14)(uStack_18);
    if (iVar13 != 0) {
      return iVar13;
    }
    iVar13 = UnityEngine.Application::get_isEditor(0,0);
    if (((iVar13 == 0) && (iVar13 = UnityEngine.Application::get_platform(0,0), iVar13 != 8)) &&
       (iVar13 = UnityEngine.Application::get_platform(0,0), iVar13 != 0xb)) {
      iVar13 = *(int *)(param_1 + 0x18);
      if (iVar13 != 0) {
        uVar12 = *(undefined4 *)PTR_DAT_0127c93c;
LAB_0015740c:
        iVar13 = GameConfig::LoadFromXML(iVar13,uVar12);
        return iVar13;
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 0x18);
      if (iVar13 != 0) {
        uVar12 = 0;
        goto LAB_0015740c;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar20 >> 0x20);
  iVar13 = (int)uVar20;
  if (cRam0141d7b0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x269);
    *(undefined4 *)PTR_DAT_0127deb4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x26a);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127df38 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x24b);
    *(undefined4 *)PTR_DAT_0127df58 = uVar12;
    uVar12 = func_0x00e8e7f8(0x267);
    *(undefined4 *)PTR_DAT_0127ddec = uVar12;
    uVar12 = func_0x00e8e7f8(0x266);
    *(undefined4 *)PTR_DAT_0127dfa8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar12;
    uVar12 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b0);
    *(undefined4 *)PTR_DAT_0127e094 = uVar12;
    uVar12 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b1);
    *(undefined4 *)PTR_DAT_0127e098 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b2);
    *(undefined4 *)PTR_DAT_0127e09c = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b3);
    *(undefined4 *)PTR_DAT_0127e0a0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b4);
    *(undefined4 *)PTR_DAT_0127e0a4 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b5);
    *(undefined4 *)PTR_DAT_0127e0a8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b6);
    *(undefined4 *)PTR_DAT_0127e0ac = uVar12;
    uVar12 = func_0x00e8f1d0(0x2b7);
    cRam0141d7b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e0b0 = uVar12;
  }
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb4);
  System.Object::_ctor(uVar12,0);
  *(undefined4 *)(iVar13 + 8) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df38);
  System.Object::_ctor(uVar12,0);
  *(undefined4 *)(iVar13 + 0xc) = uVar12;
  iVar16 = iVar13;
  if (iVar14 == 0) {
    piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e060,0);
    if (piVar15 == (int *)0x0) goto LAB_00157b32;
    unaff_r6 = (undefined *)(uint)*(byte *)(*piVar15 + 0xa8);
    puVar18 = (undefined *)(uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
    if (((unaff_r6 < puVar18) ||
        (*(int *)(*(int *)(*piVar15 + 0x58) + (int)puVar18 * 4 + -4) != *(int *)PTR_DAT_0127c7f4))
       || (piVar15 == (int *)0x0)) goto LAB_00157b32;
    iStack_58 = 0;
    uVar12 = UnityEngine.TextAsset::get_text(piVar15,0);
    iStack_5c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df58);
    System.IO.StringReader::_ctor(iStack_5c,uVar12,0);
    iVar14 = System.Xml.XmlReader::Create(0,iStack_5c,0);
  }
  else {
    unaff_r6 = (undefined *)UnityEngine.Application::get_dataPath(0,0);
    puVar18 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = System.String::Concat(0,unaff_r6,iVar14,0);
    iVar14 = System.IO.Directory::Exists(0,uVar12,0);
    if (iVar14 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar12,0);
    }
    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_5c = 0;
    uVar12 = System.String::Concat(0,uVar12,*(undefined4 *)PTR_DAT_0127e05c,0);
    iStack_58 = System.IO.File::Open(0,uVar12,3,0);
    iVar14 = System.Xml.XmlReader::Create(0,iStack_58,0);
  }
  puVar11 = PTR_DAT_0127e0b0;
  puVar10 = PTR_DAT_0127e0ac;
  puVar9 = PTR_DAT_0127e0a8;
  puVar8 = PTR_DAT_0127e0a4;
  puVar7 = PTR_DAT_0127e0a0;
  puVar6 = PTR_DAT_0127e09c;
  puVar5 = PTR_DAT_0127e098;
  puVar4 = PTR_DAT_0127e094;
  puVar3 = PTR_DAT_0127dfa8;
  puVar2 = PTR_DAT_0127ddec;
  puVar1 = PTR_DAT_0127cfe0;
  puVar18 = PTR_DAT_0127c380;
  if (iVar14 != 0) {
    uStack_64 = 0;
LAB_00157abc:
    while( true ) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                func_0x00e97d5c(&uStack_40,0x25,iVar14);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
                if (iVar16 != 1) {
                  func_0x00e97d5c(&uStack_40,0x1a,iVar14);
                  iVar13 = (*(code *)*puStack_3c)(uStack_40);
                  if (iStack_5c != 0) {
                    func_0x00e97d5c(&uStack_40,5);
                    iVar13 = (*(code *)*puStack_3c)(uStack_40);
                  }
                  if (iStack_58 != 0) {
                    func_0x00e97d5c(&uStack_40,0xc);
                    iVar13 = (*(code *)*puStack_3c)(uStack_40);
                  }
                  return iVar13;
                }
                func_0x00e97d5c(&uStack_40,0x13,iVar14);
                iVar16 = (*(code *)*puStack_3c)(uStack_40);
              } while (iVar16 != 1);
              func_0x00e97d5c(&uStack_40,0x10,iVar14);
              uVar12 = (*(code *)*puStack_3c)(uStack_40);
              if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar4,0);
              if (iVar16 != 1) break;
              GameConfig::LoadGlobalConf(iVar13,iVar14);
            }
            func_0x00e97d5c(&uStack_40,0x10,iVar14);
            uVar12 = (*(code *)*puStack_3c)(uStack_40);
            if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar1,0);
            if (iVar16 != 1) break;
            GameConfig::LoadPlayerConf(iVar13,iVar14);
          }
          func_0x00e97d5c(&uStack_40,0x10,iVar14);
          uVar12 = (*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar5,0);
          unaff_r6 = puVar18;
          if (iVar16 != 1) break;
          iVar16 = func_0x00e919f4(*(undefined4 *)puVar2);
          uVar12 = System.Object::_ctor(iVar16,0);
          GameConfig::LoadAvatarConf(uVar12,iVar14,iVar16);
          if (*(int *)(iVar13 + 0x10) == 0) goto LAB_00157b32;
          func_0x00e97d5c(&uStack_40,0x1e);
          (*(code *)*puStack_3c)(uStack_40,iVar16);
        }
        func_0x00e97d5c(&uStack_40,0x10,iVar14);
        uVar12 = (*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar6,0);
      } while (iVar16 != 0);
      func_0x00e97d5c(&uStack_40,0x10,iVar14);
      uVar12 = (*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar7,0);
      if (iVar16 != 1) break;
      uStack_64 = func_0x00e919f4(*(undefined4 *)puVar3);
      uVar12 = System.Object::_ctor(uStack_64,0);
      GameConfig::LoadWeaponConf(uVar12,iVar14,uStack_64);
      iVar16 = iVar13;
      if (*(int *)(iVar13 + 0x18) == 0) goto LAB_00157b32;
      func_0x00e97d5c(&uStack_40,0x1e);
      (*(code *)*puStack_3c)(uStack_40,uStack_64);
    }
    func_0x00e97d5c(&uStack_40,0x10,iVar14);
    uVar12 = (*(code *)*puStack_3c)(uStack_40);
    if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar8,0);
    puVar19 = (undefined4 *)puVar8;
    if (iVar16 != 1) {
      func_0x00e97d5c(&uStack_40,0x10,iVar14);
      uVar12 = (*(code *)*puStack_3c)(uStack_40);
      if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar18 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar9,0);
      puVar19 = (undefined4 *)puVar9;
      if (iVar16 != 1) {
        func_0x00e97d5c(&uStack_40,0x10,iVar14);
        uVar12 = (*(code *)*puStack_3c)(uStack_40);
        if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar10,0);
        puVar19 = (undefined4 *)puVar10;
        if (iVar16 != 1) {
          func_0x00e97d5c(&uStack_40,0x10,iVar14);
          uVar12 = (*(code *)*puStack_3c)(uStack_40);
          if (((*(byte *)(*(int *)puVar18 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar16 = System.String::op_Equality(0,uVar12,*(undefined4 *)puVar11,0);
          if (iVar16 == 1) {
            GameConfig::LoadLootWeapon(1,iVar14,uStack_64);
          }
          goto LAB_00157abc;
        }
      }
    }
    GameConfig::LoadUpgradeConf(1,iVar14,uStack_64,*puVar19);
    goto LAB_00157abc;
  }
LAB_00157b32:
  iVar13 = func_0x00e899f0();
  if (cRam0141d77c == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar12;
    cRam0141d77c = '\x01';
  }
  iVar14 = func_0x00e919f4(uVar12);
  NetworkManager::_ctor(iVar14,0);
  *(int *)(iVar13 + 0xc) = iVar14;
  if (iVar14 != 0) {
    NetworkManager::StartNetwork
              (iVar14,*(undefined4 *)(iVar14 + 0xc),*(undefined4 *)(iVar14 + 0x10),0);
    return *(int *)(iVar13 + 0xc);
  }
  uVar20 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar12;
    cRam0141d780 = '\x01';
  }
  iVar17 = func_0x00e919f4(uVar12);
  NetworkManager::_ctor(iVar17,0);
  *(int *)((int)uVar20 + 0xc) = iVar17;
  if (iVar17 != 0) {
    NetworkManager::StartNetwork
              (iVar17,(int)((ulonglong)uVar20 >> 0x20),extraout_r2_00,0,iVar16,iVar13,iVar14,
               unaff_r6);
    return *(int *)((int)uVar20 + 0xc);
  }
  iVar13 = func_0x00e899f0();
  if (*(int *)(iVar13 + 0xc) == 0) {
    return 0;
  }
  iVar14 = NetworkManager::CloseConnection(*(int *)(iVar13 + 0xc),0);
  *(undefined4 *)(iVar13 + 0xc) = 0;
  return iVar14;
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153b38

undefined4 GameApp::CreateNetwork(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  
  if (cRam0141d77c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d77c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  NetworkManager::_ctor(iVar2,0);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    NetworkManager::StartNetwork(iVar2,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),0)
    ;
    return *(undefined4 *)(param_1 + 0xc);
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  NetworkManager::_ctor(iVar2,0);
  *(int *)((int)uVar3 + 0xc) = iVar2;
  if (iVar2 != 0) {
    NetworkManager::StartNetwork(iVar2,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,0);
    return *(undefined4 *)((int)uVar3 + 0xc);
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0xc) == 0) {
    return 0;
  }
  uVar1 = NetworkManager::CloseConnection(*(int *)(iVar2 + 0xc),0);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return uVar1;
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x153ba0

undefined4 GameApp::CreateNetwork(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  NetworkManager::_ctor(iVar2,0);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    NetworkManager::StartNetwork(iVar2,param_2,param_3,0);
    return *(undefined4 *)(param_1 + 0xc);
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0xc) == 0) {
    return 0;
  }
  uVar1 = NetworkManager::CloseConnection(*(int *)(iVar2 + 0xc),0);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return uVar1;
}



// void GameApp__DestoryNetWork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153c10

void GameApp::DestoryNetWork(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  NetworkManager::CloseConnection(*(int *)(param_1 + 0xc),0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// NetworkManager_o* GameApp__CreateNetworkIAP (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x153c2c

undefined4 GameApp::CreateNetworkIAP(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d784 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d784 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  NetworkManager::_ctor(iVar2,0);
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    NetworkManager::StartNetwork(iVar2,param_2,param_3,0);
    return *(undefined4 *)(param_1 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x10) == 0) {
    return 0;
  }
  uVar1 = NetworkManager::CloseConnection(*(int *)(iVar2 + 0x10),0);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return uVar1;
}



// void GameApp__DestoryNetWorkIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153c9c

void GameApp::DestoryNetWorkIAP(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  NetworkManager::CloseConnection(*(int *)(param_1 + 0x10),0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// NetworkManager_o* GameApp__GetNetworkManagerIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153cb8

undefined4 GameApp::GetNetworkManagerIAP(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// WWWManager_o* GameApp__GetWWWManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153cbc

int GameApp::GetWWWManager(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d788 == '\0') {
    uVar1 = func_0x00e8e7f8(0x264);
    *(undefined4 *)PTR_DAT_0127dfa0 = uVar1;
    cRam0141d788 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfa0);
    WWWManager::_ctor(iVar2,0);
    *(int *)(param_1 + 0x14) = iVar2;
  }
  return iVar2;
}



// void GameApp__Loop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x153d10

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GameApp::Loop(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  code *pcVar9;
  int extraout_r1;
  int iVar10;
  undefined *puVar11;
  undefined *puVar12;
  code *pcVar13;
  code *unaff_r6;
  uint uVar14;
  uint unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar16;
  undefined8 uVar15;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined8 uVar19;
  undefined1 auStack_350 [8];
  undefined4 uStack_348;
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
  int iStack_2f8;
  undefined1 **ppuStack_2f4;
  int iStack_2f0;
  undefined1 *puStack_2ec;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  code *pcStack_280;
  code *pcStack_27c;
  code *pcStack_278;
  undefined *puStack_274;
  undefined4 uStack_270;
  code *pcStack_268;
  undefined4 *puStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  code *pcStack_250;
  code *pcStack_24c;
  undefined *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  undefined *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  code *pcStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  code *pcStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  code *pcStack_1d0;
  code *pcStack_1cc;
  undefined *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  code *pcStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  code *pcStack_1a8;
  undefined *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  undefined *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  code *pcStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  code *pcStack_158;
  code *pcStack_154;
  undefined *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  code *pcStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  code *pcStack_dc;
  code *pcStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  code *pcStack_9c;
  code *pcStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iStack_a4 = *(int *)(param_1 + 8);
  if (iStack_a4 == 0) {
    uVar19 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar19 >> 0x20);
    iStack_a4 = (int)uVar19;
  }
  cVar4 = cRam0141d81c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pcStack_280;
  iStack_78 = _DAT_00158c70 + 0x157d66;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00158c74 | 1) + 0x157d7a;
  uStack_a0 = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    cRam0141d81c = '\x01';
  }
  pcVar13 = (code *)&uStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  pcStack_dc = (code *)0x0;
  pcStack_d8 = (code *)0x0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  if (*(int *)(iStack_a4 + 0x4c) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x4c),0);
  }
  if (*(int *)(iStack_a4 + 0x50) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x50),0);
  }
  if (*(int *)(iStack_a4 + 0x60) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x60),0);
  }
  iVar10 = *(int *)(iStack_a4 + 8);
  if (*(int *)(iStack_a4 + 0x80) == 1) {
    puVar12 = (undefined *)0x141d81c;
    if (iVar10 == 0) goto LAB_00158dc8;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = Player::TeleportAnimationEnds(iVar10,0);
    if (iVar10 == 1) {
      pcStack_90 = (code *)0xffffffff;
      GameWorld::CreateBossLevel(iStack_a4,*(undefined4 *)(iStack_a4 + 0x24));
    }
    puStack_264 = (undefined4 *)0x0;
    pcVar13 = (code *)0x0;
LAB_00158296:
    pcStack_9c = pcVar13;
    if (0.0 < *(float *)(iStack_a4 + 0x2c)) {
      pcStack_90 = (code *)0xffffffff;
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar19 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1,*(undefined4 *)(iStack_a4 + 0x2c)),2,0x20);
      puVar12 = (undefined *)0xffffffff;
      if (1.0 < (float)uVar19) {
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        Player::ActivatePlayer(*(int *)(iStack_a4 + 8),1,0);
      }
      pcStack_90 = (code *)0xffffffff;
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar19 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1_00,*(undefined4 *)(iStack_a4 + 0x2c)),2,0x20);
      pcVar13 = pcStack_9c;
      if (0.0 < (float)uVar19) {
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dc8;
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        Player::EnableTeleportEffect(*(int *)(iStack_a4 + 8),0,0);
        if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_00158dd8;
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_124,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
        uStack_d4 = uStack_124;
        uStack_d0 = uStack_120;
        uStack_cc = uStack_11c;
        uStack_c8 = uStack_118;
        puStack_260 = (undefined4 *)PTR_DAT_0127cacc;
        pcStack_268 = (code *)PTR_DAT_0127cae0;
        while( true ) {
          pcStack_90 = (code *)0x7;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_d4,*puStack_260);
          if (iVar10 != 1) break;
          pcStack_90 = (code *)0x8;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_d4,*(undefined4 *)pcStack_268);
          if (iVar10 != 0) {
            pcStack_90 = (code *)0x6;
            Player::EnableTeleportEffect(iVar10,0,0);
          }
        }
        uStack_134 = CONCAT44(uStack_d0,uStack_d4);
        auVar2._8_4_ = uStack_cc;
        auVar2._0_8_ = uStack_134;
        auVar2._12_4_ = uStack_c8;
        unaff_r6 = (code *)0xffffffff;
        uStack_12c = auVar2._8_8_;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar10 == 0) goto LAB_00158dde;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
        pcVar13 = (code *)0x0;
        *(undefined4 *)(iStack_a4 + 0x2c) = 0xbf800000;
      }
    }
    unaff_r8 = 0xffffffff;
    pcVar9 = (code *)0x4;
    pcStack_98 = pcVar13;
    do {
      pcVar13 = pcVar9;
      puVar12 = *(undefined **)(iStack_a4 + 0x3c);
      if (puVar12 == (undefined *)0x0) goto LAB_00158dc8;
      unaff_r6 = pcVar13 + -4;
      if (*(code **)(puVar12 + 0xc) <= unaff_r6) {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89b48();
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89944();
      }
      if (*(int *)(puVar12 + (int)pcVar13 * 4) != 0) {
        puVar12 = *(undefined **)(iStack_a4 + 0x3c);
        if (puVar12 == (undefined *)0x0) goto LAB_00158dc8;
        if (*(code **)(puVar12 + 0xc) <= unaff_r6) {
          pcStack_90 = (code *)0xffffffff;
          func_0x00e89b48();
          pcStack_90 = (code *)0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)(puVar12 + (int)pcVar13 * 4) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        ObjectPool::AutoDestruct(*(int *)(puVar12 + (int)pcVar13 * 4),0);
      }
      pcVar9 = pcVar13 + 1;
    } while ((int)(pcVar13 + -3) < 8);
    if (*(int *)(iStack_a4 + 0x40) == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    ObjectPool::AutoDestruct(*(int *)(iStack_a4 + 0x40),0);
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcStack_90 = (code *)0xffffffff;
    iVar7 = GetInstance();
    iVar10 = 0;
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar7 + 0x20);
    }
    if (iVar7 == 0 || iVar10 == 0) goto LAB_00158dc8;
    puVar11 = puVar12;
    if ((*(int *)(iVar10 + 8) != 0) && (*(int *)(iVar10 + 0xc) - 5U < 2)) {
      if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158da6;
      if (*(int *)(iStack_a4 + 0xa4) != 0) {
        pcVar13 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0)
        ;
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
        pcStack_90 = (code *)0xffffffff;
        unaff_r8 = 0;
        iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
        if (iVar10 != 0) {
          unaff_r6 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_140,iVar10,0);
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_14c,0,0);
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = pcStack_144;
          pcStack_27c = (code *)0x40266666;
          pcStack_278 = (code *)0x0;
          UnityEngine.Vector3::op_Multiply(&pcStack_158,0,uStack_14c,uStack_148);
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = pcStack_138;
          pcStack_27c = pcStack_158;
          pcStack_278 = pcStack_154;
          puStack_274 = puStack_150;
          uStack_270 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_140,uStack_13c);
          if (unaff_r10 == (undefined *)0x0) goto LAB_00158dde;
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = (code *)0x0;
          UnityEngine.Transform::set_localPosition(unaff_r10,uStack_164,uStack_160,uStack_15c);
          pcStack_90 = (code *)0xffffffff;
          pcVar13 = (code *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
          pcStack_90 = (code *)0xffffffff;
          iVar10 = UnityEngine.Object::op_Inequality(0,pcVar13,0,0);
          puVar12 = puStack_150;
          if (iVar10 == 1) {
            if (*(int *)(iStack_a4 + 0xa4) != 0) {
              puVar11 = (undefined *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(*(int *)(iStack_a4 + 0xa4),1,0);
              if (*(int *)(iStack_a4 + 0xa4) == 0) goto LAB_00158dd8;
              pcStack_90 = (code *)0xffffffff;
              unaff_r10 = (undefined *)
                          UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0);
              puVar12 = puVar11;
              if (pcVar13 != (code *)0x0) {
                unaff_r6 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                unaff_r8 = 0;
                iVar10 = UnityEngine.GameObject::get_transform(pcVar13,0);
                if (iVar10 == 0) goto LAB_00158dde;
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_170,iVar10,0);
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Vector3::get_up(&pcStack_17c,0,0);
                pcStack_90 = (code *)0xffffffff;
                pcStack_280 = pcStack_168;
                pcStack_27c = pcStack_17c;
                pcStack_278 = pcStack_178;
                puStack_274 = puStack_174;
                uStack_270 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_188,0,uStack_170,uStack_16c);
                puVar12 = puStack_174;
                pcVar13 = pcStack_178;
                if (unaff_r10 != (undefined *)0x0) {
                  pcStack_90 = (code *)0xffffffff;
                  pcStack_280 = (code *)0x0;
                  UnityEngine.Transform::LookAt(unaff_r10,uStack_188,uStack_184,uStack_180);
                  goto LAB_00158da6;
                }
              }
            }
          }
          else if (*(int *)(iStack_a4 + 8) != 0) {
            puVar12 = (undefined *)0xffffffff;
            pcVar13 = *(code **)(iStack_a4 + 0x98);
            pcStack_90 = (code *)0xffffffff;
            pcVar9 = (code *)Player::GetUserID(*(int *)(iStack_a4 + 8),0);
            if (pcVar13 == pcVar9) {
              iVar10 = *(int *)(iStack_a4 + 0xa4);
              if (iVar10 != 0) {
LAB_00158d98:
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(iVar10,0,0);
LAB_00158da6:
                uVar5 = __Unwind_SjLj_Unregister(auStack_94);
                return uVar5;
              }
            }
            else {
              pcStack_90 = (code *)0xffffffff;
              puVar12 = (undefined *)
                        GameWorld::GetRemotePlayerByUserID
                                  (iStack_a4,*(undefined4 *)(iStack_a4 + 0x98));
              iVar10 = *(int *)(iStack_a4 + 0xa4);
              if (iVar10 != 0) {
                if (puVar12 == (undefined *)0x0) goto LAB_00158d98;
                unaff_r6 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(iVar10,1,0);
                if (*(int *)(iStack_a4 + 0xa4) == 0) goto LAB_00158dde;
                pcStack_90 = (code *)0xffffffff;
                iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0);
                pcStack_90 = (code *)0xffffffff;
                uVar5 = Player::GetTransform(puVar12,0);
                pcVar13 = (code *)0x0;
                if (iVar10 != 0) {
                  pcStack_90 = (code *)0xffffffff;
                  UnityEngine.Transform::LookAt(iVar10,uVar5,0);
                  goto LAB_00158da6;
                }
              }
            }
          }
        }
      }
      goto LAB_00158dc8;
    }
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = GetInstance();
    if (iVar10 == 0) goto LAB_00158dd2;
    if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
    if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) != 8) {
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = GetInstance();
      if (iVar10 == 0) goto LAB_00158dd8;
      puVar12 = puVar11;
      if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
      if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) != 9) goto LAB_00158da6;
      if (*(int *)(iStack_a4 + 0x54) == 0) goto LAB_00158dc8;
      pcStack_90 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1f8,*(int *)(iStack_a4 + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
      uStack_f4 = uStack_1f8;
      uStack_f0 = uStack_1f4;
      uStack_ec = uStack_1f0;
      uStack_e8 = uStack_1ec;
      puStack_260 = (undefined4 *)PTR_DAT_0127d130;
      pcStack_268 = (code *)PTR_DAT_0127d17c;
      while( true ) {
        pcStack_90 = (code *)0xb;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_f4,*puStack_260);
        if (iVar10 != 1) break;
        pcStack_90 = (code *)0xc;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_f4,*(undefined4 *)pcStack_268);
        if (iVar10 == 0) {
          pcStack_90 = (code *)0x9;
          iVar10 = func_0x00e899f0();
        }
        pcStack_90 = (code *)0xa;
        CMIGift::Loop(iVar10,uStack_a0,0);
      }
      puVar11 = (undefined *)0x511;
      pcVar13 = (code *)0xffffffff;
      uStack_208 = uStack_f4;
      uStack_204 = uStack_f0;
      uStack_200 = uStack_ec;
      uStack_1fc = uStack_e8;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar10 == 0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_90 = (code *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar12 = puVar11;
      if (*(int *)(iStack_a4 + 0x58) == 0) goto LAB_00158dc8;
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      CMIGift::Loop(*(int *)(iStack_a4 + 0x58),uStack_a0,0);
      pcStack_90 = (code *)0xffffffff;
      iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_a4 + 0xac),0,0);
      if (iVar10 != 1) goto LAB_00158da6;
      puVar12 = puVar11;
      if (*(int *)(iStack_a4 + 0xac) == 0) goto LAB_00158dc8;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xac),0);
      if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      unaff_r8 = 0;
      iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
      if (iVar10 == 0) goto LAB_00158dc8;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_214,iVar10,0);
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_220,0,0);
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = pcStack_218;
      pcStack_27c = (code *)0x40266666;
      pcStack_278 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_22c,0,uStack_220,uStack_21c);
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = pcStack_20c;
      pcStack_27c = pcStack_22c;
      pcStack_278 = pcStack_228;
      puStack_274 = puStack_224;
      uStack_270 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_238,0,uStack_214,uStack_210);
      puVar11 = puStack_224;
      unaff_r6 = pcStack_228;
      if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = (code *)0x0;
      UnityEngine.Transform::set_localPosition(unaff_r10,uStack_238,uStack_234,uStack_230);
      puVar12 = puStack_224;
      if (*(int *)(iStack_a4 + 0x58) == 0) goto LAB_00158dc8;
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = CMIGift::GetActive(*(int *)(iStack_a4 + 0x58),0);
      iVar7 = *(int *)(iStack_a4 + 0xac);
      if (iVar7 != 0) {
        if (iVar10 != 1) goto LAB_00158d2e;
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        UnityEngine.GameObject::SetActive(iVar7,1,0);
        if (*(int *)(iStack_a4 + 0xac) != 0) {
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          puVar12 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xac),0)
          ;
          if (*(int *)(iStack_a4 + 0x58) != 0) {
            unaff_r10 = (undefined *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            CMIGift::GetPosition(&uStack_244,*(int *)(iStack_a4 + 0x58),0);
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&pcStack_250,0,0);
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = pcStack_23c;
            pcStack_27c = pcStack_250;
            pcStack_278 = pcStack_24c;
            puStack_274 = puStack_248;
            uStack_270 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_25c,0,uStack_244,uStack_240);
            if (puVar12 != (undefined *)0x0) {
              pcStack_90 = (code *)0xffffffff;
              pcStack_280 = (code *)0x0;
              UnityEngine.Transform::LookAt(puVar12,uStack_25c,uStack_258,uStack_254);
              goto LAB_00158da6;
            }
            goto LAB_00158e02;
          }
          goto LAB_00158dc8;
        }
      }
      goto LAB_00158dd8;
    }
    if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158da6;
    if (*(int *)(iStack_a4 + 0xa8) == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
    if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
    pcStack_90 = (code *)0xffffffff;
    unaff_r8 = 0;
    iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
    if (iVar10 == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(&uStack_194,iVar10,0);
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Vector3::get_up(&uStack_1a0,0,0);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_198;
    pcStack_27c = (code *)0x40266666;
    pcStack_278 = (code *)0x0;
    UnityEngine.Vector3::op_Multiply(&pcStack_1ac,0,uStack_1a0,uStack_19c);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_18c;
    pcStack_27c = pcStack_1ac;
    pcStack_278 = pcStack_1a8;
    puStack_274 = puStack_1a4;
    uStack_270 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1b8,0,uStack_194,uStack_190);
    puVar11 = puStack_1a4;
    unaff_r6 = pcStack_1a8;
    if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = (code *)0x0;
    UnityEngine.Transform::set_localPosition(unaff_r10,uStack_1b8,uStack_1b4,uStack_1b0);
    pcStack_90 = (code *)0xffffffff;
    unaff_r10 = (undefined *)
                GameWorld::GetRemotePlayerByUserID(iStack_a4,*(undefined4 *)(iStack_a4 + 0x9c));
    iVar10 = *(int *)(iStack_a4 + 0xa8);
    puVar12 = puStack_1a4;
    if (iVar10 == 0) goto LAB_00158dc8;
    if (unaff_r10 == (undefined *)0x0) {
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.GameObject::SetActive(iVar10,0,0);
LAB_00158cb4:
      unaff_r8 = 0;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      puVar11 = (undefined *)
                GameWorld::GetPlayerByUserID(iStack_a4,*(undefined4 *)(iStack_a4 + 0x9c));
      iVar7 = *(int *)(iStack_a4 + 0xb0);
      if (iVar7 == 0) goto LAB_00158dd2;
      if (puVar11 == (undefined *)0x0) {
LAB_00158d2e:
        pcStack_90 = (code *)0xffffffff;
        UnityEngine.GameObject::SetActive(iVar7,0,0);
        goto LAB_00158da6;
      }
      unaff_r6 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.GameObject::SetActive(iVar7,1,0);
      if (*(int *)(iStack_a4 + 0xb0) != 0) {
        pcStack_90 = (code *)0xffffffff;
        pcVar13 = (code *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xb0),0);
        pcStack_90 = (code *)0xffffffff;
        iVar10 = Player::GetTransform(puVar11,0);
        puVar12 = puVar11;
        if (iVar10 != 0) {
          puVar11 = (undefined *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          unaff_r6 = (code *)0x0;
          UnityEngine.Transform::get_position(&uStack_1e8,iVar10,0);
          if (pcVar13 != (code *)0x0) {
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = (code *)0x0;
            UnityEngine.Transform::set_position(pcVar13,uStack_1e8,uStack_1e4,uStack_1e0);
            goto LAB_00158da6;
          }
          goto LAB_00158dd8;
        }
        goto LAB_00158dc8;
      }
      goto LAB_00158dde;
    }
    unaff_r6 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.GameObject::SetActive(iVar10,1,0);
    if (*(int *)(iStack_a4 + 0xa8) == 0) goto LAB_00158dde;
    pcStack_90 = (code *)0xffffffff;
    unaff_r8 = 0;
    iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
    pcStack_90 = (code *)0xffffffff;
    iVar7 = Player::GetTransform(unaff_r10,0);
    puVar12 = puStack_1a4;
    if (iVar7 == 0) goto LAB_00158dc8;
    unaff_r6 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(&uStack_1c4,iVar7,0);
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Vector3::get_up(&pcStack_1d0,0,0);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_1bc;
    pcStack_27c = pcStack_1d0;
    pcStack_278 = pcStack_1cc;
    puStack_274 = puStack_1c8;
    uStack_270 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1dc,0,uStack_1c4,uStack_1c0);
    if (iVar10 == 0) goto LAB_00158dde;
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = (code *)0x0;
    UnityEngine.Transform::LookAt(iVar10,uStack_1dc,uStack_1d8,uStack_1d4);
    puVar11 = *(undefined **)(iStack_a4 + 100);
    pcStack_90 = (code *)0xffffffff;
    puVar8 = (undefined *)Player::get_Team(unaff_r10,0);
    puVar12 = PTR_DAT_0127ccd8;
    if (puVar11 == puVar8) goto LAB_00158cb4;
    iVar10 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar12;
    }
    unaff_r8 = 0xffffffff;
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
    pcStack_90 = (code *)0xffffffff;
    uVar14 = Player::get_Team(unaff_r10,0);
    if (iVar10 != 0) {
      uVar5 = extraout_s1_01;
      uVar16 = extraout_s3;
      uVar18 = extraout_s5;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89b48();
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89944();
        uVar5 = extraout_s1_02;
        uVar16 = extraout_s3_00;
        uVar18 = extraout_s5_00;
      }
      iVar10 = iVar10 + uVar14 * 0x10;
      pcVar13 = (code *)0xffffffff;
      unaff_r6 = (code *)0x0;
      uStack_e4 = *(undefined4 *)(iVar10 + 0x10);
      uStack_e0 = *(undefined4 *)(iVar10 + 0x14);
      pcStack_dc = *(code **)(iVar10 + 0x18);
      pcStack_280 = *(code **)(iVar10 + 0x1c);
      uVar19 = FloatVectorMult(CONCAT44(uVar5,uStack_e4),0x3f0000003f000000,2,0x20);
      uVar15 = FloatVectorMult(CONCAT44(uVar16,uStack_e0),0x3f0000003f000000,2,0x20);
      uVar17 = FloatVectorMult(CONCAT44(uVar18,pcStack_dc),0x3f0000003f000000,2,0x20);
      pcStack_90 = (code *)0xffffffff;
      pcStack_27c = (code *)0x0;
      pcStack_d8 = pcStack_280;
      UnityEngine.Color::_ctor((int)uVar19,&uStack_e4,(int)uVar19,(int)uVar15,(int)uVar17);
      if (*(int *)(iStack_a4 + 0xa8) != 0) {
        pcStack_90 = (code *)0xffffffff;
        iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
        puVar12 = puVar11;
        if (iVar10 == 0) goto LAB_00158dc8;
        pcVar13 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = UnityEngine.Transform::GetChild(iVar10,0,0);
        if (iVar10 != 0) {
          pcStack_90 = (code *)0xffffffff;
          iVar10 = UnityEngine.Component::get_renderer(iVar10,0);
          if (iVar10 == 0) goto LAB_00158dc8;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          iVar10 = UnityEngine.Renderer::get_material(iVar10,0);
          pcVar9 = pcStack_d8;
          if (iVar10 != 0) {
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = pcStack_dc;
            pcStack_27c = pcStack_d8;
            pcStack_278 = (code *)0x0;
            UnityEngine.Material::SetColor
                      (iVar10,*(undefined4 *)PTR_DAT_0127c8a4,uStack_e4,uStack_e0);
            pcStack_90 = (code *)0xffffffff;
            uVar5 = Player::get_Team(unaff_r10,0);
            *(undefined4 *)(iStack_a4 + 100) = uVar5;
            unaff_r6 = pcVar9;
            goto LAB_00158cb4;
          }
        }
      }
      goto LAB_00158dd2;
    }
  }
  else {
    if (iVar10 != 0) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_ac,7);
      pcStack_90 = (code *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac,uStack_a0);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar11 = (undefined *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = GetInstance();
    if (iVar10 == 0) goto LAB_00158dd8;
    puVar12 = puVar11;
    if (*(int *)(iVar10 + 0x20) != 0) {
      if (*(int *)(*(int *)(iVar10 + 0x20) + 8) != 0) {
        if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_104,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
        uStack_c4 = uStack_104;
        uStack_c0 = uStack_100;
        uStack_bc = uStack_fc;
        uStack_b8 = uStack_f8;
        puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_260 = (undefined4 *)PTR_DAT_0127cae0;
        while( true ) {
          pcStack_90 = (code *)0x4;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_c4,*puStack_264);
          if (iVar10 != 1) break;
          pcStack_90 = (code *)0x5;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_c4,*puStack_260);
          if (iVar10 == 0) {
            pcStack_90 = (code *)0x1;
            func_0x00e899f0();
          }
          pcStack_90 = (code *)0x2;
          func_0x00e97d5c(&uStack_b4,7);
          unaff_r6 = (code *)0x3;
          pcStack_90 = (code *)0x3;
          (*(code *)*puStack_b0)(uStack_b4,uStack_a0);
        }
        unaff_r8 = 0xd8;
        uStack_114 = CONCAT44(uStack_c0,uStack_c4);
        auVar3._8_4_ = uStack_bc;
        auVar3._0_8_ = uStack_114;
        auVar3._12_4_ = uStack_b8;
        puVar11 = (undefined *)0xffffffff;
        uStack_10c = auVar3._8_8_;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar10 == 0) goto LAB_00158dd8;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
      }
      unaff_r8 = 0;
      pcVar13 = (code *)0x0;
      puStack_264 = (undefined4 *)0x0;
      puVar12 = (undefined *)0xffffffff;
      if (*(int *)(iStack_a4 + 0x10) != 0) {
        unaff_r6 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x17);
        pcStack_90 = (code *)0xffffffff;
        uVar5 = (*(code *)*puStack_a8)(uStack_ac);
        pcVar13 = *(code **)PTR_DAT_0127c370;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e87108(pcVar13);
        pcStack_90 = (code *)0xffffffff;
        puVar11 = (undefined *)func_0x00e860a0(pcVar13,uVar5);
        if (*(int *)(iStack_a4 + 0x10) == 0) goto LAB_00158dde;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x1c);
        pcStack_90 = (code *)0xffffffff;
        iVar10 = (*(code *)*puStack_a8)(uStack_ac);
        puVar12 = puVar11;
        if (iVar10 != 0) {
          pcStack_268 = (code *)0x0;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_ac,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r6 = (code *)*puStack_a8;
          pcStack_90 = (code *)0xffffffff;
          (*unaff_r6)(uStack_ac,puVar11,0);
          puVar8 = PTR_DAT_0127cac4;
          if (puVar11 != (undefined *)0x0) {
            puStack_260 = (undefined4 *)(puVar11 + 0x10);
            unaff_r8 = 0;
            while( true ) {
              unaff_r10 = puVar8;
              if ((int)*(uint *)(puVar11 + 0xc) <= (int)unaff_r8) break;
              unaff_r6 = *(code **)(iStack_a4 + 0x10);
              if (*(uint *)(puVar11 + 0xc) <= unaff_r8) {
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89944();
              }
              puVar12 = puVar11;
              if (unaff_r6 == (code *)0x0) goto LAB_00158dc8;
              puVar12 = (undefined *)puStack_260[unaff_r8];
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x1e,unaff_r6);
              pcStack_90 = (code *)0xffffffff;
              piVar6 = (int *)(*(code *)*puStack_a8)(uStack_ac,puVar12);
              if (piVar6 == (int *)0x0) goto LAB_00158dc8;
              pcVar9 = (code *)(uint)*(byte *)(*(int *)puVar8 + 0xa8);
              unaff_r6 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
              if (((unaff_r6 < pcVar9) ||
                  (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar9 * 4 + -4) != *(int *)puVar8)) ||
                 (piVar6 == (int *)0x0)) goto LAB_00158dc8;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x24);
              pcStack_90 = (code *)0xffffffff;
              (*(code *)*puStack_a8)(uStack_ac,uStack_a0);
              unaff_r8 = unaff_r8 + 1;
            }
            pcVar13 = pcStack_268;
            goto LAB_00158296;
          }
          goto LAB_00158dd2;
        }
      }
    }
LAB_00158dc8:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar11 = puVar12;
LAB_00158dd2:
    pcStack_90 = pcVar13;
    func_0x00e899f0();
LAB_00158dd8:
    pcStack_90 = (code *)puVar11;
    func_0x00e899f0();
LAB_00158dde:
    pcStack_90 = unaff_r6;
    func_0x00e899f0();
    pcStack_90 = (code *)0xffffffff;
    __Unwind_SjLj_Resume();
    pcStack_90 = (code *)0xffffffff;
    func_0x0014db34(puStack_264);
  }
  pcStack_90 = (code *)unaff_r8;
  func_0x00e899f0();
LAB_00158e02:
  pcStack_90 = (code *)unaff_r10;
  uVar19 = func_0x00e899f0();
  uStack_284 = 0x158e0b;
  iVar10 = *(int *)((int)uVar19 + 8);
  uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),iVar10);
  puStack_288 = puVar1;
  if (iVar10 == 0) {
    uVar19 = func_0x00e899f0();
  }
  uStack_348 = (undefined4)((ulonglong)uVar19 >> 0x20);
  ppuStack_2f4 = &puStack_288;
  puStack_2ec = auStack_350;
  iStack_2f8 = iRam00159064 + 0x158e5e;
  uVar14 = (uint)bRam0141d824;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  iStack_2f0 = (uRam00159068 | 1) + 0x158e76;
  __Unwind_SjLj_Register(auStack_314);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d824 = 1;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  iVar10 = *(int *)((int)uVar19 + 8);
  if (iVar10 != 0) {
    uStack_310 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(iVar10,uStack_348,0);
  }
  iVar10 = *(int *)((int)uVar19 + 0xc);
  if (iVar10 == 0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_32c,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_340 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_344 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_310 = 2;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_32c,*puStack_340);
      if (iVar10 != 1) break;
      uStack_310 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_32c,*puStack_344);
      if (iVar10 != 0) {
        uStack_310 = 1;
        Player::AdjustAnimationInLateUpdate(iVar10,uStack_348,0);
      }
    }
    unaff_r8 = 0;
    uVar14 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      uVar5 = __Unwind_SjLj_Unregister(auStack_314);
      return uVar5;
    }
  }
  uStack_310 = uVar14;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_310 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(undefined4 *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// void GameApp__LateLoop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x154e0c

undefined4 GameApp::LateLoop(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    uVar4 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00159064 + 0x158e5e;
  uVar3 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00159068 | 1) + 0x158e76;
  uStack_c8 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d824 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(iVar1 + 8) != 0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(*(int *)(iVar1 + 8),uStack_c8,0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(iVar1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar1 != 1) break;
      uStack_90 = 3;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar1 != 0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(iVar1,uStack_c8,0);
      }
    }
    unaff_r8 = 0;
    uVar3 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar1 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar2 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar2;
    }
  }
  uStack_90 = uVar3;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(undefined4 *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// GameConfig_o* GameApp__GetGameConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15506c

undefined4 GameApp::GetGameConfig(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x155070

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */

int GameApp::Save(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r2;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d78c == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    uVar4 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar4;
    uVar4 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar4;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(char *)(*(int *)(param_1 + 0x1c) + 0x20) == '\0') {
      return 0;
    }
    uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar5 = UnityEngine.Application::get_platform(0,0);
    if (iVar5 == 0xb) {
      uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)puVar2,0);
    }
    iVar5 = System.IO.Directory::Exists(0,uVar4,0);
    if (iVar5 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar4,0);
    }
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar5,0);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(iVar6,iVar5,0);
    if ((*(int *)(param_1 + 0x1c) != 0) &&
       (UserState::SaveData(*(int *)(param_1 + 0x1c),iVar6,0), iVar5 != 0)) {
      func_0x00e97d5c(&uStack_28,0x1c,iVar5);
      uVar7 = (*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,iVar5);
      (*(code *)*puStack_24)(uStack_28);
      if (iVar6 != 0) {
        func_0x00e97d5c(&uStack_28,5,iVar6);
        (*(code *)*puStack_24)(uStack_28);
        iStack_2c = param_1;
        if (*(int *)(param_1 + 0x1c) != 0) {
          iVar5 = UserState::CryptBuffer(*(int *)(param_1 + 0x1c),uVar7,0);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e078,0);
          iVar6 = System.IO.File::Open(0,uVar7,2,0);
          if (iVar5 != 0 && iVar6 != 0) {
            uVar7 = *(undefined4 *)(iVar5 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,iVar6);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,iVar5,0,uVar7);
            func_0x00e97d5c(&uStack_28,0xf,iVar6);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,iVar6);
            (*(code *)*puStack_24)(uStack_28);
            uVar7 = *(undefined4 *)(iVar5 + 0xc);
            uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar9);
            uVar7 = func_0x00e860a0(uVar9,uVar7);
            func_0x00e97d5c(&uStack_28,9,iVar5);
            (*(code *)*puStack_24)(uStack_28,uVar7,0);
            if (*(int *)(iStack_2c + 0x1c) != 0) {
              iVar5 = UserState::CryptMD5Buffer(*(int *)(iStack_2c + 0x1c),uVar7,0);
              uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e07c,0);
              iVar6 = System.IO.File::Open(0,uVar4,2,0);
              if (iVar5 != 0 && iVar6 != 0) {
                uVar4 = *(undefined4 *)(iVar5 + 0xc);
                func_0x00e97d5c(&uStack_28,0x14,iVar6);
                puStack_30 = puStack_24;
                (*(code *)*puStack_24)(uStack_28,iVar5,0,uVar4);
                func_0x00e97d5c(&uStack_28,0xf,iVar6);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,iVar6);
                (*(code *)*puStack_24)(uStack_28);
                iVar5 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return iVar5;
              }
            }
          }
        }
      }
    }
  }
  iStack_dc = func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStack_f0;
  iStack_a8 = iRam00159a2c + 0x159434;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00159a30 | 1) + 0x159448;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar4;
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar4;
  }
  puStack_c0 = (undefined *)0xffffffff;
  uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  puStack_c0 = (undefined *)0xffffffff;
  uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar5 = UnityEngine.Application::get_platform(0,0);
  if (iVar5 == 0xb) {
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_c0 = (undefined *)0xffffffff;
    uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)puVar2,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  puStack_c0 = (undefined *)0xffffffff;
  uVar7 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar5 = System.IO.File::Exists(0,uVar7,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar10 = PTR_DAT_0127e07c;
    puStack_c0 = (undefined *)0xffffffff;
    uVar7 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_c0 = (undefined *)0xffffffff;
    iVar5 = System.IO.File::Exists(0,uVar7,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar9 = 0xffffffff;
      puStack_c0 = (undefined *)0xffffffff;
      uVar7 = System.String::Concat(0,uVar4,*(undefined4 *)puVar2,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar5 = System.IO.File::Open(0,uVar7,3,0);
      puStack_c0 = (undefined *)0xffffffff;
      uVar7 = System.String::Concat(0,uVar4,*(undefined4 *)puVar10,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar6 = System.IO.File::Open(0,uVar7,3,0);
      if (*(int *)(iStack_dc + 0x1c) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uVar9 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar5,0);
        if (*(int *)(iStack_dc + 0x1c) == 0) {
LAB_001599f6:
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar4 = 0xffffffff;
          puStack_c0 = (undefined *)0xffffffff;
          uVar7 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar6,0);
          if (*(int *)(iStack_dc + 0x1c) != 0) {
            puStack_c0 = (undefined *)0xffffffff;
            iVar8 = UserState::VerifyMD5(*(int *)(iStack_dc + 0x1c),uVar9,uVar7,0);
            if (iVar8 != 1) {
              iVar5 = 2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_dc + 0x1c) != 0) {
              puVar10 = (undefined *)0xffffffff;
              puStack_c0 = (undefined *)0xffffffff;
              uVar9 = UserState::DecryptBuffer(*(int *)(iStack_dc + 0x1c),uVar9,0);
              if (iVar5 == 0) goto LAB_00159a0c;
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,iVar5);
              puStack_c0 = (undefined *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (iVar6 != 0) {
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_e4,0xc,iVar6);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_e0)(uStack_e4);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_c0 = (undefined *)0xffffffff;
                uVar4 = 0;
                System.IO.MemoryStream::_ctor(iStack_d8,uVar9,0);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_c0 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_d4,iStack_d8,0);
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar5 = *(int *)(iStack_dc + 0x1c);
                if (iVar5 == 0) {
                  puStack_c8 = (undefined *)0x0;
                  puStack_c0 = (undefined *)0x2;
                  iVar5 = func_0x00e899f0();
                }
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x3;
                puStack_e8 = (undefined *)UserState::LoadData(iVar5,iStack_d4,0);
                puStack_c0 = (undefined *)0x4;
                uStack_ec = 0;
                puStack_c8 = puStack_e8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar10 = puStack_e8;
                uVar9 = 0;
                if (iStack_d4 != 0) {
                  uVar4 = 0xffffffff;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,6,iStack_d4);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (iStack_d8 == 0) goto LAB_00159a00;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,0xc,iStack_d8);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (*(int *)(iStack_dc + 0x1c) != 0 && puVar10 != (undefined *)0x0) {
                    puStack_c0 = (undefined *)0xffffffff;
                    iVar5 = 0;
                    iVar6 = System.String::Equals
                                      (puVar10,*(undefined4 *)(*(int *)(iStack_dc + 0x1c) + 8),0);
                    if (iVar6 == 0) {
                      iVar5 = 0;
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      Save(iStack_dc);
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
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
        puStack_c0 = (undefined *)uVar4;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined *)uVar9;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_c0 = puVar10;
      func_0x00e899f0();
      puStack_c0 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_ec);
      puStack_c0 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2 << 4;
    }
  }
  iVar5 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_c4);
  return iVar5;
}



// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1553f8

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */

int GameApp::Load(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int extraout_r2;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined *puStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d790;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  iStack_78 = iRam00159a2c + 0x159434;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00159a30 | 1) + 0x159448;
  iStack_ac = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar4;
  }
  puStack_90 = (undefined *)0xffffffff;
  uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  puStack_90 = (undefined *)0xffffffff;
  uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_90 = (undefined *)0xffffffff;
  iVar5 = UnityEngine.Application::get_platform(0,0);
  if (iVar5 == 0xb) {
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = System.String::Concat(0,uVar4,*(undefined4 *)puVar2,0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  puStack_90 = (undefined *)0xffffffff;
  uVar6 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_90 = (undefined *)0xffffffff;
  iVar5 = System.IO.File::Exists(0,uVar6,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar10 = PTR_DAT_0127e07c;
    puStack_90 = (undefined *)0xffffffff;
    uVar6 = System.String::Concat(0,uVar4,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = System.IO.File::Exists(0,uVar6,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar9 = 0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      uVar6 = System.String::Concat(0,uVar4,*(undefined4 *)puVar2,0);
      puStack_90 = (undefined *)0xffffffff;
      iVar5 = System.IO.File::Open(0,uVar6,3,0);
      puStack_90 = (undefined *)0xffffffff;
      uVar6 = System.String::Concat(0,uVar4,*(undefined4 *)puVar10,0);
      puStack_90 = (undefined *)0xffffffff;
      iVar7 = System.IO.File::Open(0,uVar6,3,0);
      if (*(int *)(iStack_ac + 0x1c) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        uVar9 = UserState::GetBytesFromStream(*(int *)(iStack_ac + 0x1c),iVar5,0);
        if (*(int *)(iStack_ac + 0x1c) == 0) {
LAB_001599f6:
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar4 = 0xffffffff;
          puStack_90 = (undefined *)0xffffffff;
          uVar6 = UserState::GetBytesFromStream(*(int *)(iStack_ac + 0x1c),iVar7,0);
          if (*(int *)(iStack_ac + 0x1c) != 0) {
            puStack_90 = (undefined *)0xffffffff;
            iVar8 = UserState::VerifyMD5(*(int *)(iStack_ac + 0x1c),uVar9,uVar6,0);
            if (iVar8 != 1) {
              iVar5 = 2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_ac + 0x1c) != 0) {
              puVar10 = (undefined *)0xffffffff;
              puStack_90 = (undefined *)0xffffffff;
              uVar9 = UserState::DecryptBuffer(*(int *)(iStack_ac + 0x1c),uVar9,0);
              if (iVar5 == 0) goto LAB_00159a0c;
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_b4,0xc,iVar5);
              puStack_90 = (undefined *)0xffffffff;
              (*(code *)*puStack_b0)(uStack_b4);
              if (iVar7 != 0) {
                puStack_90 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,0xc,iVar7);
                puStack_90 = (undefined *)0xffffffff;
                (*(code *)*puStack_b0)(uStack_b4);
                puStack_90 = (undefined *)0xffffffff;
                iStack_a8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_90 = (undefined *)0xffffffff;
                uVar4 = 0;
                System.IO.MemoryStream::_ctor(iStack_a8,uVar9,0);
                puStack_90 = (undefined *)0xffffffff;
                iStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_90 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_a4,iStack_a8,0);
                puStack_98 = (undefined *)0x0;
                puStack_90 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar5 = *(int *)(iStack_ac + 0x1c);
                if (iVar5 == 0) {
                  puStack_98 = (undefined *)0x0;
                  puStack_90 = (undefined *)0x2;
                  iVar5 = func_0x00e899f0();
                }
                puStack_98 = (undefined *)0x0;
                puStack_90 = (undefined *)0x3;
                puStack_b8 = (undefined *)UserState::LoadData(iVar5,iStack_a4,0);
                puStack_90 = (undefined *)0x4;
                uStack_bc = 0;
                puStack_98 = puStack_b8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar10 = puStack_b8;
                uVar9 = 0;
                if (iStack_a4 != 0) {
                  uVar4 = 0xffffffff;
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,6,iStack_a4);
                  puStack_90 = (undefined *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (iStack_a8 == 0) goto LAB_00159a00;
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,0xc,iStack_a8);
                  puStack_90 = (undefined *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (*(int *)(iStack_ac + 0x1c) != 0 && puVar10 != (undefined *)0x0) {
                    puStack_90 = (undefined *)0xffffffff;
                    iVar5 = 0;
                    iVar7 = System.String::Equals
                                      (puVar10,*(undefined4 *)(*(int *)(iStack_ac + 0x1c) + 8),0);
                    if (iVar7 == 0) {
                      iVar5 = 0;
                      puStack_90 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_90 = (undefined *)0xffffffff;
                      Save(iStack_ac);
                      puStack_90 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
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
        puStack_90 = (undefined *)uVar4;
        func_0x00e899f0();
      }
      puStack_90 = (undefined *)uVar9;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_90 = puVar10;
      func_0x00e899f0();
      puStack_90 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_bc);
      puStack_90 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2 << 4;
    }
  }
  iVar5 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar5;
}



