// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
