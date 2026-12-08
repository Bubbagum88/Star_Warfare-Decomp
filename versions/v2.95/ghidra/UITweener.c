// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITweener___ctor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::_ctor(TweenTransform *__this,void *method)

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
        TweenTransform::Begin(pvVar3,go,duration,from,(UnityEngine_Transform *)0x0,method_00);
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



// void UITweener__Sample (UITweener_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x43848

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

void UITweener::Sample(UITweener *__this,float factor,bool isFinished,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  undefined4 uVar3;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 in_q4 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_d1 [129];
  void *pvStack_50;
  UITweener *pUStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  auVar6._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,factor,(void *)(uint)isFinished);
  auVar6._4_12_ = extraout_var;
  auVar10._8_8_ = in_q4._8_8_;
  auVar10._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar7._4_12_ = extraout_var;
    auVar7._0_4_ = 0xbfc90fdb;
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,auVar7._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_00;
    auVar6._0_4_ = (float)extraout_s0;
    uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    auVar10._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0x3fc90fdb;
    uVar5 = FloatVectorMult(auVar10._0_8_,auVar8._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_01;
    auVar6._0_4_ = (float)extraout_s0_00;
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar10._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar11._12_4_ = in_q4._12_4_;
    auVar11._8_4_ = 0x40c90fdb;
    auVar11._0_8_ = auVar10._0_8_;
    auVar10._8_8_ = FloatVectorMult(auVar10._0_8_,auVar11._8_8_,2,0x20);
    fVar2 = (float)func_0x00e0c250((int)auVar10._8_8_);
    auVar9._8_8_ = extraout_var_02._4_8_;
    auVar9._4_4_ = fVar2;
    auVar9._0_4_ = fVar2;
    auVar6._4_12_ = auVar9._4_12_;
    auVar6._0_4_ = fVar2 / auVar11._8_4_;
    auVar10._8_8_ = auVar11._8_8_;
    auVar10._0_8_ = FloatVectorSub(auVar11._0_8_,auVar6._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      uVar5 = FloatVectorAdd(auVar10._0_8_,auVar10._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      auVar6._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar6._0_4_,(void *)uVar5);
      auVar6._4_12_ = extraout_var_03;
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar10._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar6._0_4_ = BounceLogic(__this_00,auVar6._0_4_,__this_00);
    auVar6._4_12_ = extraout_var_04;
    auVar10._4_4_ = extraout_r0_00;
    auVar10._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    auVar6._0_4_ = BounceLogic(__this_00,(float)uVar5,(void *)(float)uVar5);
    auVar6._4_12_ = extraout_var_05;
    auVar10._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar6._0_4_,auVar10._0_4_);
    auVar10._4_4_ = extraout_r0_02;
    auVar10._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar10._0_4_,method);
    return;
  }
  auVar10._8_8_ = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)auVar10._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar10._8_8_;
  puStack_48 = auStack_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  pvStack_50 = method;
  pUStack_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar3 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar3;
    uVar3 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar3;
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
  return;
}



// float UITweener__get_amountPerDelta (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43c98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_amountPerDelta(UITweener *__this,void *method)

{
  float fVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  fVar1 = __this->duration;
  if (__this->mDuration == fVar1) {
    fVar1 = __this->mAmountPerDelta;
  }
  else {
    __this->mDuration = fVar1;
    if (fVar1 <= 0.0) {
      fVar1 = 1000.0;
    }
    else {
      fVar1 = 1.0 / fVar1;
    }
    if (__this == (UITweener *)0x0) {
      fVar1 = (float)func_0x00e899f0();
      return fVar1;
    }
    uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar1),4);
    fVar1 = (float)uVar2;
    __this->mAmountPerDelta = fVar1;
  }
  return fVar1;
}



// float UITweener__get_tweenFactor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43cec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_tweenFactor(UITweener *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t UITweener__get_direction (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITweener::get_direction(UITweener *__this,void *method)

{
  int iVar1;
  
  iVar1 = 1;
  if (__this->mAmountPerDelta < 0.0) {
    iVar1 = -1;
  }
  return iVar1;
}



// void UITweener__Start (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43d08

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

