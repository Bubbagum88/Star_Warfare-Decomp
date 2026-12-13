// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x45ed60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  System_Array *pSVar3;
  
  if (cRam00e72ed9 == '\0') {
    func_0x00b9583c(0x1cc3);
    method = (void *)0x1;
    cRam00e72ed9 = '\x01';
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
  **(int **)(_DAT_00e65560 + 0x50) = iVar1;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,9);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb70,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65560 + 0x50) + 4) = pSVar3;
  *(undefined4 *)(*(int *)(_DAT_00e65560 + 0x50) + 8) = 0x41200000;
  uVar2 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pSVar3 = (System_Array *)func_0x00bd28a4(uVar2,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar3,_DAT_00e6bb74,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65560 + 0x50) + 0xc) = pSVar3;
  return;
}
