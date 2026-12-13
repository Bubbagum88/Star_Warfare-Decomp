// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__set_DiveTargetPos (Mantis_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x28c40c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::set_DiveTargetPos(Mantis *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this-><DiveTargetPos>k__BackingField).x = (float)method;
  (__this-><DiveTargetPos>k__BackingField).y = in_r2;
  (__this-><DiveTargetPos>k__BackingField).z = in_r3;
  return;
}
