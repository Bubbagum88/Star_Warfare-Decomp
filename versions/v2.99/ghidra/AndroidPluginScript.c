// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidPluginScript__OpenURL (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3d1700

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::OpenURL(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t AndroidPluginScript__GetVersionType (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetVersionType(void *__this,void *method)

{
  int in_r3;
  undefined4 *unaff_r9;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,uRame5900032 + 0x30);
  *(undefined4 *)(in_r3 + 0x50) = *unaff_r9;
  return -0x1a700000;
}



// void AndroidPluginScript___ctor (AndroidPluginScript_o* __this, const MethodInfo* method);
// RVA 0x3e4a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::_ctor(AndroidPluginScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t AndroidPluginScript__GetLanguage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetLanguage(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AndroidPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4bac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidPluginScript::IsPC(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  bVar2 = true;
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    bVar2 = iVar1 == 7;
  }
  return bVar2;
}



// System_String_o* AndroidPluginScript__GetMacAddress (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4c04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetMacAddress(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AndroidPluginScript__GetAndroidId (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4d4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetAndroidId(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidPluginScript__ShowFreyrGames (Il2CppObject* __this, System_String_o* bundleId, int32_t type, const MethodInfo* method);
// RVA 0x3e4e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::ShowFreyrGames(void *__this,System_String *bundleId,int type,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidPluginScript__DoStartMethod (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e50b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::DoStartMethod(void *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int iVar1;
  int iVar2;
  undefined4 unaff_lr;
  
  *(void **)((int)__this * 2) = __this;
  iVar1 = *in_r3;
  iVar2 = in_r3[1];
  uRam8e800008 = (undefined2)unaff_lr;
  *(int *)in_r2 = in_r2;
  *(int **)(in_r2 + 4) = in_r3 + 3;
  *(undefined4 *)(in_r2 + 8) = 0x8e800000;
  *(int *)(in_r2 + 0xc) = iVar1;
  *(undefined4 *)(in_r2 + 0x10) = 0x8e800000;
  func_0x00bbf534(unaff_lr,0,in_r2,in_r3 + 3,0xe3a00000);
  iVar2 = iVar2 + iVar1 * 8;
  uRam3a000000 = *(undefined4 *)(iVar2 + 0x10);
  uRam3a000004 = *(undefined4 *)(iVar2 + 0x14);
  return;
}



// int32_t AndroidPluginScript__GetRandomCount (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e51f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetRandomCount(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidPluginScript__isStart (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5344

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::isStart(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidPluginScript__ShowToast (Il2CppObject* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x3e54c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::ShowToast(void *__this,System_String *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AndroidPluginScript__GetUDID (Il2CppObject* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x3e572c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetUDID(void *__this,System_String *str,void *method)

{
  undefined4 unaff_lr;
  
  *(undefined4 *)(*(int *)&str->start_char + 0x60) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AndroidPluginScript__GetCountry (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5988

/* WARNING: Instruction at (ram,0x003f6d26) overlaps instruction at (ram,0x003f6d24)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetCountry(void *__this,void *method)

{
  undefined4 *puVar1;
  int *piVar2;
  System_String *pSVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 in_r2;
  int *piVar6;
  int *in_r3;
  int iVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  undefined4 unaff_r7;
  uint in_r12;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 uStack00000018;
  
  puVar1 = DoStart;
  iVar9 = iRam00000010;
  if (in_OV == '\0') {
    uStack00000018 = 0xa0100500;
    *DoStart = 0x80401400;
    puVar1[1] = unaff_r7;
    func_0x00bbf534(puVar1 + 2,method,in_r2,0x80401400,0xe5900000);
    iVar9 = *(int *)(unaff_r5 + 0x10);
    if (iVar9 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar9 + 0xc) < 0xe5900001) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pSVar3 = (System_String *)(uint)(*(ushort *)(iVar9 + -0x34dffff0) >> 4);
  }
  else {
    piVar2 = (int *)(unaff_lr + 0x14);
    uVar4 = 0;
    piVar6 = piRam00000000;
    iVar8 = iRam00000004;
    iVar10 = iRam0000000c;
    if (piVar2 != (int *)0x0) {
      iVar10 = 0x67;
      *in_r3 = (int)piVar2;
      in_r3[1] = iVar9;
      in_r3 = in_r3 + 2;
      iVar8 = unaff_lr + (in_r12 >> 1);
      method = *(void **)((int)method + 4);
      coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr4);
      uVar4 = in_r12;
      piVar6 = piVar2;
    }
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)in_r3;
    piVar6[2] = iVar8;
    piVar6[3] = iVar9;
    if (piVar2 != (int *)0x0 || !SCARRY4(unaff_lr,0x14)) {
      iVar7 = iVar8 * 4;
      *(int *)method = iVar8 << 2;
      *(int *)((int)method + 4) = iVar7;
      *(int *)((int)method + 8) = iVar9;
      *piVar6 = iVar8 << 4;
      piVar6[1] = iVar7;
      piVar6[2] = iVar10 + -0xd8;
      piVar6[3] = iVar9;
      coprocessor_load(0,in_cr0,iVar7);
      iVar9 = iVar10 + -0xd8 >> 0xe;
      iVar8 = *(int *)((int)method + 0x18);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar8 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar8 = *(int *)(iVar8 + 0x10);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar8 + 0xc) <= (uint)(iVar9 * 4)) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar8 = iVar8 + iVar9 * 0x20;
      pSRam00000064 = *(System_String **)(iVar8 + 0x14);
      uRam00000060 = *(undefined4 *)(iVar8 + 0x10);
      return pSRam00000064;
    }
    pSVar3 = (System_String *)(uVar4 >> 8);
    coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  }
  return pSVar3;
}



// System_String_o* AndroidPluginScript__GetAdvisterID (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetAdvisterID(void *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_function(4,0,3,in_cr1,in_cr8,in_cr10);
  return (System_String *)&UNK_00a4efcc;
}



// void AndroidPluginScript__isGoogleServiceReady (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5d70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::isGoogleServiceReady(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidPluginScript__CloseGame (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::CloseGame(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xe5900000;
  func_0x00bbf534(__this);
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 0xe5900001) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0,extraout_r2,extraout_r3,uVar3);
  }
  return;
}



// void AndroidPluginScript__DoStart (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e6078

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::DoStart(void *__this,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  
  piVar1 = DoStart;
  *DoStart = unaff_r4 << 2;
  piVar1[1] = unaff_r7;
  func_0x00bbf534(piVar1 + 2,method,in_r2,unaff_r4 << 2,0xe5900000);
  iVar3 = *(int *)(unaff_r5 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 0xe5900001) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return;
}



// int32_t AndroidPluginScript__GetRandom (Il2CppObject* __this, int32_t randomMax, const MethodInfo* method);
// RVA 0x3e6108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetRandom(void *__this,int randomMax,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