void UITweener::Start(UITweener *__this,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  undefined4 uVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  uint uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar4;
  int iVar5;
  System_String *value;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar6;
  undefined1 auVar7 [12];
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
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar19 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 in_q4 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auStackY_d1 [129];
  undefined4 uStackY_50;
  UITweener *pUStackY_4c;
  undefined1 *puStackY_48;
  undefined4 uStackY_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c16c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c16c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_04;
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_03;
  }
  auVar22._8_8_ = in_q4._8_8_;
  auVar22._4_4_ = uVar2;
  auVar22._0_4_ = uVar2;
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_06;
    pvVar4 = extraout_r1_00;
    auVar19 = extraout_var_07;
  }
  else {
    IgnoreTimeScale::get_realTime((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_05;
    pvVar4 = extraout_r1;
    auVar19 = extraout_var_06;
  }
  auVar7._0_8_ = CONCAT44(uVar2,uVar2);
  auVar12._12_4_ = auVar19._8_4_;
  if (__this->mStarted == false) {
    __this->mStarted = true;
    auVar12._8_4_ = __this->delay;
    auVar12._0_8_ = auVar7._0_8_;
    auVar13._8_8_ = FloatVectorAdd(auVar7._0_8_,auVar12._8_8_,2);
    __this->mStartTime = (float)auVar13._8_8_;
    auVar13._0_8_ = auVar7._0_8_;
    auVar7 = auVar13._0_12_;
  }
  else {
    auVar7._8_4_ = __this->mStartTime;
  }
  if (auVar7._0_4_ < auVar7._8_4_) {
    return;
  }
  auVar23._12_4_ = auVar22._12_4_;
  auVar23._0_8_ = auVar22._0_8_;
  auVar23._8_4_ = __this->mFactor;
  auVar14._0_4_ = get_amountPerDelta(__this,pvVar4);
  auVar14._4_12_ = extraout_var_08;
  auVar20._8_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
  auVar24._8_8_ = auVar23._8_8_;
  auVar24._0_8_ = FloatVectorAdd(auVar24._8_8_,auVar20._8_8_,2);
  fVar6 = (float)auVar24._0_8_;
  __this->mFactor = fVar6;
  iVar5 = __this->style;
  auVar15._0_8_ = auVar14._0_8_;
  auVar15._8_8_ = extraout_var_08._4_8_;
  if (iVar5 == 2) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (1.0 < fVar6) {
      uVar2 = func_0x00e0c228(fVar6);
      auVar20._8_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      auVar24._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._8_8_,2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar16._0_4_ = __this->mAmountPerDelta;
      auVar16._4_12_ = extraout_var_09;
      auVar15._8_8_ = extraout_var_09._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar16._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
      goto code_r0x00047848;
    }
    if (fVar6 < 0.0) {
      auVar20._8_8_ = FloatVectorNeg(auVar24._0_8_,2,2);
      uVar2 = func_0x00e0c228((int)auVar20._8_8_);
      auVar24._0_8_ = FloatVectorSub(auVar20._8_8_,CONCAT44(uVar2,uVar2),2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar18._0_4_ = __this->mAmountPerDelta;
      auVar18._4_12_ = extraout_var_11;
      auVar15._8_8_ = extraout_var_11._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar18._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
    }
  }
  else if (iVar5 == 1) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (fVar6 <= 1.0) goto code_r0x00047848;
    uVar2 = func_0x00e0c228(fVar6);
    auVar17._4_12_ = extraout_var_10;
    auVar17._0_4_ = extraout_s0_01;
    auVar24._0_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
    __this->mFactor = (float)auVar24._0_8_;
    auVar15._0_8_ = auVar17._0_8_;
    auVar15._8_8_ = extraout_var_10._4_8_;
  }
  if (iVar5 == 0) {
    auVar15._0_8_ = 0x3f8000003f800000;
    pvVar4 = auVar24._0_4_;
    if ((1.0 < (float)pvVar4) || ((float)pvVar4 < 0.0)) {
      fVar6 = UnityEngine.Mathf::Clamp01((void *)0x0,1.0,pvVar4);
      __this->mFactor = extraout_r0_08;
      Sample(__this,fVar6,SUB41(extraout_r0_08,0),(void *)0x1);
      if (__this->onFinished != (UITweener_OnFinished *)0x0) {
        UITweener.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        value = __this->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar1) {
          if (__this->eventReceiver == (UnityEngine_GameObject *)0x0) {
            iVar5 = func_0x00e899f0();
            *(undefined1 *)(iVar5 + 0x50) = 0;
            return;
          }
          UnityEngine.GameObject::SendMessage
                    (__this->eventReceiver,__this->callWhenFinished,__this,1,(void *)0x0);
        }
      }
      if ((__this->mFactor != 1.0) || (__this->mAmountPerDelta <= 0.0)) {
        if (__this->mFactor != 0.0) {
          return;
        }
        if (0.0 <= __this->mAmountPerDelta) {
          return;
        }
      }
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(__this,0);
      return;
    }
  }
