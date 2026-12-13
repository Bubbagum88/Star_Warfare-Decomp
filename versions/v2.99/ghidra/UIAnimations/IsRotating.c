// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAnimations__IsRotating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0e9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRotating(UIAnimations *__this,void *method)

{
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 unaff_s18;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_s18;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  *unaff_r5 = 0;
  unaff_r5[1] = unaff_r7;
  uRam00000008 = uRam00000000;
  uRam0000000c = uRam00000004;
  return SUB41(uRam00000000,0);
}
