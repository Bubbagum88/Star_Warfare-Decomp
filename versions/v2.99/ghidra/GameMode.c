// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameMode___ctor (GameMode_o* __this, int32_t nType, int32_t gMode, const MethodInfo* method);
// RVA 0x14e004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::_ctor(GameMode *__this,int nType,int gMode,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsMultiPlayer (GameMode_o* __this, const MethodInfo* method);
// RVA 0x14eaac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsMultiPlayer(GameMode *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  func_0x00ba83b8(0);
  if (**(int **)(_DAT_00e64fbc + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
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
  return SUB41(**(undefined4 **)(_DAT_00e64fbc + 0x50),0);
}



// bool GameMode__IsVSMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x14eabc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,void *method)

{
  int iVar1;
  System_Collections_ArrayList *pSVar2;
  System_Collections_Hashtable *pSVar3;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined1 uStack00000000;
  
  *in_r3 = unaff_r4;
  *(undefined4 **)(&uStack00000000 + (unaff_r7 >> 0x20) * 8) = in_r3;
  iVar1 = (int)&uStack00000000 * 8;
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
  return false;
}



// int32_t GameMode__get_ModePlay (GameMode_o* __this, const MethodInfo* method);
// RVA 0x150054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameMode::get_ModePlay(GameMode *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  
  *(void **)(in_r3 + unaff_r5) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameMode__set_TypeOfNetwork (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x15592c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::set_TypeOfNetwork(GameMode *__this,int value,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,unaff_r5 + 0x1c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameMode__set_ModePlay (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x155934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::set_ModePlay(GameMode *__this,int value,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 10) = (char)__this;
  *(char *)(in_r3 + 0xd) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameMode__get_TypeOfNetwork (GameMode_o* __this, const MethodInfo* method);
// RVA 0x15593c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameMode::get_TypeOfNetwork(GameMode *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsSingle (GameMode_o* __this, const MethodInfo* method);
// RVA 0x155944

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsSingle(GameMode *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsVSMode (GameMode_o* __this, int32_t mode, const MethodInfo* method);
// RVA 0x155958

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,int mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsCatchTheFlagMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x15598c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCatchTheFlagMode(GameMode *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsCoopMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1559b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsTeamMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1559e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsTeamMode(GameMode *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameMode__IsCoopMode (GameMode_o* __this, int32_t gameMode, const MethodInfo* method);
// RVA 0x155a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsCoopMode(GameMode *__this,int gameMode,void *method)

{
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0xb) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



