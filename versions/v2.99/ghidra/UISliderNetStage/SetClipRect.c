// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetClipRect (UISliderNetStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x501c10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetClipRect(UISliderNetStage *__this,UnityEngine_Rect clip,void *method)

{
  undefined2 unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  *(undefined2 *)((int)method * 2 + 2) = unaff_r4;
  coprocessor_moveto(0xb,4,0,unaff_lr,in_cr14,in_cr10);
  *(int *)((int)method * 4) = (int)method * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
