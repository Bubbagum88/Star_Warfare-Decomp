// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript___ctor (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0x1e93e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::_ctor(ImpactWaveScript *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e724e8 == '\0') {
    func_0x00b9583c(0x1578);
    cRam00e724e8 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65544);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar1,_DAT_00e68e98);
  __this->penetratingTargets = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar1,_DAT_00e68914);
  __this->enemyhitSet = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
