// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingMissileScript___ctor (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x147740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::_ctor(TrackingMissileScript *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  __this->explosionDamage = 5;
  __this->explosionRadius = 5.0;
  __this->speedValue = 5.0;
  __this->rotateSpeedValue = 1.0;
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->initDir).z = fStack_10;
  (__this->initDir).x = (float)(undefined4)uStack_18;
  (__this->initDir).y = (float)uStack_18._4_4_;
  __this->duration = 7.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