code_r0x00047848:
  auVar20._8_8_ = uStack_28;
  auVar8._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,auVar15._0_4_,auVar24._0_4_);
  auVar8._4_12_ = extraout_var;
  auVar20._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0xbfc90fdb;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar9._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_00;
    auVar8._0_4_ = (float)extraout_s0;
    auVar24._8_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    auVar20._0_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    break;
  case 2:
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = 0x3fc90fdb;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar10._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_01;
    auVar8._0_4_ = (float)extraout_s0_00;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    auVar20._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
    break;
  case 3:
    auVar21._12_4_ = (undefined4)((ulonglong)auVar20._8_8_ >> 0x20);
    auVar21._8_4_ = 0x40c90fdb;
    auVar21._0_8_ = auVar20._0_8_;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar21._8_8_,2,0x20);
    fVar6 = (float)func_0x00e0c250((int)auVar24._8_8_);
    auVar11._8_8_ = extraout_var_02._4_8_;
    auVar11._4_4_ = fVar6;
    auVar11._0_4_ = fVar6;
    auVar8._4_12_ = auVar11._4_12_;
    auVar8._0_4_ = fVar6 / auVar21._8_4_;
    auVar20._8_8_ = auVar21._8_8_;
    auVar20._0_8_ = FloatVectorSub(auVar21._0_8_,auVar8._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      auVar24._8_8_ = FloatVectorAdd(auVar20._0_8_,auVar20._0_8_,2);
      auVar24._8_8_ = FloatVectorAdd(auVar24._8_8_,0xbf800000bf800000,2);
      auVar8._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar8._0_4_,(void *)auVar24._8_8_);
      auVar8._4_12_ = extraout_var_03;
      auVar24._8_8_ = FloatVectorAbsolute(auVar24._8_8_,4);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,0x3f0000003f000000,2,0x20);
      auVar20._0_8_ = FloatVectorAdd(auVar24._8_8_,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar8._0_4_ = BounceLogic(__this_00,auVar8._0_4_,__this_00);
    auVar8._4_12_ = extraout_var_04;
    auVar20._4_4_ = extraout_r0_00;
    auVar20._0_4_ = extraout_r0_00;
    break;
  case 5:
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar8._0_4_ = BounceLogic(__this_00,(float)auVar24._8_8_,(void *)(float)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_05;
    auVar20._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar8._0_4_,auVar20._0_4_);
    auVar20._4_4_ = extraout_r0_02;
    auVar20._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar20._0_4_,0);
    return;
  }
  auVar24._8_8_ = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)auVar24._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar24._8_8_;
  puStackY_48 = auStackY_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar3 >> (uVar3 & 0xff);
  uStackY_44 = 0x479ad;
  uStackY_50 = 0;
  pUStackY_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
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
  return;
}



// void UITweener__Update (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43d0c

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

