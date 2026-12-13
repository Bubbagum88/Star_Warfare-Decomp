// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__Update (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x52581c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Update(UITooltip *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar1;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 extraout_var_01;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  void *method_00;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStack_84 [3];
  undefined1 auStack_78 [12];
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [4];
  float fStack_50;
  
  if (cRam00e731b5 == '\0') {
    func_0x00b9583c(0x2f09);
    cRam00e731b5 = '\x01';
  }
  method_00 = (void *)__this->mCurrent;
  if ((float)method_00 != __this->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar10 = __this->appearSpeed;
    uVar9 = extraout_var;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar9 = extraout_var_00;
    }
    UnityEngine.Mathf::Lerp
              ((void *)0x0,extraout_r0 * fVar10,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
               method_00);
    __this->mCurrent = extraout_r0_00;
    auVar2._4_8_ = extraout_var_01;
    auVar2._0_4_ = extraout_r0_00;
    auVar3._0_8_ = auVar2._0_8_;
    auVar3._8_4_ = __this->mTarget;
    auVar4 = auVar3;
    if (ABS(extraout_r0_00 - auVar3._8_4_) < 0.001) {
      auVar4._4_8_ = auVar3._4_8_;
      auVar4._0_4_ = auVar3._8_4_;
      __this->mCurrent = auVar3._8_4_;
    }
    UVar5._4_8_ = auVar4._4_8_;
    UVar5.x = auVar4._0_4_ * auVar4._0_4_;
    SetAlpha(__this,UVar5.x,(void *)UVar5.x);
    if (__this->scalingTransitions != false) {
      fVar10 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar5.x = (float)func_0x00ba83b8();
        UVar5.y = (float)(int)extraout_var_02;
        UVar5.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        fVar10 = extraout_s3_00;
      }
      UnityEngine.Vector3::op_Multiply(auStack_54,UVar5,fVar10,(void *)0x0);
      UVar5 = UnityEngine.Vector3::get_one(auStack_60,(void *)0x0);
      auVar6._0_8_ = UVar5._0_8_;
      auVar6._8_4_ = __this->mCurrent;
      auVar7._4_8_ = auVar6._4_8_;
      auVar7._0_4_ = auVar6._8_4_ * -0.5;
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_4_ = 0x3fc00000;
      a._4_8_ = auVar8._4_8_;
      a.x = auVar7._0_4_ + 1.5;
      UVar5 = UnityEngine.Vector3::op_Multiply(apvStack_6c,a,d,(void *)0x0);
      a_00._4_8_ = UVar5._4_8_;
      a_00.x = -fStack_50;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5;
      UVar5 = UnityEngine.Vector3::op_Subtraction(auStack_78,a_00,b,(void *)0x0);
      a_01._4_8_ = UVar5._4_8_;
      a_01.x = __this->mCurrent;
      b_00.y = (float)b.y;
      b_00.x = (float)extraout_s3_02;
      b_00.z = b.z;
      value = UnityEngine.Vector3::Lerp(apvStack_84,a_01,b_00,t,(void *)0x0);
      pUVar1 = __this->mTrans;
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_03;
        value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::set_localPosition(pUVar1,value,apvStack_84[0]);
      pUVar1 = __this->mTrans;
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_04;
        value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar1,value,apvStack_6c[0]);
    }
  }
  return;
}
