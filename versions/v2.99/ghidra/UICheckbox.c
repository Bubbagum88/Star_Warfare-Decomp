// UICheckbox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICheckbox___ctor (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x496e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::_ctor(UICheckbox *__this,void *method)

{
  return;
}



// bool UICheckbox__get_isChecked (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x496ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICheckbox::get_isChecked(UICheckbox *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,0,in_cr10,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICheckbox__set_isChecked (UICheckbox_o* __this, bool value, const MethodInfo* method);
// RVA 0x496ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::set_isChecked(UICheckbox *__this,bool value,void *method)

{
  uint *unaff_r6;
  
  *unaff_r6 = (uint)value;
  return;
}



// void UICheckbox__Set (UICheckbox_o* __this, bool state, const MethodInfo* method);
// RVA 0x496f88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Set(UICheckbox *__this,bool state,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICheckbox__Awake (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x4974ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Awake(UICheckbox *__this,void *method)

{
  undefined2 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  if (in_ZR == '\0') {
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(undefined2 *)(in_r3 + unaff_r6);
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICheckbox__Start (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x497658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Start(UICheckbox *__this,void *method)

{
  undefined4 *unaff_r6;
  
  *unaff_r6 = method;
  return;
}



// void UICheckbox__OnClick (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x49771c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::OnClick(UICheckbox *__this,void *method)

{
  undefined2 uVar1;
  int extraout_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  func_0x00372100(in_r12 * 2);
  uVar1 = *(undefined2 *)(extraout_r3 + unaff_r6);
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
  *(char *)(unaff_r7 + 4) = (char)uVar1 << 2;
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



