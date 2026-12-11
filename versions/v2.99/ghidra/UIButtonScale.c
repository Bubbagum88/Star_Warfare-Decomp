// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::_ctor(UIButtonScale *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int in_r2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  bVar1 = *(byte *)(in_r2 + 0xb);
  piVar4 = (int *)((int)method * 8);
  *piVar4 = in_r2;
  piVar4[1] = (int)piVar4;
  piVar4[2] = (uint)bVar1;
  uVar3 = *unaff_r4;
  iVar2 = coprocessor_movefromRt(0xb,5,7,in_cr11,in_cr15);
  *(undefined4 *)((int)method + iVar2) = 0xdb29140a;
  uRam6ca4502c = (char)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonScale__Start (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::Start(UIButtonScale *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r5;
  int in_stack_00000000;
  
  iVar2 = unaff_r5 * 4 + 0x24;
  *(int *)(iVar2 * 2) = iVar2;
  *(char *)(in_stack_00000000 + 0x1a) = (char)unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(in_stack_00000000 + 0x30);
  *(undefined2 *)((int)method * 8) = uVar1;
  *(undefined2 *)((int)method + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonScale__OnEnable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnEnable(UIButtonScale *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonScale__OnHover (UIButtonScale_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aa9b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnHover(UIButtonScale *__this,bool isOver,void *method)

{
  undefined2 uVar1;
  undefined1 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1a) = unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(unaff_r6 + 0x30);
  *(undefined2 *)((uint)isOver * 8) = uVar1;
  *(undefined2 *)(isOver + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonScale__OnDisable (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aab28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnDisable(UIButtonScale *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonScale__OnPress (UIButtonScale_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aaca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnPress(UIButtonScale *__this,bool isPressed,void *method)

{
  int iVar1;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  iVar1 = coprocessor_movefromRt(0xb,5,7,in_cr11,in_cr15);
  *(undefined4 *)((uint)isPressed + iVar1) = 0xdb29140a;
  uRam6ca4502c = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



