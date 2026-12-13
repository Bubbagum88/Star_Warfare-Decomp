// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float angle, const MethodInfo* method);
// RVA 0x2c4058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantSlerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float angle,
                   void *method)

{
  float extraout_r0;
  void *in_r2;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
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
  float t;
  UnityEngine_Vector3 b;
  float in_stack_00000010;
  
  fVar4 = to.z;
  fVar3 = to.y;
  fVar2 = to.x;
  if (cRam00e728c8 == '\0') {
    from.x = (float)func_0x00b9583c(0x3081);
    from.y = (float)(int)extraout_var;
    from.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e728c8 = '\x01';
    fVar2 = extraout_s3;
    fVar3 = extraout_s4;
    fVar4 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    from.x = (float)func_0x00ba83b8();
    from.y = (float)(int)extraout_var_00;
    from.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar2 = extraout_s3_00;
    fVar3 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  UVar1.z = fVar4;
  UnityEngine.Vector3::Angle((void *)0x0,from,UVar1,in_r2);
  fVar2 = extraout_s1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar2 = extraout_s1_00;
  }
  a.x = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000010 / extraout_r0,fVar2,(void *)0x3f800000)
  ;
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_01;
  b.z = extraout_s5_01;
  UVar1 = UnityEngine.Vector3::Slerp(__this,a,b,t,(void *)0x0);
  return UVar1;
}
