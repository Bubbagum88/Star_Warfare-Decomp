// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Add (UISliderNum_o* __this, UISliderNum_UINumIcon_o* num, const MethodInfo* method);
// RVA 0x503990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Add(UISliderNum *__this,UISliderNum_UINumIcon *num,void *method)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr13;
  
  *(int *)((unaff_r10 + unaff_r5) * 2) = unaff_r10 + unaff_r5;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr9);
  coprocessor_store(0xf,in_cr4,unaff_r4 + 0x2c8);
  *(short *)(unaff_r7 + (uVar1 >> 0x1c | uVar1 << 4) + 0x36) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
