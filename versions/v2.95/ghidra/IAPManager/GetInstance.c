// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x161bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IAPManager * IAPManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d874 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x287);
    *(int *)PTR_DAT_0127e228 = iVar2;
    cRam0141d874 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((IAPManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127e228;
    iVar2 = *(int *)PTR_DAT_0127e228;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (IAPManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e228;
  }
  return (IAPManager *)**(undefined4 **)(iVar2 + 0x50);
}
