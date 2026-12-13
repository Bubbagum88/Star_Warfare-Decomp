// TweenRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenRotation__OnUpdate (TweenRotation_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19c064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::OnUpdate(TweenRotation *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Transform *__this_00;
  void *method_00;
  UnityEngine_Vector3 euler;
  undefined1 in_register_00000304 [12];
  undefined1 auVar1 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar2 [16];
  UnityEngine_Quaternion UVar3;
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Quaternion in_q1;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float t;
  void *apvStack_58 [4];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  
  auVar1._4_12_ = in_register_00000304;
  auVar1._0_4_ = factor;
  method_00 = (void *)(uint)isFinished;
  if (cRam00e7234b == '\0') {
    auVar1._0_4_ = func_0x00b9583c(0x2a9d);
    in_q1.y = (float)extraout_var_02._0_4_;
    in_q1.z = (float)extraout_var_02._4_4_;
    in_q1.w = (float)extraout_var_02._8_4_;
    in_q1.x = extraout_s4;
    auVar1._4_12_ = extraout_var;
    method_00 = (void *)0x1;
    cRam00e7234b = '\x01';
  }
  __this_00 = get_cachedTransform(__this,method_00);
  euler = auVar1._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar2._0_4_ = func_0x00ba83b8();
    in_q1.y = (float)extraout_var_03._0_4_;
    in_q1.z = (float)extraout_var_03._4_4_;
    in_q1.w = (float)extraout_var_03._8_4_;
    in_q1.x = extraout_s4_00;
    auVar2._4_12_ = extraout_var_00;
    euler = auVar2._0_12_;
  }
  UVar3 = UnityEngine.Quaternion::Euler(auStack_38,euler,(void *)0x0);
  UVar3 = UnityEngine.Quaternion::Euler(auStack_48,UVar3._0_12_,(void *)0x0);
  UVar3 = UnityEngine.Quaternion::Slerp(apvStack_58,UVar3,in_q1,t,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)extraout_var_01._0_4_;
    UVar3.z = (float)extraout_var_01._4_4_;
    UVar3.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_localRotation(__this_00,UVar3,apvStack_58[0]);
  return;
}
