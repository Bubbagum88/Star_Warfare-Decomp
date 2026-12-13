// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager___ctor (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156a34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_ctor(GameUIManager *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e6300f == '\0') {
    func_0x00b9583c(0x12eb);
    method = (void *)0x1;
    cRam00e6300f = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65454,method);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar1,_DAT_00e68d40);
  __this->mNextStatusList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65454);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar1,_DAT_00e68d40);
  __this->mRemovedStatusList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65454);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar1,_DAT_00e68d40);
  __this->mHiddenStatusList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65458);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68d44);
  __this->mNextGameUIBundleList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e6545c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68d48);
  __this->mNextGameUIListenerList = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
