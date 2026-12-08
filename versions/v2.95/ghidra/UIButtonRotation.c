// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonRotation___ctor (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::_ctor(UIButtonRotation *__this,void *method)

{
  undefined8 uStack_24;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  UnityEngine.Vector3::get_zero(&uStack_18,(void *)0x0);
  (__this->hover).z = fStack_10;
  (__this->hover).x = (float)(undefined4)uStack_18;
  (__this->hover).y = (float)uStack_18._4_4_;
  UnityEngine.Vector3::get_zero(&uStack_24,(void *)0x0);
  (__this->pressed).z = fStack_1c;
  (__this->pressed).x = (float)(undefined4)uStack_24;
  (__this->pressed).y = (float)uStack_24._4_4_;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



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



// void UIButtonRotation__OnHover (UIButtonRotation_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2b88c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnHover(UIButtonRotation *__this,bool isOver,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  TweenRotation *pTVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Transform *__this_00;
  UIButtonRotation *__this_01;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *go_00;
  float *pfVar5;
  TweenVolume *__this_02;
  UnityEngine_MonoBehaviour *__this_03;
  uint uVar6;
  void *method_00;
  void *method_01;
  UITweener_OnFinished *extraout_r1;
  void *method_02;
  float *pfVar7;
  UnityEngine_GameObject *go_01;
  void *method_03;
  float *unaff_r4;
  float fVar8;
  undefined4 uVar9;
  float unaff_r6;
  float fVar10;
  void *pvVar11;
  undefined1 *__this_04;
  UITweener_OnFinished *pUVar12;
  UnityEngine_GameObject *unaff_r8;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Quaternion in_q0;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion value;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value_00;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion UVar16;
  float extraout_s3;
  UnityEngine_Quaternion __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar17 [16];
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
  undefined8 uVar18;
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
  
  uVar6 = (uint)isOver;
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    unaff_r8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
    unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this->duration;
    if (uVar6 == 0) {
      pfVar5 = &(__this->mRot).w;
      pfVar7 = &(__this->mRot).z;
      unaff_r4 = &(__this->mRot).y;
      uVar9 = extraout_s4;
    }
    else {
      fStack_4c = (__this->mRot).x;
      fStack_68 = (__this->hover).z;
      unaff_r11 = (__this->mRot).y;
      fVar10 = (__this->mRot).z;
      fVar8 = (__this->mRot).w;
      fStack_64 = 0.0;
      UVar14 = UnityEngine.Quaternion::Euler(&uStack_38,in_q0._0_12_,(void *)0x0);
      pvStack_60 = (void *)uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = uStack_2c;
      uStack_50 = 0;
      UVar15.y = (float)extraout_s5;
      UVar15.x = (float)extraout_s4_00;
      UVar15.z = (float)(int)extraout_d3;
      UVar15.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      fStack_68 = fVar10;
      fStack_64 = fVar8;
      in_q0 = UnityEngine.Quaternion::op_Multiply(auStack_48,UVar14,UVar15,(void *)0x0);
      pfVar5 = &fStack_3c;
      pfVar7 = &fStack_40;
      unaff_r4 = &fStack_44;
      uVar9 = extraout_s4_01;
    }
    pvStack_60 = (void *)*pfVar5;
    unaff_r6 = *unaff_r4;
    fStack_64 = *pfVar7;
    UVar14.z = in_q0.w;
    UVar14.w = (float)uVar9;
    UVar14.x = in_q0.y;
    UVar14.y = in_q0.z;
    fStack_68 = unaff_r6;
    pTVar2 = TweenRotation::Begin
                       (pvStack_60,unaff_r8,in_q0.x,UVar14,(UnityEngine_AnimationCurve *)unaff_d8);
    if (pTVar2 != (TweenRotation *)0x0) {
      pTVar2->method = 3;
      __this->mHighlighted = isOver;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  value.y = (float)extraout_var._0_4_;
  value.z = (float)extraout_var._4_4_;
  value.w = (float)extraout_var._8_4_;
  value.x = extraout_s0;
  uStack_6c = 0x2f95d;
  uVar9 = 0x141be0c;
  pUStack_78 = (UIButtonRotation *)unaff_r4;
  pUStack_74 = __this;
  puStack_70 = auStack_48 + 0x40;
  if (cRam0141be0c == '\0') {
    uVar4 = func_0x00e8e864(0x80000060);
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
    value.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c678 = uVar4;
    cRam0141be0c = '\x01';
  }
  if ((*(char *)(iVar3 + 0x40) == '\0') ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x10),
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if (*(UnityEngine_Component **)(iVar3 + 0x10) != (UnityEngine_Component *)0x0) {
    pTVar2 = (TweenRotation *)
             UnityEngine.Component::GetComponent<GUILayer>
                       (*(UnityEngine_Component **)(iVar3 + 0x10),*(void **)PTR_DAT_0127c678);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    uVar9 = 0;
    if (pTVar2 != (TweenRotation *)0x0) {
      uStack_80 = *(undefined4 *)(iVar3 + 0x3c);
      TweenRotation::set_rotation(pTVar2,value,*(void **)(iVar3 + 0x30));
      pfStack_7c = (float *)pUStack_78;
      pUStack_78 = pUStack_74;
      pUStack_74 = (UIButtonRotation *)unaff_r6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar2,0);
      return;
    }
  }
  pTVar2 = (TweenRotation *)func_0x00e899f0();
  value_00.y = (float)extraout_var_01._0_4_;
  value_00.z = (float)extraout_var_01._4_4_;
  value_00.w = (float)extraout_var_01._8_4_;
  value_00.x = extraout_s0_01;
  uStack_84 = 0x2f9f7;
  iStack_94 = iVar3;
  uStack_90 = uVar9;
  fStack_8c = unaff_r6;
  ppuStack_88 = &puStack_70;
  __this_00 = TweenRotation::get_cachedTransform(pTVar2,method_01);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    uStack_9c = uStack_80;
    uStack_98 = 0;
    UnityEngine.Transform::set_localRotation(__this_00,value_00,method_01);
    return;
  }
  __this_01 = (UIButtonRotation *)func_0x00e899f0();
  UVar16.y = (float)extraout_var_02._0_4_;
  UVar16.z = (float)extraout_var_02._4_4_;
  UVar16.w = (float)extraout_var_02._8_4_;
  UVar16.x = extraout_s0_02;
  uStack_a0 = 0x2fa25;
  fVar8 = 3.5584865e-38;
  uStack_c4 = unaff_d8;
  pUStack_bc = unaff_r8;
  uStack_b8 = uVar6;
  fStack_b4 = unaff_r11;
  pvStack_a8 = method_01;
  pppuStack_a4 = &ppuStack_88;
  if (cRam0141be10 == '\0') {
    uVar9 = func_0x00e8e7f8(0x38);
    UVar16.y = (float)extraout_var_03._0_4_;
    UVar16.z = (float)extraout_var_03._4_4_;
    UVar16.w = (float)extraout_var_03._8_4_;
    UVar16.x = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
    cRam0141be10 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_02);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar12 = extraout_r1;
    goto LAB_0002fb82;
  }
  go = UnityEngine.Component::get_gameObject
                 ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this_01->duration;
  if (extraout_r1 == (UITweener_OnFinished *)0x0) {
    go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar16.x = (float)func_0x00e97f1c();
      UVar16.y = (float)extraout_var_04._0_4_;
      UVar16.z = (float)extraout_var_04._4_4_;
      UVar16.w = (float)extraout_var_04._8_4_;
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go_00,(void *)0x0);
    if (bVar1) {
      pUStack_120 = (UITweener_OnFinished *)(__this_01->hover).z;
      fVar8 = (__this_01->mRot).x;
      pvVar11 = (void *)(__this_01->mRot).z;
      fVar10 = (__this_01->mRot).w;
      fStack_11c = 0.0;
      UVar15 = UnityEngine.Quaternion::Euler(&fStack_f4,UVar16._0_12_,(void *)0x0);
      __this_04 = auStack_104;
      pvStack_118 = (void *)fStack_f4;
      pUStack_114 = pUStack_f0;
      fStack_110 = fStack_ec;
      fStack_10c = fStack_e8;
      uVar9 = extraout_s4_04;
      uVar4 = extraout_s5_01;
      uVar18 = extraout_d3_01;
      pUStack_120 = pvVar11;
      fStack_11c = fVar10;
      goto LAB_0002fb2e;
    }
    pfVar5 = &(__this_01->mRot).w;
    pfVar7 = &(__this_01->mRot).z;
    __this_01 = (UIButtonRotation *)&(__this_01->mRot).y;
    uVar9 = extraout_s4_03;
  }
  else {
    pUStack_120 = (UITweener_OnFinished *)(__this_01->pressed).z;
    fVar8 = (__this_01->mRot).x;
    pvVar11 = (void *)(__this_01->mRot).z;
    fVar10 = (__this_01->mRot).w;
    fStack_11c = 0.0;
    UVar15 = UnityEngine.Quaternion::Euler(&fStack_d4,UVar16._0_12_,(void *)0x0);
    __this_04 = auStack_e4;
    pvStack_118 = (void *)fStack_d4;
    pUStack_114 = pUStack_d0;
    fStack_110 = fStack_cc;
    fStack_10c = fStack_c8;
    uVar9 = extraout_s4_02;
    uVar4 = extraout_s5_00;
    uVar18 = extraout_d3_00;
    pUStack_120 = pvVar11;
    fStack_11c = fVar10;
LAB_0002fb2e:
    fStack_108 = 0.0;
    rhs.y = (float)uVar4;
    rhs.x = (float)uVar9;
    rhs.z = (float)(int)uVar18;
    rhs.w = (float)(int)((ulonglong)uVar18 >> 0x20);
    UVar16 = UnityEngine.Quaternion::op_Multiply(__this_04,UVar15,rhs,(void *)0x0);
    pfVar5 = (float *)(__this_04 + 0xc);
    pfVar7 = (float *)(__this_04 + 8);
    __this_01 = (UIButtonRotation *)(__this_04 + 4);
    uVar9 = extraout_s4_05;
  }
  pvStack_118 = (void *)*pfVar5;
  pUVar12 = __this_01->klass;
  fStack_11c = *pfVar7;
  rot.z = UVar16.w;
  rot.w = (float)uVar9;
  rot.x = UVar16.y;
  rot.y = UVar16.z;
  pUStack_120 = pUVar12;
  pTVar2 = TweenRotation::Begin(pvStack_118,go,UVar16.x,rot,(UnityEngine_AnimationCurve *)unaff_d8);
  if (pTVar2 != (TweenRotation *)0x0) {
    pTVar2->method = 3;
    return;
  }
