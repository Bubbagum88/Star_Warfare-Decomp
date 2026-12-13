// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::SetHeight(void *__this,UnityEngine_Vector3 originalVector,
               UnityEngine_Vector3 referenceHeightVector,UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 onNormal;
  UnityEngine_Vector3 b;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  
  UVar1 = ProjectOntoPlane(auStack_2c,originalVector,referenceHeightVector,method);
  onNormal.y = (float)extraout_s4;
  onNormal.x = (float)extraout_s3;
  onNormal.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Project(auStack_38,UVar1,onNormal,(void *)0x0);
  b.y = (float)onNormal.y;
  b.x = (float)extraout_s3_00;
  b.z = onNormal.z;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
