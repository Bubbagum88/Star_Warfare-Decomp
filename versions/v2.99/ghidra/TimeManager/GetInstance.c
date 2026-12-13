// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TimeManager_o* TimeManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1858c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimeManager * TimeManager::GetInstance(void *__this,void *method)

{
  TimeManager *pTVar1;
  undefined8 uVar2;
  
  if (cRam00e722f4 == '\0') {
    func_0x00b9583c(0x2989);
    cRam00e722f4 = '\x01';
  }
  pTVar1 = (TimeManager *)**(undefined4 **)(_DAT_00e65a64 + 0x50);
  if (pTVar1 == (TimeManager *)0x0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((TimeManager *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    **(undefined4 **)(_DAT_00e65a64 + 0x50) = (TimeManager *)uVar2;
    pTVar1 = (TimeManager *)**(undefined4 **)(_DAT_00e65a64 + 0x50);
  }
  return pTVar1;
}
