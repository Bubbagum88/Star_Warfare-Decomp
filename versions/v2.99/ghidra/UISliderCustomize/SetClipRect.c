// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetClipRect (UISliderCustomize_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x42ef90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetClipRect
               (UISliderCustomize *__this,float x,float y,float width,float height,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r5 + 0x130);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
