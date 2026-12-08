// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x2d95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenAlpha *
TweenAlpha::Begin(void *__this,UnityEngine_GameObject *go,float duration,float alpha,void *method)

{
  undefined4 uVar1;
  TweenAlpha *pTVar2;
  float extraout_r0;
  void *method_00;
  UnityEngine_Animation *anim;
  void *__this_00;
  float in_r3;
  float extraout_s0;
  float factor;
  void *in_stack_ffffffc4;
  
  if (cRam0141c138 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c4);
    *(undefined4 *)PTR_DAT_0127c864 = uVar1;
    cRam0141c138 = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenAlpha *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenAlpha *)0x0) {
    func_0x00e899f0();
    pTVar2 = (TweenAlpha *)
             ActiveAnimation::Play
                       (__this_00,anim,(System_String *)0x0,(int)__this_00,0,0,in_stack_ffffffc4);
    return pTVar2;
  }
  factor = get_alpha(pTVar2,method_00);
  pTVar2->from = extraout_r0;
  pTVar2->to = in_r3;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}



// void TweenAlpha___ctor (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x428e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::_ctor(TweenAlpha *__this,void *method)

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
  
  __this->from = 1.0;
  __this->to = 1.0;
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



// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x428f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenAlpha::get_alpha(TweenAlpha *__this,void *method)

{
  bool bVar1;
  float extraout_s0;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mWidget != (UIWidget *)0x0) {
      return (__this->mWidget->mColor).a;
    }
  }
  else {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return 0.0;
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      return extraout_s0;
    }
  }
  func_0x00e899f0();
  return 0.0;
}



// void TweenAlpha__set_alpha (TweenAlpha_o* __this, float value, const MethodInfo* method);
// RVA 0x42948

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::set_alpha(TweenAlpha *__this,float value,void *method)

{
  UnityEngine_Color value_00;
  undefined *puVar1;
  bool bVar2;
  UIWidget *pUVar3;
  UIPanel *__this_00;
  undefined4 uVar4;
  float extraout_r0;
  void *pvVar5;
  UnityEngine_Material *mat;
  void *method_00;
  int iVar6;
  float extraout_s0;
  float extraout_s0_00;
  float value_01;
  undefined8 extraout_d1;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = __this->mWidget;
    if (pUVar3 != (UIWidget *)0x0) {
      value_00.g = (float)method;
      value_00.r = (float)method;
      value_00.b = (float)(int)extraout_d1;
      value_00.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
      UIWidget::set_color(pUVar3,value_00,(void *)(pUVar3->mColor).r);
      return;
    }
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_00 = __this->mPanel;
    if (__this_00 != (UIPanel *)0x0) {
      value_01 = extraout_s0;
      if (cRam0141c2b0 == '\0') {
        uVar4 = func_0x00e8e864(0x800000e9,method,0);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
        uVar4 = func_0x00e8e864(0x800000ea);
        *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
        cRam0141c2b0 = '\x01';
        value_01 = extraout_s0_00;
      }
      UnityEngine.Mathf::Clamp01((void *)0x0,value_01,method);
      if (__this_00->mAlpha == extraout_r0) {
        return;
      }
      __this_00->mAlpha = extraout_r0;
      __this_00->mCheckVisibility = true;
      puVar1 = PTR_DAT_0127ca10;
      pvVar5 = __this_00->mDrawCalls;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) goto LAB_000555c8;
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) goto LAB_000555f8;
          mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
          UIPanel::MarkMaterialAsChanged(__this_00,mat,false,method_00);
          pvVar5 = __this_00->mDrawCalls;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
      func_0x00e899f0();
LAB_000555c8:
      puVar1 = PTR_DAT_0127ca14;
      pvVar5 = __this_00->mWidgets;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) {
            return;
          }
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) break;
          UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
          pvVar5 = __this_00->mWidgets;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
LAB_000555f8:
      func_0x00e899f0();
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void TweenAlpha__Awake (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x429ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::Awake(TweenAlpha *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIPanel *x;
  UIWidget *pUVar3;
  
  if (cRam0141c134 == '\0') {
    uVar2 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar2;
    uVar2 = func_0x00e8e864(0x800000c3);
    *(undefined4 *)PTR_DAT_0127c664 = uVar2;
    cRam0141c134 = '\x01';
  }
  x = (UIPanel *)
      UnityEngine.Component::GetComponent<GUILayer>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  __this->mPanel = x;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = (UIWidget *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c664);
    __this->mWidget = pUVar3;
    return;
  }
  return;
}



// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::OnUpdate(TweenAlpha *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  bool bVar2;
  UIWidget *pUVar3;
  UIPanel *__this_00;
  void *method_00;
  undefined4 uVar4;
  float extraout_r0;
  void *pvVar5;
  UnityEngine_Material *mat;
  void *method_01;
  int iVar6;
  float extraout_s0;
  float extraout_s0_00;
  float value_00;
  float in_s1;
  undefined4 extraout_s2;
  float in_s2;
  float extraout_s3;
  
  UnityEngine.Mathf::Lerp((void *)0x0,factor,in_s1,in_s2,(void *)__this->from);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = __this->mWidget;
    if (pUVar3 != (UIWidget *)0x0) {
      value.g = (float)method_00;
      value.r = (float)method_00;
      value.b = (float)extraout_s2;
      value.a = extraout_s3;
      UIWidget::set_color(pUVar3,value,(void *)(pUVar3->mColor).r);
      return;
    }
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_00 = __this->mPanel;
    if (__this_00 != (UIPanel *)0x0) {
      value_00 = extraout_s0;
      if (cRam0141c2b0 == '\0') {
        uVar4 = func_0x00e8e864(0x800000e9,method_00,0);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
        uVar4 = func_0x00e8e864(0x800000ea);
        *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
        cRam0141c2b0 = '\x01';
        value_00 = extraout_s0_00;
      }
      UnityEngine.Mathf::Clamp01((void *)0x0,value_00,method_00);
      if (__this_00->mAlpha == extraout_r0) {
        return;
      }
      __this_00->mAlpha = extraout_r0;
      __this_00->mCheckVisibility = true;
      puVar1 = PTR_DAT_0127ca10;
      pvVar5 = __this_00->mDrawCalls;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) goto LAB_000555c8;
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) goto LAB_000555f8;
          mat = UIDrawCall::get_material((UIDrawCall *)pUVar3,(void *)0x0);
          UIPanel::MarkMaterialAsChanged(__this_00,mat,false,method_01);
          pvVar5 = __this_00->mDrawCalls;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
      func_0x00e899f0();
LAB_000555c8:
      puVar1 = PTR_DAT_0127ca14;
      pvVar5 = __this_00->mWidgets;
      if (pvVar5 != (void *)0x0) {
        iVar6 = 0;
        do {
          if (*(int *)((int)pvVar5 + 0xc) <= iVar6) {
            return;
          }
          pUVar3 = BetterList<UIWidget>::get_Item(pvVar5,iVar6,*(void **)puVar1);
          if (pUVar3 == (UIWidget *)0x0) break;
          UIWidget::MarkAsChangedLite(pUVar3,(void *)0x0);
          pvVar5 = __this_00->mWidgets;
          iVar6 = iVar6 + 1;
        } while (pvVar5 != (void *)0x0);
      }
LAB_000555f8:
      func_0x00e899f0();
      return;
    }
  }
  func_0x00e899f0();
  return;
}



