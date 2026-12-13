// NetworkTransform - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransform__set_Pos (NetworkTransform_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2e006c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransform::set_Pos(NetworkTransform *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this-><Pos>k__BackingField).x = (float)method;
  (__this-><Pos>k__BackingField).y = in_r2;
  (__this-><Pos>k__BackingField).z = in_r3;
  return;
}
