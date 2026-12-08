// NetworkTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetworkTransform___ctor (NetworkTransform_o* __this, UnityEngine_Vector3_o pos, float angle, int32_t timeStamp, bool run, const MethodInfo* method);
// RVA 0x66e18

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



// UnityEngine_Vector3_o NetworkTransform__get_Pos (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x6f348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NetworkTransform::get_Pos(NetworkTransform *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 8);
  (__this-><Pos>k__BackingField).x = *(float *)((int)method + 0x10);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// float NetworkTransform__get_Angle (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x6f358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NetworkTransform::get_Angle(NetworkTransform *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void NetworkTransform__set_Pos (NetworkTransform_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x6f35c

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



// void NetworkTransform__set_Angle (NetworkTransform_o* __this, float value, const MethodInfo* method);
// RVA 0x6f368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransform::set_Angle(NetworkTransform *__this,float value,void *method)

{
  __this-><Angle>k__BackingField = (float)method;
  return;
}



// void NetworkTransform__set_TimeStamp (NetworkTransform_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x70438

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransform::set_TimeStamp(NetworkTransform *__this,int value,void *method)

{
  __this-><TimeStamp>k__BackingField = value;
  return;
}



// void NetworkTransform__set_Run (NetworkTransform_o* __this, bool value, const MethodInfo* method);
// RVA 0x7043c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransform::set_Run(NetworkTransform *__this,bool value,void *method)

{
  __this-><Run>k__BackingField = value;
  return;
}



// int32_t NetworkTransform__get_TimeStamp (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x70440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetworkTransform::get_TimeStamp(NetworkTransform *__this,void *method)

{
  return __this-><TimeStamp>k__BackingField;
}



// bool NetworkTransform__get_Run (NetworkTransform_o* __this, const MethodInfo* method);
// RVA 0x70444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkTransform::get_Run(NetworkTransform *__this,void *method)

{
  return __this-><Run>k__BackingField;
}



