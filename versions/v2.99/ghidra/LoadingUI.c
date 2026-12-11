// LoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LoadingUI___ctor (LoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1eccc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::_ctor(LoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  uint uVar1;
  int in_r3;
  uint unaff_r6;
  int unaff_r9;
  int unaff_r11;
  
  uVar1 = unaff_r9 + (unaff_r11 >> 0x20);
  uVar1 = uVar1 & uVar1 >> 3;
  *(short *)(in_r3 + 0x2a) = (short)uVar1;
  *(short *)(unaff_r6 + 0x28) = (short)(uVar1 << 3);
  *(uint *)(unaff_r6 + 0x18) = unaff_r6 >> 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LoadingUI__Init (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1edfd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Init(LoadingUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LoadingUI__Close (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ee2f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Close(LoadingUI *__this,void *method)

{
  pvRamcb2020c0 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LoadingUI__Update (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ef66c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::Update(LoadingUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LoadingUI__FadeOutComplete (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1ef6f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadingUI::FadeOutComplete(LoadingUI *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    Lobby::_ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return SUB41(**(undefined4 **)(_DAT_00e65014 + 0x50),0);
}



// void LoadingUI__Create (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x209878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::Create(LoadingUI *__this,void *method)

{
  undefined2 *unaff_r4;
  
  *unaff_r4 = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LoadingUI__FadeOutBlack (LoadingUI_o* __this, const MethodInfo* method);
// RVA 0x20a9a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::FadeOutBlack(LoadingUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LoadingUI__HandleEvent (LoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x20a9cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadingUI::HandleEvent
               (LoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  code *pcVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x41,0x21bd64);
  (*pcVar1)();
}



