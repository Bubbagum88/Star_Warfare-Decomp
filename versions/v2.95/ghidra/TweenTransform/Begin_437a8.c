// TweenTransform - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* from, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x437a8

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

TweenTransform *
TweenTransform::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Transform *from,
          UnityEngine_Transform *to,void *method)

{
  bool bVar1;
  TweenTransform *pTVar2;
  int iVar3;
  UITweener *__this_00;
  float fVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_01;
  undefined4 uVar5;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  void *method_00;
  uint uVar6;
  undefined4 extraout_r2;
  float extraout_s0;
  float value;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar7;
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
  undefined1 in_q4 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStack_f5 [137];
  int iStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  auVar12._8_8_ = in_q4._8_8_;
  auVar12._4_4_ = from;
  auVar12._0_4_ = from;
  if (cRam0141c15c != '\x01') {
    uVar5 = func_0x00e8e864(0x800000cc);
    *(undefined4 *)PTR_DAT_0127cd00 = uVar5;
    cRam0141c15c = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenTransform *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,from);
  if (pTVar2 != (TweenTransform *)0x0) {
    pTVar2->from = to;
    pTVar2->to = method;
    if (auVar12._0_4_ <= 0.0) {
      UITweener::Sample((UITweener *)pTVar2,duration,false,(void *)0x1);
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
    }
    return pTVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_50 = auVar12._0_8_;
  uStack_48 = auVar12._8_8_;
  auVar8._0_4_ = UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  auVar8._4_12_ = extraout_var;
  auVar13._8_8_ = auVar12._8_8_;
  auVar13._0_8_ = CONCAT44(__this_00,__this_00);
  switch(*(undefined4 *)(iVar3 + 0x28)) {
  case 1:
    auVar9._4_12_ = extraout_var;
    auVar9._0_4_ = 0xbfc90fdb;
    uVar7 = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
    uVar7 = FloatVectorMult(uVar7,auVar9._0_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)uVar7);
    auVar8._4_12_ = extraout_var_00;
    auVar8._0_4_ = (float)extraout_s0_00;
    uVar7 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
    auVar13._0_8_ = FloatVectorMult(uVar7,uVar7,2,0x20);
    break;
  case 2:
    auVar10._4_12_ = extraout_var;
    auVar10._0_4_ = 0x3fc90fdb;
    uVar7 = FloatVectorMult(auVar13._0_8_,auVar10._0_8_,2,0x20);
    uVar5 = func_0x00e0c250((int)uVar7);
    auVar8._4_12_ = extraout_var_01;
    auVar8._0_4_ = (float)extraout_s0_01;
    uVar7 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar5,uVar5),2,0x20);
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    auVar13._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
    break;
  case 3:
    auVar14._12_4_ = auVar12._12_4_;
    auVar14._8_4_ = 0x40c90fdb;
    auVar14._0_8_ = auVar13._0_8_;
    auVar13._8_8_ = FloatVectorMult(auVar13._0_8_,auVar14._8_8_,2,0x20);
    fVar4 = (float)func_0x00e0c250((int)auVar13._8_8_);
    auVar11._8_8_ = extraout_var_02._4_8_;
    auVar11._4_4_ = fVar4;
    auVar11._0_4_ = fVar4;
    auVar8._4_12_ = auVar11._4_12_;
    auVar8._0_4_ = fVar4 / auVar14._8_4_;
    auVar13._8_8_ = auVar14._8_8_;
    auVar13._0_8_ = FloatVectorSub(auVar14._0_8_,auVar8._0_8_,2,0x20);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      uVar7 = FloatVectorAdd(auVar13._0_8_,auVar13._0_8_,2);
      uVar7 = FloatVectorAdd(uVar7,0xbf800000bf800000,2);
      auVar8._0_4_ = UnityEngine.Mathf::Sign((void *)0x0,auVar8._0_4_,(void *)uVar7);
      auVar8._4_12_ = extraout_var_03;
      uVar7 = FloatVectorAbsolute(uVar7,4);
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
      uVar7 = FloatVectorSub(0x3f8000003f800000,uVar7,2,0x20);
      uVar7 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar7,2,0x20);
      uVar7 = FloatVectorMult(uVar7,0x3f0000003f000000,2,0x20);
      auVar13._0_8_ = FloatVectorAdd(uVar7,0x3f0000003f000000,2);
    }
    break;
  case 4:
    auVar8._0_4_ = UITweener::BounceLogic(__this_00,auVar8._0_4_,__this_00);
    auVar8._4_12_ = extraout_var_04;
    auVar13._4_4_ = extraout_r0_00;
    auVar13._0_4_ = extraout_r0_00;
    break;
  case 5:
    uVar7 = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
    auVar8._0_4_ = UITweener::BounceLogic(__this_00,(float)uVar7,(void *)(float)uVar7);
    auVar8._4_12_ = extraout_var_05;
    auVar13._0_8_ =
         FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
  }
  if (*(UnityEngine_AnimationCurve **)(iVar3 + 0x30) != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate
              (*(UnityEngine_AnimationCurve **)(iVar3 + 0x30),auVar8._0_4_,auVar13._0_4_);
    auVar13._4_4_ = extraout_r0_02;
    auVar13._0_4_ = extraout_r0_02;
  }
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_58,5,iVar3);
    pTVar2 = (TweenTransform *)(*(code *)*puStack_54)(uStack_58,auVar13._0_4_,extraout_r2);
    return pTVar2;
  }
  auVar13._8_8_ = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)auVar13._8_8_ >> 0x20);
  __this_01 = (UnityEngine_Component *)auVar13._8_8_;
  puStack_68 = auStack_f5;
  __this_01[6].m_UnityRuntimeReferenceData.instanceID = uVar6 >> (uVar6 & 0xff);
  uStack_64 = 0x479ad;
  iStack_6c = iVar3;
  if (cRam0141c160 == '\0') {
    uVar5 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar5;
    uVar5 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar5;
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
  return __this_01[6].m_UnityRuntimeReferenceData.cachedPtr;
}
