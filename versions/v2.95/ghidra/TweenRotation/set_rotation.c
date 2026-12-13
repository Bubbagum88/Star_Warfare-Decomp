// TweenRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
