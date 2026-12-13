// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause___ctor (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x3ffedc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::_ctor(UIHUDPause *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e63006 == '\0') {
    func_0x00b9583c(0x12e2,0);
    cRam00e63006 = '\x01';
  }
  if (((*(byte *)(_DAT_00e652f0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mGameSubUI = (GameSubUI *)**(undefined4 **)(_DAT_00e652f0 + 0x50);
  if (((*(byte *)(_DAT_00e652f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mGameUIListener = (void *)**(undefined4 **)(_DAT_00e652f4 + 0x50);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65448);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68d00);
  __this->mTouchList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e6544c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68d04);
  __this->mComponentList = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
