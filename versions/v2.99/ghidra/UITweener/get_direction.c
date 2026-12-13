// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UITweener__get_direction (UITweener_o* __this, const MethodInfo* method);
// RVA 0x526780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITweener::get_direction(UITweener *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr14;
  
  coprocessor_load(0,in_cr0,__this);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uVar1 = *(int *)(unaff_r4 + 0x40) + (unaff_r7 + unaff_r4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((*(int *)(unaff_r4 + 0x40) << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return unaff_r10 + unaff_r9 * 2;
}
