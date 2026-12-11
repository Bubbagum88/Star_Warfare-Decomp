// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIJoystickButton___ctor (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406160

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::_ctor(UIJoystickButton *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIJoystickButton__get_Rect (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x4061c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIJoystickButton::get_Rect(UIJoystickButton *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  coprocessor_function(2,1,0,in_cr15,in_cr1,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIJoystickButton__set_Rect (UIJoystickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4061dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Rect(UIJoystickButton *__this,UnityEngine_Rect value,void *method)

{
  int iVar1;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
  coprocessor_movefromRt(10,7,0,in_cr1,in_cr6);
  iVar1 = *unaff_r5;
  *(int *)iVar1 = iVar1;
  *(uint *)(iVar1 + 4) = unaff_lr + 0xeb02472dU & (uint)(unaff_r5 + 2) >> 3;
  *(undefined4 *)(iVar1 + 8) = unaff_r6;
  *(undefined4 *)(iVar1 + 0xc) = in_r12;
  *(int *)(iVar1 + 0x10) = unaff_lr;
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIJoystickButton__UpdatePosition (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::UpdatePosition(UIJoystickButton *__this,void *method)

{
  char in_NG;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  if (in_NG == '\0') {
    return;
  }
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// float UIJoystickButton__get_Direction (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_Direction(UIJoystickButton *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIJoystickButton__set_Direction (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0x40640c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Direction(UIJoystickButton *__this,float value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// float UIJoystickButton__get_Distance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_Distance(UIJoystickButton *__this,void *method)

{
  undefined1 in_r3;
  uint unaff_r8;
  int unaff_lr;
  float in_s0;
  
  *(undefined1 *)(unaff_lr + (unaff_r8 >> 0xc)) = in_r3;
  return in_s0;
}



// void UIJoystickButton__set_Distance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0x40641c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Distance(UIJoystickButton *__this,float value,void *method)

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



// float UIJoystickButton__get_MinDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_MinDistance(UIJoystickButton *__this,void *method)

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



// void UIJoystickButton__set_MinDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0x40642c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_MinDistance(UIJoystickButton *__this,float value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// float UIJoystickButton__get_MaxDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0x406434

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_MaxDistance(UIJoystickButton *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_60 [96];
  
  coprocessor_store(0,in_cr13,auStack_60);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIJoystickButton__set_MaxDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0x40643c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_MaxDistance(UIJoystickButton *__this,float value,void *method)

{
  undefined1 in_r3;
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 >> 1) = in_r3;
  return;
}



// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x406444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIJoystickButton::HandleInput(UIJoystickButton *__this,UITouchInner touch,void *method)

{
  *(short *)(touch.fingerId + 0x28) = (short)__this;
  return SUB41(__this,0);
}



