// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TweenRotation__set_rotation (TweenRotation_o* __this, UnityEngine_Quaternion_o value, const MethodInfo* method);
// RVA 0x2b9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::set_rotation(TweenRotation *__this,UnityEngine_Quaternion value,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *__this_00;
  UIButtonRotation *__this_01;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *go_00;
  float *pfVar3;
  TweenRotation *pTVar4;
  TweenVolume *__this_02;
  UnityEngine_MonoBehaviour *__this_03;
  UITweener_OnFinished *extraout_r1;
  void *method_00;
  float *pfVar5;
  UnityEngine_GameObject *go_01;
  void *method_01;
  float fVar6;
  float fVar7;
  void *pvVar8;
  undefined1 *__this_04;
  UITweener_OnFinished *pUVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_01 [12];
  float extraout_s3;
  UnityEngine_Quaternion __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar13;
  float z;
  float z_00;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 uVar14;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rot;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  TweenVolume *pTStack_114;
  UnityEngine_GameObject *pUStack_110;
  int ***pppiStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  int iStack_fc;
  undefined8 uStack_f8;
  UnityEngine_AudioSource *pUStack_f0;
  undefined1 auStack_ec [68];
  int **ppiStack_a8;
  UnityEngine_GameObject *pUStack_a4;
  UITweener_OnFinished *pUStack_a0;
  float fStack_9c;
  void *pvStack_98;
  UnityEngine_Transform *pUStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [16];
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [16];
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  float fStack_4c;
  float fStack_48;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_18;
  
  __this_00 = get_cachedTransform(__this,method);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    iStack_18 = 0;
    UnityEngine.Transform::set_localRotation(__this_00,value,method);
    return;
  }
  __this_01 = (UIButtonRotation *)func_0x00e899f0();
  UVar11.y = (float)extraout_var._0_4_;
  UVar11.z = (float)extraout_var._4_4_;
  UVar11.w = (float)extraout_var._8_4_;
  UVar11.x = extraout_s0;
  uStack_20 = 0x2fa25;
  fVar6 = 3.5584865e-38;
  piStack_24 = (int *)(auStack_64 + 0x5c);
  if (cRam0141be10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
    UVar11.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be10 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    UIButtonRotation::Start(__this_01,method_00);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar9 = extraout_r1;
    goto LAB_0002fb82;
  }
  go = UnityEngine.Component::get_gameObject
                 ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this_01->duration;
  if (extraout_r1 == (UITweener_OnFinished *)0x0) {
    go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar11.x = (float)func_0x00e97f1c();
      UVar11.y = (float)extraout_var_01._0_4_;
      UVar11.z = (float)extraout_var_01._4_4_;
      UVar11.w = (float)extraout_var_01._8_4_;
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go_00,(void *)0x0);
    if (bVar1) {
      pUStack_a0 = (UITweener_OnFinished *)(__this_01->hover).z;
      fVar6 = (__this_01->mRot).x;
      pvVar8 = (void *)(__this_01->mRot).z;
      fVar7 = (__this_01->mRot).w;
      fStack_9c = 0.0;
      UVar11 = UnityEngine.Quaternion::Euler(&fStack_74,UVar11._0_12_,(void *)0x0);
      __this_04 = auStack_84;
      pvStack_98 = (void *)fStack_74;
      pUStack_94 = pUStack_70;
      fStack_90 = fStack_6c;
      fStack_8c = fStack_68;
      uVar2 = extraout_s4_01;
      uVar13 = extraout_s5_00;
      uVar14 = extraout_d3_00;
      pUStack_a0 = pvVar8;
      fStack_9c = fVar7;
      goto LAB_0002fb2e;
    }
    pfVar3 = &(__this_01->mRot).w;
    pfVar5 = &(__this_01->mRot).z;
    __this_01 = (UIButtonRotation *)&(__this_01->mRot).y;
    uVar2 = extraout_s4_00;
  }
  else {
    pUStack_a0 = (UITweener_OnFinished *)(__this_01->pressed).z;
    fVar6 = (__this_01->mRot).x;
    pvVar8 = (void *)(__this_01->mRot).z;
    fVar7 = (__this_01->mRot).w;
    fStack_9c = 0.0;
    UVar11 = UnityEngine.Quaternion::Euler(&fStack_54,UVar11._0_12_,(void *)0x0);
    __this_04 = auStack_64;
    pvStack_98 = (void *)fStack_54;
    pUStack_94 = pUStack_50;
    fStack_90 = fStack_4c;
    fStack_8c = fStack_48;
    uVar2 = extraout_s4;
    uVar13 = extraout_s5;
    uVar14 = extraout_d3;
    pUStack_a0 = pvVar8;
    fStack_9c = fVar7;
LAB_0002fb2e:
    fStack_88 = 0.0;
    rhs.y = (float)uVar13;
    rhs.x = (float)uVar2;
    rhs.z = (float)(int)uVar14;
    rhs.w = (float)(int)((ulonglong)uVar14 >> 0x20);
    UVar11 = UnityEngine.Quaternion::op_Multiply(__this_04,UVar11,rhs,(void *)0x0);
    pfVar3 = (float *)(__this_04 + 0xc);
    pfVar5 = (float *)(__this_04 + 8);
    __this_01 = (UIButtonRotation *)(__this_04 + 4);
    uVar2 = extraout_s4_02;
  }
  pvStack_98 = (void *)*pfVar3;
  pUVar9 = __this_01->klass;
  fStack_9c = *pfVar5;
  rot.z = UVar11.w;
  rot.w = (float)uVar2;
  rot.x = UVar11.y;
  rot.y = UVar11.z;
  pUStack_a0 = pUVar9;
  pTVar4 = Begin(pvStack_98,go,UVar11.x,rot,(UnityEngine_AnimationCurve *)unaff_d8);
  if (pTVar4 != (TweenRotation *)0x0) {
    pTVar4->method = 3;
    return;
  }
