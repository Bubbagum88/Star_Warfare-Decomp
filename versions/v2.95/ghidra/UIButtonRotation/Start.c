// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonRotation__Start (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b7b8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::Start(UIButtonRotation *__this,void *method)

{
  char cVar1;
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  bool bVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  UIButtonRotation *pUVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  uint uVar8;
  TweenRotation *pTVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_GameObject *go;
  float *pfVar12;
  TweenVolume *__this_00;
  UnityEngine_MonoBehaviour *__this_01;
  void *method_00;
  void *method_01;
  UITweener_OnFinished *extraout_r1;
  void *method_02;
  float *pfVar13;
  UnityEngine_GameObject *go_00;
  void *method_03;
  float fVar14;
  void *unaff_r6;
  float fVar15;
  void *pvVar16;
  undefined1 *__this_02;
  UITweener_OnFinished *pUVar17;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  UnityEngine_Vector3 UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Quaternion UVar20;
  float extraout_s3;
  UnityEngine_Quaternion __this_03;
  undefined1 extraout_var_08 [12];
  undefined1 auVar21 [16];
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
  undefined8 uVar22;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rot;
  UnityEngine_Quaternion rot_00;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  TweenVolume *pTStack_1b4;
  UnityEngine_GameObject *pUStack_1b0;
  float ******ppppppfStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  int iStack_19c;
  undefined8 uStack_198;
  UnityEngine_AudioSource *pUStack_190;
  undefined1 auStack_18c [68];
  float *****pppppfStack_148;
  UnityEngine_GameObject *pUStack_144;
  UITweener_OnFinished *pUStack_140;
  float fStack_13c;
  void *pvStack_138;
  UnityEngine_Transform *pUStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined1 auStack_124 [16];
  float fStack_114;
  UnityEngine_Transform *pUStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 auStack_104 [16];
  float fStack_f4;
  UnityEngine_Transform *pUStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined8 uStack_e4;
  UnityEngine_GameObject *pUStack_dc;
  uint uStack_d8;
  float fStack_d4;
  void *pvStack_c8;
  float ****ppppfStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  float ***pppfStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UIButtonRotation *pUStack_9c;
  UIButtonRotation *pUStack_98;
  UIButtonRotation *pUStack_94;
  float **ppfStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  UnityEngine_Transform *pUStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  UnityEngine_Transform *pUStack_54;
  float fStack_50;
  float fStack_4c;
  float *pfStack_28;
  undefined4 uStack_24;
  UnityEngine_Transform UStack_20;
  
  if (__this->mStarted != false) {
    return;
  }
  __this->mStarted = true;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar4;
  }
  else {
    pUVar4 = __this->tweenTarget;
  }
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localRotation(&UStack_20,pUVar4);
    (__this->mRot).x = (float)UStack_20.klass;
    (__this->mRot).y = (float)UStack_20.monitor;
    (__this->mRot).z = (float)UStack_20.m_UnityRuntimeReferenceData.instanceID;
    (__this->mRot).w = (float)UStack_20.m_UnityRuntimeReferenceData.cachedPtr;
    return;
  }
  pUVar5 = (UIButtonRotation *)func_0x00e899f0();
  UVar19.y = (float)extraout_var._0_4_;
  UVar19.z = (float)extraout_var._4_4_;
  UVar19.w = (float)extraout_var._8_4_;
  UVar19.x = extraout_s0;
  uStack_24 = 0x2f80d;
  pfStack_28 = (float *)(auStack_64 + 0x5c);
  if (cRam0141be08 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    UVar19.y = (float)extraout_var_00._0_4_;
    UVar19.z = (float)extraout_var_00._4_4_;
    UVar19.w = (float)extraout_var_00._8_4_;
    UVar19.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be08 = '\x01';
  }
  bVar2 = pUVar5->mStarted == false;
  cVar1 = '\0';
  if (!bVar2) {
    cVar1 = pUVar5->mHighlighted;
  }
  if (bVar2 || cVar1 == '\0') {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    UVar19.x = (float)func_0x00e97f1c();
    UVar19.y = (float)extraout_var_01._0_4_;
    UVar19.z = (float)extraout_var_01._4_4_;
    UVar19.w = (float)extraout_var_01._8_4_;
  }
  bVar2 = UICamera::IsHighlighted((void *)0x0,pUVar7,(void *)0x0);
  uVar8 = (uint)bVar2;
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar5,(void *)0x0);
  if (!bVar3) {
    return;
  }
  if (pUVar5->mStarted == false) {
    Start(pUVar5,method_00);
  }
  if ((UnityEngine_Component *)pUVar5->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)pUVar5->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)pUVar5->duration;
    if (uVar8 == 0) {
      pfVar12 = &(pUVar5->mRot).w;
      pfVar13 = &(pUVar5->mRot).z;
      __this = (UIButtonRotation *)&(pUVar5->mRot).y;
      uVar6 = extraout_s4;
    }
    else {
      fStack_6c = (pUVar5->mRot).x;
      pvStack_88 = (void *)(pUVar5->hover).z;
      unaff_r11 = (pUVar5->mRot).y;
      fVar15 = (pUVar5->mRot).z;
      fVar14 = (pUVar5->mRot).w;
      fStack_84 = 0.0;
      UVar19 = UnityEngine.Quaternion::Euler(&pvStack_58,UVar19._0_12_,(void *)0x0);
      pvStack_80 = pvStack_58;
      pUStack_7c = pUStack_54;
      fStack_78 = fStack_50;
      fStack_74 = fStack_4c;
      uStack_70 = 0;
      rhs.y = (float)extraout_s5;
      rhs.x = (float)extraout_s4_00;
      rhs.z = (float)(int)extraout_d3;
      rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      pvStack_88 = (void *)fVar15;
      fStack_84 = fVar14;
      UVar19 = UnityEngine.Quaternion::op_Multiply(auStack_68,UVar19,rhs,(void *)0x0);
      pfVar12 = &fStack_5c;
      pfVar13 = &fStack_60;
      __this = (UIButtonRotation *)auStack_64;
      uVar6 = extraout_s4_01;
    }
    pvStack_80 = (void *)*pfVar12;
    unaff_r6 = __this->klass;
    fStack_84 = *pfVar13;
    rot.z = UVar19.w;
    rot.w = (float)uVar6;
    rot.x = UVar19.y;
    rot.y = UVar19.z;
    pvStack_88 = unaff_r6;
    pTVar9 = TweenRotation::Begin
                       (pvStack_80,unaff_r8,UVar19.x,rot,(UnityEngine_AnimationCurve *)unaff_d8);
    if (pTVar9 != (TweenRotation *)0x0) {
      pTVar9->method = 3;
      pUVar5->mHighlighted = bVar2;
      return;
    }
  }
  iVar10 = func_0x00e899f0();
  value.y = (float)extraout_var_02._0_4_;
  value.z = (float)extraout_var_02._4_4_;
  value.w = (float)extraout_var_02._8_4_;
  value.x = extraout_s0_01;
  uStack_8c = 0x2f95d;
  uVar6 = 0x141be0c;
  pUStack_98 = __this;
  pUStack_94 = pUVar5;
  ppfStack_90 = &pfStack_28;
  if (cRam0141be0c == '\0') {
    uVar11 = func_0x00e8e864(0x80000060);
    value.y = (float)extraout_var_03._0_4_;
    value.z = (float)extraout_var_03._4_4_;
    value.w = (float)extraout_var_03._8_4_;
    value.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c678 = uVar11;
    cRam0141be0c = '\x01';
  }
  if ((*(char *)(iVar10 + 0x40) == '\0') ||
     (bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar2)) {
    return;
  }
  if (*(UnityEngine_Component **)(iVar10 + 0x10) != (UnityEngine_Component *)0x0) {
    pTVar9 = (TweenRotation *)
             UnityEngine.Component::GetComponent<GUILayer>
                       (*(UnityEngine_Component **)(iVar10 + 0x10),*(void **)PTR_DAT_0127c678);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    uVar6 = 0;
    if (pTVar9 != (TweenRotation *)0x0) {
      uStack_a0 = *(undefined4 *)(iVar10 + 0x3c);
      TweenRotation::set_rotation(pTVar9,value,*(void **)(iVar10 + 0x30));
      pUStack_9c = pUStack_98;
      pUStack_98 = pUStack_94;
      pUStack_94 = unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar9,0);
      return;
    }
  }
  pTVar9 = (TweenRotation *)func_0x00e899f0();
  value_00.y = (float)extraout_var_04._0_4_;
  value_00.z = (float)extraout_var_04._4_4_;
  value_00.w = (float)extraout_var_04._8_4_;
  value_00.x = extraout_s0_03;
  uStack_a4 = 0x2f9f7;
  iStack_b4 = iVar10;
  uStack_b0 = uVar6;
  pvStack_ac = unaff_r6;
  pppfStack_a8 = &ppfStack_90;
  pUVar4 = TweenRotation::get_cachedTransform(pTVar9,method_01);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStack_bc = uStack_a0;
    uStack_b8 = 0;
    UnityEngine.Transform::set_localRotation(pUVar4,value_00,method_01);
    return;
  }
  pUVar5 = (UIButtonRotation *)func_0x00e899f0();
  UVar20.y = (float)extraout_var_05._0_4_;
  UVar20.z = (float)extraout_var_05._4_4_;
  UVar20.w = (float)extraout_var_05._8_4_;
  UVar20.x = extraout_s0_04;
  uStack_c0 = 0x2fa25;
  fVar14 = 3.5584865e-38;
  uStack_e4 = unaff_d8;
  pUStack_dc = unaff_r8;
  uStack_d8 = uVar8;
  fStack_d4 = unaff_r11;
  pvStack_c8 = method_01;
  ppppfStack_c4 = &pppfStack_a8;
  if (cRam0141be10 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    UVar20.y = (float)extraout_var_06._0_4_;
    UVar20.z = (float)extraout_var_06._4_4_;
    UVar20.w = (float)extraout_var_06._8_4_;
    UVar20.x = extraout_s0_05;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be10 = '\x01';
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar5,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (pUVar5->mStarted == false) {
    Start(pUVar5,method_02);
  }
  if ((UnityEngine_Component *)pUVar5->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar17 = extraout_r1;
    goto LAB_0002fb82;
  }
  pUVar7 = UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)pUVar5->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)pUVar5->duration;
  if (extraout_r1 == (UITweener_OnFinished *)0x0) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar20.x = (float)func_0x00e97f1c();
      UVar20.y = (float)extraout_var_07._0_4_;
      UVar20.z = (float)extraout_var_07._4_4_;
      UVar20.w = (float)extraout_var_07._8_4_;
    }
    bVar2 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    if (bVar2) {
      pUStack_140 = (UITweener_OnFinished *)(pUVar5->hover).z;
      fVar14 = (pUVar5->mRot).x;
      pvVar16 = (void *)(pUVar5->mRot).z;
      fVar15 = (pUVar5->mRot).w;
      fStack_13c = 0.0;
      UVar19 = UnityEngine.Quaternion::Euler(&fStack_114,UVar20._0_12_,(void *)0x0);
      __this_02 = auStack_124;
      pvStack_138 = (void *)fStack_114;
      pUStack_134 = pUStack_110;
      fStack_130 = fStack_10c;
      fStack_12c = fStack_108;
      uVar6 = extraout_s4_04;
      uVar11 = extraout_s5_01;
      uVar22 = extraout_d3_01;
      pUStack_140 = pvVar16;
      fStack_13c = fVar15;
      goto LAB_0002fb2e;
    }
    pfVar12 = &(pUVar5->mRot).w;
    pfVar13 = &(pUVar5->mRot).z;
    pUVar5 = (UIButtonRotation *)&(pUVar5->mRot).y;
    uVar6 = extraout_s4_03;
  }
  else {
    pUStack_140 = (UITweener_OnFinished *)(pUVar5->pressed).z;
    fVar14 = (pUVar5->mRot).x;
    pvVar16 = (void *)(pUVar5->mRot).z;
    fVar15 = (pUVar5->mRot).w;
    fStack_13c = 0.0;
    UVar19 = UnityEngine.Quaternion::Euler(&fStack_f4,UVar20._0_12_,(void *)0x0);
    __this_02 = auStack_104;
    pvStack_138 = (void *)fStack_f4;
    pUStack_134 = pUStack_f0;
    fStack_130 = fStack_ec;
    fStack_12c = fStack_e8;
    uVar6 = extraout_s4_02;
    uVar11 = extraout_s5_00;
    uVar22 = extraout_d3_00;
    pUStack_140 = pvVar16;
    fStack_13c = fVar15;
LAB_0002fb2e:
    fStack_128 = 0.0;
    rhs_00.y = (float)uVar11;
    rhs_00.x = (float)uVar6;
    rhs_00.z = (float)(int)uVar22;
    rhs_00.w = (float)(int)((ulonglong)uVar22 >> 0x20);
    UVar20 = UnityEngine.Quaternion::op_Multiply(__this_02,UVar19,rhs_00,(void *)0x0);
    pfVar12 = (float *)(__this_02 + 0xc);
    pfVar13 = (float *)(__this_02 + 8);
    pUVar5 = (UIButtonRotation *)(__this_02 + 4);
    uVar6 = extraout_s4_05;
  }
  pvStack_138 = (void *)*pfVar12;
  pUVar17 = pUVar5->klass;
  fStack_13c = *pfVar13;
  rot_00.z = UVar20.w;
  rot_00.w = (float)uVar6;
  rot_00.x = UVar20.y;
  rot_00.y = UVar20.z;
  pUStack_140 = pUVar17;
  pTVar9 = TweenRotation::Begin
                     (pvStack_138,pUVar7,UVar20.x,rot_00,(UnityEngine_AnimationCurve *)unaff_d8);
  if (pTVar9 != (TweenRotation *)0x0) {
    pTVar9->method = 3;
    return;
  }
