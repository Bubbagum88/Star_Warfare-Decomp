// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIImage__GetRotation (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIImage::GetRotation(UIImage *__this,void *method)

{
  int in_r3;
  undefined4 uVar1;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s0;
  
  uVar1 = *(undefined4 *)(in_r3 + 0xc);
  *in_r12 = *(undefined4 *)(in_r3 + 8);
  in_r12[1] = uVar1;
  in_r12[2] = in_r12;
  in_r12[3] = unaff_lr;
  return in_s0;
}
