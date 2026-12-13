// AnimatedColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedColor__Awake (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x3e709c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Awake(AnimatedColor *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = func_0x00bc04b4();
  func_0x00bbf534(uVar1,0);
  iVar2 = unaff_r6 + ((unaff_r5 << 1) >> 0x20) * 8;
  uRame5901000 = *(undefined4 *)(iVar2 + 0x10);
  uRame5901004 = *(undefined4 *)(iVar2 + 0x14);
  return;
}
