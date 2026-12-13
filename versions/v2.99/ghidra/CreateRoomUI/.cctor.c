// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2758ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_cctor(void *__this,void *method)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  System_Array *pSVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72755 == '\0') {
    func_0x00b9583c(0xaaa);
    cRam00e72755 = '\x01';
  }
  **(undefined1 **)(_DAT_00e6517c + 0x50) = 3;
  *(undefined1 *)(*(int *)(_DAT_00e6517c + 0x50) + 1) = 0x1c;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x27;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x29;
  *(int *)(*(int *)(_DAT_00e6517c + 0x50) + 4) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x26;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x28;
  *(int *)(*(int *)(_DAT_00e6517c + 0x50) + 8) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x25;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x2b;
  *(int *)(*(int *)(_DAT_00e6517c + 0x50) + 0xc) = iVar1;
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
  *(undefined1 *)(iVar1 + 0x10) = 0x24;
  if (uVar2 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined1 *)(iVar1 + 0x11) = 0x2a;
  *(int *)(*(int *)(_DAT_00e6517c + 0x50) + 0x10) = iVar1;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb2c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x14) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb30,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x18) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb34,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x1c) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb38,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,7);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb3c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x24) = pSVar4;
  *(undefined1 *)(*(int *)(_DAT_00e6517c + 0x50) + 0x28) = 0x50;
  *(undefined1 *)(*(int *)(_DAT_00e6517c + 0x50) + 0x29) = 0xe;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb40,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x2c) = pSVar4;
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar4 = (System_Array *)func_0x00bd28a4(uVar3,6);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb44,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x30) = pSVar4;
  uStack_1c = 2;
  uStack_20 = 2;
  pSVar4 = (System_Array *)func_0x00bd2970(_DAT_00e63d28,&uStack_20,0);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar4,_DAT_00e6bb48,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6517c + 0x50) + 0x34) = pSVar4;
  return;
}