LAB_0002fb82:
  fVar10 = (float)func_0x00e899f0();
  pUStack_124 = (UnityEngine_GameObject *)0x2fb87;
  auStack_16c._36_4_ = pUStack_120;
  auStack_16c._40_4_ = fStack_11c;
  auStack_16c._44_4_ = pvStack_118;
  auStack_16c._48_8_ = unaff_d8;
  auStack_16c._56_4_ = fVar8;
  auStack_16c._60_4_ = __this_01;
  auStack_16c._64_4_ = pUVar12;
  ppppuStack_128 = &pppuStack_a4;
  if (cRam0141c150 != '\x01') {
    uVar9 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar9;
    cRam0141c150 = '\x01';
    fVar10 = extraout_s0_04;
  }
  auStack_16c._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_16c._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_16c._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_16c._16_4_ = 0.0;
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go_01,fVar10,method_03);
  if (__this_02 == (TweenVolume *)0x0) {
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar17._4_12_ = extraout_var_05;
    auVar17._0_4_ = extraout_s0_05;
    uStack_188 = 0x2fc6d;
    uStack_19c = 0;
    uStack_1a0 = 0;
    pvStack_198 = (void *)0x0;
    pTStack_194 = __this_02;
    pUStack_190 = go_01;
    pppppuStack_18c = &ppppuStack_128;
    UnityEngine.Vector3::_ctor(auVar17._0_12_,extraout_var_05._8_4_,y,z,&uStack_1a0);
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_198;
    __this_03[1].monitor = (void *)uStack_1a0;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = uStack_19c;
    uStack_1a8 = 0;
    uStack_1ac = 0;
    iStack_1a4 = 0;
    UnityEngine.Vector3::_ctor(auVar17._0_12_,auVar17._12_4_,y_00,z_00,&uStack_1ac);
    __this_03[2].m_UnityRuntimeReferenceData.instanceID = iStack_1a4;
    __this_03[2].klass = (void *)uStack_1ac;
    __this_03[2].monitor = (void *)uStack_1a8;
    __this_03[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  UVar15 = TweenRotation::get_rotation((TweenRotation *)auStack_16c,__this_02);
  auStack_16c._16_4_ = auStack_16c._0_4_;
  auStack_16c._20_4_ = auStack_16c._4_4_;
  auStack_16c._24_4_ = auStack_16c._8_4_;
  auStack_16c._28_4_ = auStack_16c._12_4_;
  __this_05._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar15,&uStack_178);
  __this_05.w = extraout_s3;
  __this_02->mSource = pUStack_170;
  __this_02->from = (float)(undefined4)uStack_178;
  __this_02->to = (float)uStack_178._4_4_;
  UVar13 = UnityEngine.Quaternion::get_eulerAngles(__this_05,&uStack_184);
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = iStack_17c;
  __this_02[1].klass = (void *)(undefined4)uStack_184;
  __this_02[1].monitor = (void *)uStack_184._4_4_;
  if ((float)method_03 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar13.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}



// void UIButtonRotation__OnDisable (UIButtonRotation_o* __this, const MethodInfo* method);
// RVA 0x2b95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnDisable(UIButtonRotation *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  undefined4 uVar2;
  TweenRotation *pTVar3;
  UnityEngine_Transform *__this_00;
  UIButtonRotation *__this_01;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *go_00;
  float *pfVar4;
  TweenVolume *__this_02;
  UnityEngine_MonoBehaviour *__this_03;
  void *method_00;
  UITweener_OnFinished *extraout_r1;
  void *method_01;
  float *pfVar5;
  UnityEngine_GameObject *go_01;
  void *method_02;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  void *pvVar9;
  undefined1 *__this_04;
  UITweener_OnFinished *pUVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion in_q0;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion UVar13;
  float extraout_s3;
  UnityEngine_Quaternion __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  float y_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float z_00;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 uVar15;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rot;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  TweenVolume *pTStack_12c;
  UnityEngine_GameObject *pUStack_128;
  undefined1 ****ppppuStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  int iStack_114;
  undefined8 uStack_110;
  UnityEngine_AudioSource *pUStack_108;
  undefined1 auStack_104 [68];
  undefined1 ***pppuStack_c0;
  UnityEngine_GameObject *pUStack_bc;
  UITweener_OnFinished *pUStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  UnityEngine_Transform *pUStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [16];
  float fStack_8c;
  UnityEngine_Transform *pUStack_88;
  float fStack_84;
  float fStack_80;
  undefined1 auStack_7c [16];
  float fStack_6c;
  UnityEngine_Transform *pUStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  UIButtonRotation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined1 auStack_14 [4];
  
  uVar7 = 0x141be0c;
  if (cRam0141be0c == '\0') {
    uVar2 = func_0x00e8e864(0x80000060);
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c678 = uVar2;
    cRam0141be0c = '\x01';
  }
  if ((__this->mStarted == false) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if ((UnityEngine_Component *)__this->tweenTarget != (UnityEngine_Component *)0x0) {
    pTVar3 = (TweenRotation *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->tweenTarget,*(void **)PTR_DAT_0127c678);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pTVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    uVar7 = 0;
    if (pTVar3 != (TweenRotation *)0x0) {
      fStack_18 = (__this->mRot).w;
      TweenRotation::set_rotation(pTVar3,in_q0,(void *)(__this->mRot).x);
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pTVar3,0);
      return;
    }
  }
  pTVar3 = (TweenRotation *)func_0x00e899f0();
  UVar12.y = (float)extraout_var_00._0_4_;
  UVar12.z = (float)extraout_var_00._4_4_;
  UVar12.w = (float)extraout_var_00._8_4_;
  UVar12.x = extraout_s0_00;
  uStack_1c = 0x2f9f7;
  pUStack_2c = __this;
  uStack_28 = uVar7;
  puStack_20 = auStack_14 + 0xc;
  __this_00 = TweenRotation::get_cachedTransform(pTVar3,method_00);
  if (__this_00 != (UnityEngine_Transform *)0x0) {
    uStack_34 = fStack_18;
    uStack_30 = 0;
    UnityEngine.Transform::set_localRotation(__this_00,UVar12,method_00);
    return;
  }
  __this_01 = (UIButtonRotation *)func_0x00e899f0();
  UVar13.y = (float)extraout_var_01._0_4_;
  UVar13.z = (float)extraout_var_01._4_4_;
  UVar13.w = (float)extraout_var_01._8_4_;
  UVar13.x = extraout_s0_01;
  uStack_38 = 0x2fa25;
  fVar6 = 3.5584865e-38;
  ppuStack_3c = &puStack_20;
  if (cRam0141be10 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    UVar13.y = (float)extraout_var_02._0_4_;
    UVar13.z = (float)extraout_var_02._4_4_;
    UVar13.w = (float)extraout_var_02._8_4_;
    UVar13.x = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    cRam0141be10 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this_01->mStarted == false) {
    Start(__this_01,method_01);
  }
  if ((UnityEngine_Component *)__this_01->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    pUVar10 = extraout_r1;
    goto LAB_0002fb82;
  }
  go = UnityEngine.Component::get_gameObject
                 ((UnityEngine_Component *)__this_01->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this_01->duration;
  if (extraout_r1 == (UITweener_OnFinished *)0x0) {
    go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      UVar13.x = (float)func_0x00e97f1c();
      UVar13.y = (float)extraout_var_03._0_4_;
      UVar13.z = (float)extraout_var_03._4_4_;
      UVar13.w = (float)extraout_var_03._8_4_;
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go_00,(void *)0x0);
    if (bVar1) {
      pUStack_b8 = (UITweener_OnFinished *)(__this_01->hover).z;
      fVar6 = (__this_01->mRot).x;
      pvVar9 = (void *)(__this_01->mRot).z;
      fVar8 = (__this_01->mRot).w;
      fStack_b4 = 0.0;
      UVar12 = UnityEngine.Quaternion::Euler(&fStack_8c,UVar13._0_12_,(void *)0x0);
      __this_04 = auStack_9c;
      pvStack_b0 = (void *)fStack_8c;
      pUStack_ac = pUStack_88;
      fStack_a8 = fStack_84;
      fStack_a4 = fStack_80;
      uVar7 = extraout_s4_01;
      uVar2 = extraout_s5_00;
      uVar15 = extraout_d3_00;
      pUStack_b8 = pvVar9;
      fStack_b4 = fVar8;
      goto LAB_0002fb2e;
    }
    pfVar4 = &(__this_01->mRot).w;
    pfVar5 = &(__this_01->mRot).z;
    __this_01 = (UIButtonRotation *)&(__this_01->mRot).y;
    uVar7 = extraout_s4_00;
  }
  else {
    pUStack_b8 = (UITweener_OnFinished *)(__this_01->pressed).z;
    fVar6 = (__this_01->mRot).x;
    pvVar9 = (void *)(__this_01->mRot).z;
    fVar8 = (__this_01->mRot).w;
    fStack_b4 = 0.0;
    UVar12 = UnityEngine.Quaternion::Euler(&fStack_6c,UVar13._0_12_,(void *)0x0);
    __this_04 = auStack_7c;
    pvStack_b0 = (void *)fStack_6c;
    pUStack_ac = pUStack_68;
    fStack_a8 = fStack_64;
    fStack_a4 = fStack_60;
    uVar7 = extraout_s4;
    uVar2 = extraout_s5;
    uVar15 = extraout_d3;
    pUStack_b8 = pvVar9;
    fStack_b4 = fVar8;
LAB_0002fb2e:
    fStack_a0 = 0.0;
    rhs.y = (float)uVar2;
    rhs.x = (float)uVar7;
    rhs.z = (float)(int)uVar15;
    rhs.w = (float)(int)((ulonglong)uVar15 >> 0x20);
    UVar13 = UnityEngine.Quaternion::op_Multiply(__this_04,UVar12,rhs,(void *)0x0);
    pfVar4 = (float *)(__this_04 + 0xc);
    pfVar5 = (float *)(__this_04 + 8);
    __this_01 = (UIButtonRotation *)(__this_04 + 4);
    uVar7 = extraout_s4_02;
  }
  pvStack_b0 = (void *)*pfVar4;
  pUVar10 = __this_01->klass;
  fStack_b4 = *pfVar5;
  rot.z = UVar13.w;
  rot.w = (float)uVar7;
  rot.x = UVar13.y;
  rot.y = UVar13.z;
  pUStack_b8 = pUVar10;
  pTVar3 = TweenRotation::Begin(pvStack_b0,go,UVar13.x,rot,(UnityEngine_AnimationCurve *)unaff_d8);
  if (pTVar3 != (TweenRotation *)0x0) {
    pTVar3->method = 3;
    return;
  }
LAB_0002fb82:
  fVar8 = (float)func_0x00e899f0();
  pUStack_bc = (UnityEngine_GameObject *)0x2fb87;
  auStack_104._36_4_ = pUStack_b8;
  auStack_104._40_4_ = fStack_b4;
  auStack_104._44_4_ = pvStack_b0;
  auStack_104._48_8_ = unaff_d8;
  auStack_104._56_4_ = fVar6;
  auStack_104._60_4_ = __this_01;
  auStack_104._64_4_ = pUVar10;
  pppuStack_c0 = &ppuStack_3c;
  if (cRam0141c150 != '\x01') {
    uVar7 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar7;
    cRam0141c150 = '\x01';
    fVar8 = extraout_s0_03;
  }
  auStack_104._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_104._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_104._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_104._16_4_ = 0.0;
  __this_02 = UITweener::Begin<TweenVolume>((void *)0x0,go_01,fVar8,method_02);
  if (__this_02 == (TweenVolume *)0x0) {
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar14._4_12_ = extraout_var_04;
    auVar14._0_4_ = extraout_s0_04;
    uStack_120 = 0x2fc6d;
    uStack_134 = 0;
    uStack_138 = 0;
    pvStack_130 = (void *)0x0;
    pTStack_12c = __this_02;
    pUStack_128 = go_01;
    ppppuStack_124 = &pppuStack_c0;
    UnityEngine.Vector3::_ctor(auVar14._0_12_,extraout_var_04._8_4_,y,z,&uStack_138);
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_130;
    __this_03[1].monitor = (void *)uStack_138;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = uStack_134;
    uStack_140 = 0;
    uStack_144 = 0;
    iStack_13c = 0;
    UnityEngine.Vector3::_ctor(auVar14._0_12_,auVar14._12_4_,y_00,z_00,&uStack_144);
    __this_03[2].m_UnityRuntimeReferenceData.instanceID = iStack_13c;
    __this_03[2].klass = (void *)uStack_144;
    __this_03[2].monitor = (void *)uStack_140;
    __this_03[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  UVar12 = TweenRotation::get_rotation((TweenRotation *)auStack_104,__this_02);
  auStack_104._16_4_ = auStack_104._0_4_;
  auStack_104._20_4_ = auStack_104._4_4_;
  auStack_104._24_4_ = auStack_104._8_4_;
  auStack_104._28_4_ = auStack_104._12_4_;
  __this_05._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar12,&uStack_110);
  __this_05.w = extraout_s3;
  __this_02->mSource = pUStack_108;
  __this_02->from = (float)(undefined4)uStack_110;
  __this_02->to = (float)uStack_110._4_4_;
  UVar11 = UnityEngine.Quaternion::get_eulerAngles(__this_05,&uStack_11c);
  __this_02[1].m_UnityRuntimeReferenceData.instanceID = iStack_114;
  __this_02[1].klass = (void *)(undefined4)uStack_11c;
  __this_02[1].monitor = (void *)uStack_11c._4_4_;
  if ((float)method_02 <= 0.0) {
    UITweener::Sample((UITweener *)__this_02,UVar11.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,false,(void *)0x0);
  }
  return;
}



// void UIButtonRotation__OnPress (UIButtonRotation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2ba24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnPress(UIButtonRotation *__this,bool isPressed,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UnityEngine_GameObject *go_00;
  float *pfVar3;
  TweenRotation *pTVar4;
  TweenVolume *__this_00;
  UnityEngine_MonoBehaviour *__this_01;
  void *method_00;
  float *pfVar5;
  UnityEngine_GameObject *go_01;
  void *method_01;
  float fVar6;
  float fVar7;
  void *pvVar8;
  undefined1 *__this_02;
  UITweener_OnFinished *pUVar9;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  float extraout_s3;
  UnityEngine_Quaternion __this_03;
  undefined1 extraout_var_01 [12];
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
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  void *pvStack_fc;
  TweenVolume *pTStack_f8;
  UnityEngine_GameObject *pUStack_f4;
  undefined1 **ppuStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined8 uStack_dc;
  UnityEngine_AudioSource *pUStack_d4;
  undefined1 auStack_d0 [68];
  undefined1 *puStack_8c;
  UnityEngine_GameObject *pUStack_88;
  UITweener_OnFinished *pUStack_84;
  float fStack_80;
  void *pvStack_7c;
  UnityEngine_Transform *pUStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [16];
  float fStack_58;
  UnityEngine_Transform *pUStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [16];
  float fStack_38;
  UnityEngine_Transform *pUStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  pUVar9 = (UITweener_OnFinished *)(uint)isPressed;
  fVar6 = 3.5584865e-38;
  if (cRam0141be10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    in_q0.y = (float)extraout_var._0_4_;
    in_q0.z = (float)extraout_var._4_4_;
    in_q0.w = (float)extraout_var._8_4_;
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be10 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mStarted == false) {
    Start(__this,method_00);
  }
  if ((UnityEngine_Component *)__this->tweenTarget == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    goto LAB_0002fb82;
  }
  go = UnityEngine.Component::get_gameObject
                 ((UnityEngine_Component *)__this->tweenTarget,(void *)0x0);
  unaff_d8._0_4_ = (UnityEngine_AnimationCurve *)__this->duration;
  if (pUVar9 == (UITweener_OnFinished *)0x0) {
    go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      in_q0.x = (float)func_0x00e97f1c();
      in_q0.y = (float)extraout_var_00._0_4_;
      in_q0.z = (float)extraout_var_00._4_4_;
      in_q0.w = (float)extraout_var_00._8_4_;
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go_00,(void *)0x0);
    if (bVar1) {
      pUStack_84 = (UITweener_OnFinished *)(__this->hover).z;
      fVar6 = (__this->mRot).x;
      pvVar8 = (void *)(__this->mRot).z;
      fVar7 = (__this->mRot).w;
      fStack_80 = 0.0;
      UVar11 = UnityEngine.Quaternion::Euler(&fStack_58,in_q0._0_12_,(void *)0x0);
      __this_02 = auStack_68;
      pvStack_7c = (void *)fStack_58;
      pUStack_78 = pUStack_54;
      fStack_74 = fStack_50;
      fStack_70 = fStack_4c;
      uVar2 = extraout_s4_01;
      uVar13 = extraout_s5_00;
      uVar14 = extraout_d3_00;
      pUStack_84 = pvVar8;
      fStack_80 = fVar7;
      goto LAB_0002fb2e;
    }
    pfVar3 = &(__this->mRot).w;
    pfVar5 = &(__this->mRot).z;
    __this = (UIButtonRotation *)&(__this->mRot).y;
    uVar2 = extraout_s4_00;
  }
  else {
    pUStack_84 = (UITweener_OnFinished *)(__this->pressed).z;
    fVar6 = (__this->mRot).x;
    pvVar8 = (void *)(__this->mRot).z;
    fVar7 = (__this->mRot).w;
    fStack_80 = 0.0;
    UVar11 = UnityEngine.Quaternion::Euler(&fStack_38,in_q0._0_12_,(void *)0x0);
    __this_02 = auStack_48;
    pvStack_7c = (void *)fStack_38;
    pUStack_78 = pUStack_34;
    fStack_74 = fStack_30;
    fStack_70 = uStack_2c;
    uVar2 = extraout_s4;
    uVar13 = extraout_s5;
    uVar14 = extraout_d3;
    pUStack_84 = pvVar8;
    fStack_80 = fVar7;
LAB_0002fb2e:
    fStack_6c = 0.0;
    rhs.y = (float)uVar13;
    rhs.x = (float)uVar2;
    rhs.z = (float)(int)uVar14;
    rhs.w = (float)(int)((ulonglong)uVar14 >> 0x20);
    in_q0 = UnityEngine.Quaternion::op_Multiply(__this_02,UVar11,rhs,(void *)0x0);
    pfVar3 = (float *)(__this_02 + 0xc);
    pfVar5 = (float *)(__this_02 + 8);
    __this = (UIButtonRotation *)(__this_02 + 4);
    uVar2 = extraout_s4_02;
  }
  pvStack_7c = (void *)*pfVar3;
  pUVar9 = __this->klass;
  fStack_80 = *pfVar5;
  UVar11.z = in_q0.w;
  UVar11.w = (float)uVar2;
  UVar11.x = in_q0.y;
  UVar11.y = in_q0.z;
  pUStack_84 = pUVar9;
  pTVar4 = TweenRotation::Begin(pvStack_7c,go,in_q0.x,UVar11,(UnityEngine_AnimationCurve *)unaff_d8)
  ;
  if (pTVar4 != (TweenRotation *)0x0) {
    pTVar4->method = 3;
    return;
  }
