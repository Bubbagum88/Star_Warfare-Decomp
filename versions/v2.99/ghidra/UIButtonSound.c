// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonSound___ctor (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x1aaef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::_ctor(UIButtonSound *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonSound__OnHover (UIButtonSound_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1aaf04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnHover(UIButtonSound *__this,bool isOver,void *method)

{
  undefined1 *unaff_r7;
  
  puRame1a01004 = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x28) = 0;
  *(char *)(UICamera::get_eventHandler * 2) = (char)unaff_r7;
  *unaff_r7 = 0;
  software_interrupt(0x54);
  *(undefined2 *)method = 0;
  *(undefined2 *)((int)method >> 0xd) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonSound__OnPress (UIButtonSound_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aafec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnPress(UIButtonSound *__this,bool isPressed,void *method)

{
  int iVar1;
  int in_r3;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r12;
  int *piVar4;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1baff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    *(undefined4 *)method = 0xe1a01004;
    uVar2 = (uint)uRam00000017;
    piVar4 = (int *)((int)register0x00000054 + 0xb0);
    coprocessor_load(8,in_cr8,(undefined1 *)((int)register0x00000054 + -0x10));
    iVar1 = *(int *)((int)register0x00000054 + 0xb4);
    method = *(void **)((int)register0x00000054 + 0xb8);
    uVar3 = *(undefined4 *)((int)register0x00000054 + 0xbc);
    in_r12 = *(undefined4 *)((int)register0x00000054 + 0xc4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xd0);
    *(ushort *)(*piVar4 + 0x2c) = uRam00000017;
    *(char *)(iVar1 * 8 + 0x11) = (char)uVar3;
    in_r3 = iVar1 << 3;
    *(uint *)(iVar1 + 0x38) = uVar2;
  } while( true );
}



// void UIButtonSound__OnClick (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x1ab0d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnClick(UIButtonSound *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  
  iVar2 = in_r2 >> 0x20;
  uVar1 = *(ushort *)(iVar2 + 0x10);
  coprocessor_load(0,in_cr0,0xe1a00004);
  coprocessor_movefromRt(10,5,7,in_cr2,in_cr15);
  *(char *)(((in_r3 << 5) >> 0x20) + iVar2 * 8) = (char)(iVar2 * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + iVar2) = 0;
  *(undefined2 *)((uint)uVar1 + iVar2 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



