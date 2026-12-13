// TweenScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o TweenScale__get_scale (TweenScale_o* __this, const MethodInfo* method);
// RVA 0x430e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 TweenScale::get_scale(TweenScale *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  TweenScale *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  UIInput *x;
  IgnoreTimeScale *__this_01;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_02;
  UnityEngine_Component *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 extraout_r1_00;
  UnityEngine_GameObject *go_00;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_01;
  undefined4 extraout_s0;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  float d;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar9 [16];
  float extraout_s0_01;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Keyframe __this_04;
  undefined4 extraout_s0_02;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s0_03;
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar11 [16];
  float d_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float d_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  float d_02;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float d_03;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar20;
  float d_04;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float d_05;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_07 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar27;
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
  float fVar28;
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
  float fVar29;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar30;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 in_q4 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 uVar36;
  undefined1 auVar33 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *apvStack_260 [4];
  UnityEngine_Transform UStack_250;
  void *apvStack_240 [3];
  undefined1 auStack_234 [12];
  UnityEngine_Transform UStack_228;
  void *apvStack_210 [3];
  undefined1 auStack_204 [12];
  UnityEngine_Transform UStack_1f8;
  void *apvStack_1e0 [4];
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1c0;
  void *apvStack_1b0 [3];
  undefined1 auStack_1a4 [12];
  UnityEngine_Transform UStack_198;
  UnityEngine_Transform UStack_180;
  undefined1 auStack_168 [12];
  UnityEngine_Transform UStack_15c;
  undefined1 auStack_144 [12];
  undefined1 auStack_138 [12];
  UnityEngine_Transform UStack_12c;
  undefined1 auStack_11c [20];
  undefined8 uStack_108;
  undefined4 uStack_100;
  UnityEngine_Transform *pUStack_fc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  pUVar2 = get_cachedTransform(method,method);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar5 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)__this,pUVar2);
    return UVar5;
  }
  __this_00 = (TweenScale *)func_0x00e899f0();
  auVar6._4_12_ = extraout_var;
  auVar6._0_4_ = extraout_s0;
  uStack_40 = in_q4._0_8_;
  auVar31._8_8_ = in_q4._8_8_;
  auVar31._0_8_ = CONCAT44(extraout_r1,extraout_r1);
  method_00 = extraout_r1;
  uStack_38 = auVar31._8_8_;
  if (cRam0141c154 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ca);
    method_00 = PTR_DAT_0127c7d0;
    auVar6._4_12_ = extraout_var_00;
    auVar6._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar3;
    cRam0141c154 = '\x01';
  }
  auVar32._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar31._0_8_,2,0x20);
  auVar32._0_8_ = auVar31._0_8_;
  pUVar2 = get_cachedTransform(__this_00,method_00);
  auVar7._0_12_ =
       UnityEngine.Vector3::op_Multiply(auStack_4c,auVar6._0_12_,auVar6._12_4_,(void *)0x0);
  auVar7._12_4_ = d;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_8_ = auVar7._8_8_;
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_58,auVar8._0_12_,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  auVar9._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_64,UVar5,b,(void *)0x0);
  auVar9._12_4_ = extraout_s3_00;
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(pUVar2,auVar9._0_12_,apvStack_64[0]);
    if (__this_00->updateTable == false) {
      return auVar9._0_12_;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mTable,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    UVar5 = auVar9._0_12_;
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        auVar9._0_4_ = func_0x00e97f1c();
        auVar9._4_12_ = extraout_var_01;
      }
      x = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7d0);
      __this_00->mTable = (UITable *)x;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      UVar5 = auVar9._0_12_;
      if (bVar1) {
        __this_00->updateTable = false;
        return UVar5;
      }
    }
    if (__this_00->mTable != (UITable *)0x0) {
      __this_00->mTable->repositionNow = true;
      return UVar5;
    }
  }
  __this_01 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_9c = 0;
  uStack_b0 = auVar32._0_8_;
  uStack_a8 = auVar32._8_8_;
  if (cRam0141c168 == '\0') {
    uVar3 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar3;
    cRam0141c168 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this_04.m_Value = (float)extraout_var_02._0_4_;
  __this_04.m_InTangent = (float)extraout_var_02._4_4_;
  __this_04.m_OutTangent = (float)extraout_var_02._8_4_;
  __this_04.m_Time = extraout_s0_01;
  if (pvVar4 != (void *)0x0) {
    fVar27 = extraout_s4_00;
    fVar28 = extraout_s5_00;
    fVar29 = extraout_s6;
    fVar30 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_03._0_4_;
      __this_04.m_InTangent = (float)extraout_var_03._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_03._8_4_;
      fVar27 = extraout_s4_01;
      fVar28 = extraout_s5_01;
      fVar29 = extraout_s6_00;
      fVar30 = extraout_s7_00;
    }
    uVar3 = 0;
    uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_c0 = 0;
    uStack_bc = uVar34;
    uStack_b8 = uVar35;
    uStack_b4 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar27,fVar28,fVar29,fVar30,&uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_b4,uStack_b8);
    fVar27 = extraout_s4_02;
    fVar28 = extraout_s5_02;
    fVar29 = extraout_s6_01;
    fVar30 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_04.m_Time = (float)func_0x00e89944();
      __this_04.m_Value = (float)extraout_var_04._0_4_;
      __this_04.m_InTangent = (float)extraout_var_04._4_4_;
      __this_04.m_OutTangent = (float)extraout_var_04._8_4_;
      fVar27 = extraout_s4_03;
      fVar28 = extraout_s5_03;
      fVar29 = extraout_s6_02;
      fVar30 = extraout_s7_02;
    }
    uStack_d0 = uVar3;
    uStack_cc = uVar34;
    uStack_c8 = uVar35;
    uStack_c4 = uVar36;
    UnityEngine.Keyframe::_ctor(__this_04,fVar27,fVar28,fVar29,fVar30,&uStack_d0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_cc,uStack_d0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_c4,uStack_c8);
    __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
    auVar10._4_12_ = extraout_var_05;
    auVar10._0_4_ = extraout_s0_02;
    UnityEngine.AnimationCurve::_ctor(__this_02,pvVar4,(void *)0x0);
    *(UnityEngine_AnimationCurve **)((int)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr + 3) =
         __this_02;
    *(undefined1 *)((int)&__this_01[1].mRt + 3) = 1;
    *(undefined4 *)((int)&__this_01[1].mTimeDelta + 3) = 0x3f800000;
    *(undefined4 *)((int)&__this_01[2].mTimeDelta + 2) = 0x3f800000;
    IgnoreTimeScale::_ctor(__this_01,(void *)0x0);
    return auVar10._0_12_;
  }
  __this_03 = (UnityEngine_Component *)func_0x00e899f0();
  auVar11._4_12_ = extraout_var_06;
  auVar11._0_4_ = extraout_s0_03;
  uStack_100 = 0;
  auStack_11c._12_8_ = auVar32._0_8_;
  uStack_108 = auVar32._8_8_;
  pUStack_fc = pUVar2;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  UVar5 = auVar11._0_12_;
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_03[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_transform(__this_03,(void *)0x0);
      __this_03[7].klass = pUVar2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_11c,pUVar2);
      __this_03[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_11c._8_4_;
      __this_03[7].monitor = (void *)auStack_11c._0_4_;
      __this_03[7].m_UnityRuntimeReferenceData.instanceID = auStack_11c._4_4_;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_138 + 0xc),__this_03[7].klass);
      __this_03[8].klass = UStack_12c.klass;
      __this_03[8].monitor = UStack_12c.monitor;
      __this_03[8].m_UnityRuntimeReferenceData = UStack_12c.m_UnityRuntimeReferenceData;
      if (__this_03[7].klass == (void *)0x0) goto LAB_00047790;
      auVar11._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_144 + 0xc),__this_03[7].klass);
      auVar11._12_4_ = extraout_s3_01;
      __this_03[9].m_UnityRuntimeReferenceData.instanceID = auStack_138._8_4_;
      __this_03[9].klass = (void *)auStack_138._0_4_;
      __this_03[9].monitor = (void *)auStack_138._4_4_;
    }
    auVar33._8_8_ = auVar32._8_8_;
    auVar33._4_4_ = extraout_r1_00;
    auVar33._0_4_ = extraout_r1_00;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_03[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar2 = __this_03[7].klass;
    if (bVar1) {
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar12._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_144,__this_03[6].monitor);
      auVar12._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = auVar12._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,auVar13._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_15c,pvVar4);
      auVar14._12_4_ = d_01;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_168,auVar15._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar2,UVar5,UStack_180.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_180,__this_03[6].monitor);
      auVar16._12_4_ = d_02;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_198.m_UnityRuntimeReferenceData.cachedPtr,auVar17._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_198,pvVar4);
      auVar18._12_4_ = d_03;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_8_ = auVar18._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1a4,auVar19._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1b0,UVar5,b_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_1b0[0]);
      if (__this_03[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_1c0,__this_03[6].monitor);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar20 = UnityEngine.Transform::get_rotation(&UStack_1d0,pvVar4);
      UVar25.y = (float)extraout_s5_06;
      UVar25.x = (float)extraout_s4_06;
      UVar25.z = (float)extraout_s6_03;
      UVar25.w = extraout_s7_03;
      UVar20 = UnityEngine.Quaternion::Slerp(apvStack_1e0,UVar20,UVar25,t,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_1e0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar33._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,auVar11._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar21._0_12_ = UnityEngine.Transform::get_position(&UStack_1f8,pvVar4);
      auVar21._12_4_ = d_04;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_8_ = auVar21._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_204,auVar22._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_210,UVar5,b_02,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar27 = extraout_s3_05;
      UnityEngine.Transform::set_position(pUVar2,UVar5,apvStack_210[0]);
      pUVar2 = __this_03[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_228.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar27,(void *)0x0);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar23._0_12_ = UnityEngine.Transform::get_localScale(&UStack_228,pvVar4);
      auVar23._12_4_ = d_05;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar23._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_234,auVar24._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_06;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_240,UVar5,b_03,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar2,UVar5,apvStack_240[0]);
      pvVar4 = (void *)__this_03[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar2 = __this_03[7].klass;
      UVar25 = UnityEngine.Transform::get_rotation(&UStack_250,pvVar4);
      UVar20.y = (float)extraout_s5_09;
      UVar20.x = (float)extraout_s4_09;
      UVar20.z = (float)extraout_s6_04;
      UVar20.w = extraout_s7_04;
      UVar20 = UnityEngine.Quaternion::Slerp(apvStack_260,UVar25,UVar20,t_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar2,UVar20,apvStack_260[0]);
    }
    UVar5 = UVar20._0_12_;
    if ((*(char *)&__this_03[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_03[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        auVar26._4_12_ = extraout_var_07;
        auVar26._0_4_ = duration;
        TweenTransform::Begin(pvVar4,go_00,duration,from,(UnityEngine_Transform *)0x0,method_01);
        return auVar26._0_12_;
      }
      UnityEngine.Transform::set_parent
                (__this_03[7].klass,
                 (UnityEngine_Transform *)__this_03[6].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      UVar5 = UVar20._0_12_;
    }
  }
  return UVar5;
}
