// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c25b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::SetHeight(void *__this,UnityEngine_Vector3 originalVector,
               UnityEngine_Vector3 referenceHeightVector,UnityEngine_Vector3 upVector,void *method)

{
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar1;
  undefined8 extraout_var_00;
  float fVar2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar3;
  undefined4 extraout_s3_02;
  float fVar4;
  float extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float fVar6;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 normal;
  UnityEngine_Vector3 onNormal;
  UnityEngine_Vector3 b;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  fVar6 = referenceHeightVector.z;
  fVar4 = referenceHeightVector.y;
  fVar2 = referenceHeightVector.x;
  if (cRam00e728bb == '\0') {
    originalVector.x = (float)func_0x00b9583c(0x308e);
    originalVector.y = (float)(int)extraout_var;
    originalVector.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method = (void *)0x1;
    cRam00e728bb = '\x01';
    fVar2 = extraout_s3;
    fVar4 = extraout_s4;
    fVar6 = extraout_s5;
  }
  normal.y = fVar4;
  normal.x = fVar2;
  normal.z = fVar6;
  UVar1 = ProjectOntoPlane(auStack_30,originalVector,normal,method);
  uVar3 = extraout_s3_00;
  uVar5 = normal.y;
  fVar2 = normal.z;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar1.x = (float)func_0x00ba83b8();
    UVar1.y = (float)(int)extraout_var_00;
    UVar1.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar3 = extraout_s3_01;
    uVar5 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  onNormal.y = (float)uVar5;
  onNormal.x = (float)uVar3;
  onNormal.z = fVar2;
  UVar1 = UnityEngine.Vector3::Project(auStack_3c,UVar1,onNormal,(void *)0x0);
  b.y = (float)onNormal.y;
  b.x = (float)extraout_s3_02;
  b.z = onNormal.z;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
