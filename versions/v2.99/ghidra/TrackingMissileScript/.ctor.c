// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript___ctor (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::_ctor(TrackingMissileScript *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72327 == '\0') {
    func_0x00b9583c(0x2a2b);
    cRam00e72327 = '\x01';
  }
  __this->explosionDamage = 5;
  __this->explosionRadius = 5.0;
  __this->speedValue = 5.0;
  __this->rotateSpeedValue = 1.0;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_1c,(void *)0x0);
  (__this->initDir).x = fStack_1c;
  (__this->initDir).y = fStack_18;
  (__this->initDir).z = fStack_14;
  __this->duration = 7.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
