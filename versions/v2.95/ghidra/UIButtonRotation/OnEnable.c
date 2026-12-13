// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonRotation__OnEnable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b80c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnEnable(UIButtonRotation *__this,void *method)

{
  char cVar1;
  UnityEngine_Quaternion rhs;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  uint uVar5;
  TweenRotation *pTVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_Transform *__this_00;
  UIButtonRotation *__this_01;
  UnityEngine_GameObject *go;
  float *pfVar9;
  TweenVolume *__this_02;
  UnityEngine_MonoBehaviour *__this_03;
  void *method_00;
  void *method_01;
  UITweener_OnFinished *extraout_r1;
  void *method_02;
  float *pfVar10;
  UnityEngine_GameObject *go_00;
  void *method_03;
  float *unaff_r4;
  float fVar11;
  float unaff_r6;
  float fVar12;
  void *pvVar13;
  undefined1 *__this_04;
  UITweener_OnFinished *pUVar14;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r11;
  bool bVar15;
  float extraout_s0;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion in_q0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value_00;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_06 [12];
  UnityEngine_Quaternion UVar19;
  float extraout_s3;
  UnityEngine_Quaternion __this_05;
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y;
  float y_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float z;
  float z_00;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 uVar21;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rot;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_198;
  TweenVolume *pTStack_194;
  UnityEngine_GameObject *pUStack_190;
  undefined1 *****pppppuStack_18c;
  undefined4 uStack_188;
  undefined8 uStack_184;
  int iStack_17c;
  undefined8 uStack_178;
  UnityEngine_AudioSource *pUStack_170;
  undefined1 auStack_16c [68];
  undefined1 ****ppppuStack_128;
  UnityEngine_GameObject *pUStack_124;
  UITweener_OnFinished *pUStack_120;
  float fStack_11c;
  void *pvStack_118;
  UnityEngine_Transform *pUStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 auStack_104 [16];
  float fStack_f4;
  UnityEngine_Transform *pUStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [16];
  float fStack_d4;
  UnityEngine_Transform *pUStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined8 uStack_c4;
  UnityEngine_GameObject *pUStack_bc;
  uint uStack_b8;
  float fStack_b4;
  void *pvStack_a8;
  undefined1 ***pppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float *pfStack_7c;
  UIButtonRotation *pUStack_78;
  UIButtonRotation *pUStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined1 auStack_48 [4];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141be08 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141be08 = '\x01';
  }
  bVar15 = __this->mStarted == false;
  cVar1 = '\0';
  if (!bVar15) {
    cVar1 = __this->mHighlighted;
  }
  if (bVar15 || cVar1 == '\0') {
    return;
  }
  pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)extraout_var_00._0_4_;
    in_q0.z = (float)extraout_var_00._4_4_;
    in_q0.w = (float)extraout_var_00._8_4_;
  }
  bVar15 = UICamera::IsHighlighted((void *)0x0,pUVar4,(void *)0x0);
  uVar5 = (uint)bVar15;
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this->duration;
    if (uVar5 == 0) {
      pfVar9 = &(__this->mRot).w;
      pfVar10 = &(__this->mRot).z;
      unaff_r4 = &(__this->mRot).y;
      uVar3 = extraout_s4;
    }
    else {
      fStack_4c = (__this->mRot).x;
      fStack_68 = (__this->hover).z;
      unaff_r11 = (__this->mRot).y;
      fVar12 = (__this->mRot).z;
      fVar11 = (__this->mRot).w;
      fStack_64 = 0.0;
      UVar17 = UnityEngine.Quaternion::Euler(&uStack_38,in_q0._0_12_,(void *)0x0);
      pvStack_60 = (void *)uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = uStack_2c;
      uStack_50 = 0;
      UVar18.y = (float)extraout_s5;
      UVar18.x = (float)extraout_s4_00;
      UVar18.z = (float)(int)extraout_d3;
      UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      fStack_68 = fVar12;
      fStack_64 = fVar11;
      in_q0 = UnityEngine.Quaternion::op_Multiply(auStack_48,UVar17,UVar18,(void *)0x0);
      pfVar9 = &fStack_3c;
      pfVar10 = &fStack_40;
      unaff_r4 = &fStack_44;
      uVar3 = extraout_s4_01;
    }
    pvStack_60 = (void *)*pfVar9;
    unaff_r6 = *unaff_r4;
    fStack_64 = *pfVar10;
    UVar17.z = in_q0.w;
    UVar17.w = (float)uVar3;
    UVar17.x = in_q0.y;
    UVar17.y = in_q0.z;
    fStack_68 = unaff_r6;
    pTVar6 = TweenRotation::Begin
                       (pvStack_60,unaff_r8,in_q0.x,UVar17,(UnityEngine_AnimationCurve *)unaff_d8);
    if (pTVar6 != (TweenRotation *)0x0) {
      pTVar6->method = 3;
      __this->mHighlighted = bVar15;
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  value.y = (float)extraout_var_01._0_4_;
  value.z = (float)extraout_var_01._4_4_;
  value.w = (float)extraout_var_01._8_4_;
  value.x = extraout_s0_00;
  uStack_6c = 0x2f95d;
  uVar3 = 0x141be0c;
  pUStack_78 = (UIButtonRotation *)unaff_r4;
  pUStack_74 = __this;
  puStack_70 = auStack_48 + 0x40;
  if (cRam0141be0c == '\0') {
    uVar8 = func_0x00e8e864(0x80000060);
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
    value.x = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127c678 = uVar8;
    cRam0141be0c = '\x01';
  }
  if ((*(char *)(iVar7 + 0x40) == '\0') ||
     (bVar15 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x10),
                          (UnityEngine_Object *)0x0,(void *)0x0), !bVar15)) {
    return;
  }
  if (*(UnityEngine_Component **)(iVar7 + 0x10) != (UnityEngine_Component *)0x0) {
    pTVar6 = (TweenRotation *)
             UnityEngine.Component::GetComponent<GUILayer>
                       (*(UnityEngine_Component **)(iVar7 + 0x10),*(void **)PTR_DAT_0127c678);
    bVar15 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)pTVar6,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (!bVar15) {
      return;
    }
    uVar3 = 0;
    if (pTVar6 != (TweenRotation *)0x0) {
      uStack_80 = *(undefined4 *)(iVar7 + 0x3c);
      TweenRotation::set_rotation(pTVar6,value,*(void **)(iVar7 + 0x30));
      pfStack_7c = (float *)pUStack_78;
      pUStack_78 = pUStack_74;
      pUStack_74 = (UIButtonRotation *)unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar6,0);
      return;
    }
  }
  pTVar6 = (TweenRotation *)func_0x00e899f0();
  value_00.y = (float)extraout_var_03._0_4_;
  value_00.z = (float)extraout_var_03._4_4_;
  value_00.w = (float)extraout_var_03._8_4_;
  value_00.x = extraout_s0_02;
  uStack_84 = 0x2f9f7;
  iStack_94 = iVar7;
  uStack_90 = uVar3;
  fStack_8c = unaff_r6;
  ppuStack_88 = &puStack_70;
  __this_00 = TweenRotation::get_cachedTransform(pTVar6,method_01);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    uStack_9c = uStack_80;
    uStack_98 = 0;
    UnityEngine.Transform::set_localRotation(__this_00,value_00,method_01);
    return;
  }
  __this_01 = (UIButtonRotation *)func_0x00e899f0();
  UVar19.y = (float)extraout_var_04._0_4_;
  UVar19.z = (float)extraout_var_04._4_4_;
  UVar19.w = (float)extraout_var_04._8_4_;
  UVar19.x = extraout_s0_03;
  uStack_a0 = 0x2fa25;
  fVar11 = 3.5584865e-38;
  uStack_c4 = unaff_d8;
  pUStack_bc = unaff_r8;
  uStack_b8 = uVar5;
  fStack_b4 = unaff_r11;
  pvStack_a8 = method_01;
  pppuStack_a4 = &ppuStack_88;
  if (cRam0141be10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    UVar19.y = (float)extraout_var_05._0_4_;
    UVar19.z = (float)extraout_var_05._4_4_;
    UVar19.w = (float)extraout_var_05._8_4_;
    UVar19.x = extraout_s0_04;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141be10 = '\x01';
  }
  bVar15 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar15) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_02);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar14 = extraout_r1;
    goto LAB_0002fb82;
  }
  pUVar4 = UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this_01->duration;
  if (extraout_r1 == (UITweener_OnFinished *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar19.x = (float)func_0x00e97f1c();
      UVar19.y = (float)extraout_var_06._0_4_;
      UVar19.z = (float)extraout_var_06._4_4_;
      UVar19.w = (float)extraout_var_06._8_4_;
    }
    bVar15 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar15) {
      pUStack_120 = (UITweener_OnFinished *)(__this_01->hover).z;
      fVar11 = (__this_01->mRot).x;
      pvVar13 = (void *)(__this_01->mRot).z;
      fVar12 = (__this_01->mRot).w;
      fStack_11c = 0.0;
      UVar18 = UnityEngine.Quaternion::Euler(&fStack_f4,UVar19._0_12_,(void *)0x0);
      __this_04 = auStack_104;
      pvStack_118 = (void *)fStack_f4;
      pUStack_114 = pUStack_f0;
      fStack_110 = fStack_ec;
      fStack_10c = fStack_e8;
      uVar3 = extraout_s4_04;
      uVar8 = extraout_s5_01;
      uVar21 = extraout_d3_01;
      pUStack_120 = pvVar13;
      fStack_11c = fVar12;
      goto LAB_0002fb2e;
    }
    pfVar9 = &(__this_01->mRot).w;
    pfVar10 = &(__this_01->mRot).z;
    __this_01 = (UIButtonRotation *)&(__this_01->mRot).y;
    uVar3 = extraout_s4_03;
  }
  else {
    pUStack_120 = (UITweener_OnFinished *)(__this_01->pressed).z;
    fVar11 = (__this_01->mRot).x;
    pvVar13 = (void *)(__this_01->mRot).z;
    fVar12 = (__this_01->mRot).w;
    fStack_11c = 0.0;
    UVar18 = UnityEngine.Quaternion::Euler(&fStack_d4,UVar19._0_12_,(void *)0x0);
    __this_04 = auStack_e4;
    pvStack_118 = (void *)fStack_d4;
    pUStack_114 = pUStack_d0;
    fStack_110 = fStack_cc;
    fStack_10c = fStack_c8;
    uVar3 = extraout_s4_02;
    uVar8 = extraout_s5_00;
    uVar21 = extraout_d3_00;
    pUStack_120 = pvVar13;
    fStack_11c = fVar12;
LAB_0002fb2e:
    fStack_108 = 0.0;
    rhs.y = (float)uVar8;
    rhs.x = (float)uVar3;
    rhs.z = (float)(int)uVar21;
    rhs.w = (float)(int)((ulonglong)uVar21 >> 0x20);
    UVar19 = UnityEngine.Quaternion::op_Multiply(__this_04,UVar18,rhs,(void *)0x0);
    pfVar9 = (float *)(__this_04 + 0xc);
    pfVar10 = (float *)(__this_04 + 8);
    __this_01 = (UIButtonRotation *)(__this_04 + 4);
    uVar3 = extraout_s4_05;
  }
  pvStack_118 = (void *)*pfVar9;
  pUVar14 = __this_01->klass;
  fStack_11c = *pfVar10;
  rot.z = UVar19.w;
  rot.w = (float)uVar3;
  rot.x = UVar19.y;
  rot.y = UVar19.z;
  pUStack_120 = pUVar14;
  pTVar6 = TweenRotation::Begin
                     (pvStack_118,pUVar4,UVar19.x,rot,(UnityEngine_AnimationCurve *)unaff_d8);
  if (pTVar6 != (TweenRotation *)0x0) {
    pTVar6->method = 3;
    return;
  }
