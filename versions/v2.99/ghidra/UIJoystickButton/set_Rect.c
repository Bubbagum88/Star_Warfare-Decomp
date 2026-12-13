// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
