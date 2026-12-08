// TweenPosition - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenPosition__set_position (TweenPosition_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x2add4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::set_position(TweenPosition *__this,UnityEngine_Vector3 value,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UIButtonOffset *__this_01;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  float *__this_02;
  TweenPosition *pTVar3;
  TweenVolume *__this_03;
  int iVar4;
  int extraout_r1;
  void *method_00;
  float *pfVar5;
  UnityEngine_GameObject *go_00;
  void *method_01;
  void *extraout_r3;
  undefined1 *__this_04;
  UnityEngine_GameObject *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar7;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar8;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  undefined1 auStack_98 [8];
  UnityEngine_AudioSource *pUStack_90;
  undefined8 uStack_8c;
  UnityEngine_GameObject *pUStack_84;
  void *pvStack_64;
  float fStack_60;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  __this_00 = get_cachedTransform(__this,method);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localPosition(__this_00,value,method);
    return;
  }
  __this_01 = (UIButtonOffset *)func_0x00e899f0();
  UVar7.y = (float)(int)extraout_var;
  UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar7.x = extraout_s0;
  if (cRam0141bdfc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    UVar7.y = (float)(int)extraout_var_00;
    UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    UVar7.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdfc = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    UIButtonOffset::Start(__this_01,method_00);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    goto LAB_0002ef18;
  }
  unaff_r8 = UnityEngine.Component::get_gameObject
                       ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (void *)__this_01->duration;
  if (extraout_r1 == 0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar7.x = (float)func_0x00e97f1c();
      UVar7.y = (float)(int)extraout_var_01;
      UVar7.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      __this_04 = auStack_50;
      fVar6 = extraout_s3_00;
      uVar2 = extraout_s4_00;
      fVar8 = extraout_s5_00;
      goto LAB_0002eed2;
    }
    __this_02 = &(__this_01->mPos).z;
    pfVar5 = &(__this_01->mPos).y;
    fVar6 = extraout_s3_00;
  }
  else {
    __this_04 = auStack_44;
    fVar6 = extraout_s3;
    uVar2 = extraout_s4;
    fVar8 = extraout_s5;
LAB_0002eed2:
    b.y = (float)uVar2;
    b.x = fVar6;
    b.z = fVar8;
    UVar7 = UnityEngine.Vector3::op_Addition(__this_04,UVar7,b,(void *)0x0);
    __this_02 = (float *)(__this_04 + 8);
    pfVar5 = (float *)(__this_04 + 4);
    fVar6 = extraout_s3_01;
  }
  fStack_60 = *__this_02;
  pvStack_64 = (void *)*pfVar5;
  pos.z = fVar6;
  pos.x = UVar7.y;
  pos.y = UVar7.z;
  pTVar3 = Begin(__this_02,unaff_r8,UVar7.x,pos,(void *)unaff_d8);
  if (pTVar3 != (TweenPosition *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_0002ef18:
  fVar6 = (float)func_0x00e899f0();
  uStack_8c = unaff_d8;
  pUStack_84 = unaff_r8;
  if (cRam0141c14c != '\x01') {
    uVar2 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar2;
    cRam0141c14c = '\x01';
    fVar6 = extraout_s0_01;
  }
  __this_03 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar6,method_01);
  if (__this_03 == (TweenVolume *)0x0) {
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(iVar4 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar4);
    return;
  }
  UVar7 = get_position((TweenPosition *)auStack_98,__this_03);
  __this_03->mSource = pUStack_90;
  __this_03->from = (float)auStack_98._0_4_;
  __this_03->to = (float)auStack_98._4_4_;
  __this_03[1].klass = extraout_r3;
  __this_03[1].monitor = pvStack_64;
  __this_03[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_60;
  if ((float)method_01 <= 0.0) {
    UITweener::Sample((UITweener *)__this_03,UVar7.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_03,false,(void *)0x0);
  }
  return;
}



// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2af1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenPosition *
TweenPosition::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 pos,
          void *method)

{
  undefined4 uVar1;
  TweenPosition *pTVar2;
  int iVar3;
  float in_r3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_34 [8];
  UnityEngine_AudioSource *pUStack_2c;
  
  if (cRam0141c14c != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c8);
    *(undefined4 *)PTR_DAT_0127c874 = uVar1;
    cRam0141c14c = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenPosition *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenPosition *)0x0) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 0x1c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pTVar2 = (TweenPosition *)(*pcRam014249f4)(iVar3);
    return pTVar2;
  }
  UVar4 = get_position((TweenPosition *)auStack_34,pTVar2);
  (pTVar2->from).z = (float)pUStack_2c;
  (pTVar2->from).x = (float)auStack_34._0_4_;
  (pTVar2->from).y = (float)auStack_34._4_4_;
  (pTVar2->to).x = in_r3;
  (pTVar2->to).y = in_stack_00000000;
  (pTVar2->to).z = in_stack_00000004;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,UVar4.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}



// void TweenPosition___ctor (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::_ctor(TweenPosition *__this,void *method)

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



// UnityEngine_Transform_o* TweenPosition__get_cachedTransform (TweenPosition_o* __this, const MethodInfo* method);
// RVA 0x42ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenPosition::get_cachedTransform(TweenPosition *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar2;
    return pUVar2;
  }
  return __this->mTrans;
}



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
  undefined8 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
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



