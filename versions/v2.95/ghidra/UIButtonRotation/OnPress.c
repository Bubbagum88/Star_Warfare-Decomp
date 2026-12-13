// UIButtonRotation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
