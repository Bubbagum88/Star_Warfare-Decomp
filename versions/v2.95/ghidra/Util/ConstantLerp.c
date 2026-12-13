// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Util__ConstantLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float length, const MethodInfo* method);
// RVA 0x8006c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantLerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float length,
                  void *method)

{
  void *method_00;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [12];
  UnityEngine_Vector3 v;
  float length_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 in_stack_00000010;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_28,from,to,(void *)0x0);
  auVar2._4_8_ = UVar1._4_8_;
  auVar2._0_4_ = in_stack_00000010;
  v._0_8_ = auVar2._0_8_;
  v.z = UVar1.z;
  UVar1 = Clamp(auStack_34,v,length_00,method_00);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
