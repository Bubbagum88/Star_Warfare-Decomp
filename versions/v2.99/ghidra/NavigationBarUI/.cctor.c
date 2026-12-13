// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x433524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  System_Array *pSVar2;
  
  if (cRam00e72e5f == '\0') {
    func_0x00b9583c(0x1c58);
    method = (void *)0x1;
    cRam00e72e5f = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8,method);
  pSVar2 = (System_Array *)func_0x00bd28a4(uVar1,4);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar2,_DAT_00e6bb68,(void *)0x0);
  **(undefined4 **)(_DAT_00e651c8 + 0x50) = pSVar2;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pSVar2 = (System_Array *)func_0x00bd28a4(uVar1,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar2,_DAT_00e6bb6c,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e651c8 + 0x50) + 4) = pSVar2;
  return;
}
