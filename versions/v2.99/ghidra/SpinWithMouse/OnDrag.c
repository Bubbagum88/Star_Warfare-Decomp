// SpinWithMouse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpinWithMouse__OnDrag (SpinWithMouse_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x1084c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpinWithMouse::OnDrag(SpinWithMouse *__this,UnityEngine_Vector2 delta,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Object *x;
  UnityEngine_Transform *__this_00;
  undefined8 uVar10;
  undefined8 in_d1;
  undefined1 auVar8 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  UnityEngine_Quaternion in_q1;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float fVar11;
  void *apvStack_60 [4];
  UnityEngine_Transform UStack_50;
  undefined1 auStack_40 [16];
  
  auVar8._8_8_ = in_d1;
  auVar8._0_8_ = delta;
  if (cRam00e62f18 == '\0') {
    func_0x00b9583c(0x26b7);
    in_q1.y = (float)extraout_var_06._0_4_;
    in_q1.z = (float)extraout_var_06._4_4_;
    in_q1.w = (float)extraout_var_06._8_4_;
    in_q1.x = extraout_s4;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var;
    auVar8 = auVar1 << 0x20;
    cRam00e62f18 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.y = (float)extraout_var_07._0_4_;
    in_q1.z = (float)extraout_var_07._4_4_;
    in_q1.w = (float)extraout_var_07._8_4_;
    in_q1.x = extraout_s4_00;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_00;
    auVar8 = auVar2 << 0x20;
  }
  iVar7 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
  if (iVar7 == 0) {
    func_0x00bbf674();
    in_q1.y = (float)extraout_var_08._0_4_;
    in_q1.z = (float)extraout_var_08._4_4_;
    in_q1.w = (float)extraout_var_08._8_4_;
    in_q1.x = extraout_s4_01;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_01;
    auVar8 = auVar3 << 0x20;
  }
  *(undefined4 *)(iVar7 + 0x34) = 0;
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
    in_q1.y = (float)extraout_var_09._0_4_;
    in_q1.z = (float)extraout_var_09._4_4_;
    in_q1.w = (float)extraout_var_09._8_4_;
    in_q1.x = extraout_s4_02;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_02;
    auVar8 = auVar4 << 0x20;
  }
  bVar5 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  uVar10 = auVar8._4_8_;
  if (bVar5) {
    __this_00 = __this->target;
    fVar11 = __this->speed;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      in_q1.y = (float)extraout_var_10._0_4_;
      in_q1.z = (float)extraout_var_10._4_4_;
      in_q1.w = (float)extraout_var_10._8_4_;
      in_q1.x = extraout_s4_03;
      uVar10 = extraout_var_03._0_8_;
    }
    UnityEngine.Quaternion::Euler
              (auStack_40,(float)method * -0.5 * fVar11,(float)uVar10,
               (float)((ulonglong)uVar10 >> 0x20),(void *)0x0);
    pUVar6 = __this->target;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      in_q1.y = (float)extraout_var_11._0_4_;
      in_q1.z = (float)extraout_var_11._4_4_;
      in_q1.w = (float)extraout_var_11._8_4_;
      in_q1.x = extraout_s4_04;
    }
    UVar9 = UnityEngine.Transform::get_localRotation(&UStack_50,pUVar6);
  }
  else {
    __this_00 = __this->mTrans;
    fVar11 = __this->speed;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      in_q1.y = (float)extraout_var_12._0_4_;
      in_q1.z = (float)extraout_var_12._4_4_;
      in_q1.w = (float)extraout_var_12._8_4_;
      in_q1.x = extraout_s4_05;
      uVar10 = extraout_var_04._0_8_;
    }
    UnityEngine.Quaternion::Euler
              (auStack_40,(float)method * -0.5 * fVar11,(float)uVar10,
               (float)((ulonglong)uVar10 >> 0x20),(void *)0x0);
    pUVar6 = __this->mTrans;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      in_q1.y = (float)extraout_var_13._0_4_;
      in_q1.z = (float)extraout_var_13._4_4_;
      in_q1.w = (float)extraout_var_13._8_4_;
      in_q1.x = extraout_s4_06;
    }
    UVar9 = UnityEngine.Transform::get_localRotation(&UStack_50,pUVar6);
  }
  UVar9 = UnityEngine.Quaternion::op_Multiply(apvStack_60,UVar9,in_q1,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    UVar9.x = (float)func_0x00bbf674();
    UVar9.y = (float)extraout_var_05._0_4_;
    UVar9.z = (float)extraout_var_05._4_4_;
    UVar9.w = (float)extraout_var_05._8_4_;
  }
  UnityEngine.Transform::set_localRotation(__this_00,UVar9,apvStack_60[0]);
  return;
}
