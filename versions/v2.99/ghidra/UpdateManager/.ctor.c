// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager___ctor (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b2dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::_ctor(UpdateManager *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e72854 == '\0') {
    func_0x00b9583c(0x2fb2);
    method = (void *)0x1;
    cRam00e72854 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d80,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69940);
  __this->mOnUpdate = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d80);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69940);
  __this->mOnLate = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d80);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69940);
  __this->mOnCoro = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d84);
  BetterList<UpdateManager.DestroyEntry>::_ctor(pvVar1,_DAT_00e69944);
  __this->mDest = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
