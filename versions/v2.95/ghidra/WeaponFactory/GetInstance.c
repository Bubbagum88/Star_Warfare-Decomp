// WeaponFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// WeaponFactory_o* WeaponFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponFactory * WeaponFactory::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
  if (cRam0141cc7c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2b3);
    *(int *)PTR_DAT_0127d594 = iVar2;
    cRam0141cc7c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127d594;
    iVar2 = *(int *)PTR_DAT_0127d594;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = __this_00;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  return (WeaponFactory *)**(undefined4 **)(iVar2 + 0x50);
}
