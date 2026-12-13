// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__MakePixelPerfect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::MakePixelPerfect(UITexture *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  coprocessor_load(0,in_cr1,unaff_r4);
  coprocessor_moveto(0,0,2,__this,in_cr0,in_cr0);
  *(UITexture **)((int)__this * 2) = __this;
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_movefromRt(0xb,3,0,in_cr4,in_cr6);
  software_bkpt(0x5a);
  return;
}
