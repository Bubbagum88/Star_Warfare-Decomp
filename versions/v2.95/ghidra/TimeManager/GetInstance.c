// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TimeManager_o* TimeManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1a349c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimeManager * TimeManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  TimeManager *pTVar3;
  undefined8 uVar4;
  
  if (cRam0141ddf4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e890;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x309);
    *(int *)PTR_DAT_0127e890 = iVar2;
    cRam0141ddf4 = '\x01';
  }
  pTVar3 = (TimeManager *)**(undefined4 **)(iVar2 + 0x50);
  if (pTVar3 == (TimeManager *)0x0) {
    uVar4 = func_0x00e919f4();
    _ctor((TimeManager *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    puVar1 = PTR_DAT_0127e890;
    **(undefined4 **)(*(int *)PTR_DAT_0127e890 + 0x50) = (TimeManager *)uVar4;
    pTVar3 = (TimeManager *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pTVar3;
}