void UITweener::Update(UITweener *__this,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  undefined4 uVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  uint uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar4;
  int iVar5;
  System_String *value;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar6;
  undefined1 auVar7 [12];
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
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar19 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 in_q4 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auStackY_d1 [129];
  undefined4 uStackY_50;
  UITweener *pUStackY_4c;
  undefined1 *puStackY_48;
  undefined4 uStackY_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c16c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c16c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_04;
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_03;
  }
  auVar22._8_8_ = in_q4._8_8_;
  auVar22._4_4_ = uVar2;
  auVar22._0_4_ = uVar2;
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_06;
    pvVar4 = extraout_r1_00;
    auVar19 = extraout_var_07;
  }
  else {
    IgnoreTimeScale::get_realTime((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_05;
    pvVar4 = extraout_r1;
    auVar19 = extraout_var_06;
  }
  auVar7._0_8_ = CONCAT44(uVar2,uVar2);
  auVar12._12_4_ = auVar19._8_4_;
  if (__this->mStarted == false) {
    __this->mStarted = true;
    auVar12._8_4_ = __this->delay;
    auVar12._0_8_ = auVar7._0_8_;
    auVar13._8_8_ = FloatVectorAdd(auVar7._0_8_,auVar12._8_8_,2);
    __this->mStartTime = (float)auVar13._8_8_;
    auVar13._0_8_ = auVar7._0_8_;
    auVar7 = auVar13._0_12_;
  }
  else {
    auVar7._8_4_ = __this->mStartTime;
  }
  if (auVar7._0_4_ < auVar7._8_4_) {
    return;
  }
  auVar23._12_4_ = auVar22._12_4_;
  auVar23._0_8_ = auVar22._0_8_;
  auVar23._8_4_ = __this->mFactor;
  auVar14._0_4_ = get_amountPerDelta(__this,pvVar4);
  auVar14._4_12_ = extraout_var_08;
  auVar20._8_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
  auVar24._8_8_ = auVar23._8_8_;
  auVar24._0_8_ = FloatVectorAdd(auVar24._8_8_,auVar20._8_8_,2);
  fVar6 = (float)auVar24._0_8_;
  __this->mFactor = fVar6;
  iVar5 = __this->style;
  auVar15._0_8_ = auVar14._0_8_;
  auVar15._8_8_ = extraout_var_08._4_8_;
  if (iVar5 == 2) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (1.0 < fVar6) {
      uVar2 = func_0x00e0c228(fVar6);
      auVar20._8_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      auVar24._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._8_8_,2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar16._0_4_ = __this->mAmountPerDelta;
      auVar16._4_12_ = extraout_var_09;
      auVar15._8_8_ = extraout_var_09._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar16._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
      goto code_r0x00047848;
    }
    if (fVar6 < 0.0) {
      auVar20._8_8_ = FloatVectorNeg(auVar24._0_8_,2,2);
      uVar2 = func_0x00e0c228((int)auVar20._8_8_);
      auVar24._0_8_ = FloatVectorSub(auVar20._8_8_,CONCAT44(uVar2,uVar2),2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar18._0_4_ = __this->mAmountPerDelta;
      auVar18._4_12_ = extraout_var_11;
      auVar15._8_8_ = extraout_var_11._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar18._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
    }
  }
  else if (iVar5 == 1) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (fVar6 <= 1.0) goto code_r0x00047848;
    uVar2 = func_0x00e0c228(fVar6);
    auVar17._4_12_ = extraout_var_10;
    auVar17._0_4_ = extraout_s0_01;
    auVar24._0_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
    __this->mFactor = (float)auVar24._0_8_;
    auVar15._0_8_ = auVar17._0_8_;
    auVar15._8_8_ = extraout_var_10._4_8_;
  }
  if (iVar5 == 0) {
    auVar15._0_8_ = 0x3f8000003f800000;
    pvVar4 = auVar24._0_4_;
    if ((1.0 < (float)pvVar4) || ((float)pvVar4 < 0.0)) {
      fVar6 = UnityEngine.Mathf::Clamp01((void *)0x0,1.0,pvVar4);
      __this->mFactor = extraout_r0_08;
      Sample(__this,fVar6,SUB41(extraout_r0_08,0),(void *)0x1);
      if (__this->onFinished != (UITweener_OnFinished *)0x0) {
        UITweener.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        value = __this->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar1) {
          if (__this->eventReceiver == (UnityEngine_GameObject *)0x0) {
            iVar5 = func_0x00e899f0();
            *(undefined1 *)(iVar5 + 0x50) = 0;
            return;
          }
          UnityEngine.GameObject::SendMessage
                    (__this->eventReceiver,__this->callWhenFinished,__this,1,(void *)0x0);
        }
      }
      if ((__this->mFactor != 1.0) || (__this->mAmountPerDelta <= 0.0)) {
        if (__this->mFactor != 0.0) {
          return;
        }
        if (0.0 <= __this->mAmountPerDelta) {
          return;
        }
      }
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(__this,0);
      return;
    }
  }
