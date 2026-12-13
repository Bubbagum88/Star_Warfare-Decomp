// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2f145c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Array *array;
  
  if (cRam00e7299d == '\0') {
    func_0x00b9583c(0x1e15);
    method = (void *)0x1;
    cRam00e7299d = '\x01';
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
  **(int **)(_DAT_00e65740 + 0x50) = iVar1;
  *(undefined1 *)(*(int *)(_DAT_00e65740 + 0x50) + 4) = 4;
  *(undefined1 *)(*(int *)(_DAT_00e65740 + 0x50) + 5) = 0x1e;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x26;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x36;
  *(int *)(*(int *)(_DAT_00e65740 + 0x50) + 8) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x25;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x35;
  *(int *)(*(int *)(_DAT_00e65740 + 0x50) + 0xc) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x22;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x31;
  *(int *)(*(int *)(_DAT_00e65740 + 0x50) + 0x10) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x23;
  if (uVar3 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x32;
  *(int *)(*(int *)(_DAT_00e65740 + 0x50) + 0x14) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb80,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65740 + 0x50) + 0x18) = array;
  return;
}
