// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeShotScript___ctor (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x19149c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::_ctor(TrackingGrenadeShotScript *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e7231a == '\0') {
    func_0x00b9583c(0x2a1e);
    cRam00e7231a = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->slimeDamage = 100;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,_DAT_00e68914);
  __this->enemyhitSet = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
