// SmoothFollower - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SmoothFollower___ctor (SmoothFollower_o* __this, float smoothingTime, float prediction, const MethodInfo* method);
// RVA 0x1d6fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmoothFollower::_ctor(SmoothFollower *__this,float smoothingTime,float prediction,void *method)

{
  float in_r2;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e724a1 == '\0') {
    func_0x00b9583c(0x2589);
    cRam00e724a1 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_34,(void *)0x0);
  (__this->targetPosition).x = fStack_34;
  (__this->targetPosition).y = fStack_30;
  (__this->targetPosition).z = fStack_2c;
  UnityEngine.Vector3::get_zero(&fStack_40,(void *)0x0);
  (__this->position).x = fStack_40;
  (__this->position).y = fStack_3c;
  (__this->position).z = fStack_38;
  UnityEngine.Vector3::get_zero(&fStack_4c,(void *)0x0);
  (__this->velocity).x = fStack_4c;
  (__this->velocity).y = fStack_48;
  (__this->velocity).z = fStack_44;
  __this->smoothingTime = (float)method;
  __this->prediction = in_r2;
  return;
}
