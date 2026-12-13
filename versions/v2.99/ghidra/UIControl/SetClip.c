// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControl__SetClip (UIControl_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x4a5618

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::SetClip(UIControl *__this,UnityEngine_Rect clip_rect,void *method)

{
  int in_r2;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr15);
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