LAB_0002fb82:
  fVar7 = (float)func_0x00e899f0();
  pUStack_a4 = (UnityEngine_GameObject *)0x2fb87;
  auStack_ec._36_4_ = pUStack_a0;
  auStack_ec._40_4_ = fStack_9c;
  auStack_ec._44_4_ = pvStack_98;
  auStack_ec._48_8_ = unaff_d8;
  auStack_ec._56_4_ = fVar6;
  auStack_ec._60_4_ = __this_01;
  auStack_ec._64_4_ = pUVar9;
  ppiStack_a8 = &piStack_24;
  if (cRam0141c150 != '\x01') {
    uVar2 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar2;
    cRam0141c150 = '\x01';
    fVar7 = extraout_s0_01;
  }
  auStack_ec._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_ec._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_ec._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_ec._16_4_ = 0.0;
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go_01,fVar7,method_01);
  if (__this_02 == (TweenVolume *)0x0) {
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar12._4_12_ = extraout_var_02;
    auVar12._0_4_ = extraout_s0_02;
    uStack_108 = 0x2fc6d;
    uStack_11c = 0;
    uStack_120 = 0;
    pvStack_118 = (void *)0x0;
    pTStack_114 = __this_02;
    pUStack_110 = go_01;
    pppiStack_10c = &ppiStack_a8;
    UnityEngine.Vector3::_ctor(auVar12._0_12_,extraout_var_02._8_4_,y,z,&uStack_120);
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_118;
    __this_03[1].monitor = (void *)uStack_120;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = uStack_11c;
    uStack_128 = 0;
    uStack_12c = 0;
    iStack_124 = 0;
    UnityEngine.Vector3::_ctor(auVar12._0_12_,auVar12._12_4_,y_00,z_00,&uStack_12c);
    __this_03[2].m_UnityRuntimeReferenceData.instanceID = iStack_124;
    __this_03[2].klass = (void *)uStack_12c;
    __this_03[2].monitor = (void *)uStack_128;
    __this_03[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  UVar11 = get_rotation((TweenRotation *)auStack_ec,__this_02);
  auStack_ec._16_4_ = auStack_ec._0_4_;
  auStack_ec._20_4_ = auStack_ec._4_4_;
  auStack_ec._24_4_ = auStack_ec._8_4_;
  auStack_ec._28_4_ = auStack_ec._12_4_;
  __this_05._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar11,&uStack_f8);
  __this_05.w = extraout_s3;
  __this_02->mSource = pUStack_f0;
  __this_02->from = (float)(undefined4)uStack_f8;
  __this_02->to = (float)uStack_f8._4_4_;
  UVar10 = UnityEngine.Quaternion::get_eulerAngles(__this_05,&uStack_104);
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = iStack_fc;
  __this_02[1].klass = (void *)(undefined4)uStack_104;
  __this_02[1].monitor = (void *)uStack_104._4_4_;
  if ((float)method_01 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar10.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}



// TweenRotation_o* TweenRotation__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Quaternion_o rot, const MethodInfo* method);
// RVA 0x2bb88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenRotation *
TweenRotation::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Quaternion rot,
          void *method)

