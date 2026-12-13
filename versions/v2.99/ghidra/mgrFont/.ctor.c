// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void mgrFont___ctor (mgrFont_o* __this, const MethodInfo* method);
// RVA 0x29d774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mgrFont::_ctor(mgrFont *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_r2;
  int iVar3;
  
  iVar3 = *(int *)((int)method + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= in_r2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = func_0x00ae9298(iVar3 + in_r2 * 0x10 + 0x10,0);
  iVar3 = *(int *)((int)method + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= in_r2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8(iVar3 + in_r2 * 0x10 + 0x10,0);
  uRam00000000 = 0;
  uRam00000004 = 0;
  func_0x00ae916c(0,uVar1,uVar2,0);
  return;
}
