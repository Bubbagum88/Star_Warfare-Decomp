// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// IAPManager_o* IAPManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x172268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IAPManager * IAPManager::GetInstance(void *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e63098 == '\0') {
    func_0x00b9583c(0x1535);
    cRam00e63098 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65520 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65520 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65520 + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((IAPManager *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e65520 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65520 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65520 + 0x50) = (IAPManager *)uVar1;
  }
  if (((*(byte *)(_DAT_00e65520 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65520 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (IAPManager *)**(undefined4 **)(_DAT_00e65520 + 0x50);
}
