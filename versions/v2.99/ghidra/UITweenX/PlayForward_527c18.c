// UITweenX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX__PlayForward (UITweenX_o* __this, const MethodInfo* method);
// RVA 0x527c18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX::PlayForward(UITweenX *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r6;
  
  uVar1 = unaff_r6 + ((int)__this >> 0x20) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((unaff_r6 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}
