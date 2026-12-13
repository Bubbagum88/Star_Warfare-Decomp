// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__GetHighest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetHighest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 lhs;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  undefined4 in_r3;
  float fVar2;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 rhs;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  fVar2 = UnityEngine.Vector3::Dot((void *)0x0,a,b,in_r2);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  lhs.y = (float)extraout_s1;
  lhs.x = fVar2;
  lhs.z = extraout_s2;
  UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,in_stack_00000004);
  if (extraout_r0_00 <= extraout_r0) {
    *(void **)__this = in_r2;
    *(undefined4 *)((int)__this + 4) = in_r3;
    *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  }
  else {
    *(void **)__this = in_stack_00000004;
    *(undefined4 *)((int)__this + 4) = in_stack_00000008;
    *(undefined4 *)((int)__this + 8) = in_stack_0000000c;
  }
  UVar1.y = extraout_r0_00;
  UVar1.x = extraout_r0_00;
  UVar1.z = extraout_s2_00;
  return UVar1;
}
