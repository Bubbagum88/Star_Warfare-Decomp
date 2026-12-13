// TweenTransform - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenTransform__OnUpdate (TweenTransform_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19c898

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenTransform::OnUpdate(TweenTransform *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Quaternion b;
  UnityEngine_Quaternion b_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 in_register_00000304 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar11 [16];
  float d;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  float d_00;
  float d_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_05 [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion a;
  undefined1 extraout_var_06 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  float d_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  float d_03;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_10 [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion a_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_12 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar18;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar19;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 extraout_d3;
  undefined4 extraout_s7;
  undefined8 extraout_d3_00;
  undefined4 extraout_s7_00;
  undefined8 uVar20;
  float extraout_s8;
  float extraout_s8_00;
  float fVar21;
  float extraout_s8_01;
  float extraout_s8_02;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d0;
  void *apvStack_c0 [3];
  undefined1 auStack_b4 [12];
  UnityEngine_Transform UStack_a8;
  void *apvStack_9c [3];
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  undefined1 auStack_78 [12];
  UnityEngine_Transform UStack_6c;
  undefined1 auStack_60 [12];
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  float fStack_3c;
  
  auVar9._4_12_ = in_register_00000304;
  auVar9._0_4_ = factor;
  if (cRam00e72351 == '\0') {
    auVar9._0_4_ = func_0x00b9583c(0x2aa5);
    auVar9._4_12_ = extraout_var;
    cRam00e72351 = '\x01';
  }
  pUVar6 = (UnityEngine_Object *)__this->to;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(auVar9._0_4_);
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_00;
    auVar9 = auVar1 << 0x20;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    pUVar6 = (UnityEngine_Object *)__this->mTrans;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar2._12_4_ = 0;
      auVar2._0_12_ = extraout_var_01;
      auVar9 = auVar2 << 0x20;
    }
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      __this->mTrans = pUVar5;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_d0,pUVar5);
      (__this->mPos).x = (float)UStack_d0.klass;
      (__this->mPos).y = (float)UStack_d0.monitor;
      (__this->mPos).z = (float)UStack_d0.m_CachedPtr;
      pUVar5 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_48,pUVar5);
      (__this->mRot).x = (float)UStack_48.klass;
      (__this->mRot).y = (float)UStack_48.monitor;
      (__this->mRot).z = (float)UStack_48.m_CachedPtr;
      (__this->mRot).w = fStack_3c;
      pUVar5 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar9._0_12_ = UnityEngine.Transform::get_localScale(&UStack_e0,pUVar5);
      auVar9._12_4_ = extraout_s3;
      (__this->mScale).x = (float)UStack_e0.klass;
      (__this->mScale).y = (float)UStack_e0.monitor;
      (__this->mScale).z = (float)UStack_e0.m_CachedPtr;
    }
    pUVar6 = (UnityEngine_Object *)__this->from;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_02;
      auVar9 = auVar3 << 0x20;
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    auVar17 = auVar9._4_12_;
    pUVar5 = __this->mTrans;
    if (bVar4) {
      pUVar7 = __this->from;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar10._0_12_ = UnityEngine.Transform::get_position(&UStack_54,pUVar7);
      auVar10._12_4_ = extraout_s3_00;
      auVar17 = auVar10._4_12_;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar17 = extraout_var_03;
      }
      auVar11._4_12_ = auVar17;
      auVar11._0_4_ = 0x3f800000;
      UnityEngine.Vector3::op_Multiply(auStack_60,auVar11._0_12_,auVar17._8_4_,(void *)0x0);
      pUVar7 = __this->to;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_position(&UStack_6c,pUVar7);
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar8,d,(void *)0x0);
      b_01.y = (float)extraout_s4;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5;
      UVar8 = UnityEngine.Vector3::op_Addition(&UStack_84,UVar8,b_01,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        auVar12._0_4_ = func_0x00bbf674();
        auVar12._4_12_ = extraout_var_04;
        UVar8 = auVar12._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar5,UVar8,UStack_84.klass);
      pUVar5 = __this->from;
      pUVar7 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_localScale(&UStack_90,pUVar5);
      UnityEngine.Vector3::op_Multiply(apvStack_9c,UVar8,d_00,(void *)0x0);
      pUVar5 = __this->to;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_localScale(&UStack_a8,pUVar5);
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_b4,UVar8,d_01,(void *)0x0);
      b_02.y = (float)extraout_s4_00;
      b_02.x = (float)extraout_s3_02;
      b_02.z = extraout_s5_00;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_c0,UVar8,b_02,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_05;
        UVar8 = auVar13._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar7,UVar8,apvStack_c0[0]);
      pUVar5 = __this->from;
      pUVar7 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_rotation(&UStack_48,pUVar5);
      pUVar5 = __this->to;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_rotation(&UStack_d0,pUVar5);
      uVar18 = extraout_s4_01;
      uVar19 = extraout_s5_01;
      uVar20 = extraout_d3;
      fVar21 = extraout_s8;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        uVar20 = CONCAT44(extraout_s7,extraout_s6);
        a.y = (float)extraout_var_06._0_4_;
        a.z = (float)extraout_var_06._4_4_;
        a.w = (float)extraout_var_06._8_4_;
        uVar18 = extraout_s4_02;
        uVar19 = extraout_s5_02;
        fVar21 = extraout_s8_00;
      }
      b_00.y = (float)uVar19;
      b_00.x = (float)uVar18;
      b_00.z = (float)(int)uVar20;
      b_00.w = (float)(int)((ulonglong)uVar20 >> 0x20);
      value = UnityEngine.Quaternion::Slerp(&UStack_e0,a,b_00,fVar21,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_07._0_4_;
        value.z = (float)extraout_var_07._4_4_;
        value.w = (float)extraout_var_07._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar7,value,UStack_e0.klass);
    }
    else {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar17 = extraout_var_08;
      }
      auVar14._4_12_ = auVar17;
      auVar14._0_4_ = 0x3f800000;
      UnityEngine.Vector3::op_Multiply(&UStack_e0,auVar14._0_12_,auVar17._8_4_,(void *)0x0);
      pUVar7 = __this->to;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_position(&UStack_54,pUVar7);
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar8,d_02,(void *)0x0);
      b_03.y = (float)extraout_s4_03;
      b_03.x = (float)extraout_s3_03;
      b_03.z = extraout_s5_03;
      auVar15._0_12_ = UnityEngine.Vector3::op_Addition(&UStack_6c,UVar8,b_03,(void *)0x0);
      auVar15._12_4_ = extraout_s3_04;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_09;
      }
      UnityEngine.Transform::set_position(pUVar5,auVar15._0_12_,UStack_6c.klass);
      pUVar7 = __this->mTrans;
      UnityEngine.Vector3::op_Multiply(auStack_78,auVar15._0_12_,auVar15._12_4_,(void *)0x0);
      pUVar5 = __this->to;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar8 = UnityEngine.Transform::get_localScale(&UStack_84,pUVar5);
      UVar8 = UnityEngine.Vector3::op_Multiply(&UStack_90,UVar8,d_03,(void *)0x0);
      b_04.y = (float)extraout_s4_04;
      b_04.x = (float)extraout_s3_05;
      b_04.z = extraout_s5_04;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_9c,UVar8,b_04,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        auVar16._0_4_ = func_0x00bbf674();
        auVar16._4_12_ = extraout_var_10;
        UVar8 = auVar16._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar7,UVar8,apvStack_9c[0]);
      pUVar5 = __this->to;
      pUVar7 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a_00 = UnityEngine.Transform::get_rotation(&UStack_48,pUVar5);
      uVar18 = extraout_s4_05;
      uVar19 = extraout_s5_05;
      uVar20 = extraout_d3_00;
      fVar21 = extraout_s8_01;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        a_00.x = (float)func_0x00ba83b8();
        uVar20 = CONCAT44(extraout_s7_00,extraout_s6_00);
        a_00.y = (float)extraout_var_11._0_4_;
        a_00.z = (float)extraout_var_11._4_4_;
        a_00.w = (float)extraout_var_11._8_4_;
        uVar18 = extraout_s4_06;
        uVar19 = extraout_s5_06;
        fVar21 = extraout_s8_02;
      }
      b.y = (float)uVar19;
      b.x = (float)uVar18;
      b.z = (float)(int)uVar20;
      b.w = (float)(int)((ulonglong)uVar20 >> 0x20);
      value_00 = UnityEngine.Quaternion::Slerp(&UStack_d0,a_00,b,fVar21,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_12._0_4_;
        value_00.z = (float)extraout_var_12._4_4_;
        value_00.w = (float)extraout_var_12._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar7,value_00,UStack_d0.klass);
    }
    if ((__this->parentWhenFinished != false) && (method == (void *)0x1)) {
      pUVar7 = __this->to;
      pUVar5 = __this->mTrans;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar5,pUVar7,(void *)0x0);
    }
  }
  return;
}