{
  undefined4 uVar1;
  TweenRotation *__this_00;
  UnityEngine_MonoBehaviour *__this_01;
  TweenRotation *extraout_r0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Quaternion UVar3;
  UnityEngine_Vector3 UVar2;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  float y;
  float y_00;
  float z;
  float z_00;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenRotation *pTStack_74;
  UnityEngine_GameObject *pUStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  float fStack_5c;
  undefined8 uStack_58;
  UnityEngine_AudioSource *pUStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  undefined1 auStack_2c [16];
  
  if (cRam0141c150 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar1;
    cRam0141c150 = '\x01';
    duration = extraout_s0;
  }
  pvStack_38 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3c = (void *)0x0;
  __this_00 = (TweenRotation *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenRotation *)0x0) {
    __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar4._4_12_ = extraout_var;
    auVar4._0_4_ = extraout_s0_00;
    uStack_68 = 0x2fc6d;
    uStack_7c = 0;
    uStack_80 = 0;
    pvStack_78 = (void *)0x0;
    pTStack_74 = __this_00;
    pUStack_70 = go;
    puStack_6c = auStack_2c + 0x24;
    UnityEngine.Vector3::_ctor(auVar4._0_12_,extraout_var._8_4_,y,z,&uStack_80);
    __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_78;
    __this_01[1].monitor = (void *)uStack_80;
    __this_01[1].m_UnityRuntimeReferenceData.instanceID = uStack_7c;
    uStack_88 = 0;
    uStack_8c = 0;
    iStack_84 = 0;
    UnityEngine.Vector3::_ctor(auVar4._0_12_,auVar4._12_4_,y_00,z_00,&uStack_8c);
    __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_84;
    __this_01[2].klass = (void *)uStack_8c;
    __this_01[2].monitor = (void *)uStack_88;
    __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
    return extraout_r0;
  }
  UVar3 = get_rotation((TweenRotation *)&pvStack_4c,__this_00);
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  fStack_34 = fStack_44;
  pvStack_30 = pvStack_40;
  UVar3._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar3,&uStack_58);
  UVar3.w = extraout_s3;
  (__this_00->from).z = (float)pUStack_50;
  (__this_00->from).x = (float)(undefined4)uStack_58;
  (__this_00->from).y = (float)uStack_58._4_4_;
  UVar2 = UnityEngine.Quaternion::get_eulerAngles(UVar3,&uStack_64);
  (__this_00->to).z = fStack_5c;
  (__this_00->to).x = (float)(undefined4)uStack_64;
  (__this_00->to).y = (float)uStack_64._4_4_;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar2.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}



// void TweenRotation___ctor (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42f98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::_ctor(TweenRotation *__this,void *method)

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



// UnityEngine_Transform_o* TweenRotation__get_cachedTransform (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * TweenRotation::get_cachedTransform(TweenRotation *__this,void *method)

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



