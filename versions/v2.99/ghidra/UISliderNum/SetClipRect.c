// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__SetClipRect (UISliderNum_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x503ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetClipRect
               (UISliderNum *__this,float x,float y,float width,float height,void *method)

{
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r10 = unaff_r5;
  if (unaff_r10 == (undefined1 *)0x0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,0xe88c000f);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