LAB_0002fb82:
  fVar12 = (float)func_0x00e899f0();
  pUStack_124 = (UnityEngine_GameObject *)0x2fb87;
  auStack_16c._36_4_ = pUStack_120;
  auStack_16c._40_4_ = fStack_11c;
  auStack_16c._44_4_ = pvStack_118;
  auStack_16c._48_8_ = unaff_d8;
  auStack_16c._56_4_ = fVar11;
  auStack_16c._60_4_ = __this_01;
  auStack_16c._64_4_ = pUVar14;
  ppppuStack_128 = &pppuStack_a4;
  if (cRam0141c150 != '\x01') {
    uVar3 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar3;
    cRam0141c150 = '\x01';
    fVar12 = extraout_s0_05;
  }
  auStack_16c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_16c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_16c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_16c._16_4_ = 0.0;
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar12,method_03);
  if (__this_02 == (TweenVolume *)0x0) {
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar20._4_12_ = extraout_var_07;
    auVar20._0_4_ = extraout_s0_06;
    uStack_188 = 0x2fc6d;
    uStack_19c = 0;
    uStack_1a0 = 0;
    pvStack_198 = (void *)0x0;
    pTStack_194 = __this_02;
    pUStack_190 = go_00;
    pppppuStack_18c = &ppppuStack_128;
    UnityEngine.Vector3::_ctor(auVar20._0_12_,extraout_var_07._8_4_,y,z,&uStack_1a0);
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_198;
    __this_03[1].monitor = (void *)uStack_1a0;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = uStack_19c;
    uStack_1a8 = 0;
    uStack_1ac = 0;
    iStack_1a4 = 0;
    UnityEngine.Vector3::_ctor(auVar20._0_12_,auVar20._12_4_,y_00,z_00,&uStack_1ac);
    __this_03[2].m_UnityRuntimeReferenceData.instanceID = iStack_1a4;
    __this_03[2].klass = (void *)uStack_1ac;
    __this_03[2].monitor = (void *)uStack_1a8;
    __this_03[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  UVar18 = TweenRotation::get_rotation((TweenRotation *)auStack_16c,__this_02);
  auStack_16c._16_4_ = auStack_16c._0_4_;
  auStack_16c._20_4_ = auStack_16c._4_4_;
  auStack_16c._24_4_ = auStack_16c._8_4_;
  auStack_16c._28_4_ = auStack_16c._12_4_;
  __this_05._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar18,&uStack_178);
  __this_05.w = extraout_s3;
  __this_02->mSource = pUStack_170;
  __this_02->from = (float)(undefined4)uStack_178;
  __this_02->to = (float)uStack_178._4_4_;
  UVar16 = UnityEngine.Quaternion::get_eulerAngles(__this_05,&uStack_184);
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = iStack_17c;
  __this_02[1].klass = (void *)(undefined4)uStack_184;
  __this_02[1].monitor = (void *)uStack_184._4_4_;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar16.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}
