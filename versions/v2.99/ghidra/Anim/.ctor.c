// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Anim___ctor (Anim_o* __this, const MethodInfo* method);
// RVA 0x3e686c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::_ctor(Anim *__this,void *method)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int iVar2;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4);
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
  if (*(uint *)(iVar2 + 0xc) <= (uint)((unaff_r6 >> 0xe) * 4)) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + (unaff_r6 >> 0xe) * 0x20;
  uRam00000060 = *(undefined4 *)(iVar2 + 0x10);
  uRam00000064 = *(undefined4 *)(iVar2 + 0x14);
  return;
}
