// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonTween___ctor (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab1a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::_ctor(UIButtonTween *__this,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int in_stack_00000000;
  
  iVar1 = (int)__this >> 0x20;
  if (in_r2 == 0) {
    iVar2 = (unaff_r7 - in_r3) * 0x10;
    *(char *)((uint)*(ushort *)(iVar1 + 0x20) * 2) = (char)iVar2;
    *(char *)(iVar2 + iVar1 * 8) = (char)(iVar1 * 8);
    software_interrupt(0x54);
    *(undefined2 *)(in_stack_00000000 + iVar1) = 0;
    *(undefined2 *)(unaff_r5 + 0xfe + iVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__Start (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab1b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Start(UIButtonTween *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)((uint)*(ushort *)((int)method + 0x20) * 2) = (char)(unaff_r7 * 0x10);
  *(char *)(unaff_r7 * 0x10 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r3 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnEnable (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab260

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnEnable(UIButtonTween *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)((uint)*(ushort *)((int)method + 0x20) * 2) = (char)(unaff_r7 * 0x10);
  *(char *)(unaff_r7 * 0x10 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r3 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + 0xfe + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnHover (UIButtonTween_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1ab314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnHover(UIButtonTween *__this,bool isOver,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__Play (UIButtonTween_o* __this, bool forward, const MethodInfo* method);
// RVA 0x1ab374

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Play(UIButtonTween *__this,bool forward,void *method)

{
  uint uVar1;
  int unaff_r5;
  undefined2 auStack_7ffffffe [1073741815];
  
  uVar1 = (uint)forward;
  *(char *)(uVar1 * 8 + 0x1a000002) = (char)__this;
  *(char *)(&__this->klass + uVar1 * 2) = forward * '\b';
  software_interrupt(0x54);
  *(undefined2 *)((int)register0x00000054 + uVar1 + 0x3e4) = 0;
  *(undefined2 *)(unaff_r5 + uVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnPress (UIButtonTween_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1ab810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001bc428) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnPress(UIButtonTween *__this,bool isPressed,void *method)

{
  byte bVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  bVar1 = *(byte *)(uint)isPressed;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr0);
  *in_r3 = unaff_r5;
  in_r3[1] = (uint)bVar1;
  in_r3[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnClick(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  
  *(int *)method = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x28) = 0xd020;
  *(char *)(UICamera::get_eventHandler * 2) = (char)unaff_r7;
  *(undefined1 *)(unaff_r7 + 0x7868100) = 0;
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + 0xf0d020) = 0;
  *(undefined2 *)((in_r2 >> 0xd) + 0x7868100) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnDoubleClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab8a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnDoubleClick(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  
  *(char *)(((int)__this >> 0x20) + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnSelect (UIButtonTween_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x1ab8e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnSelect(UIButtonTween *__this,bool isSelected,void *method)

{
  uint uVar1;
  int in_r3;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (uint)isSelected;
  if (method == (void *)0x0) {
    iVar2 = (unaff_r7 - in_r3) * 0x10;
    *(char *)((uint)*(ushort *)(uVar1 + 0x20) * 2) = (char)iVar2;
    *(char *)(iVar2 + uVar1 * 8) = (char)(uVar1 * 8);
    software_interrupt(0x54);
    *(undefined2 *)(in_r3 + uVar1) = 0;
    *(undefined2 *)(unaff_r5 + 0xfe + uVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__OnActivate (UIButtonTween_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x1ab940

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnActivate(UIButtonTween *__this,bool isActive,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonTween__Update (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab9a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Update(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 in_cr13;
  undefined1 auStack_324 [788];
  
  *(char *)(unaff_r6 + in_r2) = (char)((int)method << 3);
  coprocessor_store(0,in_cr13,auStack_324);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



