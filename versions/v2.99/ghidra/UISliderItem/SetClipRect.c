// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__SetClipRect (UISliderItem_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x4fff54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetClipRect(UISliderItem *__this,UnityEngine_Rect clip,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  *(int *)method = (int)method << 2;
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
