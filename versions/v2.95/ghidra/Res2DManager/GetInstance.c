// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Res2DManager_o* Res2DManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xee0e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Res2DManager * Res2DManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  Res2DManager *pRVar3;
  
  if (cRam0141cd5c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d818;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x154);
    *(int *)PTR_DAT_0127d818 = iVar2;
    cRam0141cd5c = '\x01';
  }
  pRVar3 = (Res2DManager *)**(undefined4 **)(iVar2 + 0x50);
  if (pRVar3 == (Res2DManager *)0x0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127d818;
    **(undefined4 **)(*(int *)PTR_DAT_0127d818 + 0x50) = __this_00;
    pRVar3 = (Res2DManager *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pRVar3;
}
