// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyBagAnimationScript___ctor (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23a500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::_ctor(FlyBagAnimationScript *__this,void *method)

{
  Timer *pTVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e7264a == '\0') {
    func_0x00b9583c(0x1211);
    method = (void *)0x1;
    cRam00e7264a = '\x01';
  }
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->enableFireTimer = pTVar1;
  pTVar1 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar1,(void *)0x0);
  __this->disableFireTimer = pTVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
