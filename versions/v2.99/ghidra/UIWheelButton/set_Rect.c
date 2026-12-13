// UIWheelButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWheelButton__set_Rect (UIWheelButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x2accb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::set_Rect(UIWheelButton *__this,UnityEngine_Rect value,void *method)

{
  int unaff_r4;
  int unaff_r6;
  char unaff_r7;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  uRame08001a5 = (undefined2)unaff_r4;
  *(undefined2 *)&(__this->m_ClipRect).m_Width = uRame08001a5;
  *(char *)(unaff_r4 + 0x15) = unaff_r7 << 2;
  *(short *)(unaff_r6 * 4 + 0x2e) = (short)(unaff_r6 << 4);
  *(int *)in_r12 = in_r12;
  *(int *)(in_r12 + 4) = in_r12;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(3,1,6,in_cr5,in_cr0,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
