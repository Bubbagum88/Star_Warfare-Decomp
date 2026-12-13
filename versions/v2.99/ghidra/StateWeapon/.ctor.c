// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon___ctor (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x122174

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::_ctor(StateWeapon *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e62f82 == '\0') {
    func_0x00b9583c(0x278b);
    cRam00e62f82 = '\x01';
  }
  __this->rate = 10.0;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65b74);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e693a8);
  __this->mItemList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65b78);
  System.Collections.Generic.Dictionary<int,_UICamera.MouseOrTouch>::_ctor(pvVar1,_DAT_00e693ac);
  __this->mWeaponDic = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
