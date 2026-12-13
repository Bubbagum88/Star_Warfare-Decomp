// TweenPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenPosition__OnUpdate (TweenPosition_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::OnUpdate(TweenPosition *__this,float factor,bool isFinished,void *method)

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
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 in_register_00000304 [12];
  undefined1 auVar6 [16];
  float extraout_s0;
  undefined1 auVar7 [16];
  float d;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  UnityEngine_Keyframe __this_03;
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar8 [16];
  float d_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float d_01;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_01;
  float d_02;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float d_03;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar17;
  float d_04;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float d_05;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar22;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar23;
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
  float fVar24;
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
  float fVar25;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 in_q4 [16];
  undefined4 uVar30;
  undefined1 auVar27 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *apvStack_230 [4];
  UnityEngine_Transform UStack_220;
  void *apvStack_210 [3];
  undefined1 auStack_204 [12];
  UnityEngine_Transform UStack_1f8;
  void *apvStack_1e0 [3];
  undefined1 auStack_1d4 [12];
  UnityEngine_Transform UStack_1c8;
  void *apvStack_1b0 [4];
  UnityEngine_Transform UStack_1a0;
  UnityEngine_Transform UStack_190;
  void *apvStack_180 [3];
  undefined1 auStack_174 [12];
  UnityEngine_Transform UStack_168;
  UnityEngine_Transform UStack_150;
  undefined1 auStack_138 [12];
  UnityEngine_Transform UStack_12c;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  UnityEngine_Transform UStack_fc;
  undefined1 auStack_ec [20];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  void *apvStack_3c [3];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  auVar6._12_4_ = 0;
  auVar6._0_12_ = in_register_00000304;
  auVar6 = auVar6 << 0x20;
  pUVar2 = get_cachedTransform(__this,(void *)(uint)isFinished);
  auVar7._8_8_ = auVar6._8_8_;
  auVar7._0_8_ = FloatVectorSub(0x3f8000003f800000,
                                (ulonglong)CONCAT14(isFinished,(void *)(uint)isFinished),2,0x20);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_24,auVar7._0_12_,auVar6._12_4_,(void *)0x0);
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_30,UVar5,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar5 = UnityEngine.Vector3::op_Addition(apvStack_3c,UVar5,b,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localPosition(pUVar2,UVar5,apvStack_3c[0]);
    return;
  }
  __this_00 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_6c = 0;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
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
  __this_03.m_Value = (float)extraout_var._0_4_;
  __this_03.m_InTangent = (float)extraout_var._4_4_;
  __this_03.m_OutTangent = (float)extraout_var._8_4_;
  __this_03.m_Time = extraout_s0;
  if (pvVar4 != (void *)0x0) {
    fVar23 = extraout_s4_00;
    fVar24 = extraout_s5_00;
    fVar25 = extraout_s6;
    fVar26 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_00._0_4_;
      __this_03.m_InTangent = (float)extraout_var_00._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_00._8_4_;
      fVar23 = extraout_s4_01;
      fVar24 = extraout_s5_01;
      fVar25 = extraout_s6_00;
      fVar26 = extraout_s7_00;
    }
    uVar3 = 0;
    uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_90 = 0;
    uStack_8c = uVar28;
    uStack_88 = uVar29;
    uStack_84 = uVar30;
    UnityEngine.Keyframe::_ctor(__this_03,fVar23,fVar24,fVar25,fVar26,&uStack_90);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_8c,uStack_90);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_84,uStack_88);
    fVar23 = extraout_s4_02;
    fVar24 = extraout_s5_02;
    fVar25 = extraout_s6_01;
    fVar26 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_01._0_4_;
      __this_03.m_InTangent = (float)extraout_var_01._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar23 = extraout_s4_03;
      fVar24 = extraout_s5_03;
      fVar25 = extraout_s6_02;
      fVar26 = extraout_s7_02;
    }
    uStack_a0 = uVar3;
    uStack_9c = uVar28;
    uStack_98 = uVar29;
    uStack_94 = uVar30;
    UnityEngine.Keyframe::_ctor(__this_03,fVar23,fVar24,fVar25,fVar26,&uStack_a0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_9c,uStack_a0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_94,uStack_98);
    __this_01 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(__this_01,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_01;
    *(undefined1 *)((int)&__this_00[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_00[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_00[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_00,(void *)0x0);
    return;
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  auVar8._4_12_ = extraout_var_02;
  auVar8._0_4_ = extraout_s0_00;
  uStack_d0 = 0;
  auStack_ec._12_8_ = in_q4._0_8_;
  uStack_d8 = in_q4._8_8_;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_02[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      __this_02[7].klass = pUVar2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ec,pUVar2);
      __this_02[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_ec._8_4_;
      __this_02[7].monitor = (void *)auStack_ec._0_4_;
      __this_02[7].m_UnityRuntimeReferenceData.instanceID = auStack_ec._4_4_;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_108 + 0xc),__this_02[7].klass);
      __this_02[8].klass = UStack_fc.klass;
      __this_02[8].monitor = UStack_fc.monitor;
      __this_02[8].m_UnityRuntimeReferenceData = UStack_fc.m_UnityRuntimeReferenceData;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      auVar8._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_114 + 0xc),__this_02[7].klass);
      auVar8._12_4_ = extraout_s3_00;
      __this_02[9].m_UnityRuntimeReferenceData.instanceID = auStack_108._8_4_;
      __this_02[9].klass = (void *)auStack_108._0_4_;
      __this_02[9].monitor = (void *)auStack_108._4_4_;
    }
    auVar27._8_8_ = in_q4._8_8_;
    auVar27._4_4_ = extraout_r1;
    auVar27._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_02[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar2 = __this_02[7].klass;
    if (bVar1) {
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar9._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_114,__this_02[6].monitor);
      auVar9._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar27._0_8_,2,0x20);
      auVar10._0_8_ = auVar9._0_8_;
      auVar10._8_8_ = auVar9._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_12c.m_UnityRuntimeReferenceData.cachedPtr,auVar10._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar11._0_12_ = UnityEngine.Transform::get_position(&UStack_12c,pvVar4);
      auVar11._12_4_ = d_01;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_8_ = auVar11._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_138,auVar12._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_150.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar2,UVar5,UStack_150.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      auVar13._0_12_ = UnityEngine.Transform::get_localScale(&UStack_150,__this_02[6].monitor);
      auVar13._12_4_ = d_02;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_8_ = auVar13._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,auVar14._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar15._0_12_ = UnityEngine.Transform::get_localScale(&UStack_168,pvVar4);
      auVar15._12_4_ = d_03;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_8_ = auVar15._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_174,auVar16._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_180,UVar5,b_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_180[0]);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_190,__this_02[6].monitor);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar17 = UnityEngine.Transform::get_rotation(&UStack_1a0,pvVar4);
      UVar22.y = (float)extraout_s5_06;
      UVar22.x = (float)extraout_s4_06;
      UVar22.z = (float)extraout_s6_03;
      UVar22.w = extraout_s7_03;
      UVar17 = UnityEngine.Quaternion::Slerp(apvStack_1b0,UVar17,UVar22,t,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar17,apvStack_1b0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar27._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr,auVar8._0_12_,auVar8._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar18._0_12_ = UnityEngine.Transform::get_position(&UStack_1c8,pvVar4);
      auVar18._12_4_ = d_04;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_8_ = auVar18._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1d4,auVar19._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_03;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1e0,UVar5,b_02,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar23 = extraout_s3_04;
      UnityEngine.Transform::set_position(pUVar2,UVar5,apvStack_1e0[0]);
      pUVar2 = __this_02[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar23,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar20._0_12_ = UnityEngine.Transform::get_localScale(&UStack_1f8,pvVar4);
      auVar20._12_4_ = d_05;
      auVar21._0_8_ = auVar20._0_8_;
      auVar21._8_8_ = auVar20._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_204,auVar21._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_210,UVar5,b_03,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_210[0]);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_02[7].klass;
      UVar22 = UnityEngine.Transform::get_rotation(&UStack_220,pvVar4);
      UVar17.y = (float)extraout_s5_09;
      UVar17.x = (float)extraout_s4_09;
      UVar17.z = (float)extraout_s6_04;
      UVar17.w = extraout_s7_04;
      UVar17 = UnityEngine.Quaternion::Slerp(apvStack_230,UVar22,UVar17,t_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar17,apvStack_230[0]);
    }
    if ((*(char *)&__this_02[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_02[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        TweenTransform::Begin(pvVar4,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
        return;
      }
      UnityEngine.Transform::set_parent
                (__this_02[7].klass,
                 (UnityEngine_Transform *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
    }
  }
  return;
}
