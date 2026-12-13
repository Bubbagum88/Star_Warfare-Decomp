// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__Start (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x5274f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::Start(UITweenX *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  
  uVar1 = *(int *)(unaff_r4 + 0x40) + (unaff_r7 + unaff_r4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((*(int *)(unaff_r4 + 0x40) << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}
