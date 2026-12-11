// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonOffset___ctor (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::_ctor(UIButtonOffset *__this,void *method)

{
  software_hlt(4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonOffset__Start (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::Start(UIButtonOffset *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  *(undefined4 *)((int)method + 0x37) = 0x37;
  coprocessor_load(0,in_cr0,unaff_r5 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonOffset__OnEnable (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnEnable(UIButtonOffset *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonOffset__OnHover (UIButtonOffset_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a93c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnHover(UIButtonOffset *__this,bool isOver,void *method)

{
  int unaff_r4;
  int *unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    *(short *)(unaff_r4 + 8) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonOffset__OnDisable (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnDisable(UIButtonOffset *__this,void *method)

{
  software_hlt(4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIButtonOffset__OnPress (UIButtonOffset_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a96b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnPress(UIButtonOffset *__this,bool isPressed,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined2 in_stack_00000030;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  *(undefined2 *)(((int)__this >> 0x1f) * 8) = in_stack_00000030;
  *(undefined2 *)(((int)__this >> 0x1f) + 6) = in_stack_00000030;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



