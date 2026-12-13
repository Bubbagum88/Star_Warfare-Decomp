// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__ProjectOntoPlane (Il2CppObject* __this, UnityEngine_Vector3_o v, UnityEngine_Vector3_o normal, const MethodInfo* method);
// RVA 0x7f668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ProjectOntoPlane(void *__this,UnityEngine_Vector3 v,UnityEngine_Vector3 normal,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined1 auStack_28 [12];
  
  UVar1 = UnityEngine.Vector3::Project(auStack_28,v,normal,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
