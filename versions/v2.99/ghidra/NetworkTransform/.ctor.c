// NetworkTransform - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransform___ctor (NetworkTransform_o* __this, UnityEngine_Vector3_o pos, float angle, int32_t timeStamp, bool run, const MethodInfo* method);
// RVA 0x2e0024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransform::_ctor
               (NetworkTransform *__this,UnityEngine_Vector3 pos,float angle,int timeStamp,bool run,
               void *method)

{
  float in_stack_00000000;
  int in_stack_00000004;
  bool in_stack_00000008;
  
  System.Object::_ctor(__this,(void *)0x0);
  (__this-><Pos>k__BackingField).x = (float)timeStamp;
  (__this-><Pos>k__BackingField).y = (float)(uint)run;
  (__this-><Pos>k__BackingField).z = (float)method;
  __this-><Angle>k__BackingField = in_stack_00000000;
  __this-><TimeStamp>k__BackingField = in_stack_00000004;
  __this-><Run>k__BackingField = in_stack_00000008;
  return;
}
