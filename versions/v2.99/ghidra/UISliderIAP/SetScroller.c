// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__SetScroller (UISliderIAP_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4fb608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetScroller
               (UISliderIAP *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  *(UISliderIAP **)((int)__this * 2) = __this;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr9);
  *(uint *)(unaff_r4 + (int)method) = unaff_r10 + unaff_r8;
  iVar1 = unaff_r10 + (unaff_r8 >> 0x11);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
