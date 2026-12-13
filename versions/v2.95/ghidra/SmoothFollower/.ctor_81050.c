// SmoothFollower - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, float prediction, const MethodInfo* method);
// RVA 0x81050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,float prediction,void *method)

{
  float in_r2;
  undefined8 uStack_38;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  System.Object::_ctor(__this,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->targetPosition).z = fStack_18;
  (__this->targetPosition).x = (float)(undefined4)uStack_20;
  (__this->targetPosition).y = (float)uStack_20._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->position).z = fStack_24;
  (__this->position).x = (float)(undefined4)uStack_2c;
  (__this->position).y = (float)uStack_2c._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  (__this->velocity).z = fStack_30;
  (__this->velocity).x = (float)(undefined4)uStack_38;
  (__this->velocity).y = (float)uStack_38._4_4_;
  __this->smoothingTime = (float)method;
  __this->prediction = in_r2;
  return;
}
