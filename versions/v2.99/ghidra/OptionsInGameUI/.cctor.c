// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2ee1b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  System_Array *array;
  
  if (cRam00e72998 == '\0') {
    func_0x00b9583c(0x1e11);
    cRam00e72998 = '\x01';
  }
  **(undefined1 **)(_DAT_00e65554 + 0x50) = 3;
  *(undefined1 *)(*(int *)(_DAT_00e65554 + 0x50) + 1) = 0x1e;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x22;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x30;
  *(int *)(*(int *)(_DAT_00e65554 + 0x50) + 4) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x21;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x2f;
  *(int *)(*(int *)(_DAT_00e65554 + 0x50) + 8) = iVar1;
  *(undefined1 *)(*(int *)(_DAT_00e65554 + 0x50) + 0xc) = 0;
  *(undefined1 *)(*(int *)(_DAT_00e65554 + 0x50) + 0xd) = 1;
  *(undefined1 *)(*(int *)(_DAT_00e65554 + 0x50) + 0xe) = 2;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar3,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb7c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65554 + 0x50) + 0x10) = array;
  return;
}
