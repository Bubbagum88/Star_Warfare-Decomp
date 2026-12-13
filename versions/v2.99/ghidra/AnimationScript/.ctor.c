// AnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationScript___ctor (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e74d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_ctor(AnimationScript *__this,void *method)

{
  undefined4 uVar1;
  uint in_r3;
  int iVar2;
  
  iVar2 = *(int *)((int)method + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= in_r3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + in_r3 * 8;
  uRam00000060 = *(undefined4 *)(iVar2 + 0x10);
  uRam00000064 = *(undefined4 *)(iVar2 + 0x14);
  return;
}