LAB_0002fb82:
  fVar15 = (float)func_0x00e899f0();
  pUStack_144 = (UnityEngine_GameObject *)0x2fb87;
  auStack_18c._36_4_ = pUStack_140;
  auStack_18c._40_4_ = fStack_13c;
  auStack_18c._44_4_ = pvStack_138;
  auStack_18c._48_8_ = unaff_d8;
  auStack_18c._56_4_ = fVar14;
  auStack_18c._60_4_ = pUVar5;
  auStack_18c._64_4_ = pUVar17;
  pppppfStack_148 = &ppppfStack_c4;
  if (cRam0141c150 != '\x01') {
    uVar6 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar6;
    cRam0141c150 = '\x01';
    fVar15 = extraout_s0_06;
  }
  auStack_18c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_18c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_18c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_18c._16_4_ = 0.0;
  __this_00 = UITweener::Begin<TweenVolume>((void *)0x0,go_00,fVar15,method_03);
  if (__this_00 == (TweenVolume *)0x0) {
    __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar21._4_12_ = extraout_var_08;
    auVar21._0_4_ = extraout_s0_07;
    uStack_1a8 = 0x2fc6d;
    uStack_1bc = 0;
    uStack_1c0 = 0;
    pvStack_1b8 = (void *)0x0;
    pTStack_1b4 = __this_00;
    pUStack_1b0 = go_00;
    ppppppfStack_1ac = &pppppfStack_148;
    UnityEngine.Vector3::_ctor(auVar21._0_12_,extraout_var_08._8_4_,y,z,&uStack_1c0);
    __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_1b8;
    __this_01[1].monitor = (void *)uStack_1c0;
    __this_01[1].m_UnityRuntimeReferenceData.instanceID = uStack_1bc;
    uStack_1c8 = 0;
    uStack_1cc = 0;
    iStack_1c4 = 0;
    UnityEngine.Vector3::_ctor(auVar21._0_12_,auVar21._12_4_,y_00,z_00,&uStack_1cc);
    __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_1c4;
    __this_01[2].klass = (void *)uStack_1cc;
    __this_01[2].monitor = (void *)uStack_1c8;
    __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
    return;
  }
  UVar19 = TweenRotation::get_rotation((TweenRotation *)auStack_18c,__this_00);
  auStack_18c._16_4_ = auStack_18c._0_4_;
  auStack_18c._20_4_ = auStack_18c._4_4_;
  auStack_18c._24_4_ = auStack_18c._8_4_;
  auStack_18c._28_4_ = auStack_18c._12_4_;
  __this_03._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar19,&uStack_198);
  __this_03.w = extraout_s3;
  __this_00->mSource = pUStack_190;
  __this_00->from = (float)(undefined4)uStack_198;
  __this_00->to = (float)uStack_198._4_4_;
  UVar18 = UnityEngine.Quaternion::get_eulerAngles(__this_03,&uStack_1a4);
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = iStack_19c;
  __this_00[1].klass = (void *)(undefined4)uStack_1a4;
  __this_00[1].monitor = (void *)uStack_1a4._4_4_;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar18.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return;
}
