// FlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyState___ctor (FlyState_o* __this, const MethodInfo* method);
// RVA 0x242b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::_ctor(FlyState *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int unaff_r5;
  int unaff_r6;
  
  func_0x00bbf534((int)__this >> 0x20);
  iVar1 = unaff_r6 + unaff_r5 * 8;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *in_r3 = *(undefined4 *)(iVar1 + 0x10);
  in_r3[1] = uVar2;
  return;
}
