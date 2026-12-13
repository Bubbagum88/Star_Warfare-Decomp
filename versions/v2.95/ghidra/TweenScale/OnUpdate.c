// TweenScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenScale__OnUpdate (TweenScale_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenScale::OnUpdate(TweenScale *__this,float factor,bool isFinished,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *go;
  UIInput *x;
  IgnoreTimeScale *__this_00;
  void *pvVar4;
  UnityEngine_AnimationCurve *__this_01;
  UnityEngine_Component *__this_02;
  undefined *method_00;
  undefined4 extraout_r1;
  UnityEngine_GameObject *go_00;
  int extraout_r2;
  UnityEngine_Transform *from;
  void *method_01;
  float duration;
  UnityEngine_Vector3 UVar5;
  undefined1 in_register_00000304 [12];
  undefined1 auVar6 [16];
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  float d;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_00 [12];
  UnityEngine_Keyframe __this_03;
  undefined4 extraout_s0_01;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar9 [16];
  float d_00;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float d_01;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3_01;
  float d_02;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d_03;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar18;
  float d_04;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float d_05;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar23;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar24;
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
  float fVar25;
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
  float fVar26;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar27;
  float extraout_s7_03;
  float extraout_s7_04;
  float t;
  float t_00;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 in_q4 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 uVar33;
  undefined1 auVar30 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *apvStack_250 [4];
  UnityEngine_Transform UStack_240;
  void *apvStack_230 [3];
  undefined1 auStack_224 [12];
  UnityEngine_Transform UStack_218;
  void *apvStack_200 [3];
  undefined1 auStack_1f4 [12];
  UnityEngine_Transform UStack_1e8;
  void *apvStack_1d0 [4];
  UnityEngine_Transform UStack_1c0;
  UnityEngine_Transform UStack_1b0;
  void *apvStack_1a0 [3];
  undefined1 auStack_194 [12];
  UnityEngine_Transform UStack_188;
  UnityEngine_Transform UStack_170;
  undefined1 auStack_158 [12];
  UnityEngine_Transform UStack_14c;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  UnityEngine_Transform UStack_11c;
  undefined1 auStack_10c [20];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  UnityEngine_Transform *pUStack_ec;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  auVar6._4_12_ = in_register_00000304;
  auVar6._0_4_ = factor;
  method_00 = (undefined *)(uint)isFinished;
  uStack_30 = in_q4._0_8_;
  auVar28._8_8_ = in_q4._8_8_;
  auVar28._0_8_ = CONCAT35(0,CONCAT14(isFinished,method_00));
  uStack_28 = auVar28._8_8_;
  if (cRam0141c154 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ca);
    method_00 = PTR_DAT_0127c7d0;
    auVar6._4_12_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7d0 = uVar2;
    cRam0141c154 = '\x01';
  }
  auVar29._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar28._0_8_,2,0x20);
  auVar29._0_8_ = auVar28._0_8_;
  pUVar3 = get_cachedTransform(__this,method_00);
  auVar7._0_12_ =
       UnityEngine.Vector3::op_Multiply(auStack_3c,auVar6._0_12_,auVar6._12_4_,(void *)0x0);
  auVar7._12_4_ = d;
  auVar8._0_8_ = auVar7._0_8_;
  auVar8._8_8_ = auVar7._8_8_;
  UVar5 = UnityEngine.Vector3::op_Multiply(auStack_48,auVar8._0_12_,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar5 = UnityEngine.Vector3::op_Addition(apvStack_54,UVar5,b,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_54[0]);
    if (__this->updateTable == false) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mTable,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      x = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7d0);
      __this->mTable = (UITable *)x;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this->updateTable = false;
        return;
      }
    }
    if (__this->mTable != (UITable *)0x0) {
      __this->mTable->repositionNow = true;
      return;
    }
  }
  __this_00 = (IgnoreTimeScale *)func_0x00e899f0();
  uStack_8c = 0;
  uStack_a0 = auVar29._0_8_;
  uStack_98 = auVar29._8_8_;
  if (cRam0141c168 == '\0') {
    uVar2 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
  pvVar4 = (void *)func_0x00e860a0(uVar2,2);
  __this_03.m_Value = (float)extraout_var_00._0_4_;
  __this_03.m_InTangent = (float)extraout_var_00._4_4_;
  __this_03.m_OutTangent = (float)extraout_var_00._8_4_;
  __this_03.m_Time = extraout_s0_00;
  if (pvVar4 != (void *)0x0) {
    fVar24 = extraout_s4_00;
    fVar25 = extraout_s5_00;
    fVar26 = extraout_s6;
    fVar27 = extraout_s7;
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_01._0_4_;
      __this_03.m_InTangent = (float)extraout_var_01._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_01._8_4_;
      fVar24 = extraout_s4_01;
      fVar25 = extraout_s5_01;
      fVar26 = extraout_s6_00;
      fVar27 = extraout_s7_00;
    }
    uVar2 = 0;
    uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar33 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_b0 = 0;
    uStack_ac = uVar31;
    uStack_a8 = uVar32;
    uStack_a4 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar24,fVar25,fVar26,fVar27,&uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x10) = CONCAT44(uStack_ac,uStack_b0);
    *(ulonglong *)((int)pvVar4 + 0x18) = CONCAT44(uStack_a4,uStack_a8);
    fVar24 = extraout_s4_02;
    fVar25 = extraout_s5_02;
    fVar26 = extraout_s6_01;
    fVar27 = extraout_s7_01;
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      func_0x00e89b48();
      __this_03.m_Time = (float)func_0x00e89944();
      __this_03.m_Value = (float)extraout_var_02._0_4_;
      __this_03.m_InTangent = (float)extraout_var_02._4_4_;
      __this_03.m_OutTangent = (float)extraout_var_02._8_4_;
      fVar24 = extraout_s4_03;
      fVar25 = extraout_s5_03;
      fVar26 = extraout_s6_02;
      fVar27 = extraout_s7_02;
    }
    uStack_c0 = uVar2;
    uStack_bc = uVar31;
    uStack_b8 = uVar32;
    uStack_b4 = uVar33;
    UnityEngine.Keyframe::_ctor(__this_03,fVar24,fVar25,fVar26,fVar27,&uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x20) = CONCAT44(uStack_bc,uStack_c0);
    *(ulonglong *)((int)pvVar4 + 0x28) = CONCAT44(uStack_b4,uStack_b8);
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
  auVar9._4_12_ = extraout_var_03;
  auVar9._0_4_ = extraout_s0_01;
  uStack_f0 = 0;
  auStack_10c._12_8_ = auVar29._0_8_;
  uStack_f8 = auVar29._8_8_;
  pUStack_ec = pUVar3;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[6].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_02[7].klass,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
      __this_02[7].klass = pUVar3;
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,pUVar3);
      __this_02[7].m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_10c._8_4_;
      __this_02[7].monitor = (void *)auStack_10c._0_4_;
      __this_02[7].m_UnityRuntimeReferenceData.instanceID = auStack_10c._4_4_;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      UnityEngine.Transform::get_rotation
                ((UnityEngine_Transform *)(auStack_128 + 0xc),__this_02[7].klass);
      __this_02[8].klass = UStack_11c.klass;
      __this_02[8].monitor = UStack_11c.monitor;
      __this_02[8].m_UnityRuntimeReferenceData = UStack_11c.m_UnityRuntimeReferenceData;
      if (__this_02[7].klass == (void *)0x0) goto LAB_00047790;
      auVar9._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_134 + 0xc),__this_02[7].klass);
      auVar9._12_4_ = extraout_s3_00;
      __this_02[9].m_UnityRuntimeReferenceData.instanceID = auStack_128._8_4_;
      __this_02[9].klass = (void *)auStack_128._0_4_;
      __this_02[9].monitor = (void *)auStack_128._4_4_;
    }
    auVar30._8_8_ = auVar29._8_8_;
    auVar30._4_4_ = extraout_r1;
    auVar30._0_4_ = extraout_r1;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_02[6].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar3 = __this_02[7].klass;
    if (bVar1) {
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      auVar10._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_134,__this_02[6].monitor);
      auVar10._12_4_ = d_00;
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = auVar10._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,auVar11._0_12_,d_00,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_14c,pvVar4);
      auVar12._12_4_ = d_01;
      auVar13._0_8_ = auVar12._0_8_;
      auVar13._8_8_ = auVar12._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_158,auVar13._0_12_,d_01,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_04;
      UVar5 = UnityEngine.Vector3::op_Addition
                        (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar5,b_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_position
                (pUVar3,UVar5,UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      auVar14._0_12_ = UnityEngine.Transform::get_localScale(&UStack_170,__this_02[6].monitor);
      auVar14._12_4_ = d_02;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar14._8_8_;
      UnityEngine.Vector3::op_Multiply
                (&UStack_188.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,d_02,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_188,pvVar4);
      auVar16._12_4_ = d_03;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_194,auVar17._0_12_,d_03,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_05;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_1a0,UVar5,b_01,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_1a0[0]);
      if (__this_02[6].monitor == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      UnityEngine.Transform::get_rotation(&UStack_1b0,__this_02[6].monitor);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      UVar18 = UnityEngine.Transform::get_rotation(&UStack_1c0,pvVar4);
      UVar23.y = (float)extraout_s5_06;
      UVar23.x = (float)extraout_s4_06;
      UVar23.z = (float)extraout_s6_03;
      UVar23.w = extraout_s7_03;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_1d0,UVar18,UVar23,t,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar3,UVar18,apvStack_1d0[0]);
    }
    else {
      FloatVectorSub(0x3f8000003f800000,auVar30._0_8_,2,0x20);
      UnityEngine.Vector3::op_Multiply
                (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,auVar9._0_12_,auVar9._12_4_,
                 (void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_1e8,pvVar4);
      auVar19._12_4_ = d_04;
      auVar20._0_8_ = auVar19._0_8_;
      auVar20._8_8_ = auVar19._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_1f4,auVar20._0_12_,d_04,(void *)0x0);
      b_02.y = (float)extraout_s4_07;
      b_02.x = (float)extraout_s3_03;
      b_02.z = extraout_s5_07;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_200,UVar5,b_02,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      fVar24 = extraout_s3_04;
      UnityEngine.Transform::set_position(pUVar3,UVar5,apvStack_200[0]);
      pUVar3 = __this_02[7].klass;
      UnityEngine.Vector3::op_Multiply
                (&UStack_218.m_UnityRuntimeReferenceData.cachedPtr,UVar5,fVar24,(void *)0x0);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      auVar21._0_12_ = UnityEngine.Transform::get_localScale(&UStack_218,pvVar4);
      auVar21._12_4_ = d_05;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_8_ = auVar21._8_8_;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_224,auVar22._0_12_,d_05,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_08;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_230,UVar5,b_03,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_localScale(pUVar3,UVar5,apvStack_230[0]);
      pvVar4 = (void *)__this_02[6].m_UnityRuntimeReferenceData.instanceID;
      if (pvVar4 == (void *)0x0) goto LAB_00047790;
      pUVar3 = __this_02[7].klass;
      UVar23 = UnityEngine.Transform::get_rotation(&UStack_240,pvVar4);
      UVar18.y = (float)extraout_s5_09;
      UVar18.x = (float)extraout_s4_09;
      UVar18.z = (float)extraout_s6_04;
      UVar18.w = extraout_s7_04;
      UVar18 = UnityEngine.Quaternion::Slerp(apvStack_250,UVar23,UVar18,t_00,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_00047790;
      UnityEngine.Transform::set_rotation(pUVar3,UVar18,apvStack_250[0]);
    }
    if ((*(char *)&__this_02[6].m_UnityRuntimeReferenceData.cachedPtr != '\0') && (extraout_r2 == 1)
       ) {
      if (__this_02[7].klass == (UnityEngine_Transform *)0x0) {
LAB_00047790:
        pvVar4 = (void *)func_0x00e899f0();
        TweenTransform::Begin(pvVar4,go_00,duration,from,(UnityEngine_Transform *)0x0,method_01);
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
