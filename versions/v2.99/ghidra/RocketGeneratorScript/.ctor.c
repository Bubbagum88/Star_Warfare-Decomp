// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketGeneratorScript___ctor (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b5f14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::_ctor(RocketGeneratorScript *__this,void *method)

{
  Timer *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e723e8 == '\0') {
    func_0x00b9583c(0x231b);
    method = (void *)0x1;
    cRam00e723e8 = '\x01';
  }
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->timer = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
