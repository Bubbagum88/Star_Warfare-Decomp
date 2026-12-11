// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIImageButton___ctor (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x400e48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::_ctor(UIImageButton *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x400e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImageButton::get_isEnabled(UIImageButton *__this,void *method)

{
  undefined1 extraout_r0;
  uint unaff_r8;
  int unaff_lr;
  
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),method);
  return (bool)extraout_r0;
}



// void UIImageButton__set_isEnabled (UIImageButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x400f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::set_isEnabled(UIImageButton *__this,bool value,void *method)

{
  return;
}



// void UIImageButton__UpdateImage (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x40101c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::UpdateImage(UIImageButton *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIImageButton__Awake (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x40116c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::Awake(UIImageButton *__this,void *method)

{
  int in_r3;
  undefined4 uVar1;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  
  uVar1 = *(undefined4 *)(in_r3 + 0xc);
  *in_r12 = *(undefined4 *)(in_r3 + 8);
  in_r12[1] = uVar1;
  in_r12[2] = in_r12;
  in_r12[3] = unaff_lr;
  return;
}



// void UIImageButton__OnEnable (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x401220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnEnable(UIImageButton *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIImageButton__OnHover (UIImageButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x401224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnHover(UIImageButton *__this,bool isOver,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIImageButton__OnPress (UIImageButton_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x40132c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnPress(UIImageButton *__this,bool pressed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



