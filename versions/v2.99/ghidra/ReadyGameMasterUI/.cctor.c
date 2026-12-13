// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x32bbfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (cRam00e72a8c == '\0') {
    func_0x00b9583c(0x218d);
    method = (void *)0x1;
    cRam00e72a8c = '\x01';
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
  **(int **)(_DAT_00e65734 + 0x50) = iVar1;
  *(undefined1 *)(*(int *)(_DAT_00e65734 + 0x50) + 4) = 4;
  *(undefined1 *)(*(int *)(_DAT_00e65734 + 0x50) + 5) = 0xe;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x14;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x20;
  *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 8) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x12;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x1f;
  *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0xc) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x14;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x2e;
  *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x10) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x12;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x2d;
  *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x14) = iVar1;
  *(undefined4 *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18) = 0xf;
  return;
}
