// TweenOrthoSize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenOrthoSize___ctor (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::_ctor(TweenOrthoSize *__this,void *method)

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
    uVar2 = func_0x00e8e7f8(0x97,0);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar2;
    cRam0141c168 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cb68;
  func_0x00e87108(uVar2);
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



// UnityEngine_Camera_o* TweenOrthoSize__get_cachedCamera (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * TweenOrthoSize::get_cachedCamera(TweenOrthoSize *__this,void *method)

{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
    __this->mCam = pUVar2;
    return pUVar2;
  }
  return __this->mCam;
}



// float TweenOrthoSize__get_orthoSize (TweenOrthoSize_o* __this, const MethodInfo* method);
// RVA 0x42d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenOrthoSize::get_orthoSize(TweenOrthoSize *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  float fVar2;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424954 == (code *)0x0) {
    pcRam01424954 = (code *)func_0x00e8c184("UnityEngine.Camera::get_orthographicSize()");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam01424954)(pUVar1);
  return fVar2;
}



// void TweenOrthoSize__set_orthoSize (TweenOrthoSize_o* __this, float value, const MethodInfo* method);
// RVA 0x42dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::set_orthoSize(TweenOrthoSize *__this,float value,void *method)

{
  UnityEngine_Camera *pUVar1;
  
  pUVar1 = get_cachedCamera(__this,method);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(pUVar1,method);
  return;
}



// void TweenOrthoSize__OnUpdate (TweenOrthoSize_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenOrthoSize::OnUpdate(TweenOrthoSize *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Camera *pUVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pUVar1 = get_cachedCamera(__this,(void *)(uint)isFinished);
  uVar3 = extraout_s3;
  uVar2 = extraout_s1;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
    uVar3 = extraout_s3_00;
    uVar2 = extraout_s1_00;
  }
  uVar4 = (ulonglong)CONCAT14(isFinished,(void *)(uint)isFinished);
  uVar6 = FloatVectorSub(0x3f8000003f800000,uVar4,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(uVar3,__this->to),uVar4,2,0x20);
  uVar6 = FloatVectorMult(uVar6,CONCAT44(uVar2,__this->from),2,0x20);
  uVar5 = FloatVectorAdd(uVar5,uVar6,2);
  if (pcRam01424958 == (code *)0x0) {
    pcRam01424958 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424958)(pUVar1,(int)uVar5);
  return;
}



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



