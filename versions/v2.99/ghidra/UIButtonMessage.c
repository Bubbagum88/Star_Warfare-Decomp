// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonMessage___ctor (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8d38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::_ctor(UIButtonMessage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__Start (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8d40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::Start(UIButtonMessage *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  *(int *)((int)&__this[2].klass + ((int)__this >> 0x20) + 2) = ((int)__this >> 0x20) + 0x38;
  coprocessor_load(0,in_cr0,unaff_r5 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__OnEnable (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8d4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnEnable(UIButtonMessage *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method + -0x1e5fb000) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__OnHover (UIButtonMessage_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a8e00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnHover(UIButtonMessage *__this,bool isOver,void *method)

{
  int unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  coprocessor_load(0,in_cr7,unaff_pc);
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr0);
  *(int *)(unaff_r4 << 1) = unaff_r4 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__Send (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a8e50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::Send(UIButtonMessage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__OnPress (UIButtonMessage_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a907c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnPress(UIButtonMessage *__this,bool isPressed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__OnClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a90cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnClick(UIButtonMessage *__this,void *method)

{
  undefined2 uVar1;
  undefined4 in_r2;
  undefined1 unaff_r5;
  undefined4 *in_r12;
  undefined4 in_cr0;
  int in_stack_00000000;
  
  *(UIButtonMessage **)((int)__this * 2) = __this;
  *in_r12 = in_r2;
  coprocessor_load(0,in_cr0,0xeb1d8199);
  *(undefined1 *)(in_stack_00000000 + 0x1a) = unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(in_stack_00000000 + 0x30);
  *(undefined2 *)(((int)__this >> 0x20) * 8) = uVar1;
  *(undefined2 *)(((int)__this >> 0x20) + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonMessage__OnDoubleClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x1a9100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnDoubleClick(UIButtonMessage *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *in_r2;
  int in_r3;
  undefined4 uVar3;
  undefined4 in_r12;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  puVar5 = auStack_10;
  iVar2 = 0;
  do {
    *(undefined4 *)(puVar5 + -4) = 0x1baff2;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(undefined4 *)(puVar5 + -0xc) = in_r12;
    *(int *)(puVar5 + -0x10) = in_r3;
    *in_r2 = iVar2;
    uVar1 = *(ushort *)((iVar2 >> 0x20) + 0x18);
    piVar4 = (int *)(puVar5 + 0xb0);
    coprocessor_load(8,in_cr8,puVar5 + -0x10);
    iVar2 = *(int *)(puVar5 + 0xb4);
    in_r2 = *(int **)(puVar5 + 0xb8);
    uVar3 = *(undefined4 *)(puVar5 + 0xbc);
    in_r12 = *(undefined4 *)(puVar5 + 0xc4);
    puVar5 = puVar5 + 0xd0;
    *(ushort *)(*piVar4 + 0x2c) = uVar1;
    *(char *)(iVar2 * 8 + 0x11) = (char)uVar3;
    in_r3 = iVar2 << 3;
    *(uint *)(iVar2 + 0x38) = (uint)uVar1;
    iVar2 = -0x1e5feffc;
  } while( true );
}



