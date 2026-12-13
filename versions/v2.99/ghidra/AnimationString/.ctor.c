// AnimationString - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationString___ctor (AnimationString_o* __this, const MethodInfo* method);
// RVA 0x3e7b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationString::_ctor(AnimationString *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int in_r12;
  
  puVar3 = (undefined4 *)((int)__this >> 0x20);
  *puVar3 = in_r3;
  puVar3[1] = unaff_r4;
  puVar3[2] = unaff_r5;
  puVar3[3] = unaff_r6;
  *(undefined4 **)((int)method + 0x70) = puVar3 + 4;
  uVar1 = func_0x00bc04b4();
  func_0x00bbf534(uVar1,0);
  iVar2 = unaff_r6 + (((in_r12 + (int)(puVar3 + 4) * 0x100000 >> 0x20) << 1) >> 0x20) * 8;
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar2 + 0x10);
  unaff_r4[1] = uVar1;
  return;
}
