// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, const MethodInfo* method);
// RVA 0x80ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,void *method)

{
  undefined8 uStack_34;
  float fStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  undefined8 uStack_1c;
  float fStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->targetPosition).z = fStack_14;
  (__this->targetPosition).x = (float)(undefined4)uStack_1c;
  (__this->targetPosition).y = (float)uStack_1c._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_28,(void *)0x0);
  (__this->position).z = fStack_20;
  (__this->position).x = (float)(undefined4)uStack_28;
  (__this->position).y = (float)uStack_28._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  (__this->velocity).z = fStack_2c;
  (__this->velocity).x = (float)(undefined4)uStack_34;
  (__this->velocity).y = (float)uStack_34._4_4_;
  __this->smoothingTime = (float)method;
  __this->prediction = 1.0;
  return;
}
