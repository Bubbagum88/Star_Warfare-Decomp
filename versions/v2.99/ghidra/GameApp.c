// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameApp___ctor (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14de58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_ctor(GameApp *__this,void *method)

{
  UserState *__this_00;
  GameMode *__this_01;
  undefined8 uVar1;
  
  if (cRam00e62feb == '\0') {
    func_0x00b9583c(0x12bc);
    method = (void *)0x1;
    cRam00e62feb = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e65408,method);
  GameConfig::_ctor((GameConfig *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->gameConfig = (GameConfig *)uVar1;
  __this_00 = (UserState *)func_0x00bcd2dc(_DAT_00e6540c);
  UserState::_ctor(__this_00,(void *)0x0);
  __this->userState = __this_00;
  __this_01 = (GameMode *)func_0x00bcd2dc(_DAT_00e65410);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><TypeOfNetwork>k__BackingField = 0;
  __this_01-><ModePlay>k__BackingField = 0;
  __this->gameMode = __this_01;
  __this->Base64MinLength = 0x32;
  __this->openfreemithril = true;
  return;
}



// int32_t GameApp__get_PreviousOrientation (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e02c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::get_PreviousOrientation(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_PreviousOrientation (GameApp_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x14e034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_PreviousOrientation(GameApp *__this,int value,void *method)

{
  *(short *)((int)method + (int)__this) = (short)value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameApp__get_LogoFirstPop (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e03c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::get_LogoFirstPop(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_LogoFirstPop (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x14e044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_LogoFirstPop(GameApp *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameApp__get_AdsPoped (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e04c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::get_AdsPoped(GameApp *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_AdsPoped (GameApp_o* __this, bool value, const MethodInfo* method);
// RVA 0x14e054

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AdsPoped(GameApp *__this,bool value,void *method)

{
  int iVar1;
  System_Collections_ArrayList *pSVar2;
  System_Collections_Hashtable *pSVar3;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)((int)method + (unaff_r7 >> 0x20) * 8) = in_r3;
  iVar1 = (int)method * 8;
  *(uint *)((unaff_r7 >> 0x20) * 8 + 8) = (uint)*(ushort *)(unaff_r7 + 6);
  if (cRam00e62ff6 == '\0') {
    func_0x00b9583c(0x12c7);
    cRam00e62ff6 = '\x01';
  }
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x10) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x14) = pSVar3;
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x18) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x1c) = pSVar3;
  return;
}



// System_String_o* GameApp__get_UUID (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e05c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_UUID(GameApp *__this,void *method)

{
  undefined1 unaff_r6;
  
  *(undefined1 *)((int)&__this->monitor + 2) = unaff_r6;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void GameApp__set_UUID (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x14e064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_UUID(GameApp *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* GameApp__get_MacAddress (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e06c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_MacAddress(GameApp *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_MacAddress (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x14e074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_MacAddress(GameApp *__this,System_String *value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* GameApp__get_DataPath (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e07c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * GameApp::get_DataPath(GameApp *__this,void *method)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)__this >> 8;
  if (*(int *)(((uint)__this >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
    uVar1 = _DAT_00e64fbc;
  }
  **(int **)(uVar1 + 0x50) = (int)__this << 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar2 + 0x24) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x38) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x39) = 0;
  UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (System_String *)**(undefined4 **)(_DAT_00e64fbc + 0x50);
}



// void GameApp__set_DataPath (GameApp_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x14e084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_DataPath(GameApp *__this,System_String *value,void *method)

{
  if ((uint)value >> 8 != 0xffffffff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// uint8_t GameApp__get_AppStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e08c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::get_AppStatus(GameApp *__this,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)((int)method + 0x3a) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_AppStatus (GameApp_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x14e094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AppStatus(GameApp *__this,byte value,void *method)

{
  int3 unaff_r5;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t GameApp__get_AppSNSStatus (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e09c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::get_AppSNSStatus(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__set_AppSNSStatus (GameApp_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x14e0a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::set_AppSNSStatus(GameApp *__this,byte value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameApp_o* GameApp__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x14e0ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameApp * GameApp::GetInstance(void *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam00e62fec == '\0') {
    func_0x00b9583c(0x12c1);
    cRam00e62fec = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e64fbc + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (GameApp *)**(undefined4 **)(_DAT_00e64fbc + 0x50);
}



// void GameApp__ShowAdMobBanner (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::ShowAdMobBanner(GameApp *__this,void *method)

{
  int3 unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameApp__GetMithrilFromTapjoy (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e268

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameApp::GetMithrilFromTapjoy(GameApp *__this,void *method)

{
  int3 unaff_r5;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__SetMithrilFromTapjoy (GameApp_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x14e270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetMithrilFromTapjoy(GameApp *__this,int mithril,void *method)

{
  undefined4 in_r3;
  int iVar1;
  undefined8 uVar2;
  
  if (cRam00e62fec == '\0') {
    func_0x00b9583c(0x12c1,mithril,-0x1a6fdffc - (int)method,in_r3,method);
    cRam00e62fec = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e64fbc + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// bool GameApp__isGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e278

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::isGameStart(GameApp *__this,void *method)

{
  int iVar1;
  System_Collections_ArrayList *pSVar2;
  System_Collections_Hashtable *pSVar3;
  int in_r2;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(in_r2 + (int)method * 8) = in_r3;
  iVar1 = in_r2 * 8;
  *(uint *)((int)method * 8 + 8) = (uint)*(ushort *)(unaff_r7 + 6);
  if (cRam00e62ff6 == '\0') {
    func_0x00b9583c(0x12c7);
    cRam00e62ff6 = '\x01';
  }
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x10) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x14) = pSVar3;
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x18) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x1c) = pSVar3;
  return SUB41(iVar1,0);
}



// void GameApp__SetGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetGameStart(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameApp__IsConnectedToInternet (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e294

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameApp::IsConnectedToInternet(GameApp *__this,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 0x1c) = (short)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__SetGameMode (GameApp_o* __this, GameMode_o* mode, const MethodInfo* method);
// RVA 0x14e2d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetGameMode(GameApp *__this,GameMode *mode,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameMode_o* GameApp__GetGameMode (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e2e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameMode * GameApp::GetGameMode(GameApp *__this,void *method)

{
  uint uVar1;
  uint unaff_r4;
  int iVar2;
  
  uVar1 = unaff_r4 >> 8;
  if (*(int *)((unaff_r4 >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
    uVar1 = _DAT_00e64fbc;
  }
  **(uint **)(uVar1 + 0x50) = unaff_r4;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar2 + 0x24) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x38) = 1;
  iVar2 = **(int **)(_DAT_00e64fbc + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar2 + 0x39) = 0;
  UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (GameMode *)**(undefined4 **)(_DAT_00e64fbc + 0x50);
}



// GameWorld_o* GameApp__GetGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e2e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameWorld * GameApp::GetGameWorld(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__CreateGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::CreateGameWorld(GameApp *__this,void *method)

{
  do {
  } while( true );
}



// void GameApp__StartHttpRequestThread (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15005c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::StartHttpRequestThread(GameApp *__this,void *method)

{
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r5 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__ClearGameWorld (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150160

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::ClearGameWorld(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__EnterBossLevel (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15016c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::EnterBossLevel(GameApp *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__LoadConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150170

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LoadConfig(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150b70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x150c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,System_String *strIP,int port,void *method)

{
  uRame5940008 = 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__DestoryNetWork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150cb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWork(GameApp *__this,void *method)

{
  undefined1 uStack00000000;
  
  iRam000007b8 = (int)&uStack00000000 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// NetworkManager_o* GameApp__GetNetworkManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::GetNetworkManager(GameApp *__this,void *method)

{
  return __this->networkMgr;
}



// NetworkManager_o* GameApp__CreateNetworkIAP (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x150cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager *
GameApp::CreateNetworkIAP(GameApp *__this,System_String *strIP,int port,void *method)

{
  int unaff_r4;
  
  *(undefined1 *)port = 0;
  *(undefined1 *)(unaff_r4 >> 6) = (char)(undefined1 *)(unaff_r4 >> 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__DestoryNetWorkIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150d88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWorkIAP(GameApp *__this,void *method)

{
  uint uVar1;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined **)((int)method + 0x72c828) = &UNK_0072c828;
  }
  *(undefined4 *)(&UNK_0072c828 + in_r2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// NetworkManager_o* GameApp__GetNetworkManagerIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::GetNetworkManagerIAP(GameApp *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  uint unaff_r8;
  int in_stack_00000280;
  
  *(short *)(unaff_r4 + in_r2) = (short)in_r2;
  do {
    *(short *)(in_r2 + in_stack_00000280) = (short)unaff_r4;
    unaff_r4 = (unaff_r8 & 0xffffff32) - 7;
  } while( true );
}



// WWWManager_o* GameApp__GetWWWManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWManager * GameApp::GetWWWManager(GameApp *__this,void *method)

{
  uRam00000019 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UserState_o* GameApp__GetUserState (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150e3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserState * GameApp::GetUserState(GameApp *__this,void *method)

{
  undefined4 *unaff_r6;
  
  *unaff_r6 = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__Loop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x150e44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Loop(GameApp *__this,float deltaTime,void *method)

{
  uint uVar1;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined1 **)((int)method + 0x7582f4) = &LAB_007582f4;
  }
  *(undefined4 *)(&LAB_007582f4 + in_r2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__LateLoop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1521e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LateLoop(GameApp *__this,float deltaTime,void *method)

{
  undefined1 in_r2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x16) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameConfig_o* GameApp__GetGameConfig (GameApp_o* __this, const MethodInfo* method);
// RVA 0x152364

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameConfig * GameApp::GetGameConfig(GameApp *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x16) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15236c

/* WARNING: Possible PIC construction at 0x00befd8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00befd94) */
/* WARNING: Removing unreachable block (ram,0x00befda4) */
/* WARNING: Removing unreachable block (ram,0x00befda8) */
/* WARNING: Removing unreachable block (ram,0x00befdac) */
/* WARNING: Removing unreachable block (ram,0x00befdb0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Save(GameApp *__this,void *method)

{
  undefined4 *unaff_r7;
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 auStack_2c [4];
  
  *(short *)&__this->klass = (short)__this;
  func_0x001127c8();
  pcVar2 = _cctor;
  puVar1 = auStack_2c + 4;
  do {
    puVar1[-1] = pcVar2;
    puVar1[-2] = unaff_r7;
    func_0x00112088();
    pcVar2 = (code *)func_0x00112540();
    puVar1[-3] = &UNK_00befd89;
    unaff_r7 = puVar1 + -4;
    *unaff_r7 = puVar1 + -2;
    (*pcVar2)();
    pcVar2 = (code *)&UNK_00befd93;
    puVar1 = unaff_r7;
  } while( true );
}



// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1527e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::Load(GameApp *__this,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x14) = unaff_r4;
  *(short *)((uint)(_GetWeaponConfig >> 0x20) >> 8) = (short)(_GetWeaponConfig >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameApp___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x152d54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_cctor(void *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((uint)(_GetWeaponConfig >> 0x20) >> 8) = (short)(_GetWeaponConfig >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



