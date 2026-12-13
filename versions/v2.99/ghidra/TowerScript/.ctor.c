// TowerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TowerScript___ctor (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x18dae8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::_ctor(TowerScript *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar1;
  
  if (cRam00e72310 == '\0') {
    func_0x00b9583c(0x2a12);
    cRam00e72310 = '\x01';
  }
  __this->range = 20.0;
  __this->damage = 300;
  __this->rocketFlySpeed = 16.0;
  __this->bombRange = 3.0;
  __this->fireRate = 2.0;
  uVar1 = func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor((Timer *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->fireTimer = (Timer *)uVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
