// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeScript___ctor (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x18e508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::_ctor(TrackingGrenadeScript *__this,void *method)

{
  void *__this_00;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72312 == '\0') {
    func_0x00b9583c(0x2a17);
    cRam00e72312 = '\x01';
  }
  __this->slimeDamage = 100;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->isLocal = true;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_1c,(void *)0x0);
  (__this->targetPos).x = fStack_1c;
  (__this->targetPos).y = fStack_18;
  (__this->targetPos).z = fStack_14;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6501c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,_DAT_00e68914);
  __this->enemyhitSet = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
