// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetSelection (UISliderNetStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x501d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetSelection(UISliderNetStage *__this,int index,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(undefined4 *)(index + -0x14e5f168) = unaff_r4;
  coprocessor_load(8,in_cr4,auStack_10);
  return;
}