code_r0x00047848:
  auVar20._8_8_ = uStack_28;
  auVar8._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,auVar15._0_4_,auVar24._0_4_);
  auVar8._4_12_ = extraout_var;
  auVar20._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0xbfc90fdb;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar9._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_00;
    auVar8._0_4_ = (float)extraout_s0;
    auVar24._8_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    auVar20._0_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    break;
  case 2:
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = 0x3fc90fdb;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar10._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_01;
    auVar8._0_4_ = (float)extraout_s0_00;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    auVar20._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
    break;
  case 3:
    auVar21._12_4_ = (undefined4)((ulonglong)auVar20._8_8_ >> 0x20);
    auVar21._8_4_ = 0x40c90fdb;
    auVar21._0_8_ = auVar20._0_8_;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar21._8_8_,2,0x20);
    fVar6 = (float)func_0x00e0c250((int)auVar24._8_8_);
    auVar11._8_8_ = extraout_var_02._4_8_;
    auVar11._4_4_ = fVar6;
    auVar11._0_4_ = fVar6;
    auVar8._4_12_ = auVar11._4_12_;
    auVar8._0_4_ = fVar6 / auVar21._8_4_;
    auVar20._8_8_ = auVar21._8_8_;
    auVar20._0_8_ = FloatVectorSub(auVar21._0_8_,auVar8._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      auVar24._8_8_ = FloatVectorAdd(auVar20._0_8_,auVar20._0_8_,2);
      auVar24._8_8_ = FloatVectorAdd(auVar24._8_8_,0xbf800000bf800000,2);
      auVar8._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar8._0_4_,(void *)auVar24._8_8_);
      auVar8._4_12_ = extraout_var_03;
      auVar24._8_8_ = FloatVectorAbsolute(auVar24._8_8_,4);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,0x3f0000003f000000,2,0x20);
      auVar20._0_8_ = FloatVectorAdd(auVar24._8_8_,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar8._0_4_ = BounceLogic(__this_00,auVar8._0_4_,__this_00);
    auVar8._4_12_ = extraout_var_04;
    auVar20._4_4_ = extraout_r0_00;
    auVar20._0_4_ = extraout_r0_00;
    break;
  case 5:
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar8._0_4_ = BounceLogic(__this_00,(float)auVar24._8_8_,(void *)(float)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_05;
    auVar20._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar8._0_4_,auVar20._0_4_);
    auVar20._4_4_ = extraout_r0_02;
    auVar20._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar20._0_4_,0);
    return;
  }
  auVar24._8_8_ = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)auVar24._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar24._8_8_;
  puStackY_48 = auStackY_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar3 >> (uVar3 & 0xff);
  uStackY_44 = 0x479ad;
  uStackY_50 = 0;
  pUStackY_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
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
  return;
}



// void UITweener__OnDisable (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::OnDisable(UITweener *__this,void *method)

{
  __this->mStarted = false;
  return;
}



// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x43f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::BounceLogic(UITweener *__this,float val,void *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = CONCAT44(method,method);
  if (0.363636 <= (float)method) {
    if (0.727272 <= (float)method) {
      if (0.90909 <= (float)method) {
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf745d16),2);
        uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
        uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,0x3f7c0000),2);
        return (float)uVar2;
      }
      uVar3 = 0x3f7000003f700000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf51744f),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
    }
    else {
      uVar3 = 0x3f4000003f400000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf0ba2e0),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
    }
    uVar2 = FloatVectorMult(uVar2,uVar4,2,0x20);
    uVar2 = FloatVectorAdd(uVar2,uVar3,2);
    fVar1 = (float)uVar2;
  }
  else {
    uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s3,0x40f23127),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    fVar1 = (float)uVar2;
  }
  return fVar1;
}



// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x4403c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Play(UITweener *__this,bool forward,void *method)

{
  undefined4 extraout_r0;
  float fVar1;
  float extraout_s0;
  undefined8 uVar2;
  
  get_amountPerDelta(__this,(void *)(uint)forward);
  uVar2 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,2,2);
  fVar1 = (float)uVar2;
  __this->mAmountPerDelta = fVar1;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    fVar1 = extraout_s0;
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(fVar1,__this,1);
  return;
}



