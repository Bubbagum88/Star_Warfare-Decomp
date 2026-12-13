// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24fde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (cRam00e726a6 == '\0') {
    func_0x00b9583c(0x65b);
    cRam00e726a6 = '\x01';
  }
  **(undefined1 **)(_DAT_00e650dc + 0x50) = 0xf;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 1) = 10;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 2) = 0xd;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 3) = 0xb;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 4) = 10;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 5) = 0xc;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 10;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0xd;
  *(int *)(*(int *)(_DAT_00e650dc + 0x50) + 8) = iVar1;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 0xc) = 0x16;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 0xd) = 0x18;
  *(undefined1 *)(*(int *)(_DAT_00e650dc + 0x50) + 0xe) = 0x17;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 3;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 4;
  *(int *)(*(int *)(_DAT_00e650dc + 0x50) + 0x10) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 3;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 4;
  *(int *)(*(int *)(_DAT_00e650dc + 0x50) + 0x14) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 3;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x23;
  *(int *)(*(int *)(_DAT_00e650dc + 0x50) + 0x18) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 3;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x22;
  *(int *)(*(int *)(_DAT_00e650dc + 0x50) + 0x1c) = iVar1;
  return;
}
