// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float angle, const MethodInfo* method);
// RVA 0x7ff6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantSlerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float angle,
                   void *method)

{
  UnityEngine_Vector3 UVar1;
  float extraout_r0;
  void *in_r2;
  float fVar2;
  float b;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  UnityEngine_Vector3 to_00;
  float in_stack_00000010;
  
  UnityEngine.Vector3::Angle((void *)0x0,from,to,in_r2);
  fVar2 = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000010 / extraout_r0,b,(void *)0x3f800000);
  to_00.y = (float)extraout_s4;
  to_00.x = (float)extraout_s3;
  to_00.z = extraout_s5;
  UVar1.y = (float)extraout_s1;
  UVar1.x = fVar2;
  UVar1.z = extraout_s2;
  UVar1 = UnityEngine.Vector3::Slerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}
