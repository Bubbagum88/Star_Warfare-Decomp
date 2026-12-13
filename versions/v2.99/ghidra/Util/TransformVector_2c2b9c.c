// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2b9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Matrix4x4 m,UnityEngine_Vector3 v,void *method)

{
  float fVar1;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [8];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  void *pvStack_28;
  
  fVar1 = v.x;
  fStack_58 = m.m01;
  fStack_54 = m.m11;
  fStack_50 = m.m21;
  fStack_5c = m.m30;
  fStack_4c = m.m31;
  fStack_48 = m.m02;
  fStack_44 = m.m12;
  fStack_40 = m.m22;
  fStack_3c = m.m32;
  fStack_34 = m.m13;
  fStack_38 = m.m03;
  fStack_30 = m.m23;
  fStack_2c = m.m33;
  pvStack_28 = method;
  if (cRam00e728bf == '\0') {
    fVar1 = (float)func_0x00b9583c(0x3090);
    cRam00e728bf = '\x01';
  }
  func_0x0092999c(fVar1,auStack_70,auStack_64,in_stack_00000038,in_stack_0000003c);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&uStack_7c,(void *)0x0);
  UVar2.x = (float)func_0x0092999c(auStack_88,auStack_64,uStack_7c,uStack_78,uStack_74,0);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Subtraction(__this,UVar2,b,(void *)0x0);
  return UVar2;
}