LAB_0002fb82:
  fVar7 = (float)func_0x00e899f0();
  pUStack_88 = (UnityEngine_GameObject *)0x2fb87;
  auStack_d0._36_4_ = pUStack_84;
  auStack_d0._40_4_ = fStack_80;
  auStack_d0._44_4_ = pvStack_7c;
  auStack_d0._48_8_ = unaff_d8;
  auStack_d0._56_4_ = fVar6;
  auStack_d0._60_4_ = __this;
  auStack_d0._64_4_ = pUVar9;
  puStack_8c = auStack_48 + 0x40;
  if (cRam0141c150 != '\x01') {
    uVar2 = func_0x00e8e864(0x800000c9);
    *(undefined4 *)PTR_DAT_0127c878 = uVar2;
    cRam0141c150 = '\x01';
    fVar7 = extraout_s0_00;
  }
  auStack_d0._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_d0._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_d0._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_d0._16_4_ = 0.0;
  __this_00 = UITweener::Begin<TweenVolume>((void *)0x0,go_01,fVar7,method_01);
  if (__this_00 == (TweenVolume *)0x0) {
    __this_01 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    auVar12._4_12_ = extraout_var_01;
    auVar12._0_4_ = extraout_s0_01;
    uStack_ec = 0x2fc6d;
    uStack_100 = 0;
    uStack_104 = 0;
    pvStack_fc = (void *)0x0;
    pTStack_f8 = __this_00;
    pUStack_f4 = go_01;
    ppuStack_f0 = &puStack_8c;
    UnityEngine.Vector3::_ctor(auVar12._0_12_,extraout_var_01._8_4_,y,z,&uStack_104);
    __this_01[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_fc;
    __this_01[1].monitor = (void *)uStack_104;
    __this_01[1].m_UnityRuntimeReferenceData.instanceID = uStack_100;
    uStack_10c = 0;
    uStack_110 = 0;
    iStack_108 = 0;
    UnityEngine.Vector3::_ctor(auVar12._0_12_,auVar12._12_4_,y_00,z_00,&uStack_110);
    __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_108;
    __this_01[2].klass = (void *)uStack_110;
    __this_01[2].monitor = (void *)uStack_10c;
    __this_01[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    UnityEngine.MonoBehaviour::_ctor(__this_01,(void *)0x0);
    return;
  }
  UVar11 = TweenRotation::get_rotation((TweenRotation *)auStack_d0,__this_00);
  auStack_d0._16_4_ = auStack_d0._0_4_;
  auStack_d0._20_4_ = auStack_d0._4_4_;
  auStack_d0._24_4_ = auStack_d0._8_4_;
  auStack_d0._28_4_ = auStack_d0._12_4_;
  __this_03._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar11,&uStack_dc);
  __this_03.w = extraout_s3;
  __this_00->mSource = pUStack_d4;
  __this_00->from = (float)(undefined4)uStack_dc;
  __this_00->to = (float)uStack_dc._4_4_;
  UVar10 = UnityEngine.Quaternion::get_eulerAngles(__this_03,&uStack_e8);
  __this_00[1].m_UnityRuntimeReferenceData.instanceID = iStack_e0;
  __this_00[1].klass = (void *)(undefined4)uStack_e8;
  __this_00[1].monitor = (void *)uStack_e8._4_4_;
  if ((float)method_01 <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,UVar10.x,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return;
}



