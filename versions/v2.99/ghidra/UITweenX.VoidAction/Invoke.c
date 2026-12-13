// UITweenX.VoidAction - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweenX_VoidAction__Invoke (UITweenX_VoidAction_o* __this, const MethodInfo* method);
// RVA 0x5276e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweenX.VoidAction::Invoke(UITweenX_VoidAction *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r6;
  
  uRamc2a0000a = 0xe1500005;
  uVar1 = unaff_r6 + (int)method * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((unaff_r6 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}
