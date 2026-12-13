// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__SetScroller (UISliderStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x5084f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetScroller
               (UISliderStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int unaff_r5;
  int unaff_r10;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  coprocessor_load(0,in_cr0,unaff_r10 + 800);
  *(int *)(unaff_r5 * 0x20000) = unaff_r5 << 0x10;
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
