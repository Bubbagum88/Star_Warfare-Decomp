// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__ProjectOntoPlane (Il2CppObject* __this, UnityEngine_Vector3_o v, UnityEngine_Vector3_o normal, const MethodInfo* method);
// RVA 0x2c24c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ProjectOntoPlane(void *__this,UnityEngine_Vector3 v,UnityEngine_Vector3 normal,void *method)

{
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar1;
  float fVar2;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float fVar3;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  float fVar4;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  undefined1 auStack_30 [12];
  
  fVar4 = normal.z;
  fVar3 = normal.y;
  fVar2 = normal.x;
  if (cRam00e728ba == '\0') {
    v.x = (float)func_0x00b9583c(0x308b);
    v.y = (float)(int)extraout_var;
    v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e728ba = '\x01';
    fVar2 = extraout_s3;
    fVar3 = extraout_s4;
    fVar4 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    v.x = (float)func_0x00ba83b8();
    v.y = (float)(int)extraout_var_00;
    v.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar2 = extraout_s3_00;
    fVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  UVar1.z = fVar4;
  UVar1 = UnityEngine.Vector3::Project(auStack_30,v,UVar1,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::op_Subtraction(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
