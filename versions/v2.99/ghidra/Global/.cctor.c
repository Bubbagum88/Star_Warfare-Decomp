// Global - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Global___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1686a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Global::_cctor(void *__this,void *method)

{
  System_Array *pSVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (cRam00e6306c == '\0') {
    func_0x00b9583c(0x1368);
    cRam00e6306c = '\x01';
  }
  **(undefined1 **)(_DAT_00e6504c + 0x50) = 4;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4) = 8;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8) = 5;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc) = 0xb;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x10) = 3;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x14) = 6;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x18) = 2;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x1c) = 3;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pSVar1 = (System_Array *)func_0x00bd28a4(uVar4,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar1,_DAT_00e6bb5c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6504c + 0x50) + 0x20) = pSVar1;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pSVar1 = (System_Array *)func_0x00bd28a4(uVar4,6);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar1,_DAT_00e6bb60,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6504c + 0x50) + 0x24) = pSVar1;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  iVar2 = func_0x00bd28a4(uVar4,2);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar3 = *(uint *)(iVar2 + 0xc);
  }
  *(undefined4 *)(iVar2 + 0x10) = 5;
  if (uVar3 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 6;
  *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x28) = iVar2;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pSVar1 = (System_Array *)func_0x00bd28a4(uVar4,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar1,_DAT_00e6bb64,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6504c + 0x50) + 0x2c) = pSVar1;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30) = 0x15;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34) = 0x15;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38) = 0x15;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c) = 0x15;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40) = 0x15;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44) = 0x19;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x48) = 10;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) = 8;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54) = 6;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x58) = 0xb;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c) = 9;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60) = 6;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100) = 8;
  uVar4 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  iVar2 = func_0x00bd28a4(uVar4,1);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)(iVar2 + 0x10) = 0x16;
  *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x68) = iVar2;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c) = 5;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70) = 6;
  *(undefined1 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x74) = 8;
  *(undefined1 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75) = 0x48;
  *(undefined1 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x76) = 0xb;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78) = 999999999;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x7c) = 999999999;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80) = 999999999;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84) = 8;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x88) = 2;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x8c) = 9;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x90) = 6;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x94) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x98) = 1;
  uVar4 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  iVar2 = func_0x00bd28a4(uVar4,2);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (uVar3 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar3 = *(uint *)(iVar2 + 0xc);
  }
  *(undefined4 *)(iVar2 + 0x10) = 9;
  if (uVar3 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 6;
  *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x9c) = iVar2;
  *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0xa0) = 0xd;
  return;
}