// UnityEngine_Quaternion_o TweenRotation__get_rotation (TweenRotation_o* __this, const MethodInfo* method);
// RVA 0x42fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion TweenRotation::get_rotation(TweenRotation *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  TweenRotation *__this_00;
  TweenTransform *__this_01;
  void *method_00;
  undefined4 extraout_s0;
  UnityEngine_Quaternion UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  float extraout_s3;
  float extraout_s4;
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion to;
  float t;
  undefined8 uStack_a4;
  float fStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  pUVar1 = get_cachedTransform(method,method);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_localRotation((UnityEngine_Transform *)__this,pUVar1);
    return UVar2;
  }
  __this_00 = (TweenRotation *)func_0x00e899f0();
  to.y = (float)extraout_var_00._0_4_;
  to.z = (float)extraout_var_00._4_4_;
  to.w = (float)extraout_var_00._8_4_;
  to.x = extraout_s4;
  auVar3._4_12_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  iStack_10 = 0x46fe7;
  pvStack_60 = method_00;
  piStack_14 = (int *)(auStack_3c + 0x34);
  pUVar1 = get_cachedTransform(__this_00,method_00);
  fStack_80 = (__this_00->from).z;
  uStack_7c = 0;
  UVar2 = UnityEngine.Quaternion::Euler(auStack_3c,auVar3._0_12_,(void *)0x0);
  fStack_80 = (__this_00->to).z;
  uStack_7c = 0;
  UVar2 = UnityEngine.Quaternion::Euler(&uStack_4c,UVar2._0_12_,(void *)0x0);
  fStack_80 = (float)uStack_34;
  uStack_7c = uStack_30;
  uStack_78 = uStack_4c;
  uStack_74 = uStack_48;
  uStack_70 = uStack_44;
  uStack_6c = uStack_40;
  pvStack_68 = pvStack_60;
  uStack_64 = 0;
  UVar2 = UnityEngine.Quaternion::Slerp(apvStack_5c,UVar2,to,t,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    __this_01 = (TweenTransform *)func_0x00e899f0();
    uStack_84 = 0x4707b;
    uStack_8c = uStack_44;
    ppiStack_88 = &piStack_14;
    UnityEngine.Vector3::get_one(&uStack_98,(void *)0x0);
    *(undefined4 *)&__this_01->parentWhenFinished = uStack_90;
    __this_01->from = (UnityEngine_Transform *)(undefined4)uStack_98;
    __this_01->to = (UnityEngine_Transform *)uStack_98._4_4_;
    UVar2._0_12_ = UnityEngine.Vector3::get_one(&uStack_a4,(void *)0x0);
    UVar2.w = extraout_s3;
    (__this_01->mPos).y = fStack_9c;
    __this_01->mTrans = (UnityEngine_Transform *)(undefined4)uStack_a4;
    (__this_01->mPos).x = (float)uStack_a4._4_4_;
    UITweener::_ctor(__this_01,(void *)0x0);
    return UVar2;
  }
  fStack_80 = (float)uStack_50;
  uStack_7c = 0;
  UnityEngine.Transform::set_localRotation(pUVar1,UVar2,apvStack_5c[0]);
  return UVar2;
}



// void TweenRotation__OnUpdate (TweenRotation_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x42fe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenRotation::OnUpdate(TweenRotation *__this,float factor,bool isFinished,void *method)

{
  UnityEngine_Transform *__this_00;
  TweenTransform *__this_01;
  undefined1 in_register_00000304 [12];
  undefined1 auVar1 [16];
  UnityEngine_Quaternion UVar2;
  UnityEngine_Quaternion in_q1;
  float t;
  undefined8 uStack_98;
  float fStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  void *apvStack_50 [3];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  auVar1._4_12_ = in_register_00000304;
  auVar1._0_4_ = factor;
  pvStack_54 = (void *)(uint)isFinished;
  __this_00 = get_cachedTransform(__this,pvStack_54);
  fStack_74 = (__this->from).z;
  uStack_70 = 0;
  UVar2 = UnityEngine.Quaternion::Euler(auStack_30,auVar1._0_12_,(void *)0x0);
  fStack_74 = (__this->to).z;
  uStack_70 = 0;
  UVar2 = UnityEngine.Quaternion::Euler(&uStack_40,UVar2._0_12_,(void *)0x0);
  fStack_74 = (float)uStack_28;
  uStack_70 = uStack_24;
  uStack_6c = uStack_40;
  uStack_68 = uStack_3c;
  uStack_64 = uStack_38;
  uStack_60 = uStack_34;
  pvStack_5c = pvStack_54;
  uStack_58 = 0;
  UVar2 = UnityEngine.Quaternion::Slerp(apvStack_50,UVar2,in_q1,t,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    __this_01 = (TweenTransform *)func_0x00e899f0();
    uStack_78 = 0x4707b;
    uStack_80 = uStack_38;
    puStack_7c = auStack_30 + 0x28;
    UnityEngine.Vector3::get_one(&uStack_8c,(void *)0x0);
    *(undefined4 *)&__this_01->parentWhenFinished = uStack_84;
    __this_01->from = (UnityEngine_Transform *)(undefined4)uStack_8c;
    __this_01->to = (UnityEngine_Transform *)uStack_8c._4_4_;
    UnityEngine.Vector3::get_one(&uStack_98,(void *)0x0);
    (__this_01->mPos).y = fStack_90;
    __this_01->mTrans = (UnityEngine_Transform *)(undefined4)uStack_98;
    (__this_01->mPos).x = (float)uStack_98._4_4_;
    UITweener::_ctor(__this_01,(void *)0x0);
    return;
  }
  fStack_74 = (float)uStack_44;
  uStack_70 = 0;
  UnityEngine.Transform::set_localRotation(__this_00,UVar2,apvStack_50[0]);
  return;
}



