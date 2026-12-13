// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Quaternion_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float angle, const MethodInfo* method);
// RVA 0x7ffe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
Util::ConstantSlerp(void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float angle,
                   void *method)

{
  float b;
  void *in_r2;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion from_00;
  UnityEngine_Quaternion UVar1;
  float extraout_s4;
  undefined1 auVar2 [12];
  float t;
  float in_stack_00000018;
  
  auVar2 = to._4_12_;
  UnityEngine.Quaternion::Angle((void *)0x0,from,to,in_r2);
  from_00.x = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000018 / b,b,(void *)0x3f800000);
  from_00.y = (float)extraout_var._0_4_;
  from_00.z = (float)extraout_var._4_4_;
  from_00.w = (float)extraout_var._8_4_;
  UVar1.y = (float)auVar2._0_4_;
  UVar1.z = (float)auVar2._4_4_;
  UVar1.w = (float)auVar2._8_4_;
  UVar1.x = extraout_s4;
  UVar1 = UnityEngine.Quaternion::Slerp(__this,from_00,UVar1,t,(void *)0x0);
  return UVar1;
}
