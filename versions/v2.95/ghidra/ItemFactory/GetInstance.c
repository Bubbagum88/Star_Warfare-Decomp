// ItemFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// ItemFactory_o* ItemFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x183618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemFactory * ItemFactory::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  ItemFactory *pIVar3;
  
  if (cRam0141dad4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e2bc;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2bf);
    *(int *)PTR_DAT_0127e2bc = iVar2;
    cRam0141dad4 = '\x01';
  }
  pIVar3 = (ItemFactory *)**(undefined4 **)(iVar2 + 0x50);
  if (pIVar3 == (ItemFactory *)0x0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127e2bc;
    **(undefined4 **)(*(int *)PTR_DAT_0127e2bc + 0x50) = __this_00;
    pIVar3 = (ItemFactory *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pIVar3;
}
