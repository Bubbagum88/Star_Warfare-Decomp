// TweenTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenTransform__OnUpdate (TweenTransform_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x433b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenTransform::OnUpdate(TweenTransform *__this,float factor,bool isFinished,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *__this_00;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *from;
  void *method_00;
  float duration;
  UnityEngine_Vector3 UVar3;
  undefined1 in_register_00000304 [12];
  undefined1 auVar4 [16];
  undefined4 extraout_s3;
  float d;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float d_00;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s3_00;
  float d_01;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float d_02;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar13;
  float d_03;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float d_04;
  float d_05;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  float t;
  float t_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_180 [4];
  UnityEngine_Transform UStack_170;
  void *apvStack_160 [3];
  undefined1 auStack_154 [12];
  UnityEngine_Transform UStack_148;
  void *apvStack_130 [3];
  undefined1 auStack_124 [12];
  UnityEngine_Transform UStack_118;
  void *apvStack_100 [4];
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e0;
  void *apvStack_d0 [3];
  undefined1 auStack_c4 [12];
  UnityEngine_Transform UStack_b8;
  UnityEngine_Transform UStack_a0;
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_3c [8];
  float fStack_34;
  
  auVar4._4_12_ = in_register_00000304;
  auVar4._0_4_ = factor;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->to,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      __this->mTrans = pUVar2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar2);
      (__this->mPos).z = fStack_34;
      (__this->mPos).x = (float)auStack_3c._0_4_;
      (__this->mPos).y = (float)auStack_3c._4_4_;
      if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->mTrans);
      (__this->mRot).x = (float)UStack_4c.klass;
      (__this->mRot).y = (float)UStack_4c.monitor;
      (__this->mRot).z = (float)UStack_4c.m_UnityRuntimeReferenceData.instanceID;
      (__this->mRot).w = (float)UStack_4c.m_UnityRuntimeReferenceData.cachedPtr;
      if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar4._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_64 + 0xc),__this->mTrans);
      auVar4._12_4_ = extraout_s3;
      (__this->mScale).z = (float)auStack_58._8_4_;
      (__this->mScale).x = (float)auStack_58._0_4_;
      (__this->mScale).y = (float)auStack_58._4_4_;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->from,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pUVar2 = __this->mTrans;
    if (bVar1) {
      if (__this->from == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar5._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,__this->from);
      auVar5._12_4_ = d;
      FloatVectorSub(0x3f8000003f800000,(ulonglong)CONCAT14(isFinished,(uint)isFinished),2,0x20);
      auVar6._0_8_ = auVar5._0_8_;
      auVar6._8_8_ = auVar5._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr,auVar6._0_12_,d,(void *)0x0);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar7._0_12_ = UnityEngine.Transform::get_position(&UStack_7c,__this->to);
      auVar7._12_4_ = d_00;
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_8_ = auVar7._8_8_;
      UVar3 = UnityEngine.Vector3::op_Multiply(auStack_88,auVar8._0_12_,d_00,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      UVar3 = UnityEngine.Vector3::op_Addition
                        (&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr,UVar3,b,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar2,UVar3,UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->from == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      pUVar2 = __this->mTrans;
      auVar9._0_12_ = UnityEngine.Transform::get_localScale(&UStack_a0,__this->from);
      auVar9._12_4_ = d_01;
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = auVar9._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,auVar10._0_12_,d_01,(void *)0x0);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar11._0_12_ = UnityEngine.Transform::get_localScale(&UStack_b8,__this->to);
      auVar11._12_4_ = d_02;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      UVar3 = UnityEngine.Vector3::op_Multiply(auStack_c4,auVar12._0_12_,d_02,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar3 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar3,b_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar3,apvStack_d0[0]);
      if (__this->from == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      pUVar2 = __this->mTrans;
      UnityEngine.Transform::get_rotation(&UStack_e0,__this->from);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UVar13 = UnityEngine.Transform::get_rotation(&UStack_f0,__this->to);
      UVar18.y = (float)extraout_s5_01;
      UVar18.x = (float)extraout_s4_01;
      UVar18.z = (float)(int)extraout_d3;
      UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      UVar13 = UnityEngine.Quaternion::Slerp(apvStack_100,UVar13,UVar18,t,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar13,apvStack_100[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,(ulonglong)CONCAT14(isFinished,(uint)isFinished),2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,auVar4._0_12_,auVar4._12_4_,
                 (void *)0x0);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_118,__this->to);
      auVar14._12_4_ = d_03;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UVar3 = UnityEngine.Vector3::op_Multiply(auStack_124,auVar15._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UVar3 = UnityEngine.Vector3::op_Addition(apvStack_130,UVar3,b_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      d_04 = extraout_s3_03;
      UnityEngine.Transform::set_position(pUVar2,UVar3,apvStack_130[0]);
      pUVar2 = __this->mTrans;
      UnityEngine.Vector3::op_Multiply
                (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,UVar3,d_04,(void *)0x0);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_148,__this->to);
      auVar16._12_4_ = d_05;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar3 = UnityEngine.Vector3::op_Multiply(auStack_154,auVar17._0_12_,d_05,(void *)0x0);
      b_02.y = (float)extraout_s4_03;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_03;
      UVar3 = UnityEngine.Vector3::op_Addition(apvStack_160,UVar3,b_02,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar3,apvStack_160[0]);
      if (__this->to == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      pUVar2 = __this->mTrans;
      UVar18 = UnityEngine.Transform::get_rotation(&UStack_170,__this->to);
      UVar13.y = (float)extraout_s5_04;
      UVar13.x = (float)extraout_s4_04;
      UVar13.z = (float)(int)extraout_d3_00;
      UVar13.w = (float)(int)((ulonglong)extraout_d3_00 >> 0x20);
      UVar13 = UnityEngine.Quaternion::Slerp(apvStack_180,UVar18,UVar13,t_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar13,apvStack_180[0]);
    }
    if ((__this->parentWhenFinished != false) && (method == (void *)0x1)) {
      if (__this->mTrans == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        __this_00 = (void *)func_0x00e899f0();
        Begin(__this_00,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
        return;
      }
      UnityEngine.Transform::set_parent(__this->mTrans,__this->to,(void *)0x0);
    }
  }
  return;
}
