// ExtraUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ExtraUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x236ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  System_Array *pSVar3;
  
  if (cRam00e7262a == '\0') {
    func_0x00b9583c(0x114c);
    method = (void *)0x1;
    cRam00e7262a = '\x01';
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
  **(int **)(_DAT_00e6538c + 0x50) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb4c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6538c + 0x50) + 4) = pSVar3;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb50,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6538c + 0x50) + 8) = pSVar3;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb54,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6538c + 0x50) + 0xc) = pSVar3;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb58,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e6538c + 0x50) + 0x10) = pSVar3;
  return;
}
