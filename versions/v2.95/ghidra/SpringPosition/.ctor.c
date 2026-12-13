// SpringPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpringPosition___ctor (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x424e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::_ctor(SpringPosition *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->target).z = fStack_10;
  (__this->target).x = (float)(undefined4)uStack_18;
  (__this->target).y = (float)uStack_18._4_4_;
  __this->strength = 10.0;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
