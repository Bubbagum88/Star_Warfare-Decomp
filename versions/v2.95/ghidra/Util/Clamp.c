// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__Clamp (Il2CppObject* __this, UnityEngine_Vector3_o v, float length, const MethodInfo* method);
// RVA 0x7f2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Util::Clamp(void *__this,UnityEngine_Vector3 v,float length,void *method)

{
  float extraout_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s2;
  UnityEngine_Vector3 UVar1;
  float d;
  float d_00;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = in_stack_00000000;
  uStack_24 = in_r2;
  uStack_20 = in_r3;
  UnityEngine.Vector3::get_magnitude(v,&uStack_24);
  UVar1.y = extraout_r0;
  UVar1.x = extraout_r0;
  UVar1.z = extraout_s2;
  if (extraout_r0 <= in_stack_00000004) {
    *(undefined4 *)((int)__this + 8) = uStack_1c;
    *(ulonglong *)__this = CONCAT44(uStack_20,uStack_24);
  }
  else {
    UVar1 = UnityEngine.Vector3::op_Division(auStack_30,UVar1,d,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(__this,UVar1,d_00,(void *)0x0);
  }
  return UVar1;
}
