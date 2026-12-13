// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// NumberManager_o* NumberManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23a814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberManager * NumberManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141ea50 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x276);
    *(int *)PTR_DAT_0127df2c = iVar2;
    cRam0141ea50 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((NumberManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127df2c;
    iVar2 = *(int *)PTR_DAT_0127df2c;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (NumberManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  return (NumberManager *)**(undefined4 **)(iVar2 + 0x50);
}
