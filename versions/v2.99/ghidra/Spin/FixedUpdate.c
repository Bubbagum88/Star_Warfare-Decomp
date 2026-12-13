// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin__FixedUpdate (Spin_o* __this, const MethodInfo* method);
// RVA 0x1083ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::FixedUpdate(Spin *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UnityEngine_Rigidbody *__this_01;
  UnityEngine_Object *pUVar2;
  UnityEngine_Vector3 euler;
  undefined1 extraout_var [12];
  undefined1 auVar5 [12];
  undefined1 auVar3 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  UnityEngine_Quaternion lhs;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion lhs_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion rot;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Quaternion in_q1;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  void *apvStack_48 [4];
  UnityEngine_Transform UStack_38;
  
  if (cRam00e62f16 == '\0') {
    func_0x00b9583c(0x26b4);
    in_q1.y = (float)extraout_var_15._0_4_;
    in_q1.z = (float)extraout_var_15._4_4_;
    in_q1.w = (float)extraout_var_15._8_4_;
    in_q1.x = extraout_s4_07;
    cRam00e62f16 = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->mRb;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.y = (float)extraout_var_16._0_4_;
    in_q1.z = (float)extraout_var_16._4_4_;
    in_q1.w = (float)extraout_var_16._8_4_;
    in_q1.x = extraout_s4_08;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar5 = extraout_var_06;
  if (cRam00e62f17 == '\0') {
    func_0x00b9583c(0x26b3);
    in_q1.y = (float)extraout_var_07._0_4_;
    in_q1.z = (float)extraout_var_07._4_4_;
    in_q1.w = (float)extraout_var_07._8_4_;
    in_q1.x = extraout_s4;
    cRam00e62f17 = '\x01';
    auVar5 = extraout_var;
  }
  auVar3._4_12_ = auVar5;
  auVar3._0_4_ = 0x43b40000;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar3._0_4_ = func_0x00ba83b8();
    in_q1.y = (float)extraout_var_08._0_4_;
    in_q1.z = (float)extraout_var_08._4_4_;
    in_q1.w = (float)extraout_var_08._8_4_;
    in_q1.x = extraout_s4_00;
    auVar3._4_12_ = extraout_var_00;
  }
  euler = UnityEngine.Vector3::op_Multiply(apvStack_48,auVar3._0_12_,auVar3._12_4_,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar4._0_4_ = func_0x00ba83b8();
    in_q1.y = (float)extraout_var_09._0_4_;
    in_q1.z = (float)extraout_var_09._4_4_;
    in_q1.w = (float)extraout_var_09._8_4_;
    in_q1.x = extraout_s4_01;
    auVar4._4_12_ = extraout_var_01;
    euler = auVar4._0_12_;
  }
  UnityEngine.Quaternion::Euler(&UStack_38,euler,(void *)0x0);
  pUVar2 = (UnityEngine_Object *)__this->mRb;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.y = (float)extraout_var_10._0_4_;
    in_q1.z = (float)extraout_var_10._4_4_;
    in_q1.w = (float)extraout_var_10._8_4_;
    in_q1.x = extraout_s4_02;
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = __this->mTrans;
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      in_q1.y = (float)extraout_var_11._0_4_;
      in_q1.z = (float)extraout_var_11._4_4_;
      in_q1.w = (float)extraout_var_11._8_4_;
      in_q1.x = extraout_s4_03;
    }
    lhs = UnityEngine.Transform::get_rotation(&UStack_38,__this_00);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      lhs.x = (float)func_0x00ba83b8();
      in_q1.y = (float)extraout_var_12._0_4_;
      in_q1.z = (float)extraout_var_12._4_4_;
      in_q1.w = (float)extraout_var_12._8_4_;
      in_q1.x = extraout_s4_04;
      lhs.y = (float)extraout_var_02._0_4_;
      lhs.z = (float)extraout_var_02._4_4_;
      lhs.w = (float)extraout_var_02._8_4_;
    }
    value = UnityEngine.Quaternion::op_Multiply(apvStack_48,lhs,in_q1,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_03._0_4_;
      value.z = (float)extraout_var_03._4_4_;
      value.w = (float)extraout_var_03._8_4_;
    }
    UnityEngine.Transform::set_rotation(__this_00,value,apvStack_48[0]);
  }
  else {
    __this_01 = __this->mRb;
    if (__this_01 == (UnityEngine_Rigidbody *)0x0) {
      func_0x00bbf674();
      in_q1.y = (float)extraout_var_13._0_4_;
      in_q1.z = (float)extraout_var_13._4_4_;
      in_q1.w = (float)extraout_var_13._8_4_;
      in_q1.x = extraout_s4_05;
    }
    lhs_00 = UnityEngine.Rigidbody::get_rotation((UnityEngine_Rigidbody *)&UStack_38,__this_01);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      lhs_00.x = (float)func_0x00ba83b8();
      in_q1.y = (float)extraout_var_14._0_4_;
      in_q1.z = (float)extraout_var_14._4_4_;
      in_q1.w = (float)extraout_var_14._8_4_;
      in_q1.x = extraout_s4_06;
      lhs_00.y = (float)extraout_var_04._0_4_;
      lhs_00.z = (float)extraout_var_04._4_4_;
      lhs_00.w = (float)extraout_var_04._8_4_;
    }
    rot = UnityEngine.Quaternion::op_Multiply(apvStack_48,lhs_00,in_q1,(void *)0x0);
    if (__this_01 == (UnityEngine_Rigidbody *)0x0) {
      rot.x = (float)func_0x00bbf674();
      rot.y = (float)extraout_var_05._0_4_;
      rot.z = (float)extraout_var_05._4_4_;
      rot.w = (float)extraout_var_05._8_4_;
    }
    UnityEngine.Rigidbody::MoveRotation(__this_01,rot,apvStack_48[0]);
  }
  return;
}
