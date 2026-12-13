// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweener__Update (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43d0c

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

void UITweener::Update(UITweener *__this,void *method)

{
  bool bVar1;
  UITweener *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  undefined4 uVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  uint uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar4;
  int iVar5;
  System_String *value;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar6;
  undefined1 auVar7 [12];
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar19 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 in_q4 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auStackY_d1 [129];
  undefined4 uStackY_50;
  UITweener *pUStackY_4c;
  undefined1 *puStackY_48;
  undefined4 uStackY_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141c16c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c16c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_04;
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_03;
  }
  auVar22._8_8_ = in_q4._8_8_;
  auVar22._4_4_ = uVar2;
  auVar22._0_4_ = uVar2;
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = extraout_r0_06;
    pvVar4 = extraout_r1_00;
    auVar19 = extraout_var_07;
  }
  else {
    IgnoreTimeScale::get_realTime((IgnoreTimeScale *)__this,(void *)0x0);
    uVar2 = extraout_r0_05;
    pvVar4 = extraout_r1;
    auVar19 = extraout_var_06;
  }
  auVar7._0_8_ = CONCAT44(uVar2,uVar2);
  auVar12._12_4_ = auVar19._8_4_;
  if (__this->mStarted == false) {
    __this->mStarted = true;
    auVar12._8_4_ = __this->delay;
    auVar12._0_8_ = auVar7._0_8_;
    auVar13._8_8_ = FloatVectorAdd(auVar7._0_8_,auVar12._8_8_,2);
    __this->mStartTime = (float)auVar13._8_8_;
    auVar13._0_8_ = auVar7._0_8_;
    auVar7 = auVar13._0_12_;
  }
  else {
    auVar7._8_4_ = __this->mStartTime;
  }
  if (auVar7._0_4_ < auVar7._8_4_) {
    return;
  }
  auVar23._12_4_ = auVar22._12_4_;
  auVar23._0_8_ = auVar22._0_8_;
  auVar23._8_4_ = __this->mFactor;
  auVar14._0_4_ = get_amountPerDelta(__this,pvVar4);
  auVar14._4_12_ = extraout_var_08;
  auVar20._8_8_ = FloatVectorMult(auVar23._0_8_,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
  auVar24._8_8_ = auVar23._8_8_;
  auVar24._0_8_ = FloatVectorAdd(auVar24._8_8_,auVar20._8_8_,2);
  fVar6 = (float)auVar24._0_8_;
  __this->mFactor = fVar6;
  iVar5 = __this->style;
  auVar15._0_8_ = auVar14._0_8_;
  auVar15._8_8_ = extraout_var_08._4_8_;
  if (iVar5 == 2) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (1.0 < fVar6) {
      uVar2 = func_0x00e0c228(fVar6);
      auVar20._8_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
      auVar24._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._8_8_,2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar16._0_4_ = __this->mAmountPerDelta;
      auVar16._4_12_ = extraout_var_09;
      auVar15._8_8_ = extraout_var_09._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar16._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
      goto code_r0x00047848;
    }
    if (fVar6 < 0.0) {
      auVar20._8_8_ = FloatVectorNeg(auVar24._0_8_,2,2);
      uVar2 = func_0x00e0c228((int)auVar20._8_8_);
      auVar24._0_8_ = FloatVectorSub(auVar20._8_8_,CONCAT44(uVar2,uVar2),2,0x20);
      __this->mFactor = (float)auVar24._0_8_;
      auVar18._0_4_ = __this->mAmountPerDelta;
      auVar18._4_12_ = extraout_var_11;
      auVar15._8_8_ = extraout_var_11._4_8_;
      auVar15._0_8_ = FloatVectorNeg(auVar18._0_8_,2,2);
      __this->mAmountPerDelta = (float)auVar15._0_8_;
    }
  }
  else if (iVar5 == 1) {
    auVar15._0_8_ = 0x3f8000003f800000;
    if (fVar6 <= 1.0) goto code_r0x00047848;
    uVar2 = func_0x00e0c228(fVar6);
    auVar17._4_12_ = extraout_var_10;
    auVar17._0_4_ = extraout_s0_01;
    auVar24._0_8_ = FloatVectorSub(auVar24._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
    __this->mFactor = (float)auVar24._0_8_;
    auVar15._0_8_ = auVar17._0_8_;
    auVar15._8_8_ = extraout_var_10._4_8_;
  }
  if (iVar5 == 0) {
    auVar15._0_8_ = 0x3f8000003f800000;
    pvVar4 = auVar24._0_4_;
    if ((1.0 < (float)pvVar4) || ((float)pvVar4 < 0.0)) {
      fVar6 = UnityEngine.Mathf::Clamp01((void *)0x0,1.0,pvVar4);
      __this->mFactor = extraout_r0_08;
      Sample(__this,fVar6,SUB41(extraout_r0_08,0),(void *)0x1);
      if (__this->onFinished != (UITweener_OnFinished *)0x0) {
        UITweener.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        value = __this->callWhenFinished;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
        if (!bVar1) {
          if (__this->eventReceiver == (UnityEngine_GameObject *)0x0) {
            iVar5 = func_0x00e899f0();
            *(undefined1 *)(iVar5 + 0x50) = 0;
            return;
          }
          UnityEngine.GameObject::SendMessage
                    (__this->eventReceiver,__this->callWhenFinished,__this,1,(void *)0x0);
        }
      }
      if ((__this->mFactor != 1.0) || (__this->mAmountPerDelta <= 0.0)) {
        if (__this->mFactor != 0.0) {
          return;
        }
        if (0.0 <= __this->mAmountPerDelta) {
          return;
        }
      }
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(__this,0);
      return;
    }
  }
code_r0x00047848:
  auVar20._8_8_ = uStack_28;
  auVar8._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,auVar15._0_4_,auVar24._0_4_);
  auVar8._4_12_ = extraout_var;
  auVar20._0_8_ = CONCAT44(__this_00,__this_00);
  switch(__this->method) {
  case 1:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0xbfc90fdb;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar9._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_00;
    auVar8._0_4_ = (float)extraout_s0;
    auVar24._8_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
    auVar20._0_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    break;
  case 2:
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = 0x3fc90fdb;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar10._0_8_,2,0x20);
    uVar2 = func_0x00e0c250((int)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_01;
    auVar8._0_4_ = (float)extraout_s0_00;
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
    auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
    auVar20._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
    break;
  case 3:
    auVar21._12_4_ = (undefined4)((ulonglong)auVar20._8_8_ >> 0x20);
    auVar21._8_4_ = 0x40c90fdb;
    auVar21._0_8_ = auVar20._0_8_;
    auVar24._8_8_ = FloatVectorMult(auVar20._0_8_,auVar21._8_8_,2,0x20);
    fVar6 = (float)func_0x00e0c250((int)auVar24._8_8_);
    auVar11._8_8_ = extraout_var_02._4_8_;
    auVar11._4_4_ = fVar6;
    auVar11._0_4_ = fVar6;
    auVar8._4_12_ = auVar11._4_12_;
    auVar8._0_4_ = fVar6 / auVar21._8_4_;
    auVar20._8_8_ = auVar21._8_8_;
    auVar20._0_8_ = FloatVectorSub(auVar21._0_8_,auVar8._0_8_,2,0x20);
    if (__this->steeperCurves != false) {
      auVar24._8_8_ = FloatVectorAdd(auVar20._0_8_,auVar20._0_8_,2);
      auVar24._8_8_ = FloatVectorAdd(auVar24._8_8_,0xbf800000bf800000,2);
      auVar8._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar8._0_4_,(void *)auVar24._8_8_);
      auVar8._4_12_ = extraout_var_03;
      auVar24._8_8_ = FloatVectorAbsolute(auVar24._8_8_,4);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar24._8_8_,2,0x20);
      auVar24._8_8_ = FloatVectorMult(auVar24._8_8_,0x3f0000003f000000,2,0x20);
      auVar20._0_8_ = FloatVectorAdd(auVar24._8_8_,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar8._0_4_ = BounceLogic(__this_00,auVar8._0_4_,__this_00);
    auVar8._4_12_ = extraout_var_04;
    auVar20._4_4_ = extraout_r0_00;
    auVar20._0_4_ = extraout_r0_00;
    break;
  case 5:
    auVar24._8_8_ = FloatVectorSub(0x3f8000003f800000,auVar20._0_8_,2,0x20);
    auVar8._0_4_ = BounceLogic(__this_00,(float)auVar24._8_8_,(void *)(float)auVar24._8_8_);
    auVar8._4_12_ = extraout_var_05;
    auVar20._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,auVar8._0_4_,auVar20._0_4_);
    auVar20._4_4_ = extraout_r0_02;
    auVar20._0_4_ = extraout_r0_02;
  }
  if (__this != (UITweener *)0x0) {
    func_0x00e97d5c(&uStack_38,5,__this);
    (*(code *)*puStack_34)(uStack_38,auVar20._0_4_,0);
    return;
  }
  auVar24._8_8_ = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)auVar24._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar24._8_8_;
  puStackY_48 = auStackY_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar3 >> (uVar3 & 0xff);
  uStackY_44 = 0x479ad;
  uStackY_50 = 0;
  pUStackY_4c = __this;
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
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
