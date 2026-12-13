// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetScroller (UISliderNetStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x501c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetScroller
               (UISliderNetStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int in_r2;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_28 [24];
  
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_28);
  return;
}
