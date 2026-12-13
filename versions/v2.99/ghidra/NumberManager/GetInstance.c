// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// NumberManager_o* NumberManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2ea088

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberManager * NumberManager::GetInstance(void *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e72989 == '\0') {
    func_0x00b9583c(0x1db2);
    cRam00e72989 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6548c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6548c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e6548c + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((NumberManager *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e6548c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6548c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e6548c + 0x50) = (NumberManager *)uVar1;
  }
  if (((*(byte *)(_DAT_00e6548c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6548c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (NumberManager *)**(undefined4 **)(_DAT_00e6548c + 0x50);
}
