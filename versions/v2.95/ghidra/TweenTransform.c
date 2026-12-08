// TweenTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenTransform___ctor (TweenTransform_o* __this, const MethodInfo* method);
// RVA 0x4327c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenTransform::_ctor(TweenTransform *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_AnimationCurve *__this_00;
  UnityEngine_Component *__this_01;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_00;
  float extraout_s0;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  UnityEngine_Keyframe __this_02;
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3;
  undefined1 auVar6 [16];
  float d;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float d_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 extraout_s3_00;
  float d_01;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float d_02;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar15;
  float d_03;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float d_04;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar20;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar21;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar22;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar23;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar24;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 in_q4 [16];
  undefined4 uVar28;
  undefined1 auVar25 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_1e0 [4];
  UnityEngine_Transform UStack_1d0;
  void *apvStack_1c0 [3];
  undefined1 auStack_1b4 [12];
  UnityEngine_Transform UStack_1a8;
  void *apvStack_190 [3];
  undefined1 auStack_184 [12];
  UnityEngine_Transform UStack_178;
  void *apvStack_160 [4];
  UnityEngine_Transform UStack_150;
  UnityEngine_Transform UStack_140;
  void *apvStack_130 [3];
  undefined1 auStack_124 [12];
  UnityEngine_Transform UStack_118;
  UnityEngine_Transform UStack_100;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  UnityEngine_Transform UStack_ac;
  undefined1 auStack_9c [20];
  undefined8 uStack_88;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    method = PTR_DAT_0127c978;
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this_02.m_Value = (float)extraout_var._0_4_;
  __this_02.m_InTangent = (float)extraout_var._4_4_;
  __this_02.m_OutTangent = (float)extraout_var._8_4_;
  __this_02.m_Time = extraout_s0;
  if (pvVar3 != (void *)0x0) {
    fVar21 = extraout_s4;
    fVar22 = extraout_s5;
    fVar23 = extraout_s6;
    fVar24 = extraout_s7;
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      __this_02.m_Time = (float)func_0x00e89944();
      __this_02.m_Value = (float)extraout_var_00._0_4_;
      __this_02.m_InTangent = (float)extraout_var_00._4_4_;
      __this_02.m_OutTangent = (float)extraout_var_00._8_4_;
      fVar21 = extraout_s4_00;
      fVar22 = extraout_s5_00;
      fVar23 = extraout_s6_00;
      fVar24 = extraout_s7_00;
    }
    uVar2 = 0;
    uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_40 = 0;
    uStack_3c = uVar26;
    uStack_38 = uVar27;
    uStack_34 = uVar28;
    UnityEngine.Keyframe::_ctor(__this_02,fVar21,fVar22,fVar23,fVar24,&uStack_40);
    *(ulonglong *)((int)pvVar3 + 0x10) = CONCAT44(uStack_3c,uStack_40);
    *(ulonglong *)((int)pvVar3 + 0x18) = CONCAT44(uStack_34,uStack_38);
    fVar21 = extraout_s4_01;
    fVar22 = extraout_s5_01;
    fVar23 = extraout_s6_01;
    fVar24 = extraout_s7_01;
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      func_0x00e89b48();
      __this_02.m_Time = (float)func_0x00e89944();
      __this_02.m_Value = (float)extraout_var_01._0_4_;
      __this_02.m_InTangent = (float)extraout_var_01._4_4_;
      __this_02.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar21 = extraout_s4_02;
      fVar22 = extraout_s5_02;
      fVar23 = extraout_s6_02;
      fVar24 = extraout_s7_02;
    }
    uStack_50 = uVar2;
    uStack_4c = uVar26;
    uStack_48 = uVar27;
    uStack_44 = uVar28;
    UnityEngine.Keyframe::_ctor(__this_02,fVar21,fVar22,fVar23,fVar24,&uStack_50);
    *(ulonglong *)((int)pvVar3 + 0x20) = CONCAT44(uStack_4c,uStack_50);
    *(ulonglong *)((int)pvVar3 + 0x28) = CONCAT44(uStack_44,uStack_48);
    __this_00 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(__this_00,pvVar3,(void *)0x0);
    __this->animationCurve = __this_00;
    __this->ignoreTimeScale = true;
    __this->duration = 1.0;
    __this->mAmountPerDelta = 1.0;
    IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
    return;
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  auVar6._4_12_ = extraout_var_02;
  auVar6._0_4_ = extraout_s0_00;
  auStack_9c._12_8_ = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_01[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_01[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      __this_01[7].klass = pUVar4;
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar4);
      __this_01[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_9c._8_4_;
      __this_01[7].monitor = (void *)auStack_9c._0_4_;
      __this_01[7].m_UnityRuntimeReferenceData.instanceID = auStack_9c._4_4_;
      if (__this_01[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_01[7].klass);
      __this_01[8].klass = UStack_ac.klass;
      __this_01[8].monitor = UStack_ac.monitor;
      __this_01[8].m_UnityRuntimeReferenceData = UStack_ac.m_UnityRuntimeReferenceData;
      if (__this_01[7].klass == (void *)0x0) goto LAB_00047790;
      auVar6._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_c4 + 0xc),__this_01[7].klass);
      auVar6._12_4_ = extraout_s3;
      __this_01[9].m_UnityRuntimeReferenceData.instanceID = auStack_b8._8_4_;
      __this_01[9].klass = (void *)auStack_b8._0_4_;
      __this_01[9].monitor = (void *)auStack_b8._4_4_;
    }
    auVar25._8_8_ = in_q4._8_8_;
    auVar25._4_4_ = extraout_r1;
    auVar25._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_01[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar4 = __this_01[7].klass;
    if (bVar1) {
      if (__this_01[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar7._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_c4,__this_01[6].monitor);
      auVar7._12_4_ = d;
      FloatVectorSub(0x3f8000003f800000,auVar25._0_8_,2,0x20);
      auVar8._0_8_ = auVar7._0_8_;
      auVar8._8_8_ = auVar7._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr,auVar8._0_12_,d,(void *)0x0);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar9._0_12_ = UnityEngine.Transform::get_position(&UStack_dc,pvVar3);
      auVar9._12_4_ = d_00;
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = auVar9._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_e8,auVar10._0_12_,d_00,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_03;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar4,UVar5,UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_01[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_01[7].klass;
      auVar11._0_12_ = UnityEngine.Transform::get_localScale(&UStack_100,__this_01[6].monitor);
      auVar11._12_4_ = d_01;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,auVar12._0_12_,d_01,(void *)0x0);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar13._0_12_ = UnityEngine.Transform::get_localScale(&UStack_118,pvVar3);
      auVar13._12_4_ = d_02;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_8_ = auVar13._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_124,auVar14._0_12_,d_02,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_130,UVar5,b_00,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar4,UVar5,apvStack_130[0]);
      if (__this_01[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_01[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_140,__this_01[6].monitor);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      UVar15 = UnityEngine.Transform::get_rotation(&UStack_150,pvVar3);
      UVar20.y = (float)extraout_s5_05;
      UVar20.x = (float)extraout_s4_05;
      UVar20.z = (float)extraout_s6_03;
      UVar20.w = extraout_s7_03;
      UVar15 = UnityEngine.Quaternion::Slerp(apvStack_160,UVar15,UVar20,t,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar4,UVar15,apvStack_160[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar25._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,auVar6._0_12_,auVar6._12_4_,
                 (void *)0x0);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_178,pvVar3);
      auVar16._12_4_ = d_03;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_184,auVar17._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_06;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_06;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_190,UVar5,b_01,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar21 = extraout_s3_03;
      UnityEngine.Transform::set_position(pUVar4,UVar5,apvStack_190[0]);
      pUVar4 = __this_01[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar21,(void *)0x0);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_1a8,pvVar3);
      auVar18._12_4_ = d_04;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_8_ = auVar18._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1b4,auVar19._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1c0,UVar5,b_02,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar4,UVar5,apvStack_1c0[0]);
      pvVar3 = (void *)__this_01[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar3 == (void *)0x0) goto LAB_00047790;
      pUVar4 = __this_01[7].klass;
      UVar20 = UnityEngine.Transform::get_rotation(&UStack_1d0,pvVar3);
      UVar15.y = (float)extraout_s5_08;
      UVar15.x = (float)extraout_s4_08;
      UVar15.z = (float)extraout_s6_04;
      UVar15.w = extraout_s7_04;
      UVar15 = UnityEngine.Quaternion::Slerp(apvStack_1e0,UVar20,UVar15,t_00,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar4,UVar15,apvStack_1e0[0]);
    }
    if ((*(char *)&__this_01[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_01[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar3 = (void *)func_0x00e899f0();
        Begin(pvVar3,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
        return;
      }
      UnityEngine.Transform::set_parent
                (__this_01[7].klass,
                 (UnityEngine_Transform *)__this_01[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
    }
  }
  return;
}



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



// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x43794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenTransform *
TweenTransform::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Transform *to,
          void *method)

{
  TweenTransform *pTVar1;
  
  pTVar1 = Begin(__this,go,duration,to,(UnityEngine_Transform *)0x0,method);
  return pTVar1;
}



// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* from, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x437a8

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenTransform *
TweenTransform::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Transform *from,
          UnityEngine_Transform *to,void *method)

{
  bool bVar1;
  TweenTransform *pTVar2;
  int iVar3;
  UITweener *__this_00;
  float fVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  undefined4 uVar5;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  void *method_00;
  uint uVar6;
  undefined4 extraout_r2;
  float extraout_s0;
  float value;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 in_q4 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStack_f5 [137];
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar12._8_8_ = in_q4._8_8_;
  auVar12._4_4_ = from;
  auVar12._0_4_ = from;
  if (cRam0141c15c != '\x01') {
    uVar5 = func_0x00e8e864(0x800000cc);
    *(undefined4 *)PTR_DAT_0127cd00 = uVar5;
    cRam0141c15c = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenTransform *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,from);
  if (pTVar2 != (TweenTransform *)0x0) {
    pTVar2->from = to;
    pTVar2->to = method;
    if (auVar12._0_4_ <= 0.0) {
      UITweener::Sample((UITweener *)pTVar2,duration,false,(void *)0x1);
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
    }
    return pTVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_50 = auVar12._0_8_;
  uStack_48 = auVar12._8_8_;
  auVar8._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  auVar8._4_12_ = extraout_var;
  auVar13._8_8_ = auVar12._8_8_;
  auVar13._0_8_ = CONCAT44(__this_00,__this_00);
  switch(*(undefined4 *)(iVar3 + 0x28)) {
  case 1:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0xbfc90fdb;
    uVar7 = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
    uVar7 = FloatVectorMult(uVar7,auVar9._0_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)uVar7);
    auVar8._4_12_ = extraout_var_00;
    auVar8._0_4_ = (float)extraout_s0_00;
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    auVar13._0_8_ = FloatVectorMult(uVar7,uVar7,2,0x20);
    break;
  case 2:
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = 0x3fc90fdb;
    uVar7 = FloatVectorMult(auVar13._0_8_,auVar10._0_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)uVar7);
    auVar8._4_12_ = extraout_var_01;
    auVar8._0_4_ = (float)extraout_s0_01;
    uVar7 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar5,uVar5),2,0x20);
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    auVar13._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
    break;
  case 3:
    auVar14._12_4_ = auVar12._12_4_;
    auVar14._8_4_ = 0x40c90fdb;
    auVar14._0_8_ = auVar13._0_8_;
    auVar13._8_8_ = FloatVectorMult(auVar13._0_8_,auVar14._8_8_,2,0x20);
    fVar4 = (float)func_0x00e0c250((int)auVar13._8_8_);
    auVar11._8_8_ = extraout_var_02._4_8_;
    auVar11._4_4_ = fVar4;
    auVar11._0_4_ = fVar4;
    auVar8._4_12_ = auVar11._4_12_;
    auVar8._0_4_ = fVar4 / auVar14._8_4_;
    auVar13._8_8_ = auVar14._8_8_;
    auVar13._0_8_ = FloatVectorSub(auVar14._0_8_,auVar8._0_8_,2,0x20);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      uVar7 = FloatVectorAdd(auVar13._0_8_,auVar13._0_8_,2);
      uVar7 = FloatVectorAdd(uVar7,0xbf800000bf800000,2);
      auVar8._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar8._0_4_,(void *)uVar7);
      auVar8._4_12_ = extraout_var_03;
      uVar7 = FloatVectorAbsolute(uVar7,4);
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar7,2,0x20);
      uVar7 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
      auVar13._0_8_ = FloatVectorAdd(uVar7,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar8._0_4_ = UITweener::BounceLogic(__this_00,auVar8._0_4_,__this_00);
    auVar8._4_12_ = extraout_var_04;
    auVar13._4_4_ = extraout_r0_00;
    auVar13._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar7 = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
    auVar8._0_4_ = UITweener::BounceLogic(__this_00,(float)uVar7,(void *)(float)uVar7);
    auVar8._4_12_ = extraout_var_05;
    auVar13._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (*(UnityEngine_AnimationCurve **)(iVar3 + 0x30) != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate
              (*(UnityEngine_AnimationCurve **)(iVar3 + 0x30),auVar8._0_4_,auVar13._0_4_);
    auVar13._4_4_ = extraout_r0_02;
    auVar13._0_4_ = extraout_r0_02;
  }
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_58,5,iVar3);
    pTVar2 = (TweenTransform *)(*(code *)*puStack_54)(uStack_58,auVar13._0_4_,extraout_r2);
    return pTVar2;
  }
  auVar13._8_8_ = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)auVar13._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar13._8_8_;
  puStack_68 = auStack_f5;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar6 >> (uVar6 & 0xff);
  uStack_64 = 0x479ad;
  iStack_6c = iVar3;
  if (cRam0141c160 == '\0') {
    uVar5 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar5;
    uVar5 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar5;
    cRam0141c160 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_01[6].m_UnityRuntimeReferenceData.cachedPtr,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::get_audio(__this_01,(void *)0x0);
    __this_01[6].m_UnityRuntimeReferenceData.cachedPtr = x;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      x_00 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       (__this_01,*(void **)PTR_DAT_0127ca64);
      __this_01[6].m_UnityRuntimeReferenceData.cachedPtr = x_00;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        UnityEngine.Debug::LogError
                  ((void *)0x0,*(void **)PTR_DAT_0127cd30,(UnityEngine_Object *)__this_01,
                   (void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
      }
    }
  }
  return __this_01[6].m_UnityRuntimeReferenceData.cachedPtr;
}



