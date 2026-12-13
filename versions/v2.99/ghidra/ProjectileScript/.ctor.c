// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript___ctor (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x31c52c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::_ctor(ProjectileScript *__this,void *method)

{
  Timer *__this_00;
  void *pvVar1;
  
  if (cRam00e72a60 == '\0') {
    func_0x00b9583c(0x1fe0);
    cRam00e72a60 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this->trackingAngelRotateTime = 2.0;
  __this->trackingFlyAcceleration = 3.0;
  __this->trackingDuration = 5.1;
  __this->trackingUpdateTargetPosInterval = 0.5;
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->trackingUpdateTargetPosTimer = __this_00;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65544);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar1,_DAT_00e68e98);
  __this->penetratingTargets = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar1,_DAT_00e68914);
  __this->enemyhitSet = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