// void UITweener__Reset (UITweener_o* __this, const MethodInfo* method);
// RVA 0x44074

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

void UITweener::Reset(UITweener *__this,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  undefined4 uVar3;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_q4 [16];
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  UITweener *pUStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  __this->mStarted = false;
  fVar2 = 0.0;
  if (__this->mAmountPerDelta < 0.0) {
    fVar2 = 1.0;
  }
  if (__this == (UITweener *)0x0) {
    __this = (UITweener *)func_0x00e899f0();
    fVar2 = extraout_s0_01;
  }
  __this->mFactor = fVar2;
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  auVar6._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,fVar2,(void *)fVar2);
  auVar6._4_12_ = extraout_var;
  auVar10._8_8_ = in_q4._8_8_;
  auVar10._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar7._4_12_ = extraout_var;
    auVar7._0_4_ = 0xbfc90fdb;
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,auVar7._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_00;
    auVar6._0_4_ = (float)extraout_s0;
    uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    auVar10._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0x3fc90fdb;
    uVar5 = FloatVectorMult(auVar10._0_8_,auVar8._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_01;
    auVar6._0_4_ = (float)extraout_s0_00;
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar10._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar11._12_4_ = in_q4._12_4_;
    auVar11._8_4_ = 0x40c90fdb;
    auVar11._0_8_ = auVar10._0_8_;
    auVar10._8_8_ = FloatVectorMult(auVar10._0_8_,auVar11._8_8_,2,0x20);
    fVar2 = (float)func_0x00e0c250((int)auVar10._8_8_);
    auVar9._8_8_ = extraout_var_02._4_8_;
    auVar9._4_4_ = fVar2;
    auVar9._0_4_ = fVar2;
    auVar6._4_12_ = auVar9._4_12_;
    auVar6._0_4_ = fVar2 / auVar11._8_4_;
    auVar10._8_8_ = auVar11._8_8_;
    auVar10._0_8_ = FloatVectorSub(auVar11._0_8_,auVar6._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      uVar5 = FloatVectorAdd(auVar10._0_8_,auVar10._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      auVar6._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar6._0_4_,(void *)uVar5);
      auVar6._4_12_ = extraout_var_03;
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar10._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar6._0_4_ = BounceLogic(__this_00,auVar6._0_4_,__this_00);
    auVar6._4_12_ = extraout_var_04;
    auVar10._4_4_ = extraout_r0_00;
    auVar10._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    auVar6._0_4_ = BounceLogic(__this_00,(float)uVar5,(void *)(float)uVar5);
    auVar6._4_12_ = extraout_var_05;
    auVar10._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar6._0_4_,auVar10._0_4_);
    auVar10._4_4_ = extraout_r0_02;
    auVar10._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar10._0_4_,0);
    return;
  }
  auVar10._8_8_ = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)auVar10._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar10._8_8_;
  puStack_48 = auStack_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  pUStack_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar3 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar3;
    uVar3 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar3;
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
  return;
}



// void UITweener__Toggle (UITweener_o* __this, const MethodInfo* method);
// RVA 0x440b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Toggle(UITweener *__this,void *method)

{
  undefined4 extraout_r0;
  float fVar1;
  float extraout_s0;
  undefined8 uVar2;
  
  get_amountPerDelta(__this,method);
  FloatVectorAbsolute(CONCAT44(extraout_r0,extraout_r0),4);
  uVar2 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
  fVar1 = (float)uVar2;
  __this->mAmountPerDelta = fVar1;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    fVar1 = extraout_s0;
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(fVar1,__this,1);
  return;
}



// Il2CppObject* UITweener__Begin_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenAlpha_o* UITweener__Begin_TweenAlpha_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenColor_o* UITweener__Begin_TweenColor_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenFOV_o* UITweener__Begin_TweenFOV_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenOrthoSize_o* UITweener__Begin_TweenOrthoSize_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenPosition_o* UITweener__Begin_TweenPosition_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenRotation_o* UITweener__Begin_TweenRotation_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenScale_o* UITweener__Begin_TweenScale_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenTransform_o* UITweener__Begin_TweenTransform_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



// TweenVolume_o* UITweener__Begin_TweenVolume_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}



