// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4c3878

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (cRam00e72fbe == '\0') {
    func_0x00b9583c(0x2cd7);
    cRam00e72fbe = '\x01';
  }
  **(undefined1 **)(_DAT_00e656ac + 0x50) = 1;
  *(undefined1 *)(*(int *)(_DAT_00e656ac + 0x50) + 1) = 9;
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
  *(undefined1 *)(iVar1 + 0x10) = 4;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 5;
  *(int *)(*(int *)(_DAT_00e656ac + 0x50) + 4) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 2;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 3;
  *(int *)(*(int *)(_DAT_00e656ac + 0x50) + 8) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar3,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(_DAT_00e656ac + 0x50) + 0xc) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x11;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x12;
  *(int *)(*(int *)(_DAT_00e656ac + 0x50) + 0x10) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0xf;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x10;
  *(int *)(*(int *)(_DAT_00e656ac + 0x50) + 0x14) = iVar1;
  return;
}
