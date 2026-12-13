// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenOrthoSize_o* TweenOrthoSize__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float to, const MethodInfo* method);
// RVA 0x42e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenOrthoSize *
TweenOrthoSize::Begin(void *__this,UnityEngine_GameObject *go,float duration,float to,void *method)

{
  bool bVar1;
  TweenOrthoSize *pTVar2;
  float extraout_r0;
  IgnoreTimeScale *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_01;
  TweenOrthoSize *extraout_r0_00;
  UnityEngine_Component *__this_02;
  UnityEngine_Transform *pUVar5;
  TweenOrthoSize *extraout_r0_01;
  TweenTransform *pTVar6;
  void *method_00;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go_00;
  uint extraout_r2;
  UnityEngine_Transform *from;
  undefined4 in_r3;
  void *method_01;
  float duration_00;
  float extraout_s0;
  float fVar7;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  UnityEngine_Keyframe __this_03;
  undefined4 extraout_s0_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3;
  undefined1 auVar9 [16];
  float d;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float d_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3_00;
  float d_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d_02;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar18;
  float d_03;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float d_04;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar23;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float fVar24;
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
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 auVar27 [16];
  undefined4 uVar31;
  undefined1 auVar28 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStack_210 [4];
  UnityEngine_Transform UStack_200;
  void *apvStack_1f0 [3];
  undefined1 auStack_1e4 [12];
  UnityEngine_Transform UStack_1d8;
  void *apvStack_1c0 [3];
  undefined1 auStack_1b4 [12];
  UnityEngine_Transform UStack_1a8;
  void *apvStack_190 [4];
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform UStack_170;
  void *apvStack_160 [3];
  undefined1 auStack_154 [12];
  UnityEngine_Transform UStack_148;
  UnityEngine_Transform UStack_130;
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined1 auStack_cc [20];
  undefined8 uStack_b8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  auVar27._4_4_ = in_r3;
  auVar27._0_4_ = in_r3;
  auVar27._12_4_ = method;
  auVar27._8_4_ = method;
  if (cRam0141c148 != '\x01') {
    uVar3 = func_0x00e8e864(0x800000c7);
    *(undefined4 *)PTR_DAT_0127c870 = uVar3;
    cRam0141c148 = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenOrthoSize *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 != (TweenOrthoSize *)0x0) {
    fVar7 = get_orthoSize(pTVar2,method_00);
    pTVar2->from = extraout_r0;
    pTVar2->to = auVar27._0_4_;
    if (auVar27._8_4_ <= 0.0) {
      UITweener::Sample((UITweener *)pTVar2,fVar7,false,(void *)0x1);
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
    }
    return pTVar2;
  }
  __this_00 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_60 = auVar27._0_8_;
  uStack_58 = auVar27._8_8_;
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
  __this_03.m_Time = extraout_s0_00;
  if (pvVar4 != (void *)0x0) {
    fVar7 = extraout_s4;
    fVar24 = extraout_s5;
    fVar25 = extraout_s6;
    fVar26 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_00._0_4_;
      __this_03.m_InTangent = (float)extraout_var_00._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_00._8_4_;
      fVar7 = extraout_s4_00;
      fVar24 = extraout_s5_00;
      fVar25 = extraout_s6_00;
      fVar26 = extraout_s7_00;
    }
    uVar3 = 0;
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_70 = 0;
    uStack_6c = uVar29;
    uStack_68 = uVar30;
    uStack_64 = uVar31;
    UnityEngine.Keyframe::_ctor(__this_03,fVar7,fVar24,fVar25,fVar26,&uStack_70);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_6c,uStack_70);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_64,uStack_68);
    fVar7 = extraout_s4_01;
    fVar24 = extraout_s5_01;
    fVar25 = extraout_s6_01;
    fVar26 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_01._0_4_;
      __this_03.m_InTangent = (float)extraout_var_01._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar7 = extraout_s4_02;
      fVar24 = extraout_s5_02;
      fVar25 = extraout_s6_02;
      fVar26 = extraout_s7_02;
    }
    uStack_80 = uVar3;
    uStack_7c = uVar29;
    uStack_78 = uVar30;
    uStack_74 = uVar31;
    UnityEngine.Keyframe::_ctor(__this_03,fVar7,fVar24,fVar25,fVar26,&uStack_80);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_7c,uStack_80);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_74,uStack_78);
    __this_01 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    UnityEngine.AnimationCurve::_ctor(__this_01,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_01;
    *(undefined1 *)((int)&__this_00[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_00[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_00[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_00,(void *)0x0);
    return extraout_r0_00;
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  auVar9._4_12_ = extraout_var_02;
  auVar9._0_4_ = extraout_s0_01;
  auStack_cc._12_8_ = auVar27._0_8_;
  uStack_b8 = auVar27._8_8_;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  pTVar2 = (TweenOrthoSize *)(uint)bVar1;
  if (pTVar2 == (TweenOrthoSize *)0x1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_02[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      __this_02[7].klass = pUVar5;
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_cc,pUVar5);
      __this_02[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_cc._8_4_;
      __this_02[7].monitor = (void *)auStack_cc._0_4_;
      __this_02[7].m_UnityRuntimeReferenceData.instanceID = auStack_cc._4_4_;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_e8 + 0xc),__this_02[7].klass);
      __this_02[8].klass = UStack_dc.klass;
      __this_02[8].monitor = UStack_dc.monitor;
      __this_02[8].m_UnityRuntimeReferenceData = UStack_dc.m_UnityRuntimeReferenceData;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      auVar9._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_f4 + 0xc),__this_02[7].klass);
      auVar9._12_4_ = extraout_s3;
      __this_02[9].m_UnityRuntimeReferenceData.instanceID = auStack_e8._8_4_;
      __this_02[9].klass = (void *)auStack_e8._0_4_;
      __this_02[9].monitor = (void *)auStack_e8._4_4_;
    }
    auVar28._8_8_ = auVar27._8_8_;
    auVar28._4_4_ = extraout_r1;
    auVar28._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_02[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar5 = __this_02[7].klass;
    if (bVar1) {
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar10._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_f4,__this_02[6].monitor);
      auVar10._12_4_ = d;
      FloatVectorSub(0x3f8000003f800000,auVar28._0_8_,2,0x20);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = auVar10._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,d,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_10c,pvVar4);
      auVar12._12_4_ = d_00;
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = auVar12._8_8_;
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_118,auVar13._0_12_,d_00,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_03;
      UVar8 = UnityEngine.Vector3::op_Addition
                        (&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,UVar8,b,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar5,UVar8,UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar5 = __this_02[7].klass;
      auVar14._0_12_ = UnityEngine.Transform::get_localScale(&UStack_130,__this_02[6].monitor);
      auVar14._12_4_ = d_01;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,d_01,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_148,pvVar4);
      auVar16._12_4_ = d_02;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_154,auVar17._0_12_,d_02,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_04;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_160,UVar8,b_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar5,UVar8,apvStack_160[0]);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar5 = __this_02[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_170,__this_02[6].monitor);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar18 = UnityEngine.Transform::get_rotation(&UStack_180,pvVar4);
      UVar23.y = (float)extraout_s5_05;
      UVar23.x = (float)extraout_s4_05;
      UVar23.z = (float)extraout_s6_03;
      UVar23.w = extraout_s7_03;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_190,UVar18,UVar23,t,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar5,UVar18,apvStack_190[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar28._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,auVar9._0_12_,auVar9._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_1a8,pvVar4);
      auVar19._12_4_ = d_03;
      auVar20._0_8_ = auVar19._0_8_;
      auVar20._8_8_ = auVar19._8_8_;
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_1b4,auVar20._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_06;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_06;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_1c0,UVar8,b_01,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar7 = extraout_s3_03;
      UnityEngine.Transform::set_position(pUVar5,UVar8,apvStack_1c0[0]);
      pUVar5 = __this_02[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar8,fVar7,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar21._0_12_ = UnityEngine.Transform::get_localScale(&UStack_1d8,pvVar4);
      auVar21._12_4_ = d_04;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_8_ = auVar21._8_8_;
      UVar8 = UnityEngine.Vector3::op_Multiply(auStack_1e4,auVar22._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_07;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_1f0,UVar8,b_02,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar5,UVar8,apvStack_1f0[0]);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar5 = __this_02[7].klass;
      UVar23 = UnityEngine.Transform::get_rotation(&UStack_200,pvVar4);
      UVar18.y = (float)extraout_s5_08;
      UVar18.x = (float)extraout_s4_08;
      UVar18.z = (float)extraout_s6_04;
      UVar18.w = extraout_s7_04;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_210,UVar23,UVar18,t_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar5,UVar18,apvStack_210[0]);
    }
    pTVar2 = (TweenOrthoSize *)0x0;
    if ((*(char *)&__this_02[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') &&
       (pTVar2 = (TweenOrthoSize *)(extraout_r2 ^ 1), pTVar2 == (TweenOrthoSize *)0x0)) {
      if (__this_02[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        pTVar6 = TweenTransform::Begin
                           (pvVar4,go_00,duration_00,from,(UnityEngine_Transform *)0x0,method_01);
        return (TweenOrthoSize *)pTVar6;
      }
      UnityEngine.Transform::set_parent
                (__this_02[7].klass,
                 (UnityEngine_Transform *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      pTVar2 = extraout_r0_01;
    }
  }
  return pTVar2;
}
