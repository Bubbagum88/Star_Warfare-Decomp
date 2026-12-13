// TweenPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o TweenPosition__get_position (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42eec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenPosition::get_position(TweenPosition *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  IgnoreTimeScale *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_01;
  UnityEngine_Component *__this_02;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_00;
  float extraout_s0;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Keyframe __this_03;
  undefined4 extraout_s0_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar10 [16];
  float d_00;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float d_01;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_02;
  float d_02;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float d_03;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar19;
  float d_04;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float d_05;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_05 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar26;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar27;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar28;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar29;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 in_q4 [16];
  undefined4 uVar33;
  undefined1 auVar30 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  undefined8 uVar34;
  void *apvStack_240 [4];
  UnityEngine_Transform UStack_230;
  void *apvStack_220 [3];
  undefined1 auStack_214 [12];
  UnityEngine_Transform UStack_208;
  void *apvStack_1f0 [3];
  undefined1 auStack_1e4 [12];
  UnityEngine_Transform UStack_1d8;
  void *apvStack_1c0 [4];
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform UStack_1a0;
  void *apvStack_190 [3];
  undefined1 auStack_184 [12];
  UnityEngine_Transform UStack_178;
  UnityEngine_Transform UStack_160;
  undefined1 auStack_148 [12];
  UnityEngine_Transform UStack_13c;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined1 auStack_fc [20];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_78;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  pUVar2 = get_cachedTransform(method,method);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)__this,pUVar2);
    return UVar5;
  }
  uVar34 = func_0x00e899f0();
  pvVar4 = (void *)((ulonglong)uVar34 >> 0x20);
  auVar6._12_4_ = 0;
  auVar6._0_12_ = extraout_var;
  auVar6 = auVar6 << 0x20;
  pUVar2 = get_cachedTransform((TweenPosition *)uVar34,pvVar4);
  auVar7._8_8_ = auVar6._8_8_;
  auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(pvVar4,pvVar4),2,0x20);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_30,auVar7._0_12_,auVar6._12_4_,(void *)0x0);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar5,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  auVar8._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_48,UVar5,b,(void *)0x0);
  auVar8._12_4_ = extraout_s3_00;
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localPosition(pUVar2,auVar8._0_12_,apvStack_48[0]);
    return auVar8._0_12_;
  }
  __this_00 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_78 = 0;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  if (cRam0141c168 == '\0') {
    uVar3 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam0141c168 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this_03.m_Value = (float)extraout_var_00._0_4_;
  __this_03.m_InTangent = (float)extraout_var_00._4_4_;
  __this_03.m_OutTangent = (float)extraout_var_00._8_4_;
  __this_03.m_Time = extraout_s0;
  if (pvVar4 != (void *)0x0) {
    fVar26 = extraout_s4_00;
    fVar27 = extraout_s5_00;
    fVar28 = extraout_s6;
    fVar29 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_01._0_4_;
      __this_03.m_InTangent = (float)extraout_var_01._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar26 = extraout_s4_01;
      fVar27 = extraout_s5_01;
      fVar28 = extraout_s6_00;
      fVar29 = extraout_s7_00;
    }
    uVar3 = 0;
    uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar33 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_a0 = 0;
    uStack_9c = uVar31;
    uStack_98 = uVar32;
    uStack_94 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar26,fVar27,fVar28,fVar29,&uStack_a0);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_9c,uStack_a0);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_94,uStack_98);
    fVar26 = extraout_s4_02;
    fVar27 = extraout_s5_02;
    fVar28 = extraout_s6_01;
    fVar29 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_02._0_4_;
      __this_03.m_InTangent = (float)extraout_var_02._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_02._8_4_;
      fVar26 = extraout_s4_03;
      fVar27 = extraout_s5_03;
      fVar28 = extraout_s6_02;
      fVar29 = extraout_s7_02;
    }
    uStack_b0 = uVar3;
    uStack_ac = uVar31;
    uStack_a8 = uVar32;
    uStack_a4 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar26,fVar27,fVar28,fVar29,&uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_ac,uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_a4,uStack_a8);
    __this_01 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    auVar9._4_12_ = extraout_var_03;
    auVar9._0_4_ = extraout_s0_00;
    UnityEngine.AnimationCurve::_ctor(__this_01,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_01;
    *(undefined1 *)((int)&__this_00[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_00[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_00[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_00,(void *)0x0);
    return auVar9._0_12_;
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  auVar10._4_12_ = extraout_var_04;
  auVar10._0_4_ = extraout_s0_01;
  uStack_e0 = 0;
  auStack_fc._12_8_ = in_q4._0_8_;
  uStack_e8 = in_q4._8_8_;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  UVar5 = auVar10._0_12_;
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_02[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      __this_02[7].klass = pUVar2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_fc,pUVar2);
      __this_02[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_fc._8_4_;
      __this_02[7].monitor = (void *)auStack_fc._0_4_;
      __this_02[7].m_UnityRuntimeReferenceData.instanceID = auStack_fc._4_4_;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_118 + 0xc),__this_02[7].klass);
      __this_02[8].klass = UStack_10c.klass;
      __this_02[8].monitor = UStack_10c.monitor;
      __this_02[8].m_UnityRuntimeReferenceData = UStack_10c.m_UnityRuntimeReferenceData;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      auVar10._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_124 + 0xc),__this_02[7].klass);
      auVar10._12_4_ = extraout_s3_01;
      __this_02[9].m_UnityRuntimeReferenceData.instanceID = auStack_118._8_4_;
      __this_02[9].klass = (void *)auStack_118._0_4_;
      __this_02[9].monitor = (void *)auStack_118._4_4_;
    }
    auVar30._8_8_ = in_q4._8_8_;
    auVar30._4_4_ = extraout_r1;
    auVar30._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_02[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar2 = __this_02[7].klass;
    if (bVar1) {
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar11._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_124,__this_02[6].monitor);
      auVar11._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr,auVar12._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack_13c,pvVar4);
      auVar13._12_4_ = d_01;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_8_ = auVar13._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_148,auVar14._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar2,UVar5,UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      auVar15._0_12_ = UnityEngine.Transform::get_localScale(&UStack_160,__this_02[6].monitor);
      auVar15._12_4_ = d_02;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_8_ = auVar15._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,auVar16._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar17._0_12_ = UnityEngine.Transform::get_localScale(&UStack_178,pvVar4);
      auVar17._12_4_ = d_03;
      auVar18._0_8_ = auVar17._0_8_;
      auVar18._8_8_ = auVar17._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_184,auVar18._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_190,UVar5,b_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_190[0]);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_1a0,__this_02[6].monitor);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar19 = UnityEngine.Transform::get_rotation(&UStack_1b0,pvVar4);
      UVar24.y = (float)extraout_s5_06;
      UVar24.x = (float)extraout_s4_06;
      UVar24.z = (float)extraout_s6_03;
      UVar24.w = extraout_s7_03;
      UVar19 = UnityEngine.Quaternion::Slerp(apvStack_1c0,UVar19,UVar24,t,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar19,apvStack_1c0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,auVar10._0_12_,auVar10._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar20._0_12_ = UnityEngine.Transform::get_position(&UStack_1d8,pvVar4);
      auVar20._12_4_ = d_04;
      auVar21._0_8_ = auVar20._0_8_;
      auVar21._8_8_ = auVar20._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1e4,auVar21._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1f0,UVar5,b_02,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar26 = extraout_s3_05;
      UnityEngine.Transform::set_position(pUVar2,UVar5,apvStack_1f0[0]);
      pUVar2 = __this_02[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_208.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar26,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar22._0_12_ = UnityEngine.Transform::get_localScale(&UStack_208,pvVar4);
      auVar22._12_4_ = d_05;
      auVar23._0_8_ = auVar22._0_8_;
      auVar23._8_8_ = auVar22._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_214,auVar23._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_06;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_220,UVar5,b_03,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_220[0]);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      UVar24 = UnityEngine.Transform::get_rotation(&UStack_230,pvVar4);
      UVar19.y = (float)extraout_s5_09;
      UVar19.x = (float)extraout_s4_09;
      UVar19.z = (float)extraout_s6_04;
      UVar19.w = extraout_s7_04;
      UVar19 = UnityEngine.Quaternion::Slerp(apvStack_240,UVar24,UVar19,t_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar19,apvStack_240[0]);
    }
    UVar5 = UVar19._0_12_;
    if ((*(char *)&__this_02[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_02[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        auVar25._4_12_ = extraout_var_05;
        auVar25._0_4_ = duration;
        TweenTransform::Begin(pvVar4,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
        return auVar25._0_12_;
      }
      UnityEngine.Transform::set_parent
                (__this_02[7].klass,
                 (UnityEngine_Transform *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      UVar5 = UVar19._0_12_;
    }
  }
  return UVar5;
}
