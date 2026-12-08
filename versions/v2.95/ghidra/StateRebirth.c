// StateRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateRebirth___ctor (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRebirth::_ctor(StateRebirth *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateRebirth__OnEnable (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231db4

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

void StateRebirth::OnEnable(StateRebirth *__this,void *method)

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
  TweenScale *pTVar4;
  uint uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_q4 [16];
  undefined1 auStack_d1 [129];
  undefined4 uStack_50;
  TweenScale *pTStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  pTVar4 = __this->tweenScale;
  if (pTVar4 == (TweenScale *)0x0) {
    pTVar4 = (TweenScale *)func_0x00e899f0();
  }
  pTVar4->mStarted = false;
  fVar2 = 0.0;
  if (pTVar4->mAmountPerDelta < 0.0) {
    fVar2 = 1.0;
  }
  if (pTVar4 == (TweenScale *)0x0) {
    pTVar4 = (TweenScale *)func_0x00e899f0();
    fVar2 = extraout_s0_01;
  }
  pTVar4->mFactor = fVar2;
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  auVar7._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,fVar2,(void *)fVar2);
  auVar7._4_12_ = extraout_var;
  auVar11._8_8_ = in_q4._8_8_;
  auVar11._0_8_ = CONCAT44(__this_00,__this_00);
  switch(pTVar4->method) {
  case 1:
    auVar8._4_12_ = extraout_var;
    auVar8._0_4_ = 0xbfc90fdb;
    uVar6 = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
    uVar6 = FloatVectorMult(uVar6,auVar8._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar6);
    auVar7._4_12_ = extraout_var_00;
    auVar7._0_4_ = (float)extraout_s0;
    uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
    auVar11._0_8_ = FloatVectorMult(uVar6,uVar6,2,0x20);
    break;
  case 2:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0x3fc90fdb;
    uVar6 = FloatVectorMult(auVar11._0_8_,auVar9._0_8_,2,0x20);
    uVar3 = func_0x00e0c250((int)uVar6);
    auVar7._4_12_ = extraout_var_01;
    auVar7._0_4_ = (float)extraout_s0_00;
    uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
    uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
    auVar11._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
    break;
  case 3:
    auVar12._12_4_ = in_q4._12_4_;
    auVar12._8_4_ = 0x40c90fdb;
    auVar12._0_8_ = auVar11._0_8_;
    auVar11._8_8_ = FloatVectorMult(auVar11._0_8_,auVar12._8_8_,2,0x20);
    fVar2 = (float)func_0x00e0c250((int)auVar11._8_8_);
    auVar10._8_8_ = extraout_var_02._4_8_;
    auVar10._4_4_ = fVar2;
    auVar10._0_4_ = fVar2;
    auVar7._4_12_ = auVar10._4_12_;
    auVar7._0_4_ = fVar2 / auVar12._8_4_;
    auVar11._8_8_ = auVar12._8_8_;
    auVar11._0_8_ = FloatVectorSub(auVar12._0_8_,auVar7._0_8_,2,0x20);
    if (pTVar4->steeperCurves != false) {
      uVar6 = FloatVectorAdd(auVar11._0_8_,auVar11._0_8_,2);
      uVar6 = FloatVectorAdd(uVar6,0xbf800000bf800000,2);
      auVar7._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar7._0_4_,(void *)uVar6);
      auVar7._4_12_ = extraout_var_03;
      uVar6 = FloatVectorAbsolute(uVar6,4);
      uVar6 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
      uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
      uVar6 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
      uVar6 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar6,2,0x20);
      uVar6 = FloatVectorMult(uVar6,0x3f0000003f000000,2,0x20);
      auVar11._0_8_ = FloatVectorAdd(uVar6,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar7._0_4_ = UITweener::BounceLogic(__this_00,auVar7._0_4_,__this_00);
    auVar7._4_12_ = extraout_var_04;
    auVar11._4_4_ = extraout_r0_00;
    auVar11._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar6 = FloatVectorSub(0x3f8000003f800000,auVar11._0_8_,2,0x20);
    auVar7._0_4_ = UITweener::BounceLogic(__this_00,(float)uVar6,(void *)(float)uVar6);
    auVar7._4_12_ = extraout_var_05;
    auVar11._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (pTVar4->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(pTVar4->animationCurve,auVar7._0_4_,auVar11._0_4_);
    auVar11._4_4_ = extraout_r0_02;
    auVar11._0_4_ = extraout_r0_02;
  }
  if (pTVar4 != (TweenScale *)0x0) {
    func_0x00e97d5c(&uStack_38,5,pTVar4);
    (*(code *)*puStack_34)(uStack_38,auVar11._0_4_,0);
    return;
  }
  auVar11._8_8_ = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)auVar11._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar11._8_8_;
  puStack_48 = auStack_d1;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar5 >> (uVar5 & 0xff);
  uStack_44 = 0x479ad;
  uStack_50 = 0;
  pTStack_4c = pTVar4;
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



// void StateRebirth__Update (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x231dcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRebirth::Update(StateRebirth *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UserStateUI *__this_00;
  void *arg1;
  System_String *value;
  UILabel *__this_01;
  void *arg0;
  int iStack_18;
  
  if (cRam0141e95c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    cRam0141e95c = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  __this_01 = __this->timeLabel;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  arg0 = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (UserStateUI *)0x0) {
    iStack_18 = UserStateUI::GetRebirthTime(__this_00,(void *)0x0);
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    value = System.String::Concat((void *)0x0,arg0,arg1,(void *)0x0);
    if (__this_01 != (UILabel *)0x0) {
      UILabel::set_text(__this_01,value,(void *)0x0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 0x20) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



