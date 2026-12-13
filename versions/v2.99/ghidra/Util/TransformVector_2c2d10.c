// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Transform *t,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Matrix4x4 m;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Matrix4x4 UStack_64;
  
  if (method == (void *)0x0) {
    v.x = (float)func_0x00bbf674();
    v.y = (float)(int)extraout_var;
    v.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::get_localToWorldMatrix(&UStack_64,method,(void *)0x0);
  m.m01 = UStack_64.m30;
  m.m30 = UStack_64.m20;
  m.m11 = UStack_64.m01;
  m.m21 = UStack_64.m11;
  m.m31 = UStack_64.m21;
  m.m02 = UStack_64.m31;
  m.m12 = UStack_64.m02;
  m.m22 = UStack_64.m12;
  m.m32 = UStack_64.m22;
  m.m03 = UStack_64.m32;
  m.m13 = UStack_64.m03;
  m.m23 = UStack_64.m13;
  m.m33 = UStack_64.m23;
  m.m10 = UStack_64.m00;
  m.m00 = UStack_64.m23;
  m.m20 = UStack_64.m10;
  UVar1 = TransformVector(__this,m,v,(void *)UStack_64.m33);
  return UVar1;
}
