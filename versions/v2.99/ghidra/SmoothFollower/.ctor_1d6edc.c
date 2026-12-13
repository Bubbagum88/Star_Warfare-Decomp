// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, const MethodInfo* method);
// RVA 0x1d6edc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,void *method)

{
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e724a0 == '\0') {
    func_0x00b9583c(smoothingTime,0x258a);
    cRam00e724a0 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->targetPosition).x = fStack_24;
  (__this->targetPosition).y = fStack_20;
  (__this->targetPosition).z = fStack_1c;
  UnityEngine.Vector3::get_zero(&fStack_30,(void *)0x0);
  (__this->position).x = fStack_30;
  (__this->position).y = fStack_2c;
  (__this->position).z = fStack_28;
  UnityEngine.Vector3::get_zero(&fStack_3c,(void *)0x0);
  (__this->velocity).x = fStack_3c;
  (__this->velocity).y = fStack_38;
  (__this->velocity).z = fStack_34;
  __this->smoothingTime = (float)method;
  __this->prediction = 1.0;
  return;
}
