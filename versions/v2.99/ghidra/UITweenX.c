// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITweenX___ctor (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5274e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::_ctor(UITweenX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweenX__Start (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5274f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Start(UITweenX *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  
  uVar1 = *(int *)(unaff_r4 + 0x40) + (unaff_r7 + unaff_r4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((*(int *)(unaff_r4 + 0x40) << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}



// void UITweenX__Play (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5275b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Play(UITweenX *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int in_r2;
  undefined1 unaff_r4;
  int iVar4;
  int iVar5;
  undefined1 *unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  *unaff_r7 = unaff_r4;
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  iVar4 = in_r2 - (uint)*(ushort *)((in_r2 >> 0x20) * 2);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)(iVar4 + 0x40);
  uVar1 = iVar5 + ((int)method * 4 + iVar4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}



// void UITweenX__OnEnable (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5275bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::OnEnable(UITweenX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweenX__Update (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5275d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Update(UITweenX *__this,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UITweenX__PlayForward (UITweenX_o* __this, int32_t group, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x5278e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward
               (UITweenX *__this,int group,UITweenX_VoidAction *doAfterFinish,void *method)

{
  int unaff_r5;
  undefined2 *unaff_r10;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r10 = (short)group;
  return;
}



// void UITweenX__Play (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x5278f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Play(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  software_bkpt(0x79);
  return;
}



// void UITweenX__PlayReverse (UITweenX_o* __this, int32_t group, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x527c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse
               (UITweenX *__this,int group,UITweenX_VoidAction *doAfterFinish,void *method)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,group,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)(((int)doAfterFinish >> 0x20) * 2);
  uVar4 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar4,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)((int)doAfterFinish + (0x40 - (uint)uVar1));
  uVar2 = iVar5 + ((int)doAfterFinish + (unaff_r7 - (uint)uVar1) & unaff_r8 >> 3) * 0x100000;
  pbVar3 = (byte *)(uVar2 >> 8);
  *pbVar3 = (byte)uVar2 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar3 * 2) = pbVar3;
  return;
}



// void UITweenX__PlayForward (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x527c18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r6;
  
  uVar1 = unaff_r6 + ((int)__this >> 0x20) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((unaff_r6 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}



// void UITweenX__PlayReverse (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x527c28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse(UITweenX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweenX__PlayForward (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x527c38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  iVar1 = (unaff_r7 + 2) * 2;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = unaff_r5;
  *(int *)(iVar1 + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweenX__PlayReverse (UITweenX_o* __this, UITweenX_VoidAction_o* doAfterFinish, const MethodInfo* method);
// RVA 0x527c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayReverse(UITweenX *__this,UITweenX_VoidAction *doAfterFinish,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UITweenX__Reset (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x527c50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Reset(UITweenX *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



