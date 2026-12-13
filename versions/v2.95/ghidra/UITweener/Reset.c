// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweener__Reset (UITweener_o* __this, const MethodInfo* method);
// RVA 0x44074

/* WARNING: Removing unreachable block (ram,0x000479b8) */
/* WARNING: Removing unreachable block (ram,0x00047280) */
/* WARNING: Removing unreachable block (ram,0x000472a8) */
/* WARNING: Removing unreachable block (ram,0x000472d4) */
/* WARNING: Removing unreachable block (ram,0x000472f6) */
/* WARNING: Removing unreachable block (ram,0x000472fa) */
/* WARNING: Removing unreachable block (ram,0x00047302) */
/* WARNING: Removing unreachable block (ram,0x00047336) */
/* WARNING: Removing unreachable block (ram,0x0004733e) */
/* WARNING: Removing unreachable block (ram,0x000473b0) */
/* WARNING: Removing unreachable block (ram,0x000473e4) */
/* WARNING: Removing unreachable block (ram,0x000473f4) */
/* WARNING: Removing unreachable block (ram,0x00047406) */
/* WARNING: Removing unreachable block (ram,0x00047422) */
/* WARNING: Removing unreachable block (ram,0x00047440) */
/* WARNING: Removing unreachable block (ram,0x00047456) */
/* WARNING: Removing unreachable block (ram,0x000475fe) */
/* WARNING: Removing unreachable block (ram,0x00047628) */
/* WARNING: Removing unreachable block (ram,0x00047676) */
/* WARNING: Removing unreachable block (ram,0x000476b0) */
/* WARNING: Removing unreachable block (ram,0x000476f4) */
/* WARNING: Removing unreachable block (ram,0x0004770c) */
/* WARNING: Removing unreachable block (ram,0x00047750) */
/* WARNING: Removing unreachable block (ram,0x00047472) */
/* WARNING: Removing unreachable block (ram,0x0004747a) */
/* WARNING: Removing unreachable block (ram,0x000474b2) */
/* WARNING: Removing unreachable block (ram,0x000474f4) */
/* WARNING: Removing unreachable block (ram,0x0004750a) */
/* WARNING: Removing unreachable block (ram,0x00047538) */
/* WARNING: Removing unreachable block (ram,0x0004757e) */
/* WARNING: Removing unreachable block (ram,0x00047594) */
/* WARNING: Removing unreachable block (ram,0x000475ac) */
/* WARNING: Removing unreachable block (ram,0x000475e8) */
/* WARNING: Removing unreachable block (ram,0x00047766) */
/* WARNING: Removing unreachable block (ram,0x0004776c) */
/* WARNING: Removing unreachable block (ram,0x00047772) */
/* WARNING: Removing unreachable block (ram,0x00047790) */
/* WARNING: Removing unreachable block (ram,0x00047776) */
/* WARNING: Removing unreachable block (ram,0x0004777e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Reset(UITweener *__this,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  float fVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  undefined4 uVar3;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  uint uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_q4 [16];
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  UITweener *pUStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  __this->mStarted = false;
  fVar2 = 0.0;
  if (__this->mAmountPerDelta < 0.0) {
    fVar2 = 1.0;
  }
  if (__this == (UITweener *)0x0) {
    __this = (UITweener *)func_0x00e899f0();
    fVar2 = extraout_s0_01;
  }
  __this->mFactor = fVar2;
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  auVar6._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,fVar2,(void *)fVar2);
  auVar6._4_12_ = extraout_var;
  auVar10._8_8_ = in_q4._8_8_;
  auVar10._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar7._4_12_ = extraout_var;
    auVar7._0_4_ = 0xbfc90fdb;
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    uVar5 = FloatVectorMult(uVar5,auVar7._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_00;
    auVar6._0_4_ = (float)extraout_s0;
    uVar5 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    auVar10._0_8_ = FloatVectorMult(uVar5,uVar5,2,0x20);
    break;
  case 2:
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0x3fc90fdb;
    uVar5 = FloatVectorMult(auVar10._0_8_,auVar8._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar5);
    auVar6._4_12_ = extraout_var_01;
    auVar6._0_4_ = (float)extraout_s0_00;
    uVar5 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
    uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
    auVar10._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    break;
  case 3:
    auVar11._12_4_ = in_q4._12_4_;
    auVar11._8_4_ = 0x40c90fdb;
    auVar11._0_8_ = auVar10._0_8_;
    auVar10._8_8_ = FloatVectorMult(auVar10._0_8_,auVar11._8_8_,2,0x20);
    fVar2 = (float)func_0x00e0c250((int)auVar10._8_8_);
    auVar9._8_8_ = extraout_var_02._4_8_;
    auVar9._4_4_ = fVar2;
    auVar9._0_4_ = fVar2;
    auVar6._4_12_ = auVar9._4_12_;
    auVar6._0_4_ = fVar2 / auVar11._8_4_;
    auVar10._8_8_ = auVar11._8_8_;
    auVar10._0_8_ = FloatVectorSub(auVar11._0_8_,auVar6._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      uVar5 = FloatVectorAdd(auVar10._0_8_,auVar10._0_8_,2);
      uVar5 = FloatVectorAdd(uVar5,0xbf800000bf800000,2);
      auVar6._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar6._0_4_,(void *)uVar5);
      auVar6._4_12_ = extraout_var_03;
      uVar5 = FloatVectorAbsolute(uVar5,4);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
      uVar5 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
      uVar5 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar5,2,0x20);
      uVar5 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
      auVar10._0_8_ = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar6._0_4_ = BounceLogic(__this_00,auVar6._0_4_,__this_00);
    auVar6._4_12_ = extraout_var_04;
    auVar10._4_4_ = extraout_r0_00;
    auVar10._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar5 = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
    auVar6._0_4_ = BounceLogic(__this_00,(float)uVar5,(void *)(float)uVar5);
    auVar6._4_12_ = extraout_var_05;
    auVar10._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar6._0_4_,auVar10._0_4_);
    auVar10._4_4_ = extraout_r0_02;
    auVar10._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar10._0_4_,0);
    return;
  }
  auVar10._8_8_ = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)auVar10._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar10._8_8_;
  puStack_48 = auStack_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar4 >> (uVar4 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  pUStack_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar3 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar3;
    uVar3 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar3;
    cRam0141c160 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_01[6].m_UnityRuntimeReferenceData.cachedPtr,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::get_audio(__this_01,(void *)0x0);
    __this_01[6].m_UnityRuntimeReferenceData.cachedPtr = x;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      x_00 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       (__this_01,*(void **)PTR_DAT_0127ca64);
      __this_01[6].m_UnityRuntimeReferenceData.cachedPtr = x_00;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        UnityEngine.Debug::LogError
                  ((void *)0x0,*(void **)PTR_DAT_0127cd30,(UnityEngine_Object *)__this_01,
                   (void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
      }
    }
  }
  return;
}
