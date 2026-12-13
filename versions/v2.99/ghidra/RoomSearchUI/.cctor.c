// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1bebe4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  System_Array *pSVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72405 == '\0') {
    func_0x00b9583c(0x232a);
    cRam00e72405 = '\x01';
  }
  **(undefined1 **)(_DAT_00e6574c + 0x50) = 3;
  *(undefined1 *)(*(int *)(_DAT_00e6574c + 0x50) + 1) = 0x20;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x23;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x25;
  *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 4) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x11) = 0x24;
  *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 8) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x11) = 0x27;
  *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 0xc) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x20;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x26;
  *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 0x10) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,6);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb8c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x14) = pSVar4;
  uStack_1c = 2;
  uStack_20 = 2;
  pSVar4 = (System_Array *)func_0x00bd2970(_DAT_00e63d28,&uStack_20,0);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb7c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x18) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb90,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x1c) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb94,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x20) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb98,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x24) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb9c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x28) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bba0,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6574c + 0x50) + 0x2c) = pSVar4;
  return;
}
