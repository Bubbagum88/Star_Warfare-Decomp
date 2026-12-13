// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x115c14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (cRam00e62f43 == '\0') {
    func_0x00b9583c(0x2739);
    method = (void *)0x1;
    cRam00e62f43 = '\x01';
  }
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8,method);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 1;
  **(int **)(_DAT_00e65af4 + 0x50) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar3 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 4;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 5;
  *(int *)(*(int *)(_DAT_00e65af4 + 0x50) + 4) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar3 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 2;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 3;
  *(int *)(*(int *)(_DAT_00e65af4 + 0x50) + 8) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(_DAT_00e65af4 + 0x50) + 0xc) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar3 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 0x1a;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x1e;
  *(int *)(*(int *)(_DAT_00e65af4 + 0x50) + 0x10) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar1 = func_0x00bd28a4(uVar2,2);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar3 = *(uint *)(iVar1 + 0xc);
  }
  *(undefined1 *)(iVar1 + 0x10) = 0x18;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x1d;
  *(int *)(*(int *)(_DAT_00e65af4 + 0x50) + 0x14) = iVar1;
  return;
}
