// AnimationMixScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationMixScript___ctor (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x3e71c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::_ctor(AnimationMixScript *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = func_0x00bc04b4();
  func_0x00bbf534(uVar1,0);
  iVar2 = unaff_r6 + ((unaff_r5 << 1) >> 0x20) * 8;
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar2 + 0x10);
  unaff_r4[1] = uVar1;
  return;
}
