// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Mantis__LaserFireStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x123c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::LaserFireStart(Mantis *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_AnimationState *pUVar2;
  int iVar3;
  int iVar4;
  MainMantis *__this_00;
  CoopMantis *pCVar5;
  void *method_00;
  void *method_01;
  Mantis *unaff_r4;
  UnityEngine_Animation *unaff_r5;
  UnityEngine_Animation *__this_01;
  undefined *unaff_r6;
  undefined *puVar6;
  int unaff_r7;
  undefined4 unaff_lr;
  float value;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar8;
  uint extraout_s3_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UnityEngine_Animation *pUStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  Mantis *pMStack_24;
  UnityEngine_Animation *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  __this_01 = (UnityEngine_Animation *)0x141d254;
  if (cRam0141d254 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    uVar1 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar1;
    cRam0141d254 = '\x01';
  }
  __this->canShot = true;
  puVar6 = unaff_r6;
  if (__this->mantisLaserFireObj != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(__this->mantisLaserFireObj,true,(void *)0x0);
    EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd00,method_01);
    puVar6 = PTR_DAT_0127c980;
    __this_01 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_01 != (UnityEngine_Animation *)0x0) &&
       (pUVar2 = UnityEngine.Animation::get_Item
                           (__this_01,*(System_String **)(*(int *)(*(int *)puVar6 + 0x50) + 0xf4),
                            (void *)0x0), pUVar2 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar2,value,(void *)0x0);
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar2 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar6 + 0x50) + 0x10c),
                              (void *)0x0), pUVar2 != (UnityEngine_AnimationState *)0x0))
      goto code_r0x004f056c;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x127d53;
  piStack_2c = &iStack_1c;
  pMStack_24 = __this;
  pUStack_20 = __this_01;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141d240 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar4;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar3 + 0x22c) = 1;
  pUStack_34 = *(UnityEngine_Animation **)(iVar3 + 0x10);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUStack_34 == (UnityEngine_Animation *)0x0) ||
     (pUVar2 = UnityEngine.Animation::get_Item
                         (pUStack_34,
                          *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                          (void *)0x0), pUVar2 == (UnityEngine_AnimationState *)0x0)) {
    __this_00 = (MainMantis *)func_0x00e899f0();
    uStack_28 = 0x127de1;
    uStack_30 = 0x141d240;
    if (cRam0141d20c == '\0') {
      uVar1 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar1;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_00,(void *)0x0);
    method_00 = (void *)__this_00->maxHp;
    uVar9 = FixedToFP(CONCAT44(method_00,method_00),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(extraout_s1,__this_00->hitTimesForCure),0,0,0,0x20);
    iVar3 = (int)method_00 - __this_00->hp;
    uVar10 = FloatVectorMult(uVar9,CONCAT44(extraout_s3,__this_00->hpPercentagePerHit),2,0x20);
    uVar9 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar10,uVar11,2,0x20);
    fVar7 = (float)uVar9;
    if (fVar7 <= (float)uVar11) {
      uVar9 = FixedToFP(CONCAT44((int)((ulonglong)uVar11 >> 0x20),__this_00->hitTimesForCoop),0,0,0,
                        0x20);
      lVar8 = FloatVectorMult(uVar10,uVar9,2,0x20);
      if ((float)lVar8 < fVar7) {
        MainMantis::DecideCoopJoinPoint(__this_00,method_00);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_00,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_00,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_00,(void *)0x0);
        if (__this_00->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_00->mCoopMantis,true,(void *)0x0);
        if (__this_00->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_00->mCoopMantis,false,(void *)0x0);
          pCVar5 = __this_00->mCoopMantis;
          if (pCVar5 != (CoopMantis *)0x0) {
            pCVar5-><CoopAttackCount>k__BackingField = pCVar5->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar7 = (float)func_0x00e899f0();
        lVar8 = (ulonglong)extraout_s3_00 << 0x20;
      }
      puVar6 = PTR_DAT_0127d674;
      uVar9 = FixedToFP(CONCAT44((int)((ulonglong)lVar8 >> 0x20),__this_00->hitTimesForAssist),0,0,0
                        ,0x20);
      uVar9 = FloatVectorMult(uVar10,uVar9,2,0x20);
      if (((float)uVar9 < fVar7) && (pCVar5 = __this_00->mCoopMantis, pCVar5 != (CoopMantis *)0x0))
      {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_3c,0xd,pCVar5);
        (*(code *)*puStack_38)(uStack_3c,uVar1);
      }
    }
    return;
  }
  unaff_r4 = pMStack_24;
  unaff_r5 = pUStack_20;
  unaff_r6 = puVar6;
  unaff_r7 = iStack_1c;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  unaff_lr = uStack_18;
code_r0x004f056c:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(Mantis **)((int)register0x00000054 + -0x14) = unaff_r4;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar2,0);
  return;
}



// void Mantis__StartFlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x123d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFlyShot(Mantis *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UnityEngine_AnimationState *pUVar3;
  MainMantis *__this_00;
  undefined4 uVar4;
  CoopMantis *pCVar5;
  void *method_00;
  UnityEngine_Animation *__this_01;
  float fVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar7;
  uint extraout_s3_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UnityEngine_Animation *pUStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d240 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar2;
    cRam0141d240 = '\x01';
  }
  __this->canShot = true;
  __this_01 = __this->animation;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_01 != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item
                         (__this_01,
                          *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                          (void *)0x0), pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar3,0);
    return;
  }
  __this_00 = (MainMantis *)func_0x00e899f0();
  uStack_1c = 0x141d240;
  pUStack_20 = __this_01;
  uStack_18 = (int)register0x00000054 + -8;
  if (cRam0141d20c == '\0') {
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_00,(void *)0x0);
  method_00 = (void *)__this_00->maxHp;
  uVar8 = FixedToFP(CONCAT44(method_00,method_00),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44(extraout_s1,__this_00->hitTimesForCure),0,0,0,0x20);
  iVar2 = (int)method_00 - __this_00->hp;
  uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_s3,__this_00->hpPercentagePerHit),2,0x20);
  uVar8 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  uVar10 = FloatVectorMult(uVar9,uVar10,2,0x20);
  fVar6 = (float)uVar8;
  if (fVar6 <= (float)uVar10) {
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)uVar10 >> 0x20),__this_00->hitTimesForCoop),0,0,0,
                      0x20);
    lVar7 = FloatVectorMult(uVar9,uVar8,2,0x20);
    if ((float)lVar7 < fVar6) {
      MainMantis::DecideCoopJoinPoint(__this_00,method_00);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_00,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this_00,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this_00,(void *)0x0);
      if (__this_00->mCoopMantis == (CoopMantis *)0x0) {
        return;
      }
      CoopMantis::set_NeedChangeToCoop(__this_00->mCoopMantis,true,(void *)0x0);
      if (__this_00->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_CanDive(__this_00->mCoopMantis,false,(void *)0x0);
        pCVar5 = __this_00->mCoopMantis;
        if (pCVar5 != (CoopMantis *)0x0) {
          pCVar5-><CoopAttackCount>k__BackingField = pCVar5->mMaxCoopAttackTimes;
          return;
        }
      }
      fVar6 = (float)func_0x00e899f0();
      lVar7 = (ulonglong)extraout_s3_00 << 0x20;
    }
    puVar1 = PTR_DAT_0127d674;
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)lVar7 >> 0x20),__this_00->hitTimesForAssist),0,0,0,
                      0x20);
    uVar8 = FloatVectorMult(uVar9,uVar8,2,0x20);
    if (((float)uVar8 < fVar6) && (pCVar5 = __this_00->mCoopMantis, pCVar5 != (CoopMantis *)0x0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_28,0xd,pCVar5);
      (*(code *)*puStack_24)(uStack_28,uVar4);
    }
  }
  return;
}



// void Mantis___ctor (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_ctor(Mantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *__this_00;
  void *pvVar4;
  MantisInitState *__this_01;
  void *extraout_r1;
  
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    method = PTR_DAT_0127dc08;
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mantisflyAudioTimer = __this_00;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyIdleTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundIdleTime = pvVar4;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxShotTimes = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability1 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability2 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability3 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability4 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability5 = pvVar4;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar4 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar4 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar4 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar4);
  __this_01 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_01;
  return;
}



// void Mantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1248e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  MantisStartFlyState *__this_00;
  MantisFlyIdleState *__this_01;
  MantisFlyState *__this_02;
  MantisFlyStartDiveState *__this_03;
  MantisFlyDiveState *__this_04;
  MantisFlyDiveEndState *__this_05;
  MantisFlyAttackState *__this_06;
  MantisFlyBoomerangState *__this_07;
  MantisFlyLaserState *__this_08;
  MantisFlyShotState *__this_09;
  MantisLandingState *__this_10;
  MantisCriticalAttackState *__this_11;
  MantisNormalAttackState *__this_12;
  MantisGotHitState *__this_13;
  MantisRageState *__this_14;
  
  if (cRam0141d224 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1f2);
    *(undefined4 *)PTR_DAT_0127dc18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(499);
    *(undefined4 *)PTR_DAT_0127dbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(500);
    *(undefined4 *)PTR_DAT_0127dc00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f5);
    *(undefined4 *)PTR_DAT_0127dbfc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f6);
    *(undefined4 *)PTR_DAT_0127dbec = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f7);
    *(undefined4 *)PTR_DAT_0127dbe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f8);
    *(undefined4 *)PTR_DAT_0127dbe0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f9);
    *(undefined4 *)PTR_DAT_0127dbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fa);
    *(undefined4 *)PTR_DAT_0127dbf4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fb);
    *(undefined4 *)PTR_DAT_0127dbf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fc);
    *(undefined4 *)PTR_DAT_0127dc0c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fd);
    *(undefined4 *)PTR_DAT_0127dbdc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fe);
    *(undefined4 *)PTR_DAT_0127dc10 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ff);
    *(undefined4 *)PTR_DAT_0127dc04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x200);
    method = PTR_DAT_0127dc14;
    *(undefined4 *)PTR_DAT_0127dc14 = uVar3;
    cRam0141d224 = '\x01';
  }
  __this_00 = (MantisStartFlyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc18,method);
  MantisStartFlyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf0;
  puVar1 = PTR_DAT_0127d7ec;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7ec + 0x50) = __this_00;
  __this_01 = (MantisFlyIdleState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyIdleState::_ctor(__this_01,(void *)0x0);
  puVar2 = PTR_DAT_0127dc00;
  *(MantisFlyIdleState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_01;
  __this_02 = (MantisFlyState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyState::_ctor(__this_02,(void *)0x0);
  puVar2 = PTR_DAT_0127dbfc;
  *(MantisFlyState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_02;
  __this_03 = (MantisFlyStartDiveState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyStartDiveState::_ctor(__this_03,(void *)0x0);
  puVar2 = PTR_DAT_0127dbec;
  *(MantisFlyStartDiveState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = __this_03;
  __this_04 = (MantisFlyDiveState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveState::_ctor(__this_04,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe8;
  *(MantisFlyDiveState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = __this_04;
  __this_05 = (MantisFlyDiveEndState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveEndState::_ctor(__this_05,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe0;
  *(MantisFlyDiveEndState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = __this_05;
  __this_06 = (MantisFlyAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyAttackState::_ctor(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe4;
  *(MantisFlyAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = __this_06;
  __this_07 = (MantisFlyBoomerangState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyBoomerangState::_ctor(__this_07,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf4;
  *(MantisFlyBoomerangState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c) = __this_07;
  __this_08 = (MantisFlyLaserState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyLaserState::_ctor(__this_08,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf8;
  *(MantisFlyLaserState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x20) = __this_08;
  __this_09 = (MantisFlyShotState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyShotState::_ctor(__this_09,(void *)0x0);
  puVar2 = PTR_DAT_0127dc0c;
  *(MantisFlyShotState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = __this_09;
  __this_10 = (MantisLandingState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisLandingState::_ctor(__this_10,(void *)0x0);
  puVar2 = PTR_DAT_0127dbdc;
  *(MantisLandingState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x28) = __this_10;
  __this_11 = (MantisCriticalAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisCriticalAttackState::_ctor(__this_11,(void *)0x0);
  puVar2 = PTR_DAT_0127dc10;
  *(MantisCriticalAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x2c) = __this_11;
  __this_12 = (MantisNormalAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisNormalAttackState::_ctor(__this_12,(void *)0x0);
  puVar2 = PTR_DAT_0127dc04;
  *(MantisNormalAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x30) = __this_12;
  __this_13 = (MantisGotHitState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisGotHitState::_ctor(__this_13,(void *)0x0);
  puVar2 = PTR_DAT_0127dc14;
  *(MantisGotHitState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x34) = __this_13;
  __this_14 = (MantisRageState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisRageState::_ctor(__this_14,(void *)0x0);
  *(MantisRageState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x38) = __this_14;
  return;
}



// UnityEngine_Vector3_o Mantis__get_DiveTargetPos (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mantis::get_DiveTargetPos(Mantis *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x34c);
  __this->enemyObject = *(UnityEngine_GameObject **)((int)method + 0x354);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void Mantis__set_DiveTargetPos (Mantis_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x124c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::set_DiveTargetPos(Mantis *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this-><DiveTargetPos>k__BackingField).x = (float)method;
  (__this-><DiveTargetPos>k__BackingField).y = in_r2;
  (__this-><DiveTargetPos>k__BackingField).z = in_r3;
  return;
}



// bool Mantis__get_NeedLandToRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::get_NeedLandToRage(Mantis *__this,void *method)

{
  return __this->needLandingToRage;
}



// void Mantis__set_NeedLandToRage (Mantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x124c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::set_NeedLandToRage(Mantis *__this,bool value,void *method)

{
  __this->needLandingToRage = value;
  return;
}



// float Mantis__get_StartDiveDistance (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_StartDiveDistance(Mantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Mantis__get_FlyAttackRange (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_FlyAttackRange(Mantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float Mantis__get_MaxFlyTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxFlyTime(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float in_s0;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  
  if (__this->maxFlyTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxFlyTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2c4) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x2c4) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x2c8) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2cc) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x2cc) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_05;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_06;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a8) = extraout_r0_03;
    return fVar2;
  }
  fVar2 = extraout_s0_07;
  if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}



// float Mantis__get_MaxGroundTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxGroundTime(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float in_s0;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  
  if (__this->maxGroundTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxGroundTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x2c8) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2cc) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x2cc) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_05;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a8) = extraout_r0_03;
    return fVar2;
  }
  fVar2 = extraout_s0_06;
  if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}



// float Mantis__get_MaxFlyIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxFlyIdleTime(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float in_s0;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  
  if (__this->maxFlyIdleTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxFlyIdleTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2cc) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x2cc) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a8) = extraout_r0_03;
    return fVar2;
  }
  fVar2 = extraout_s0_05;
  if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}



// float Mantis__get_MaxGroundIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124cfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxGroundIdleTime(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float in_s0;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  
  if (__this->maxGroundIdleTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxGroundIdleTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a8) = extraout_r0_03;
    return fVar2;
  }
  fVar2 = extraout_s0_04;
  if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}



// int32_t Mantis__get_MaxShotTimes (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_MaxShotTimes(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->maxShotTimes;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x338);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x33c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x340);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x344);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability1 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability1(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->probability1;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x33c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x340);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x344);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability2 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability2(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->probability2;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x340);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x344);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability3 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability3(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->probability3;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x344);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability4 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability4(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->probability4;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}



// int32_t Mantis__get_Probability5 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability5(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int extraout_r0_03;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2a8) = extraout_r0_03;
    return extraout_r0_03;
  }
  uVar3 = __this->mindState;
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar2 + uVar3 * 4 + 0x10);
}



// void Mantis__InitBossLevelTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::InitBossLevelTime(Mantis *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyIdleTime = extraout_r0_01;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGroundIdleTime = extraout_r0_02;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLandingTime = extraout_r0_03;
  return;
}



// void Mantis__SetFlyIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetFlyIdleTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyIdleTime = extraout_r0;
  return;
}



// float Mantis__GetFlyIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetFlyIdleDuration(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastFlyIdleTime),2,0x20);
  return (float)uVar1;
}



// void Mantis__SetGroundIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetGroundIdleTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGroundIdleTime = extraout_r0;
  return;
}



// float Mantis__GetGroundIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetGroundIdleDuration(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastGroundIdleTime),2,0x20);
  return (float)uVar1;
}



// void Mantis__SetFlyTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetFlyTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0;
  return;
}



// float Mantis__GetFlyTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetFlyTimeDuration(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1,__this->lastFlyTime)
                         ,2,0x20);
  return (float)uVar1;
}



// void Mantis__SetLandingTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetLandingTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLandingTime = extraout_r0;
  return;
}



// float Mantis__GetLandingTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetLandingTimeDuration(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastLandingTime),2,0x20);
  return (float)uVar1;
}



// void Mantis__OnDead (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDead(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  int iVar7;
  GameApp *pGVar8;
  UserState *__this_00;
  AchievementState *__this_01;
  GameMode *__this_02;
  Mantis *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 *unaff_r4;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar9;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar11;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141d228 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x237);
    *(undefined4 *)PTR_DAT_0127dce4 = uVar3;
    cRam0141d228 = '\x01';
  }
  puVar1 = PTR_DAT_0127cc1c;
  __this_04 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_04 == (UnityEngine_GameObject *)0x0) goto LAB_00129258;
  UnityEngine.GameObject::set_layer
            (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
  unaff_r4 = (undefined4 *)PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  fVar9 = extraout_s0;
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar4;
  if (pTVar4 == (Timer *)0x0) goto LAB_00129258;
  Timer::SetTimer(pTVar4,fVar9,false,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar5;
  }
  if (__this->bipObject == (UnityEngine_GameObject *)0x0) goto LAB_00129258;
  puStack_48 = unaff_r4;
  method_00 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00129258;
  UnityEngine.Transform::get_position(&UStack_34,method_00);
  UVar10 = UnityEngine.Quaternion::get_identity(&uStack_44,(void *)0x0);
  puStack_60 = (undefined4 *)UStack_34.m_UnityRuntimeReferenceData.instanceID;
  uStack_5c = uStack_44;
  uStack_58 = uStack_40;
  uStack_54 = uStack_3c;
  uStack_50 = uStack_38;
  uStack_4c = 0;
  rotation.x = UVar10.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  UnityEngine.Object::Instantiate((void *)0x0,original,UVar10._0_12_,rotation,UStack_34.klass);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x32,__this);
  (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dce4,method_03);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x2d,__this);
  iVar6 = (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  unaff_r4 = puStack_48;
  puVar1 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (iVar6 == 1) {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xfc);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,__this);
    puStack_60 = uStack_24;
    fVar9 = (float)(*(code *)*uStack_24)
                             (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8,0x3f000000);
    bVar2 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xfc),
                       fVar9,(void *)0x3f800000);
    method_01 = extraout_r1;
    unaff_r4 = puStack_48;
    if (bVar2) goto LAB_001291a8;
  }
  else {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x70);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,__this);
    puStack_60 = uStack_24;
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8,0x3f000000);
LAB_001291a8:
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
    method_01 = extraout_r1_00;
  }
  DisableAllEffect(__this,method_01);
  pTVar4 = (Timer *)func_0x00e919f4(*unaff_r4);
  fVar9 = extraout_s0_00;
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar4;
  if (pTVar4 != (Timer *)0x0) {
    Timer::SetTimer(pTVar4,fVar9,false,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar8 != (GameApp *)0x0) &&
        (__this_00 = GameApp::GetUserState(pGVar8,(void *)0x0), __this_00 != (UserState *)0x0)) &&
       (__this_01 = UserState::get_Achievement(__this_00,(void *)0x0),
       __this_01 != (AchievementState *)0x0)) {
      AchievementState::KillBoss(__this_01,0,(void *)0x0);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_02 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsSingle(__this_02,(void *)0x0);
        if (bVar2) {
          Enemy::AddCashAndExpToPlayer((Enemy *)__this,(void *)0x0);
        }
        return;
      }
    }
  }
LAB_00129258:
  uVar11 = func_0x00e899f0();
  __this_03 = (Mantis *)uVar11;
  uStack_64 = 0x12925d;
  puStack_6c = unaff_r4;
  iStack_68 = (int)register0x00000054 + -8;
  FlyLaserStop(__this_03,(void *)((ulonglong)uVar11 >> 0x20));
  LaserFireStop(__this_03,method_02);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_03,false,method_04);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_03,false,method_05);
  func_0x00e97d5c(&uStack_74,0x31,__this_03);
  (*(code *)*puStack_70)(uStack_74,0);
  return;
}



// void Mantis__DisableAllEffect (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12525c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DisableAllEffect(Mantis *__this,void *method)

{
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  FlyLaserStop(__this,method);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_01);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_02);
  func_0x00e97d5c(&uStack_14,0x31,__this);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}



// bool Mantis__RemoveDeadBodyTimer (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::RemoveDeadBodyTimer(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->deadRemoveBodyTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// void Mantis__loadParameters (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1252b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::loadParameters(Mantis *__this,void *method)

{
  undefined *puVar1;
  Mantis *pMVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Collider *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  int iVar11;
  void *method_00;
  void *method_01;
  EnemyState *newState;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *pUVar12;
  void *pvVar13;
  void *pvVar14;
  UnityEngine_Transform *pUVar15;
  void *unaff_r6;
  undefined4 unaff_r11;
  int *piVar16;
  float extraout_s0;
  UnityEngine_Vector3 __this_00;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion UVar17;
  float x;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Object *pUStack_f4;
  UnityEngine_Object *pUStack_f0;
  UnityEngine_Object *pUStack_ec;
  void ***pppvStack_e8;
  undefined4 uStack_e4;
  UnityEngine_Object *pUStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  UnityEngine_Object *pUStack_d4;
  UnityEngine_Object *pUStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Object *pUStack_c8;
  UnityEngine_Transform *pUStack_c4;
  undefined4 *puStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Object *pUStack_b4;
  UnityEngine_Object *pUStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  UnityEngine_Object *pUStack_8c;
  UnityEngine_Object *pUStack_88;
  void *apvStack_84 [2];
  UnityEngine_Object *pUStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  UnityEngine_Object *pUStack_70;
  UnityEngine_Object *pUStack_6c;
  void *apvStack_68 [2];
  UnityEngine_Object *pUStack_60;
  UnityEngine_Object *pUStack_5c;
  undefined4 uStack_58;
  UnityEngine_Object *pUStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  Mantis *pMStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void **ppvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  
  uStack_28 = 0;
  iStack_2c = 0;
  pvStack_24 = (void *)0x0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,in_s4,in_s5,&iStack_2c);
  (__this->areaCenter).z = (float)pvStack_24;
  (__this->areaCenter).x = (float)iStack_2c;
  (__this->areaCenter).y = (float)uStack_28;
  __this->areaRadius = 19.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = (int)&UNK_00008ca0;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopDiveDistance = 6.0;
  __this->attackRange = 8.0;
  __this->flyAttackRange = 6.0;
  __this->startDiveDistance = 26.0;
  __this->groupAttackDistance = 12.0;
  pvVar13 = __this->maxFlyIdleTime;
  pvVar14 = (void *)0x0;
  if (pvVar13 != (void *)0x0) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)((int)pvVar13 + 0x10) = 0x3f800000;
    pvVar13 = __this->maxGroundIdleTime;
    pvVar14 = (void *)0x0;
    if (pvVar13 != (void *)0x0) {
      if (*(int *)((int)pvVar13 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar13 + 0x10) = 0x3f800000;
      pvVar13 = __this->maxFlyTime;
      pvVar14 = (void *)0x0;
      if (pvVar13 != (void *)0x0) {
        if (*(int *)((int)pvVar13 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar13 + 0x10) = 0x41900000;
        pvVar14 = __this->maxGroundTime;
        if (pvVar14 != (void *)0x0) {
          if (*(int *)((int)pvVar14 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)pvVar14 + 0x10) = 0x41000000;
          unaff_r6 = __this->maxCatchingTime;
          if (unaff_r6 != (void *)0x0) {
            if (*(int *)((int)unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r11 = 0x40a00000;
            *(undefined4 *)((int)unaff_r6 + 0x10) = 0x40a00000;
            pvVar13 = __this->maxFlyIdleTime;
            pvVar14 = (void *)0x0;
            if (pvVar13 != (void *)0x0) {
              if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = (void *)0x3ecccccd;
              *(undefined4 *)((int)pvVar13 + 0x14) = 0x3ecccccd;
              pvVar13 = __this->maxGroundIdleTime;
              pvVar14 = (void *)0x0;
              if (pvVar13 != (void *)0x0) {
                if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((int)pvVar13 + 0x14) = 0x3ecccccd;
                pvVar13 = __this->maxFlyTime;
                pvVar14 = (void *)0x0;
                if (pvVar13 != (void *)0x0) {
                  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (void *)0x41c80000;
                  *(undefined4 *)((int)pvVar13 + 0x14) = 0x41c80000;
                  pvVar13 = __this->maxGroundTime;
                  pvVar14 = (void *)0x0;
                  if (pvVar13 != (void *)0x0) {
                    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar13 + 0x14) = 0x41200000;
                    pvVar13 = __this->maxCatchingTime;
                    pvVar14 = (void *)0x0;
                    if (pvVar13 != (void *)0x0) {
                      if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined4 *)((int)pvVar13 + 0x14) = 0x40a00000;
                      __this->runSpeed = 12.0;
                      __this->flySpeed = 14.0;
                      __this->diveSpeed = 28.0;
                      __this->hookSpeed = 22.0;
                      __this->turnSpeed = 0.06;
                      __this->downSpeed = 1.0;
                      __this->hookAngle = 22.0;
                      __this->attackDetectionAngle = 24.0;
                      __this->touchDamage = 200;
                      __this->attackDamage = 1000;
                      __this->rushDamage = 0x578;
                      __this->shotDamage = 800;
                      __this->boomerangDamage = 800;
                      __this->laserDamage = 0x457;
                      pvVar14 = (void *)0x41f00000;
                      __this->touchDamageDistance = 4.5;
                      __this->attackDamageDistance = 11.5;
                      __this->flyAttackDamageDistance = 10.5;
                      __this->rushDamageDistance = 9.5;
                      __this->touchKnockSpeed = 0.08;
                      __this->attackKnockSpeed = 0.16;
                      __this->diveKnockSpeed = 0.22;
                      __this->boomerangHorizontalAngleL = 55.0;
                      __this->boomerangVerticalAngleL = 25.0;
                      __this->boomerangRisingSpeedL = 9.0;
                      __this->boomerangAngularVelocityR = 7.0;
                      __this->boomerangRisingTimeL = 1.2;
                      __this->boomerangAttackSpeedL = 24.0;
                      __this->boomerangAngularVelocityL = 7.0;
                      __this->boomerangHorizontalAngleR = 40.0;
                      __this->boomerangVerticalAngleR = 30.0;
                      __this->boomerangRisingSpeedR = 11.0;
                      __this->boomerangRisingTimeR = 1.0;
                      __this->boomerangAttackSpeedR = 30.0;
                      unaff_r6 = __this->maxShotTimes;
                      if (unaff_r6 != (void *)0x0) {
                        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pvVar13 = __this->maxShotTimes;
                          *(undefined4 *)((int)unaff_r6 + 0x10) = 1;
                          pvVar14 = (void *)0x0;
                          if (pvVar13 == (void *)0x0) goto LAB_001296ce;
                        }
                        else {
                          *(undefined4 *)((int)unaff_r6 + 0x10) = 1;
                          pvVar13 = unaff_r6;
                        }
                        if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined4 *)((int)pvVar13 + 0x14) = 3;
                        pvVar13 = __this->probability1;
                        pvVar14 = (void *)0x0;
                        if (pvVar13 != (void *)0x0) {
                          if (*(int *)((int)pvVar13 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined4 *)((int)pvVar13 + 0x10) = 0x1e;
                          pvVar13 = __this->probability2;
                          pvVar14 = (void *)0x0;
                          if (pvVar13 != (void *)0x0) {
                            if (*(int *)((int)pvVar13 + 0xc) == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined4 *)((int)pvVar13 + 0x10) = 0x46;
                            pvVar13 = __this->probability3;
                            pvVar14 = (void *)0x0;
                            if (pvVar13 != (void *)0x0) {
                              if (*(int *)((int)pvVar13 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 *)((int)pvVar13 + 0x10) = 0x50;
                              pvVar13 = __this->probability1;
                              pvVar14 = (void *)0x0;
                              if (pvVar13 != (void *)0x0) {
                                if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                *(undefined4 *)((int)pvVar13 + 0x14) = 0x14;
                                pvVar13 = __this->probability2;
                                pvVar14 = (void *)0x0;
                                if (pvVar13 != (void *)0x0) {
                                  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  *(undefined4 *)((int)pvVar13 + 0x14) = 0x3c;
                                  pvVar14 = __this->probability3;
                                  if (pvVar14 != (void *)0x0) {
                                    if (*(uint *)((int)pvVar14 + 0xc) < 2) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    *(undefined4 *)((int)pvVar14 + 0x14) = 0x46;
                                    unaff_r6 = __this->probability4;
                                    if (unaff_r6 != (void *)0x0) {
                                      if (*(int *)((int)unaff_r6 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar13 = __this->probability4;
                                        *(undefined4 *)((int)unaff_r6 + 0x10) = 0x46;
                                        pvVar14 = (void *)0x0;
                                        if (pvVar13 == (void *)0x0) goto LAB_001296ce;
                                      }
                                      else {
                                        *(undefined4 *)((int)unaff_r6 + 0x10) = 0x46;
                                        pvVar13 = unaff_r6;
                                      }
                                      if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined4 *)((int)pvVar13 + 0x14) = 0x32;
                                      pvVar14 = __this->probability5;
                                      if (pvVar14 != (void *)0x0) {
                                        if (*(int *)((int)pvVar14 + 0xc) != 0) {
                                          *(undefined4 *)((int)pvVar14 + 0x10) = 0x50;
                                          pvVar13 = pvVar14;
LAB_001296b4:
                                          if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          *(undefined4 *)((int)pvVar13 + 0x14) = 0x4b;
                                          return;
                                        }
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar13 = __this->probability5;
                                        *(undefined4 *)((int)pvVar14 + 0x10) = 0x50;
                                        __this = (Mantis *)0x0;
                                        if (pvVar13 != (void *)0x0) goto LAB_001296b4;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001296ce:
  uVar18 = func_0x00e899f0();
  pMVar2 = (Mantis *)uVar18;
  uStack_34 = 0x1296d3;
  uStack_4c = 0x41200000;
  uStack_50 = 0x41400000;
  pvVar13 = extraout_r2;
  uStack_48 = unaff_r11;
  pMStack_44 = __this;
  pvStack_40 = pvVar14;
  pvStack_3c = unaff_r6;
  ppvStack_38 = apvStack_68 + 0x18;
  if (cRam0141d22c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    uVar3 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar3;
    uVar3 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar3;
    cRam0141d22c = '\x01';
    pvVar13 = extraout_r2_00;
  }
  uStack_58 = 0;
  pUStack_5c = (UnityEngine_Object *)0x0;
  pUStack_54 = (UnityEngine_Object *)0x0;
  EnemyBoss::Init((EnemyBoss *)pMVar2,(UnityEngine_GameObject *)((ulonglong)uVar18 >> 0x20),pvVar13)
  ;
  pUVar12 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar15 = pMVar2->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UnityEngine_Object *)0x0;
  pUVar4 = (UnityEngine_Object *)0x141d22c;
  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
  pUStack_c8 = pUVar12;
  pUStack_c4 = UnityEngine.Transform::FindChild
                         (pUVar15,*(System_String **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x44),
                          (void *)0x0);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dce8,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = pUVar4;
  }
  UnityEngine.Vector3::get_zero(apvStack_68,(void *)0x0);
  UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_78,(void *)0x0);
  pUStack_e0 = pUStack_60;
  pvStack_dc = pvStack_78;
  uStack_d8 = uStack_74;
  pUStack_d4 = pUStack_70;
  pUStack_d0 = pUStack_6c;
  uStack_cc = 0;
  rotation.x = UVar17.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar5 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar12,UVar17._0_12_,rotation,apvStack_68[0]);
  pUVar12 = pUStack_6c;
  pUVar10 = pUStack_70;
  pUVar4 = pUStack_60;
  if ((pUVar5 == (UnityEngine_Object *)0x0) ||
     (puStack_c0 = (undefined4 *)PTR_DAT_0127c750, pUVar5->klass != *(void **)PTR_DAT_0127c750)) {
LAB_00129c72:
    pMVar2->mantisLaserObj = (UnityEngine_GameObject *)0x0;
LAB_00129c78:
    func_0x00e899f0();
    pUStack_8c = pUVar12;
LAB_00129c7c:
    pUVar12 = pUStack_8c;
    pMVar2->mantisLaserFireObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    pMVar2->mantisLaserObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 == (UnityEngine_Object *)0x0) goto LAB_00129c78;
    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127d798);
    if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00129c6a;
    pUVar6[1].klass = pUStack_c4;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != (void *)*puStack_c0) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar4;
    }
    UnityEngine.Vector3::get_zero(apvStack_84,(void *)0x0);
    UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_94,(void *)0x0);
    pUStack_e0 = pUStack_7c;
    pvStack_dc = pvStack_94;
    uStack_d8 = uStack_90;
    pUStack_d4 = pUStack_8c;
    pUStack_d0 = pUStack_88;
    uStack_cc = 0;
    rotation_00.x = UVar17.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar5 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar12,UVar17._0_12_,rotation_00,apvStack_84[0]);
    pUVar12 = pUStack_c8;
    pUVar10 = pUStack_88;
    pUVar4 = pUStack_7c;
    if ((pUVar5 == (UnityEngine_Object *)0x0) || (pUVar5->klass != (void *)*puStack_c0))
    goto LAB_00129c7c;
    pMVar2->mantisLaserFireObj = (UnityEngine_GameObject *)pUVar5;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127db74);
      pUVar7 = (UnityEngine_GameObject *)0x0;
      if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar6[1].klass = pUStack_c4;
        pUVar7 = pMVar2->enemyObject;
      }
      if (((pUVar6 == (UnityEngine_SpriteRenderer *)0x0 || pUVar7 == (UnityEngine_GameObject *)0x0)
          || (pUVar15 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) ||
         (pUVar15 = UnityEngine.Transform::FindChild
                              (pUVar15,*(System_String **)
                                        (*(int *)((int)pUVar12->klass + 0x50) + 0x50),(void *)0x0),
         pUVar15 == (UnityEngine_Transform *)0x0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0)
        ;
        pMVar2->bipObject = pUVar7;
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->bodyCollider = pUVar8;
        if (((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
            pUVar15 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x58),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0 ||
            (pUVar7 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0),
            pUVar7 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->flyBodyCollider = pUVar8;
        if (((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
            pUVar15 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x48),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0 ||
            (pUVar7 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar15,(void *)0x0),
            pUVar7 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->leftArmCollider = pUVar8;
        if ((((pMVar2->enemyObject == (UnityEngine_GameObject *)0x0) ||
             (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) ||
            (pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),(void *)0x0
                                 ), pUVar15 == (UnityEngine_Transform *)0x0)) ||
           (pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar15,(void *)0x0),
           pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_00129c6a;
        pUVar8 = UnityEngine.GameObject::get_collider(pUVar7,(void *)0x0);
        pMVar2->rightArmCollider = pUVar8;
        pUVar4 = *(UnityEngine_Object **)PTR_DAT_0127c6d4;
        func_0x00e87108(pUVar4);
        pvVar14 = (void *)func_0x00e860a0(pUVar4,1);
        pMVar2->trails = pvVar14;
        pUVar9 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
        pUVar5 = (UnityEngine_Object *)0x0;
        if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == (void *)*puStack_c0)) {
          pUVar5 = pUVar9;
        }
        if (pMVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        pUVar12 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_ac + 0xc),pMVar2->enemyTransform);
        if (pMVar2->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        __this_00 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_ac,pMVar2->enemyTransform);
        pUStack_e0 = (UnityEngine_Object *)0x0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&pUStack_5c);
        pUVar12 = pUStack_54;
        pUVar4 = pUStack_5c;
        piVar16 = pMVar2->trails;
        UVar17 = UnityEngine.Quaternion::get_identity(&pvStack_bc,(void *)0x0);
        pUStack_e0 = pUVar12;
        pvStack_dc = pvStack_bc;
        uStack_d8 = uStack_b8;
        pUStack_d4 = pUStack_b4;
        pUStack_d0 = pUStack_b0;
        uStack_cc = 0;
        rotation_01.x = UVar17.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar5,UVar17._0_12_,rotation_01,pUVar4);
        if (piVar16 == (int *)0x0) goto LAB_00129c6a;
        if (piVar16[3] == 0) {
          func_0x00e89b48();
          UVar17.x = (float)func_0x00e89944();
          UVar17.y = (float)extraout_var._0_4_;
          UVar17.z = (float)extraout_var._4_4_;
          UVar17.w = (float)extraout_var._8_4_;
        }
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((pUVar10->klass == (void *)*puStack_c0) && (pUVar10 != (UnityEngine_Object *)0x0)) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),pUVar10->klass);
            UVar17.y = (float)extraout_var_00._0_4_;
            UVar17.z = (float)extraout_var_00._4_4_;
            UVar17.w = (float)extraout_var_00._8_4_;
            UVar17.x = extraout_s0;
            if (iVar11 == 0) goto LAB_00129c86;
          }
          if (pUVar10->klass != (void *)*puStack_c0) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
        }
        piVar16[4] = (int)pUVar10;
        if ((((pMVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
             pUVar12 = pUStack_c8, pUVar15 != (UnityEngine_Transform *)0x0)) &&
            (pUVar15 = UnityEngine.Transform::FindChild
                                 (pUVar15,*(System_String **)
                                           (*(int *)((int)pUStack_c8->klass + 0x50) + 0x48),
                                  (void *)0x0), puVar1 = PTR_DAT_0127da50,
            pUVar15 != (UnityEngine_Transform *)0x0)) &&
           (pUVar15 = UnityEngine.Transform::FindChild
                                (pUVar15,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
           pUVar10 = (UnityEngine_Object *)puVar1, pUVar15 != (UnityEngine_Transform *)0x0)) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar15,(void *)0x0);
          pMVar2->leftArmTrail = pUVar7;
          if (((pMVar2->enemyObject != (UnityEngine_GameObject *)0x0) &&
              (pUVar15 = UnityEngine.GameObject::get_transform(pMVar2->enemyObject,(void *)0x0),
              pUVar15 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar15 = UnityEngine.Transform::FindChild
                                   (pUVar15,*(System_String **)
                                             (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),
                                    (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0 &&
              (pUVar15 = UnityEngine.Transform::FindChild
                                   (pUVar15,*(System_String **)puVar1,(void *)0x0),
              pUVar15 != (UnityEngine_Transform *)0x0)))) {
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar15,(void *)0x0);
            pMVar2->rightArmTrail = pUVar7;
            if (pMVar2->mantisflyAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(pMVar2->mantisflyAudioTimer,UVar17.x,true,(void *)0x0);
              if (pMVar2->walkAudioTimer != (Timer *)0x0) {
                Timer::SetTimer(pMVar2->walkAudioTimer,UVar17.x,true,(void *)0x0);
                if (pMVar2->touchtimer != (Timer *)0x0) {
                  Timer::SetTimer(pMVar2->touchtimer,UVar17.x,false,(void *)0x0);
                  if (pMVar2->firetimer != (Timer *)0x0) {
                    Timer::SetTimer(pMVar2->firetimer,UVar17.x,false,(void *)0x0);
                    if (pMVar2->criticalTimer != (Timer *)0x0) {
                      Timer::SetTimer(pMVar2->criticalTimer,UVar17.x,false,(void *)0x0);
                      pMVar2->walkAudioName = *(void **)PTR_DAT_0127dcf0;
                      DisableAllEffect(pMVar2,method_01);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar18 = func_0x001220cc();
  newState = (EnemyState *)((ulonglong)uVar18 >> 0x20);
  pMVar2 = (Mantis *)uVar18;
  uStack_e4 = 0x129c8f;
  pUStack_f4 = pUVar12;
  pUStack_f0 = pUVar10;
  pUStack_ec = pUVar4;
  pppvStack_e8 = &ppvStack_38;
  if (cRam0141d230 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)pMVar2,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  pvVar14 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar14 = *(void **)(iVar11 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
    pvVar14 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
    iVar11 = *(int *)PTR_DAT_0127d7ec;
    pvVar14 = (void *)(uint)*(byte *)(iVar11 + 0xad);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (pvVar14 = *(void **)(iVar11 + 0x60), pvVar14 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
      pvVar14 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
      return;
    }
  }
  pUStack_ec = pUStack_f4;
  FlyLaserStop(pMVar2,pvVar14);
  LaserFireStop(pMVar2,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)pMVar2,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar2,false,method_03);
  func_0x00e97d5c(&pUStack_f4,0x31,pMVar2);
  (*pUStack_f0->klass)(pUStack_f4,0);
  return;
}



// void Mantis__Init (Mantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1256d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Init(Mantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Collider *pUVar7;
  void *pvVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  int iVar11;
  Mantis *__this_00;
  void *method_00;
  void *method_01;
  EnemyState *newState;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  UnityEngine_Object *pUVar12;
  UnityEngine_Transform *pUVar13;
  int *piVar14;
  float extraout_s0;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Quaternion UVar15;
  float x;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined8 uVar16;
  UnityEngine_Object *pUStack_c4;
  UnityEngine_Object *pUStack_c0;
  UnityEngine_Object *pUStack_bc;
  void **ppvStack_b8;
  undefined4 uStack_b4;
  UnityEngine_Object *pUStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Object *pUStack_a4;
  UnityEngine_Object *pUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Object *pUStack_98;
  UnityEngine_Transform *pUStack_94;
  undefined4 *puStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  UnityEngine_Object *pUStack_84;
  UnityEngine_Object *pUStack_80;
  undefined1 auStack_7c [24];
  void *pvStack_64;
  undefined4 uStack_60;
  UnityEngine_Object *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  void *apvStack_54 [2];
  UnityEngine_Object *pUStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  UnityEngine_Object *pUStack_40;
  UnityEngine_Object *pUStack_3c;
  void *apvStack_38 [2];
  UnityEngine_Object *pUStack_30;
  UnityEngine_Object *pUStack_2c;
  undefined4 uStack_28;
  UnityEngine_Object *pUStack_24;
  
  if (cRam0141d22c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    uVar2 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar2;
    cRam0141d22c = '\x01';
    method = extraout_r2;
  }
  uStack_28 = 0;
  pUStack_2c = (UnityEngine_Object *)0x0;
  pUStack_24 = (UnityEngine_Object *)0x0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,method);
  pUVar12 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar13 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UnityEngine_Object *)0x0;
  pUVar3 = (UnityEngine_Object *)0x141d22c;
  if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
  pUStack_98 = pUVar12;
  pUStack_94 = UnityEngine.Transform::FindChild
                         (pUVar13,*(System_String **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x44),
                          (void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dce8,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = pUVar3;
  }
  UnityEngine.Vector3::get_zero(apvStack_38,(void *)0x0);
  UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_48,(void *)0x0);
  pUStack_b0 = pUStack_30;
  pvStack_ac = pvStack_48;
  uStack_a8 = uStack_44;
  pUStack_a4 = pUStack_40;
  pUStack_a0 = pUStack_3c;
  uStack_9c = 0;
  rotation.x = UVar15.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar4 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar12,UVar15._0_12_,rotation,apvStack_38[0]);
  pUVar12 = pUStack_3c;
  pUVar10 = pUStack_40;
  pUVar3 = pUStack_30;
  if ((pUVar4 == (UnityEngine_Object *)0x0) ||
     (puStack_90 = (undefined4 *)PTR_DAT_0127c750, pUVar4->klass != *(void **)PTR_DAT_0127c750)) {
LAB_00129c72:
    __this->mantisLaserObj = (UnityEngine_GameObject *)0x0;
LAB_00129c78:
    func_0x00e899f0();
    pUStack_5c = pUVar12;
LAB_00129c7c:
    pUVar12 = pUStack_5c;
    __this->mantisLaserFireObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->mantisLaserObj = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00129c78;
    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127d798);
    if (pUVar5 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00129c6a;
    pUVar5[1].klass = pUStack_94;
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != (void *)*puStack_90) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar3;
    }
    UnityEngine.Vector3::get_zero(apvStack_54,(void *)0x0);
    UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_64,(void *)0x0);
    pUStack_b0 = pUStack_4c;
    pvStack_ac = pvStack_64;
    uStack_a8 = uStack_60;
    pUStack_a4 = pUStack_5c;
    pUStack_a0 = pUStack_58;
    uStack_9c = 0;
    rotation_00.x = UVar15.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar12,UVar15._0_12_,rotation_00,apvStack_54[0]);
    pUVar12 = pUStack_98;
    pUVar10 = pUStack_58;
    pUVar3 = pUStack_4c;
    if ((pUVar4 == (UnityEngine_Object *)0x0) || (pUVar4->klass != (void *)*puStack_90))
    goto LAB_00129c7c;
    __this->mantisLaserFireObj = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127db74);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar5[1].klass = pUStack_94;
        pUVar6 = __this->enemyObject;
      }
      if (((pUVar5 == (UnityEngine_SpriteRenderer *)0x0 || pUVar6 == (UnityEngine_GameObject *)0x0)
          || (pUVar13 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
             pUVar13 == (UnityEngine_Transform *)0x0)) ||
         (pUVar13 = UnityEngine.Transform::FindChild
                              (pUVar13,*(System_String **)
                                        (*(int *)((int)pUVar12->klass + 0x50) + 0x50),(void *)0x0),
         pUVar13 == (UnityEngine_Transform *)0x0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0)
        ;
        __this->bipObject = pUVar6;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->bodyCollider = pUVar7;
        if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar13 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x58),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0 ||
            (pUVar6 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar13,(void *)0x0),
            pUVar6 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->flyBodyCollider = pUVar7;
        if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar13 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x48),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0 ||
            (pUVar6 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar13,(void *)0x0),
            pUVar6 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->leftArmCollider = pUVar7;
        if ((((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
             (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
             pUVar13 == (UnityEngine_Transform *)0x0)) ||
            (pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0)) ||
           (pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar13,(void *)0x0),
           pUVar6 == (UnityEngine_GameObject *)0x0)) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->rightArmCollider = pUVar7;
        pUVar3 = *(UnityEngine_Object **)PTR_DAT_0127c6d4;
        func_0x00e87108(pUVar3);
        pvVar8 = (void *)func_0x00e860a0(pUVar3,1);
        __this->trails = pvVar8;
        pUVar9 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
        pUVar4 = (UnityEngine_Object *)0x0;
        if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == (void *)*puStack_90)) {
          pUVar4 = pUVar9;
        }
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        pUVar12 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_7c + 0xc),__this->enemyTransform);
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        __this_01 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_7c,__this->enemyTransform);
        pUStack_b0 = (UnityEngine_Object *)0x0;
        UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pUStack_2c);
        pUVar12 = pUStack_24;
        pUVar3 = pUStack_2c;
        piVar14 = __this->trails;
        UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_8c,(void *)0x0);
        pUStack_b0 = pUVar12;
        pvStack_ac = pvStack_8c;
        uStack_a8 = uStack_88;
        pUStack_a4 = pUStack_84;
        pUStack_a0 = pUStack_80;
        uStack_9c = 0;
        rotation_01.x = UVar15.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar4,UVar15._0_12_,rotation_01,pUVar3);
        if (piVar14 == (int *)0x0) goto LAB_00129c6a;
        if (piVar14[3] == 0) {
          func_0x00e89b48();
          UVar15.x = (float)func_0x00e89944();
          UVar15.y = (float)extraout_var._0_4_;
          UVar15.z = (float)extraout_var._4_4_;
          UVar15.w = (float)extraout_var._8_4_;
        }
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((pUVar10->klass == (void *)*puStack_90) && (pUVar10 != (UnityEngine_Object *)0x0)) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),pUVar10->klass);
            UVar15.y = (float)extraout_var_00._0_4_;
            UVar15.z = (float)extraout_var_00._4_4_;
            UVar15.w = (float)extraout_var_00._8_4_;
            UVar15.x = extraout_s0;
            if (iVar11 == 0) goto LAB_00129c86;
          }
          if (pUVar10->klass != (void *)*puStack_90) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
        }
        piVar14[4] = (int)pUVar10;
        if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
             pUVar12 = pUStack_98, pUVar13 != (UnityEngine_Transform *)0x0)) &&
            (pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUStack_98->klass + 0x50) + 0x48),
                                  (void *)0x0), puVar1 = PTR_DAT_0127da50,
            pUVar13 != (UnityEngine_Transform *)0x0)) &&
           (pUVar13 = UnityEngine.Transform::FindChild
                                (pUVar13,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
           pUVar10 = (UnityEngine_Object *)puVar1, pUVar13 != (UnityEngine_Transform *)0x0)) {
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar13,(void *)0x0);
          __this->leftArmTrail = pUVar6;
          if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
              (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
              pUVar13 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar13 = UnityEngine.Transform::FindChild
                                   (pUVar13,*(System_String **)
                                             (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),
                                    (void *)0x0), pUVar13 != (UnityEngine_Transform *)0x0 &&
              (pUVar13 = UnityEngine.Transform::FindChild
                                   (pUVar13,*(System_String **)puVar1,(void *)0x0),
              pUVar13 != (UnityEngine_Transform *)0x0)))) {
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar13,(void *)0x0);
            __this->rightArmTrail = pUVar6;
            if (__this->mantisflyAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(__this->mantisflyAudioTimer,UVar15.x,true,(void *)0x0);
              if (__this->walkAudioTimer != (Timer *)0x0) {
                Timer::SetTimer(__this->walkAudioTimer,UVar15.x,true,(void *)0x0);
                if (__this->touchtimer != (Timer *)0x0) {
                  Timer::SetTimer(__this->touchtimer,UVar15.x,false,(void *)0x0);
                  if (__this->firetimer != (Timer *)0x0) {
                    Timer::SetTimer(__this->firetimer,UVar15.x,false,(void *)0x0);
                    if (__this->criticalTimer != (Timer *)0x0) {
                      Timer::SetTimer(__this->criticalTimer,UVar15.x,false,(void *)0x0);
                      __this->walkAudioName = *(void **)PTR_DAT_0127dcf0;
                      DisableAllEffect(__this,method_01);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar16 = func_0x001220cc();
  newState = (EnemyState *)((ulonglong)uVar16 >> 0x20);
  __this_00 = (Mantis *)uVar16;
  uStack_b4 = 0x129c8f;
  pUStack_c4 = pUVar12;
  pUStack_c0 = pUVar10;
  pUStack_bc = pUVar3;
  ppvStack_b8 = apvStack_38 + 0xc;
  if (cRam0141d230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)__this_00,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  pvVar8 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar8 = *(void **)(iVar11 + 0x60), pvVar8 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
    pvVar8 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
    iVar11 = *(int *)PTR_DAT_0127d7ec;
    pvVar8 = (void *)(uint)*(byte *)(iVar11 + 0xad);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (pvVar8 = *(void **)(iVar11 + 0x60), pvVar8 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
      pvVar8 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
      return;
    }
  }
  pUStack_bc = pUStack_c4;
  FlyLaserStop(__this_00,pvVar8);
  LaserFireStop(__this_00,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_00,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_00,false,method_03);
  func_0x00e97d5c(&pUStack_c4,0x31,__this_00);
  (*pUStack_c0->klass)(pUStack_c4,0);
  return;
}



// void Mantis__SetState (Mantis_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x125c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetState(Mantis *__this,EnemyState *newState,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_94 [128];
  
  if (cRam0141d230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)__this,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  method_01 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (method_01 = *(void **)(iVar3 + 0x60), method_01 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    method_01 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) != newState) {
    iVar3 = *(int *)PTR_DAT_0127d7ec;
    method_01 = (void *)(uint)*(byte *)(iVar3 + 0xad);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (method_01 = *(void **)(iVar3 + 0x60), method_01 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method_01 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) != newState) {
      return;
    }
  }
  FlyLaserStop(__this,method_01);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_03);
  func_0x00e97d5c(auStack_94 + 0x80,0x31,__this);
  (*(code *)*unaff_r5)(unaff_r4,0);
  return;
}



// bool Mantis__NearGround (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NearGround(Mantis *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  float fVar6;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  longlong unaff_d8;
  uint uVar7;
  undefined8 unaff_d9;
  undefined8 uVar8;
  UnityEngine_Vector3 b;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  undefined4 uStack_90;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [4];
  void *pvStack_38;
  
  if (cRam0141d234 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d234 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
    puVar3 = PTR_DAT_0127cb44;
    fVar6 = UVar1.y;
    uVar7 = (uint)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar7,pvStack_38);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar6,UVar1.z);
      iVar5 = *(int *)puVar3;
      fVar6 = extraout_s1;
    }
    uVar8 = FixedToFP(CONCAT44(fVar6,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar8 = FloatVectorSub(unaff_d8,uVar8,2,0x20);
    if (-1.5 <= (float)uVar8) {
      return false;
    }
    __this_00 = __this->enemyTransform;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),__this_00);
      unaff_d8 = (ulonglong)uVar7 << 0x20;
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
        uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),0,0,0,0x20);
        uStack_5c = 0;
        pvStack_60 = (void *)0x0;
        uStack_58 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar8;
        UVar1.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_60);
        value.y = (float)extraout_s1_00;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_60);
        return true;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_98 = 0;
  uStack_90 = 0;
  if (*(void **)(iVar5 + 0xc) == (void *)0x0) {
    iVar5 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(iVar5 + 0x2a8);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),2,0x20);
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x29c)),2,0x20);
    return (float)uVar8 < (float)uVar2;
  }
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_a4,*(void **)(iVar5 + 0xc));
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar1,b,(void *)0x0);
  uStack_90 = uStack_a8;
  uStack_98 = uStack_b0 & 0xffffffff;
  UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_98);
  uVar8 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 700)),
                          CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 700)),2,0x20);
  return extraout_r0 < (float)uVar8;
}



// bool Mantis__CloseToDiveTarget (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125e4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CloseToDiveTarget(Mantis *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 uVar5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = *(undefined4 *)(iVar4 + 0x2a8);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),2,0x20);
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x29c)),2,0x20);
    return (float)uVar1 < (float)uVar3;
  }
  UVar2 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar2,b,(void *)0x0);
  uStack_20 = uStack_38;
  uStack_28 = uStack_40 & 0xffffffff;
  UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_28);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,__this->stopDiveDistance),
                          CONCAT44(extraout_s1,__this->stopDiveDistance),2,0x20);
  return extraout_r0 < (float)uVar1;
}



// bool Mantis__isFlying (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::isFlying(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar3 = __this->lastLandingTime;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->lastFlyTime),2,0x20);
  return (float)uVar1 < (float)uVar2;
}



// void Mantis__FlySound (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125f1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlySound(Mantis *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  byte state;
  short enemyID;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  Player *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar6;
  Mantis *__this_02;
  NetworkManager *__this_03;
  Mantis *__this_04;
  int iVar7;
  System_String *name;
  undefined *puVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *in_r2;
  void *extraout_r2;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  undefined *unaff_r6;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined8 uVar12;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  Mantis *pMStackY_e0;
  int iStackY_dc;
  undefined *puStackY_d8;
  undefined1 **ppuStackY_d4;
  undefined4 uStackY_d0;
  UnityEngine_Transform UStack_bc;
  undefined4 *puStack_ac;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  UnityEngine_Transform UStack_20;
  
  if (cRam0141d238 == '\x01') {
    name = *(System_String **)PTR_DAT_0127dcf4;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x23b);
    *(System_String **)PTR_DAT_0127dcf4 = name;
    cRam0141d238 = '\x01';
    in_r2 = extraout_r2;
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,name,in_r2);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&UStack_20,__this->enemyTransform);
    pUVar9 = __this->enemyTransform;
    if (0.5 <= (float)UStack_20.monitor) {
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = (undefined *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar9);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_74);
          uStack_80 = 0;
          UVar1.y = (float)extraout_s1_00;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2_00;
          UnityEngine.Transform::set_position(pUVar9,UVar1,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar1 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar1,d,(void *)0x0);
      uStack_80 = uStack_30;
      uStack_7c = 0x3f000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar1,d_00,(void *)0x0);
      fVar11 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      a.y = (float)extraout_s1;
      a.x = fVar11;
      a.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_50,a,d_01,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(pUVar9,UVar1,apvStack_50[0]);
        return;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (Mantis *)uVar12;
  uStack_84 = 0x12a047;
  iVar10 = 0x141d23c;
  puStack_88 = auStack_2c + 0x24;
  if (cRam0141d23c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    puVar8 = PTR_DAT_0127cac0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d23c = '\x01';
  }
  FlySound(__this_02,puVar8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0012a400;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0012a400;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  bVar2 = Enemy::isAllPlayerDead((Enemy *)__this_02,(void *)0x0);
  if (bVar2) {
    return;
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this_02,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0012a400;
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1_01,__this_02->lastFlyTime),2,0x20);
  get_MaxFlyTime(__this_02,method_00);
  puVar8 = PTR_DAT_0127d7ec;
  if (extraout_r0_00 <= (float)uVar12) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar10 = *(int *)puVar8;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
    state = 0x12;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_02,__this_02->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(__this_02,method_01);
    if ((float)uVar12 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this_02);
    uVar12 = (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr);
    method_02 = (void *)((ulonglong)uVar12 >> 0x20);
    if (__this_02->flyAttackRange <= (float)uVar12) {
      if (__this_02->startDiveDistance <= (float)uVar12) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar6 = get_Probability3(__this_02,method_03);
        puVar8 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        if (iVar10 < iVar6) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          StartFlyBoomerang(__this_02,method_04);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetFarthestPlayer((Enemy *)__this_02,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(__this_02,method_02);
        if (state != 0xf) {
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          goto LAB_0012a3ba;
        }
        iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(__this_02,method_02);
      iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) {
        return;
      }
    }
  }
  Enemy::ChangeTargetPlayer((Enemy *)__this_02,iVar6,(void *)0x0);
  unaff_r6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this_02,(void *)0x0);
    iVar10 = (int)enemyID;
    pUVar9 = Enemy::GetTransform((Enemy *)__this_02,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_bc,pUVar9);
      __this_02 = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0)
      ;
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_00;
      pos.z = extraout_s2_01;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_02,enemyID,state,pos,(int)UStack_bc.klass,
                 UStack_bc.monitor);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_0012a400:
  __this_04 = (Mantis *)func_0x00e899f0();
  uStackY_d0 = 0x12a405;
  pMStackY_e0 = __this_02;
  iStackY_dc = iVar10;
  puStackY_d8 = unaff_r6;
  ppuStackY_d4 = &puStack_88;
  if (cRam0141d280 == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d280 = '\x01';
  }
  iVar10 = Enemy::GetNearestPlayer((Enemy *)__this_04,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this_04,iVar10,(void *)0x0);
  func_0x00e97d5c(&uStackY_e8,0x1c,__this_04);
  fVar11 = (float)(*(code *)*puStackY_e4)(uStackY_e8);
  puVar8 = PTR_DAT_0127d7ec;
  if (__this_04->groupAttackDistance <= fVar11) {
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability5(__this_04,method_05);
    puVar8 = PTR_DAT_0127d7ec;
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar6) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar8;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
      func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
      (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
      return;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  else {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
  func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
  (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
  LaserFireStart(__this_04,method_06);
  return;
}



// void Mantis__FlyUp (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyUp(Mantis *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  byte state;
  short enemyID;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  Player *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar6;
  Mantis *__this_02;
  NetworkManager *__this_03;
  Mantis *__this_04;
  int iVar7;
  undefined *puVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  undefined *unaff_r6;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined8 uVar12;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  Mantis *pMStackY_e0;
  int iStackY_dc;
  undefined *puStackY_d8;
  undefined1 **ppuStackY_d4;
  undefined4 uStackY_d0;
  UnityEngine_Transform UStack_bc;
  undefined4 *puStack_ac;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  undefined1 auStack_18 [4];
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20,__this->enemyTransform);
    pUVar9 = __this->enemyTransform;
    if (0.5 <= (float)pvStack_1c) {
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = (undefined *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar9);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_74);
          uStack_80 = 0;
          UVar1.y = (float)extraout_s1_00;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2_00;
          UnityEngine.Transform::set_position(pUVar9,UVar1,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar1 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar1,d,(void *)0x0);
      uStack_80 = uStack_30;
      uStack_7c = 0x3f000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar1,d_00,(void *)0x0);
      fVar11 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      a.y = (float)extraout_s1;
      a.x = fVar11;
      a.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_50,a,d_01,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(pUVar9,UVar1,apvStack_50[0]);
        return;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (Mantis *)uVar12;
  uStack_84 = 0x12a047;
  iVar10 = 0x141d23c;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141d23c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    puVar8 = PTR_DAT_0127cac0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d23c = '\x01';
  }
  FlySound(__this_02,puVar8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0012a400;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0012a400;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  bVar2 = Enemy::isAllPlayerDead((Enemy *)__this_02,(void *)0x0);
  if (bVar2) {
    return;
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this_02,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0012a400;
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1_01,__this_02->lastFlyTime),2,0x20);
  get_MaxFlyTime(__this_02,method_00);
  puVar8 = PTR_DAT_0127d7ec;
  if (extraout_r0_00 <= (float)uVar12) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar10 = *(int *)puVar8;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
    state = 0x12;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_02,__this_02->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(__this_02,method_01);
    if ((float)uVar12 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this_02);
    uVar12 = (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr);
    method_02 = (void *)((ulonglong)uVar12 >> 0x20);
    if (__this_02->flyAttackRange <= (float)uVar12) {
      if (__this_02->startDiveDistance <= (float)uVar12) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar6 = get_Probability3(__this_02,method_03);
        puVar8 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        if (iVar10 < iVar6) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          StartFlyBoomerang(__this_02,method_04);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetFarthestPlayer((Enemy *)__this_02,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(__this_02,method_02);
        if (state != 0xf) {
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          goto LAB_0012a3ba;
        }
        iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(__this_02,method_02);
      iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) {
        return;
      }
    }
  }
  Enemy::ChangeTargetPlayer((Enemy *)__this_02,iVar6,(void *)0x0);
  unaff_r6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this_02,(void *)0x0);
    iVar10 = (int)enemyID;
    pUVar9 = Enemy::GetTransform((Enemy *)__this_02,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_bc,pUVar9);
      __this_02 = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0)
      ;
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_00;
      pos.z = extraout_s2_01;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_02,enemyID,state,pos,(int)UStack_bc.klass,
                 UStack_bc.monitor);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_0012a400:
  __this_04 = (Mantis *)func_0x00e899f0();
  uStackY_d0 = 0x12a405;
  pMStackY_e0 = __this_02;
  iStackY_dc = iVar10;
  puStackY_d8 = unaff_r6;
  ppuStackY_d4 = &puStack_88;
  if (cRam0141d280 == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d280 = '\x01';
  }
  iVar10 = Enemy::GetNearestPlayer((Enemy *)__this_04,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this_04,iVar10,(void *)0x0);
  func_0x00e97d5c(&uStackY_e8,0x1c,__this_04);
  fVar11 = (float)(*(code *)*puStackY_e4)(uStackY_e8);
  puVar8 = PTR_DAT_0127d7ec;
  if (__this_04->groupAttackDistance <= fVar11) {
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability5(__this_04,method_05);
    puVar8 = PTR_DAT_0127d7ec;
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar6) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar8;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
      func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
      (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
      return;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  else {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
  func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
  (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
  LaserFireStart(__this_04,method_06);
  return;
}



// void Mantis__FlyIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyIdle(Mantis *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  byte state;
  short enemyID;
  undefined4 uVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  Player *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar7;
  UnityEngine_Transform *method_00;
  NetworkManager *__this_02;
  Mantis *__this_03;
  float fVar8;
  int iVar9;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int iVar10;
  undefined *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined8 uVar11;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  Mantis *pMStackY_60;
  int iStackY_5c;
  undefined *puStackY_58;
  int iStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  iVar10 = 0x141d23c;
  if (cRam0141d23c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    method = PTR_DAT_0127cac0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d23c = '\x01';
  }
  FlySound(__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0012a400;
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0012a400;
    bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  bVar3 = Enemy::isAllPlayerDead((Enemy *)__this,(void *)0x0);
  if (bVar3) {
    return;
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0012a400;
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->lastFlyTime),2,0x20);
  get_MaxFlyTime(__this,method_01);
  puVar2 = PTR_DAT_0127d7ec;
  if (extraout_r0_00 <= (float)uVar11) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar10 = *(int *)puVar2;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
    state = 0x12;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_00,__this->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(__this,method_02);
    if ((float)uVar11 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this);
    uVar11 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    method_03 = (void *)((ulonglong)uVar11 >> 0x20);
    if (__this->flyAttackRange <= (float)uVar11) {
      if (__this->startDiveDistance <= (float)uVar11) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar7 = get_Probability3(__this,method_04);
        puVar2 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        if (iVar10 < iVar7) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar7 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
          StartFlyBoomerang(__this,method_05);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0xc);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar7 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(__this,method_03);
        if (state != 0xf) {
          iVar7 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
          goto LAB_0012a3ba;
        }
        iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(__this,method_03);
      iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) {
        return;
      }
    }
  }
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar7,(void *)0x0);
  unaff_r6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    iVar10 = (int)enemyID;
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_3c,method_00);
      __this = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar1.y = (float)extraout_s1_01;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,enemyID,state,UVar1,(int)UStack_3c.klass,
                 UStack_3c.monitor);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this,(void *)0x0);
        return;
      }
    }
  }
LAB_0012a400:
  __this_03 = (Mantis *)func_0x00e899f0();
  uStackY_50 = 0x12a405;
  pMStackY_60 = __this;
  iStackY_5c = iVar10;
  puStackY_58 = unaff_r6;
  iStackY_54 = (int)register0x00000054 + -8;
  if (cRam0141d280 == '\0') {
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    cRam0141d280 = '\x01';
  }
  iVar10 = Enemy::GetNearestPlayer((Enemy *)__this_03,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar10,(void *)0x0);
  func_0x00e97d5c(&uStackY_68,0x1c,__this_03);
  fVar8 = (float)(*(code *)*puStackY_64)(uStackY_68);
  puVar2 = PTR_DAT_0127d7ec;
  if (__this_03->groupAttackDistance <= fVar8) {
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar7 = get_Probability5(__this_03,method_06);
    puVar2 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar7) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
      func_0x00e97d5c(&uStackY_68,0xd,__this_03);
      (*(code *)*puStackY_64)(uStackY_68,uVar4);
      return;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
  }
  else {
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
  func_0x00e97d5c(&uStackY_68,0xd,__this_03);
  (*(code *)*puStackY_64)(uStackY_68,uVar4);
  LaserFireStart(__this_03,method_07);
  return;
}



// uint8_t Mantis__ChangeStateInFlyNear (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyNear(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d280 == '\0') {
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d280 = '\x01';
  }
  iVar3 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar3,(void *)0x0);
  func_0x00e97d5c(&uStack_1c,0x1c,__this);
  fVar4 = (float)(*(code *)*puStack_18)(uStack_1c);
  puVar1 = PTR_DAT_0127d7ec;
  if (__this->groupAttackDistance <= fVar4) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability5(__this,method_00);
    puVar1 = PTR_DAT_0127d7ec;
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (iVar3 < iVar6) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return 0x11;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_1c,0xd,__this);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  LaserFireStart(__this,method_01);
  return 0x14;
}



// uint8_t Mantis__ChangeStateInFlyFar (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126528

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyFar(Mantis *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float extraout_r0;
  int iVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d27c == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d27c = '\x01';
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(__this,method_00);
  puVar1 = PTR_DAT_0127d7ec;
  if (iVar4 < iVar5) {
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCatchingTime = extraout_r0;
    bVar2 = 0xf;
  }
  else {
    iVar5 = get_Probability2(__this,method_01);
    puVar1 = PTR_DAT_0127d7ec;
    iVar6 = *(int *)PTR_DAT_0127d7ec;
    if (iVar4 < iVar5) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      LaserFireStart(__this,method_02);
      bVar2 = 0x14;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      StartFlyShot(__this,method_03);
      bVar2 = 0x10;
    }
  }
  return bVar2;
}



// void Mantis__StartFlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFlyBoomerang(Mantis *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  int iVar4;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *__this_01;
  UnityEngine_SpriteRenderer *pUVar7;
  EnemyBoss *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  UnityEngine_Animation *__this_03;
  UnityEngine_Transform *pUVar8;
  int *piVar9;
  undefined4 uVar10;
  void *pvVar11;
  undefined8 *method_01;
  UnityEngine_Object *pUVar12;
  UnityEngine_Transform *pUVar13;
  undefined4 unaff_r11;
  float d;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  UnityEngine_Vector3 a;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_09;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_10;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s3_11;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y_00;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float y_01;
  undefined4 extraout_s4_11;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float z_00;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float z_01;
  float extraout_s5_11;
  undefined4 extraout_s6;
  float angle;
  undefined4 extraout_s6_00;
  float angle_00;
  float angle_01;
  undefined4 extraout_s6_01;
  float angle_02;
  float angle_03;
  float angle_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  UnityEngine_Vector3 axis_04;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 a_00;
  undefined1 auStack_364 [12];
  UnityEngine_Transform UStack_358;
  undefined1 auStack_340 [12];
  UnityEngine_Transform UStack_334;
  undefined4 uStack_324;
  undefined4 uStack_320;
  UnityEngine_Object *pUStack_31c;
  UnityEngine_Transform *pUStack_318;
  UnityEngine_Transform *pUStack_314;
  UnityEngine_Object *pUStack_310;
  UnityEngine_Object *pUStack_30c;
  undefined4 ****ppppuStack_308;
  undefined4 uStack_304;
  UnityEngine_Transform *pUStack_300;
  UnityEngine_Transform *pUStack_2fc;
  UnityEngine_Object *pUStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 *puStack_2e0;
  int *piStack_2dc;
  UnityEngine_ReferenceData UStack_2d8;
  void *pvStack_2d0;
  UnityEngine_Transform UStack_2cc;
  UnityEngine_Transform *pUStack_2bc;
  UnityEngine_Object *pUStack_2b8;
  undefined1 auStack_2b4 [16];
  UnityEngine_Transform *pUStack_2a4;
  UnityEngine_Object *pUStack_2a0;
  undefined1 auStack_29c [24];
  UnityEngine_Transform *pUStack_284;
  UnityEngine_Object *pUStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined1 auStack_274 [12];
  UnityEngine_ReferenceData UStack_268;
  void *pvStack_260;
  UnityEngine_Transform UStack_25c;
  UnityEngine_Transform *pUStack_24c;
  UnityEngine_Object *pUStack_248;
  undefined1 auStack_244 [16];
  UnityEngine_Transform *pUStack_234;
  UnityEngine_Object *pUStack_230;
  UnityEngine_Transform UStack_22c;
  UnityEngine_Object *pUStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [12];
  UnityEngine_Transform UStack_1f8;
  UnityEngine_Transform *pUStack_1e8;
  UnityEngine_Object *pUStack_1e4;
  int *piStack_1e0;
  UnityEngine_Transform *pUStack_1dc;
  UnityEngine_Object *pUStack_1d8;
  undefined4 ***pppuStack_1d4;
  undefined4 uStack_1d0;
  void *pvStack_1cc;
  GameWorld *pGStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  UnityEngine_Object *pUStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined8 uStack_194;
  int iStack_18c;
  UnityEngine_Transform UStack_188;
  GameWorld *pGStack_178;
  undefined4 uStack_174;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  GameWorld *pGStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [12];
  undefined8 uStack_13c;
  void *pvStack_134;
  undefined8 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  void *pvStack_11c;
  undefined4 **ppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  void *pvStack_100;
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  UnityEngine_Transform UStack_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  undefined8 uStack_8c;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  ulonglong uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined8 uStack_50;
  undefined4 uStack_48;
  ulonglong uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_18;
  
  if (cRam0141d244 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar2;
    cRam0141d244 = '\x01';
  }
  __this->canShot = true;
  __this_03 = __this->animation;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item
                         (__this_03,
                          *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf8),
                          (void *)0x0), pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar3,0);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  auVar16._0_4_ = *(undefined4 *)(iVar2 + 0x228);
  auVar16._4_12_ = extraout_var;
  uVar14 = FloatVectorMult(auVar16._0_8_,0x40a0000040a00000,2,0x20);
  *(int *)(iVar2 + 0x228) = (int)uVar14;
  method_01 = *(undefined8 **)(iVar2 + 0x208);
  uVar10 = *(undefined4 *)(iVar2 + 0x210);
  *(undefined8 **)(iVar2 + 0x34c) = method_01;
  *(void **)(iVar2 + 0x350) = *(void **)(iVar2 + 0x20c);
  *(undefined4 *)(iVar2 + 0x354) = uVar10;
  pvVar11 = *(void **)(iVar2 + 0x20c);
  uStack_18 = auStack_5c + 0x54;
  if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
    UVar15 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_5c,*(void **)(iVar2 + 0xc));
    pvStack_d8 = (void *)auStack_5c._0_4_;
    pvStack_d4 = (void *)auStack_5c._4_4_;
    iStack_d0 = auStack_5c._8_4_;
    uStack_cc = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    uStack_dc = uVar10;
    auVar17._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_68,UVar15,b,(void *)0x0);
    auVar17._12_4_ = extraout_s3_00;
    method_01 = (undefined8 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar2 + 0x5c) = uStack_60;
    *(undefined8 *)(iVar2 + 0x54) = uStack_68;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    UnityEngine.Vector3::Normalize(auVar17._0_12_,method_01);
    pvStack_d4 = *(void **)(iVar2 + 0x234);
    iStack_d0 = *(undefined4 *)(iVar2 + 0x238);
    pvVar11 = *(void **)(iVar2 + 0x230);
    uVar10 = *(undefined4 *)(iVar2 + 0x354);
    uStack_cc = 0;
    UVar15.x = auVar17._12_4_;
    UVar15.y = (float)extraout_s4_00;
    UVar15.z = extraout_s5_00;
    uStack_dc = uVar10;
    pvStack_d8 = pvVar11;
    UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_74,auVar17._0_12_,UVar15,(void *)0x0);
    uStack_3c = uStack_6c;
    uStack_44 = uStack_74 & 0xffffffff;
    UnityEngine.Vector3::get_magnitude(UVar15,&uStack_44);
    auVar18._0_8_ = CONCAT44(extraout_r0,extraout_r0);
    auVar18._12_4_ = extraout_var_00._8_4_;
    auVar18._8_4_ = *(float *)(iVar2 + 0x23c);
    if (extraout_r0 < auVar18._8_4_) {
      uVar14 = FloatVectorSub(auVar18._8_8_,auVar18._0_8_,2,0x20);
      uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
      d = UnityEngine.Mathf::Min
                    ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                     (void *)(float)uVar14);
      uStack_dc = *(undefined4 *)(iVar2 + 0x58);
      pvStack_d8 = *(void **)(iVar2 + 0x5c);
      unaff_r11 = *(undefined4 *)(iVar2 + 0x34c);
      pvVar11 = *(void **)(iVar2 + 0x350);
      uVar10 = *(undefined4 *)(iVar2 + 0x354);
      pvStack_d4 = (void *)0x0;
      UVar15 = UnityEngine.Vector3::op_Multiply(&pvStack_80,d,a,(void *)0x0);
      pvStack_d8 = pvStack_80;
      pvStack_d4 = (void *)uStack_7c;
      iStack_d0 = uStack_78;
      uStack_cc = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      uStack_dc = uVar10;
      UnityEngine.Vector3::op_Addition(&uStack_8c,UVar15,b_00,(void *)0x0);
      *(undefined8 *)(iVar2 + 0x34c) = uStack_8c;
      *(undefined4 *)(iVar2 + 0x354) = uStack_84;
    }
    if (*(void **)(iVar2 + 0x1c) != (void *)0x0) {
      UVar15 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_98,*(void **)(iVar2 + 0x1c));
      uStack_a0 = 0;
      UStack_b0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      uStack_9c = 0;
      uStack_dc = 0;
      UnityEngine.Vector3::_ctor(UVar15,x,y,z,&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
      uVar10 = uStack_9c;
      *(void **)(iVar2 + 0x34c) = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
      *(undefined4 *)(iVar2 + 0x350) = uStack_a0;
      *(undefined4 *)(iVar2 + 0x354) = uStack_9c;
      pvVar11 = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
      unaff_r11 = uStack_a0;
      if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
        UVar15 = UnityEngine.Transform::get_position(&UStack_b0,*(void **)(iVar2 + 0xc));
        uStack_dc = uVar10;
        pvStack_d8 = UStack_b0.klass;
        pvStack_d4 = UStack_b0.monitor;
        iStack_d0 = UStack_b0.m_UnityRuntimeReferenceData.instanceID;
        uStack_cc = 0;
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_02;
        b_01.z = extraout_s5_02;
        UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar15,b_01,(void *)0x0);
        uStack_48 = uStack_b4;
        uStack_50 = uStack_bc;
        UnityEngine.Vector3::get_normalized(UVar15,&uStack_c8);
        *(undefined4 *)(iVar2 + 0x5c) = uStack_c0;
        *method_01 = uStack_c8;
        func_0x00e97d5c(&uStack_38,0x31,iVar2);
        (*(code *)*puStack_34)(uStack_38,1);
        return;
      }
    }
  }
  pUVar13 = (UnityEngine_Transform *)0x0;
  iVar4 = func_0x00e899f0();
  uStack_e0 = 0x12a8d5;
  auVar19._0_4_ = *(undefined4 *)(iVar4 + 0x2d4);
  auVar19._4_12_ = extraout_var_01;
  pUVar8 = *(UnityEngine_Transform **)(iVar4 + 0xc);
  uStack_110 = *(undefined4 *)(iVar4 + 0x5c);
  uStack_108 = 0;
  auVar20._0_8_ = auVar19._0_8_;
  auVar20._8_8_ = extraout_var_01._4_8_;
  uStack_10c = auVar19._0_4_;
  iStack_ec = iVar2;
  uStack_e8 = uVar10;
  puStack_e4 = &uStack_18;
  UnityEngine.Vector3::op_Multiply(auStack_f8,auVar20._0_12_,extraout_var_01._8_4_,(void *)0x0);
  auVar21._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar21._4_12_ = extraout_var_02;
  uStack_110 = uStack_f0;
  uStack_108 = 0;
  UVar15 = UnityEngine.Vector3::op_Multiply
                     (&iStack_104,auVar21._0_12_,extraout_var_02._8_4_,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_110 = 0;
    uStack_10c = 0;
    UnityEngine.Transform::Translate(pUVar8,UVar15,iStack_104,pvStack_100);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_114 = 0x12a931;
  uStack_120 = 0;
  uStack_124 = 0;
  uStack_12c = 0;
  piVar9 = (int *)0x141d248;
  puStack_130 = method_01;
  uStack_128 = unaff_r11;
  pvStack_11c = pvVar11;
  ppuStack_118 = &puStack_e4;
  if (cRam0141d248 == '\0') {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar10;
    uVar10 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar10;
    cRam0141d248 = '\x01';
  }
  uStack_13c = 0;
  pvStack_134 = (void *)0x0;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_01 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar5;
  }
  pUVar8 = __this_00->enemyTransform;
  pUStack_1b4 = pUVar12;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar8 != (UnityEngine_Transform *)0x0) &&
     (pUVar6 = UnityEngine.Transform::FindChild
                         (pUVar8,*(System_String **)(*(int *)(*(int *)__this_01 + 0x50) + 0x48),
                          (void *)0x0), pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_148,pUVar6);
    pvStack_1a4 = (void *)auStack_148._0_4_;
    pvStack_1a8 = (void *)auStack_148._8_4_;
    uVar10 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar10);
    piVar9 = (int *)func_0x00e860a0(uVar10,3);
    if (piVar9 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
      pvVar11 = extraout_r2_01;
    }
    else {
      pUVar13 = (UnityEngine_Transform *)0x0;
      uVar14 = FloatVectorAdd(CONCAT44(auStack_148._4_4_,auStack_148._4_4_),0xbf800000bf800000,2);
      uStack_1ac = (undefined4)uVar14;
      piStack_198 = piVar9 + 4;
      iStack_19c = 1;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d794;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c750;
      pvVar11 = extraout_r2;
      for (; pUVar8 = (UnityEngine_Transform *)0x0, (int)pUVar13 < piVar9[3];
          pUVar13 = (UnityEngine_Transform *)((int)&pUVar13->klass + 1)) {
        UVar22 = UnityEngine.Quaternion::get_identity(&pGStack_158,(void *)0x0);
        pvStack_1cc = pvStack_1a8;
        pGStack_1c8 = pGStack_158;
        uStack_1c4 = uStack_154;
        uStack_1c0 = uStack_150;
        uStack_1bc = uStack_14c;
        uStack_1b8 = 0;
        rotation.x = UVar22.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_03;
        __this_01 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar12,UVar22._0_12_,rotation,pvStack_1a4);
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          UVar22.x = (float)func_0x00e89944();
          UVar22.y = (float)extraout_var_03._0_4_;
          UVar22.z = (float)extraout_var_03._4_4_;
          UVar22.w = (float)extraout_var_03._8_4_;
        }
        if (__this_01 == (UnityEngine_Object *)0x0) {
          __this_01 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_01->klass == (void *)*puStack_1a0) && (__this_01 != (UnityEngine_Object *)0x0)
             ) {
            iVar2 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),__this_01->klass);
            UVar22.y = (float)extraout_var_04._0_4_;
            UVar22.z = (float)extraout_var_04._4_4_;
            UVar22.w = (float)extraout_var_04._8_4_;
            UVar22.x = extraout_s0;
            if (iVar2 == 0) {
              func_0x00e89c8c();
              func_0x001220cc();
              goto LAB_0012ad14;
            }
          }
          if (__this_01->klass != (void *)*puStack_1a0) {
            __this_01 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_198[(int)pUVar13] = (int)__this_01;
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          UVar22.x = (float)func_0x00e89944();
          UVar22.y = (float)extraout_var_05._0_4_;
          UVar22.z = (float)extraout_var_05._4_4_;
          UVar22.w = (float)extraout_var_05._8_4_;
          __this_01 = (UnityEngine_Object *)piStack_198[(int)pUVar13];
        }
        if (__this_01 == (UnityEngine_Object *)0x0) goto LAB_0012acec;
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_160 = 0;
        UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_15c = 0;
        pvStack_1cc = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar22._0_12_,UVar22.w,y_00,z_00,
                   &UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        pvStack_1cc = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar8,UVar22._0_12_,UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_198[(int)pUVar13] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)piStack_198[(int)pUVar13],(void *)0x0);
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_198[(int)pUVar13] == (UnityEngine_GameObject *)0x0)
           || (pUVar6 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_198[(int)pUVar13],(void *)0x0),
              pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&UStack_170,pUVar6);
        auVar23._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_188.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar23._12_4_ = extraout_s3_03;
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        auVar24._4_12_ = auVar23._4_12_;
        auVar24._0_4_ = __this_00[1].player;
        uVar14 = FixedToFP(CONCAT44(iStack_19c,iStack_19c),0,0,0,0x20);
        uStack_1bc = 0;
        auVar25._8_8_ = auVar23._8_8_;
        auVar25._0_8_ = FloatVectorMult(uVar14,auVar24._0_8_,2,0x20);
        uStack_1c0 = (undefined4)auVar25._0_8_;
        uStack_1c4 = uStack_174;
        pGStack_1c8 = pGStack_178;
        pvStack_1cc = UStack_188.m_UnityRuntimeReferenceData.cachedPtr;
        axis.y = (float)extraout_s4_04;
        axis.x = (float)extraout_s3_03;
        axis.z = extraout_s5_04;
        UnityEngine.Transform::RotateAround(pUVar8,auVar25._0_12_,axis,angle,UStack_170.klass);
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_198[(int)pUVar13] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_198[(int)pUVar13],(void *)*puStack_1b0
                           );
        if ((UnityEngine_Transform *)piVar9[3] <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_198[(int)pUVar13] == (UnityEngine_GameObject *)0x0)
           || (pUVar8 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_198[(int)pUVar13],(void *)0x0),
              pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        auVar26._0_12_ = UnityEngine.Transform::get_forward(&UStack_188,pUVar8);
        auVar26._12_4_ = extraout_s3_04;
        pvStack_134 = (void *)UStack_188.m_UnityRuntimeReferenceData.instanceID;
        auVar27._4_12_ = auVar26._4_12_;
        uStack_13c._4_4_ = UStack_188.monitor;
        auVar27._0_4_ = uStack_13c._4_4_;
        auVar28._8_8_ = auVar26._8_8_;
        auVar28._0_8_ = FloatVectorAdd(auVar27._0_8_,auVar27._0_8_,2);
        uStack_13c = CONCAT44((int)auVar28._0_8_,UStack_188.klass);
        UnityEngine.Vector3::Normalize(auVar28._0_12_,&uStack_13c);
        auVar29._4_12_ = auVar28._4_12_;
        auVar29._0_4_ = __this_00[1].gameWorld;
        uStack_1c4 = 0;
        pvStack_1cc = pvStack_134;
        auVar30._0_8_ = auVar29._0_8_;
        auVar30._8_8_ = auVar28._8_8_;
        pGStack_1c8 = auVar29._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_194,auVar30._0_12_,auVar28._12_4_,(void *)0x0);
        if (pUVar7 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0012acec;
        pUVar7[1].m_UnityRuntimeReferenceData.instanceID = iStack_18c;
        pUVar7[1].klass = (void *)(undefined4)uStack_194;
        pUVar7[1].monitor = (void *)uStack_194._4_4_;
        pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_00->shotDamage;
        iStack_19c = iStack_19c + -1;
        pvVar11 = extraout_r2_00;
        pUVar12 = pUStack_1b4;
      }
    }
    EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da28,pvVar11);
    return;
  }
LAB_0012ad14:
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStack_1d0 = 0x12ad19;
  UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr = __this_00;
  pUStack_1e8 = pUVar13;
  pUStack_1e4 = pUVar12;
  piStack_1e0 = piVar9;
  pUStack_1dc = pUVar8;
  pUStack_1d8 = __this_01;
  pppuStack_1d4 = &ppuStack_118;
  if (cRam0141d24c == '\0') {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar10;
    uVar10 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar10;
    uVar10 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar10;
    cRam0141d24c = '\x01';
  }
  UStack_1f8.klass = (void *)0x0;
  UStack_1f8.monitor = (void *)0x0;
  auStack_204._0_4_ = (void *)0x0;
  auStack_204._4_4_ = (void *)0x0;
  UStack_1f8.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_204._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar8 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar5;
  }
  pUVar5 = (UnityEngine_Object *)__this_02->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    piStack_2dc = (int *)pUVar8;
    pUVar6 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar5,
                        *(System_String **)(*(int *)(*(int *)pUVar8 + 0x50) + 0x48),(void *)0x0);
    pUVar8 = (UnityEngine_Transform *)0x0;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_210,pUVar6);
      UVar22 = UnityEngine.Quaternion::get_identity
                         (&UStack_22c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_300 = (UnityEngine_Transform *)auStack_210._8_4_;
      pUStack_2fc = UStack_22c.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_2f8 = pUStack_21c;
      uStack_2f4 = uStack_218;
      uStack_2f0 = uStack_214;
      uStack_2ec = 0;
      rotation_00.x = UVar22.w;
      rotation_00.y = (float)extraout_s4_05;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_05;
      __this_01 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar12,UVar22._0_12_,rotation_00,(void *)auStack_210._0_4_
                            );
      puVar1 = PTR_DAT_0127c750;
      pUVar5 = (UnityEngine_Object *)auStack_210._0_4_;
      pUVar13 = (UnityEngine_Transform *)auStack_210._8_4_;
      if (((__this_01 != (UnityEngine_Object *)0x0) &&
          (pUVar8 = (UnityEngine_Transform *)puVar1, __this_01->klass == *(void **)PTR_DAT_0127c750)
          ) && (__this_01 != (UnityEngine_Object *)0x0)) {
        pUVar5 = (UnityEngine_Object *)0x0;
        pUVar6 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          pUStack_300 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar6,UVar22._0_12_,(void *)(__this_02->targetToLookAt).x);
          pUVar13 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          pUVar6 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_22c,pUVar6);
            pUVar6 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)__this_01,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              puStack_2e0 = (undefined4 *)puVar1;
              auVar31._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_244 + 0xc),pUVar6);
              auVar31._12_4_ = extraout_s3_05;
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                auVar32._4_12_ = auVar31._4_12_;
                auVar32._0_4_ = __this_02[1].deadTime;
                auVar33._8_8_ = auVar31._8_8_;
                auVar33._0_8_ = FloatVectorNeg(auVar32._0_8_,2,2);
                uStack_2f0 = 0;
                uStack_2f4 = (undefined4)auVar33._0_8_;
                pUStack_2f8 = pUStack_230;
                pUStack_2fc = pUStack_234;
                pUStack_300 = (UnityEngine_Transform *)auStack_244._12_4_;
                axis_00.y = (float)extraout_s4_06;
                axis_00.x = (float)extraout_s3_05;
                axis_00.z = extraout_s5_06;
                UnityEngine.Transform::RotateAround
                          (pUVar13,auVar33._0_12_,axis_00,angle_00,UStack_22c.klass);
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar6 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar8 = pUStack_234;
                pUVar5 = pUStack_230;
                if (pUVar6 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_244,pUVar6);
                  auVar34._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_25c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar34._12_4_ = extraout_s3_06;
                  if (pUVar13 != (UnityEngine_Transform *)0x0) {
                    auVar35._4_12_ = auVar34._4_12_;
                    auVar35._0_4_ = *(undefined4 *)&__this_02[1].beWokeUp;
                    uStack_2f0 = 0;
                    pUStack_2f8 = pUStack_248;
                    pUStack_2fc = pUStack_24c;
                    pUStack_300 = UStack_25c.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar36._0_8_ = auVar35._0_8_;
                    auVar36._8_8_ = auVar34._8_8_;
                    axis_01.y = (float)extraout_s4_07;
                    axis_01.x = (float)extraout_s3_06;
                    axis_01.z = extraout_s5_07;
                    uStack_2f4 = auVar35._0_4_;
                    UnityEngine.Transform::RotateAround
                              (pUVar13,auVar36._0_12_,axis_01,angle_01,(void *)auStack_244._0_4_);
                    pUVar8 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)__this_01,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar5 = pUStack_248;
                    if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_2e4 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar7[1].monitor = (void *)0xc57a0000;
                      pUVar5 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)__this_01,*(void **)puVar1);
                      pUVar13 = (UnityEngine_Transform *)0x0;
                      pUVar6 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                      if (pUVar6 != (UnityEngine_Transform *)0x0) {
                        auVar37._0_12_ = UnityEngine.Transform::get_forward(&UStack_25c,pUVar6);
                        auVar37._12_4_ = extraout_s3_07;
                        UStack_1f8.m_UnityRuntimeReferenceData.instanceID =
                             UStack_25c.m_UnityRuntimeReferenceData.instanceID;
                        UStack_1f8.klass = UStack_25c.klass;
                        UStack_1f8.monitor = UStack_25c.monitor;
                        UnityEngine.Vector3::Normalize(auVar37._0_12_,&UStack_1f8);
                        auVar38._4_12_ = auVar37._4_12_;
                        auVar38._0_4_ = *(UnityEngine_Transform **)&__this_02[1].visible;
                        pUStack_2f8 = (UnityEngine_Object *)0x0;
                        pUStack_300 = (UnityEngine_Transform *)
                                      UStack_1f8.m_UnityRuntimeReferenceData.instanceID;
                        auVar39._0_8_ = auVar38._0_8_;
                        auVar39._8_8_ = auVar37._8_8_;
                        pUStack_2fc = auVar38._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_268,auVar39._0_12_,auVar37._12_4_,(void *)0x0);
                        if (pUVar5 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar5 + 2))->klass = pvStack_260;
                          ((UnityEngine_SpriteRenderer *)(pUVar5 + 1))->m_UnityRuntimeReferenceData
                               = UStack_268;
                          ((UnityEngine_SpriteRenderer *)(pUVar5 + 1))->klass =
                               (void *)__this_02[1].dir.y;
                          ((UnityEngine_SpriteRenderer *)(pUVar5 + 1))->monitor = __this_02->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar5 + 2))->monitor =
                               (void *)__this_02[1].lastPathFindingTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar5 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this_02[1].lastCheckWaypointTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar5 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this_02[1].lastUpdateTime;
                          puStack_2e8 = &pUVar8->klass;
                          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
                            pUVar13 = (UnityEngine_Transform *)0x0;
                            pUVar6 = UnityEngine.Transform::FindChild
                                               (__this_02->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_2dc + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar6 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_274,pUVar6);
                              UVar22 = UnityEngine.Quaternion::get_identity
                                                 (&pUStack_284,(void *)0x0);
                              pUStack_300 = (UnityEngine_Transform *)auStack_274._8_4_;
                              pUStack_2fc = pUStack_284;
                              pUStack_2f8 = pUStack_280;
                              uStack_2f4 = uStack_27c;
                              uStack_2f0 = uStack_278;
                              uStack_2ec = 0;
                              rotation_01.x = UVar22.w;
                              rotation_01.y = (float)extraout_s4_08;
                              rotation_01.w = (float)extraout_s6_01;
                              rotation_01.z = (float)extraout_s5_08;
                              pUVar5 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,pUVar12,UVar22._0_12_,rotation_01,
                                                  (void *)auStack_274._0_4_);
                              pUVar8 = (UnityEngine_Transform *)auStack_274._8_4_;
                              __this_01 = (UnityEngine_Object *)auStack_274._4_4_;
                              if (((pUVar5 != (UnityEngine_Object *)0x0) &&
                                  (pUVar5->klass == (void *)*puStack_2e0)) &&
                                 (pUVar5 != (UnityEngine_Object *)0x0)) {
                                __this_01 = (UnityEngine_Object *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)pUVar5,(void *)0x0)
                                ;
                                if (__this_02->target != (UnityEngine_Transform *)0x0) {
                                  pUVar12 = (UnityEngine_Object *)0x0;
                                  UVar15 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)(auStack_29c + 0xc),
                                                      __this_02->target);
                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                    pUStack_300 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)__this_01,UVar15,
                                               (void *)auStack_29c._12_4_);
                                    pUVar13 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)pUVar5,
                                                         (void *)0x0);
                                    pUVar6 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar5,(void *)0x0
                                                       );
                                    if (pUVar6 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_29c,pUVar6);
                                      pUVar6 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar5,
                                                          (void *)0x0);
                                      if (pUVar6 != (UnityEngine_Transform *)0x0) {
                                        pUVar12 = (UnityEngine_Object *)0x0;
                                        auVar40._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_2b4 + 0xc)
                                                        ,pUVar6);
                                        auVar40._12_4_ = extraout_s3_08;
                                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                          auVar41._4_12_ = auVar40._4_12_;
                                          auVar41._0_4_ = __this_02[1].state;
                                          auVar42._8_8_ = auVar40._8_8_;
                                          auVar42._0_8_ = FloatVectorNeg(auVar41._0_8_,2,2);
                                          uStack_2f0 = 0;
                                          uStack_2f4 = (undefined4)auVar42._0_8_;
                                          pUStack_300 = (UnityEngine_Transform *)auStack_2b4._12_4_;
                                          pUStack_2fc = pUStack_2a4;
                                          pUStack_2f8 = pUStack_2a0;
                                          axis_02.y = (float)extraout_s4_09;
                                          axis_02.x = (float)extraout_s3_08;
                                          axis_02.z = extraout_s5_09;
                                          UnityEngine.Transform::RotateAround
                                                    (pUVar13,auVar42._0_12_,axis_02,angle_02,
                                                     (void *)auStack_29c._0_4_);
                                          pUVar13 = UnityEngine.GameObject::get_transform
                                                              ((UnityEngine_GameObject *)pUVar5,
                                                               (void *)0x0);
                                          pUVar6 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar5,
                                                              (void *)0x0);
                                          pUVar8 = pUStack_2a4;
                                          __this_01 = pUStack_2a0;
                                          if (pUVar6 != (UnityEngine_Transform *)0x0) {
                                            pUVar12 = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_2b4,pUVar6);
                                            auVar43._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_2cc.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar43._12_4_ = extraout_s3_09;
                                            if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                              auVar44._4_12_ = auVar43._4_12_;
                                              auVar44._0_4_ = __this_02[1].lastReCheckPathTime;
                                              auVar45._8_8_ = auVar43._8_8_;
                                              auVar45._0_8_ = FloatVectorNeg(auVar44._0_8_,2,2);
                                              uStack_2f0 = 0;
                                              uStack_2f4 = (undefined4)auVar45._0_8_;
                                              pUStack_300 = UStack_2cc.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_2fc = pUStack_2bc;
                                              pUStack_2f8 = pUStack_2b8;
                                              axis_03.y = (float)extraout_s4_10;
                                              axis_03.x = (float)extraout_s3_09;
                                              axis_03.z = extraout_s5_10;
                                              UnityEngine.Transform::RotateAround
                                                        (pUVar13,auVar45._0_12_,axis_03,angle_03,
                                                         (void *)auStack_2b4._0_4_);
                                              pUVar7 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar5,
                                                                  (void *)*puStack_2e8);
                                              pUVar8 = pUStack_2bc;
                                              __this_01 = pUStack_2b8;
                                              if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar7[1].monitor = (void *)0x457a0000;
                                                __this_01 = (UnityEngine_Object *)
                                                            UnityEngine.GameObject::
                                                            GetComponent<SpriteRenderer>
                                                                      ((UnityEngine_GameObject *)
                                                                       pUVar5,(void *)*puStack_2e4);
                                                pUVar12 = (UnityEngine_Object *)0x0;
                                                pUVar6 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar5
                                                                    ,(void *)0x0);
                                                if (pUVar6 != (UnityEngine_Transform *)0x0) {
                                                  auVar46._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_2cc,pUVar6);
                                                  auVar46._12_4_ = extraout_s3_10;
                                                  auStack_204._8_4_ =
                                                       UStack_2cc.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_204._0_4_ = UStack_2cc.klass;
                                                  auStack_204._4_4_ = UStack_2cc.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar46._0_12_,auStack_204);
                                                  auVar47._4_12_ = auVar46._4_12_;
                                                  auVar47._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this_02[1].attackRange;
                                                  pUStack_2f8 = (UnityEngine_Object *)0x0;
                                                  pUStack_300 = (UnityEngine_Transform *)
                                                                auStack_204._8_4_;
                                                  auVar48._0_8_ = auVar47._0_8_;
                                                  auVar48._8_8_ = auVar46._8_8_;
                                                  pUStack_2fc = auVar47._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_2d8,auVar48._0_12_,
                                                             auVar46._12_4_,(void *)0x0);
                                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->klass = pvStack_2d0;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->m_UnityRuntimeReferenceData = UStack_2d8;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->klass = (void *)__this_02[1].dir.y;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->monitor = __this_02->target;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->monitor = (void *)__this_02[1].minRange;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this_02[1].attackFrequency;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this_02[1].detectionRange;
                                                    EnemyBoss::PlaySoundSingle
                                                              (__this_02,*(System_String **)puVar1,
                                                               method_00);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  auVar49._4_12_ = extraout_var_06;
  auVar49._0_4_ = extraout_s0_00;
  uStack_304 = 0x12b27b;
  pUStack_31c = pUVar12;
  pUStack_318 = pUVar13;
  pUStack_314 = pUVar8;
  pUStack_310 = pUVar5;
  pUStack_30c = __this_01;
  ppppuStack_308 = &pppuStack_1d4;
  if (cRam0141d250 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e864(0x80000139);
    auVar49._4_12_ = extraout_var_07;
    auVar49._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar10;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_324 = 0;
  UStack_334.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_320 = 0;
  pUVar13 = *(UnityEngine_Transform **)(iVar2 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar49._0_4_ = func_0x00e97f1c();
    auVar49._4_12_ = extraout_var_08;
  }
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    pUVar13 = UnityEngine.Transform::FindChild
                        (pUVar13,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                         (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar49._0_12_,auVar49._12_4_,y_01,z_01,
               &UStack_334.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
        (pUVar8 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0),
        pUVar13 != (UnityEngine_Transform *)0x0)) &&
       (UVar15 = UnityEngine.Transform::get_position(&UStack_334,pUVar13),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar8,UVar15,UStack_334.klass);
      if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) {
        pUVar8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0);
        UVar15 = UnityEngine.Vector3::get_down(auStack_340,(void *)0x0);
        a_00.z = extraout_s3_11;
        a_00.x = UVar15.y;
        a_00.y = UVar15.z;
        auVar50._0_12_ =
             UnityEngine.Vector3::op_Multiply
                       (&UStack_358.m_UnityRuntimeReferenceData.cachedPtr,UVar15.x,a_00,(void *)0x0)
        ;
        auVar50._12_4_ = a_00.z;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate
                    (pUVar8,auVar50._0_12_,UStack_358.m_UnityRuntimeReferenceData.cachedPtr);
          if ((*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
             (pUVar8 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::LookAt
                      (pUVar8,auVar50._0_12_,UStack_334.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar8 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0);
              pUVar13 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pUVar13,(void *)0x0);
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_358,pUVar13);
                UVar15 = UnityEngine.Vector3::get_up(auStack_364,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  axis_04.y = (float)extraout_s4_11;
                  axis_04.x = (float)extraout_s3_12;
                  axis_04.z = extraout_s5_11;
                  UnityEngine.Transform::RotateAround
                            (pUVar8,UVar15,axis_04,angle_04,UStack_358.klass);
                  if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0)
                  {
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)(iVar2 + 0x28c),true,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(iVar2 + 0x28c) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(UnityEngine_GameObject **)(iVar2 + 0x28c),
                                            *(void **)PTR_DAT_0127d798),
                       pUVar7 != (UnityEngine_SpriteRenderer *)0x0)) {
                      pUVar7[1].monitor = *(void **)(iVar2 + 0x2e8);
                      pUVar7[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x28c);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar2,0);
  return;
}



// void Mantis__OnDive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1266d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDive(Mantis *__this,void *method)

{
  undefined *puVar1;
  float extraout_r0;
  int iVar2;
  EnemyBoss *__this_00;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *__this_01;
  UnityEngine_SpriteRenderer *pUVar6;
  EnemyBoss *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  UnityEngine_Transform *pUVar7;
  int *piVar8;
  float fVar9;
  void *pvVar10;
  UnityEngine_Vector3 *method_01;
  UnityEngine_Object *pUVar11;
  UnityEngine_Transform *pUVar12;
  float unaff_r11;
  float d;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  undefined1 in_q0 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  UnityEngine_Vector3 a;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_09;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 extraout_s3_10;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float extraout_s3_11;
  undefined1 auVar49 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y_00;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  float y_01;
  undefined4 extraout_s4_11;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float z_00;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float z_01;
  float extraout_s5_11;
  undefined4 extraout_s6;
  float angle;
  undefined4 extraout_s6_00;
  float angle_00;
  float angle_01;
  undefined4 extraout_s6_01;
  float angle_02;
  float angle_03;
  float angle_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  UnityEngine_Vector3 axis_04;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 a_00;
  undefined1 auStack_354 [12];
  UnityEngine_Transform UStack_348;
  undefined1 auStack_330 [12];
  UnityEngine_Transform UStack_324;
  undefined4 uStack_314;
  undefined4 uStack_310;
  UnityEngine_Object *pUStack_30c;
  UnityEngine_Transform *pUStack_308;
  UnityEngine_Transform *pUStack_304;
  UnityEngine_Object *pUStack_300;
  UnityEngine_Object *pUStack_2fc;
  undefined1 ****ppppuStack_2f8;
  undefined4 uStack_2f4;
  UnityEngine_Transform *pUStack_2f0;
  UnityEngine_Transform *pUStack_2ec;
  UnityEngine_Object *pUStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  int *piStack_2cc;
  UnityEngine_ReferenceData UStack_2c8;
  void *pvStack_2c0;
  UnityEngine_Transform UStack_2bc;
  UnityEngine_Transform *pUStack_2ac;
  UnityEngine_Object *pUStack_2a8;
  undefined1 auStack_2a4 [16];
  UnityEngine_Transform *pUStack_294;
  UnityEngine_Object *pUStack_290;
  undefined1 auStack_28c [24];
  UnityEngine_Transform *pUStack_274;
  UnityEngine_Object *pUStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined1 auStack_264 [12];
  UnityEngine_ReferenceData UStack_258;
  void *pvStack_250;
  UnityEngine_Transform UStack_24c;
  UnityEngine_Transform *pUStack_23c;
  UnityEngine_Object *pUStack_238;
  undefined1 auStack_234 [16];
  UnityEngine_Transform *pUStack_224;
  UnityEngine_Object *pUStack_220;
  UnityEngine_Transform UStack_21c;
  UnityEngine_Object *pUStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [12];
  undefined1 auStack_1f4 [12];
  UnityEngine_Transform UStack_1e8;
  UnityEngine_Transform *pUStack_1d8;
  UnityEngine_Object *pUStack_1d4;
  int *piStack_1d0;
  UnityEngine_Transform *pUStack_1cc;
  UnityEngine_Object *pUStack_1c8;
  undefined1 ***pppuStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  GameWorld *pGStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  UnityEngine_Object *pUStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined8 uStack_184;
  int iStack_17c;
  UnityEngine_Transform UStack_178;
  GameWorld *pGStack_168;
  undefined4 uStack_164;
  UnityEngine_Transform UStack_160;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  GameWorld *pGStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [12];
  undefined8 uStack_12c;
  void *pvStack_124;
  UnityEngine_Vector3 *pUStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  UnityEngine_Transform *pUStack_114;
  undefined4 uStack_110;
  void *pvStack_10c;
  undefined1 **ppuStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  void *pvStack_f0;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  Mantis *pMStack_dc;
  float fStack_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  UnityEngine_Transform UStack_a0;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  float fStack_74;
  void *pvStack_70;
  float fStack_6c;
  float fStack_68;
  ulonglong uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  float fStack_50;
  undefined1 auStack_4c [12];
  undefined8 uStack_40;
  undefined4 uStack_38;
  ulonglong uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  auVar15._4_12_ = in_q0._4_12_;
  auVar15._0_4_ = __this->maxTurnRadian;
  uVar13 = FloatVectorMult(auVar15._0_8_,0x40a0000040a00000,2,0x20);
  __this->maxTurnRadian = (float)uVar13;
  method_01 = (UnityEngine_Vector3 *)(__this->targetToLookAt).x;
  pvVar10 = (void *)(__this->targetToLookAt).y;
  fVar9 = (__this->targetToLookAt).z;
  (__this-><DiveTargetPos>k__BackingField).x = (float)method_01;
  (__this-><DiveTargetPos>k__BackingField).y = (float)pvVar10;
  (__this-><DiveTargetPos>k__BackingField).z = fVar9;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar14 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
    pvStack_c8 = (void *)auStack_4c._0_4_;
    pvStack_c4 = (void *)auStack_4c._4_4_;
    fStack_c0 = (float)auStack_4c._8_4_;
    uStack_bc = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    fStack_cc = fVar9;
    auVar16._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_58,UVar14,b,(void *)0x0);
    auVar16._12_4_ = extraout_s3_00;
    method_01 = &__this->dir;
    (__this->dir).z = fStack_50;
    (__this->dir).x = (float)(undefined4)uStack_58;
    (__this->dir).y = (float)uStack_58._4_4_;
    (__this->dir).y = 0.0;
    UnityEngine.Vector3::Normalize(auVar16._0_12_,method_01);
    pvStack_c4 = (void *)(__this->areaCenter).y;
    fStack_c0 = (__this->areaCenter).z;
    pvVar10 = (void *)(__this->areaCenter).x;
    fVar9 = (__this-><DiveTargetPos>k__BackingField).z;
    uStack_bc = 0;
    UVar14.x = auVar16._12_4_;
    UVar14.y = (float)extraout_s4_00;
    UVar14.z = extraout_s5_00;
    fStack_cc = fVar9;
    pvStack_c8 = pvVar10;
    UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_64,auVar16._0_12_,UVar14,(void *)0x0);
    uStack_2c = uStack_5c;
    uStack_34 = uStack_64 & 0xffffffff;
    UnityEngine.Vector3::get_magnitude(UVar14,&uStack_34);
    auVar17._0_8_ = CONCAT44(extraout_r0,extraout_r0);
    auVar17._12_4_ = extraout_var._8_4_;
    auVar17._8_4_ = __this->areaRadius;
    if (extraout_r0 < auVar17._8_4_) {
      uVar13 = FloatVectorSub(auVar17._8_8_,auVar17._0_8_,2,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      d = UnityEngine.Mathf::Min
                    ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),
                     (void *)(float)uVar13);
      fStack_cc = (__this->dir).y;
      pvStack_c8 = (void *)(__this->dir).z;
      unaff_r11 = (__this-><DiveTargetPos>k__BackingField).x;
      pvVar10 = (void *)(__this-><DiveTargetPos>k__BackingField).y;
      fVar9 = (__this-><DiveTargetPos>k__BackingField).z;
      pvStack_c4 = (void *)0x0;
      UVar14 = UnityEngine.Vector3::op_Multiply(&pvStack_70,d,a,(void *)0x0);
      pvStack_c8 = pvStack_70;
      pvStack_c4 = (void *)fStack_6c;
      fStack_c0 = fStack_68;
      uStack_bc = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      fStack_cc = fVar9;
      UnityEngine.Vector3::op_Addition(&uStack_7c,UVar14,b_00,(void *)0x0);
      (__this-><DiveTargetPos>k__BackingField).x = (float)(undefined4)uStack_7c;
      (__this-><DiveTargetPos>k__BackingField).y = (float)uStack_7c._4_4_;
      (__this-><DiveTargetPos>k__BackingField).z = fStack_74;
    }
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar14 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_88,__this->target);
      fStack_90 = 0.0;
      UStack_a0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      fStack_8c = 0.0;
      fStack_cc = 0.0;
      UnityEngine.Vector3::_ctor(UVar14,x,y,z,&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
      fVar9 = fStack_8c;
      (__this-><DiveTargetPos>k__BackingField).x =
           (float)UStack_a0.m_UnityRuntimeReferenceData.cachedPtr;
      (__this-><DiveTargetPos>k__BackingField).y = fStack_90;
      (__this-><DiveTargetPos>k__BackingField).z = fStack_8c;
      pvVar10 = UStack_a0.m_UnityRuntimeReferenceData.cachedPtr;
      unaff_r11 = fStack_90;
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar14 = UnityEngine.Transform::get_position(&UStack_a0,__this->enemyTransform);
        fStack_cc = fVar9;
        pvStack_c8 = UStack_a0.klass;
        pvStack_c4 = UStack_a0.monitor;
        fStack_c0 = (float)UStack_a0.m_UnityRuntimeReferenceData.instanceID;
        uStack_bc = 0;
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_02;
        b_01.z = extraout_s5_02;
        UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_ac,UVar14,b_01,(void *)0x0);
        uStack_38 = uStack_a4;
        uStack_40 = uStack_ac;
        UnityEngine.Vector3::get_normalized(UVar14,&uStack_b8);
        (__this->dir).z = fStack_b0;
        method_01->x = (float)(undefined4)uStack_b8;
        method_01->y = (float)uStack_b8._4_4_;
        func_0x00e97d5c(&uStack_28,0x31,__this);
        (*(code *)*uStack_24)(uStack_28,1);
        return;
      }
    }
  }
  pUVar12 = (UnityEngine_Transform *)0x0;
  iVar2 = func_0x00e899f0();
  uStack_d0 = 0x12a8d5;
  auVar18._0_4_ = *(undefined4 *)(iVar2 + 0x2d4);
  auVar18._4_12_ = extraout_var_00;
  pUVar7 = *(UnityEngine_Transform **)(iVar2 + 0xc);
  uStack_100 = *(undefined4 *)(iVar2 + 0x5c);
  uStack_f8 = 0;
  auVar19._0_8_ = auVar18._0_8_;
  auVar19._8_8_ = extraout_var_00._4_8_;
  uStack_fc = auVar18._0_4_;
  pMStack_dc = __this;
  fStack_d8 = fVar9;
  puStack_d4 = auStack_4c + 0x44;
  UnityEngine.Vector3::op_Multiply(auStack_e8,auVar19._0_12_,extraout_var_00._8_4_,(void *)0x0);
  auVar20._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar20._4_12_ = extraout_var_01;
  uStack_100 = uStack_e0;
  uStack_f8 = 0;
  UVar14 = UnityEngine.Vector3::op_Multiply
                     (&iStack_f4,auVar20._0_12_,extraout_var_01._8_4_,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_100 = 0;
    uStack_fc = 0;
    UnityEngine.Transform::Translate(pUVar7,UVar14,iStack_f4,pvStack_f0);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_104 = 0x12a931;
  uStack_110 = 0;
  uStack_11c = 0;
  piVar8 = (int *)0x141d248;
  pUStack_120 = method_01;
  fStack_118 = unaff_r11;
  pUStack_114 = pUVar7;
  pvStack_10c = pvVar10;
  ppuStack_108 = &puStack_d4;
  if (cRam0141d248 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar3;
    cRam0141d248 = '\x01';
  }
  uStack_12c = 0;
  pvStack_124 = (void *)0x0;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_01 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar11 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar11 = pUVar4;
  }
  pUVar7 = __this_00->enemyTransform;
  pUStack_1a4 = pUVar11;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
     (pUVar5 = UnityEngine.Transform::FindChild
                         (pUVar7,*(System_String **)(*(int *)(*(int *)__this_01 + 0x50) + 0x48),
                          (void *)0x0), pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_138,pUVar5);
    pvStack_194 = (void *)auStack_138._0_4_;
    pvStack_198 = (void *)auStack_138._8_4_;
    uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar3);
    piVar8 = (int *)func_0x00e860a0(uVar3,3);
    if (piVar8 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
      pvVar10 = extraout_r2_01;
    }
    else {
      pUVar12 = (UnityEngine_Transform *)0x0;
      uVar13 = FloatVectorAdd(CONCAT44(auStack_138._4_4_,auStack_138._4_4_),0xbf800000bf800000,2);
      uStack_19c = (undefined4)uVar13;
      piStack_188 = piVar8 + 4;
      iStack_18c = 1;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d794;
      puStack_190 = (undefined4 *)PTR_DAT_0127c750;
      pvVar10 = extraout_r2;
      for (; pUVar7 = (UnityEngine_Transform *)0x0, (int)pUVar12 < piVar8[3];
          pUVar12 = (UnityEngine_Transform *)((int)&pUVar12->klass + 1)) {
        UVar21 = UnityEngine.Quaternion::get_identity(&pGStack_148,(void *)0x0);
        pvStack_1bc = pvStack_198;
        pGStack_1b8 = pGStack_148;
        uStack_1b4 = uStack_144;
        uStack_1b0 = uStack_140;
        uStack_1ac = uStack_13c;
        uStack_1a8 = 0;
        rotation.x = UVar21.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_03;
        __this_01 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar11,UVar21._0_12_,rotation,pvStack_194);
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          UVar21.x = (float)func_0x00e89944();
          UVar21.y = (float)extraout_var_02._0_4_;
          UVar21.z = (float)extraout_var_02._4_4_;
          UVar21.w = (float)extraout_var_02._8_4_;
        }
        if (__this_01 == (UnityEngine_Object *)0x0) {
          __this_01 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_01->klass == (void *)*puStack_190) && (__this_01 != (UnityEngine_Object *)0x0)
             ) {
            iVar2 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),__this_01->klass);
            UVar21.y = (float)extraout_var_03._0_4_;
            UVar21.z = (float)extraout_var_03._4_4_;
            UVar21.w = (float)extraout_var_03._8_4_;
            UVar21.x = extraout_s0;
            if (iVar2 == 0) {
              func_0x00e89c8c();
              func_0x001220cc();
              goto LAB_0012ad14;
            }
          }
          if (__this_01->klass != (void *)*puStack_190) {
            __this_01 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_188[(int)pUVar12] = (int)__this_01;
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          UVar21.x = (float)func_0x00e89944();
          UVar21.y = (float)extraout_var_04._0_4_;
          UVar21.z = (float)extraout_var_04._4_4_;
          UVar21.w = (float)extraout_var_04._8_4_;
          __this_01 = (UnityEngine_Object *)piStack_188[(int)pUVar12];
        }
        if (__this_01 == (UnityEngine_Object *)0x0) goto LAB_0012acec;
        pUVar7 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_150 = 0;
        UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_14c = 0;
        pvStack_1bc = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar21._0_12_,UVar21.w,y_00,z_00,
                   &UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        pvStack_1bc = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar7,UVar21._0_12_,UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_188[(int)pUVar12] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar7 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)piStack_188[(int)pUVar12],(void *)0x0);
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_188[(int)pUVar12] == (UnityEngine_GameObject *)0x0)
           || (pUVar5 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_188[(int)pUVar12],(void *)0x0),
              pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&UStack_160,pUVar5);
        auVar22._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar22._12_4_ = extraout_s3_03;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        auVar23._4_12_ = auVar22._4_12_;
        auVar23._0_4_ = __this_00[1].player;
        uVar13 = FixedToFP(CONCAT44(iStack_18c,iStack_18c),0,0,0,0x20);
        uStack_1ac = 0;
        auVar24._8_8_ = auVar22._8_8_;
        auVar24._0_8_ = FloatVectorMult(uVar13,auVar23._0_8_,2,0x20);
        uStack_1b0 = (undefined4)auVar24._0_8_;
        uStack_1b4 = uStack_164;
        pGStack_1b8 = pGStack_168;
        pvStack_1bc = UStack_178.m_UnityRuntimeReferenceData.cachedPtr;
        axis.y = (float)extraout_s4_04;
        axis.x = (float)extraout_s3_03;
        axis.z = extraout_s5_04;
        UnityEngine.Transform::RotateAround(pUVar7,auVar24._0_12_,axis,angle,UStack_160.klass);
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_188[(int)pUVar12] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_188[(int)pUVar12],(void *)*puStack_1a0
                           );
        if ((UnityEngine_Transform *)piVar8[3] <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_188[(int)pUVar12] == (UnityEngine_GameObject *)0x0)
           || (pUVar7 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_188[(int)pUVar12],(void *)0x0),
              pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        auVar25._0_12_ = UnityEngine.Transform::get_forward(&UStack_178,pUVar7);
        auVar25._12_4_ = extraout_s3_04;
        pvStack_124 = (void *)UStack_178.m_UnityRuntimeReferenceData.instanceID;
        auVar26._4_12_ = auVar25._4_12_;
        uStack_12c._4_4_ = UStack_178.monitor;
        auVar26._0_4_ = uStack_12c._4_4_;
        auVar27._8_8_ = auVar25._8_8_;
        auVar27._0_8_ = FloatVectorAdd(auVar26._0_8_,auVar26._0_8_,2);
        uStack_12c = CONCAT44((int)auVar27._0_8_,UStack_178.klass);
        UnityEngine.Vector3::Normalize(auVar27._0_12_,&uStack_12c);
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = __this_00[1].gameWorld;
        uStack_1b4 = 0;
        pvStack_1bc = pvStack_124;
        auVar29._0_8_ = auVar28._0_8_;
        auVar29._8_8_ = auVar27._8_8_;
        pGStack_1b8 = auVar28._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_184,auVar29._0_12_,auVar27._12_4_,(void *)0x0);
        if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0012acec;
        pUVar6[1].m_UnityRuntimeReferenceData.instanceID = iStack_17c;
        pUVar6[1].klass = (void *)(undefined4)uStack_184;
        pUVar6[1].monitor = (void *)uStack_184._4_4_;
        pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_00->shotDamage;
        iStack_18c = iStack_18c + -1;
        pvVar10 = extraout_r2_00;
        pUVar11 = pUStack_1a4;
      }
    }
    EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da28,pvVar10);
    return;
  }
LAB_0012ad14:
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStack_1c0 = 0x12ad19;
  UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr = __this_00;
  pUStack_1d8 = pUVar12;
  pUStack_1d4 = pUVar11;
  piStack_1d0 = piVar8;
  pUStack_1cc = pUVar7;
  pUStack_1c8 = __this_01;
  pppuStack_1c4 = &ppuStack_108;
  if (cRam0141d24c == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar3;
    uVar3 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar3;
    cRam0141d24c = '\x01';
  }
  UStack_1e8.klass = (void *)0x0;
  UStack_1e8.monitor = (void *)0x0;
  auStack_1f4._0_4_ = (void *)0x0;
  auStack_1f4._4_4_ = (void *)0x0;
  UStack_1e8.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_1f4._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  pUVar11 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar11 = pUVar4;
  }
  pUVar4 = (UnityEngine_Object *)__this_02->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    piStack_2cc = (int *)pUVar7;
    pUVar5 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar4,
                        *(System_String **)(*(int *)(*(int *)pUVar7 + 0x50) + 0x48),(void *)0x0);
    pUVar7 = (UnityEngine_Transform *)0x0;
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_200,pUVar5);
      UVar21 = UnityEngine.Quaternion::get_identity
                         (&UStack_21c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_2f0 = (UnityEngine_Transform *)auStack_200._8_4_;
      pUStack_2ec = UStack_21c.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_2e8 = pUStack_20c;
      uStack_2e4 = uStack_208;
      uStack_2e0 = uStack_204;
      uStack_2dc = 0;
      rotation_00.x = UVar21.w;
      rotation_00.y = (float)extraout_s4_05;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_05;
      __this_01 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar11,UVar21._0_12_,rotation_00,(void *)auStack_200._0_4_
                            );
      puVar1 = PTR_DAT_0127c750;
      pUVar4 = (UnityEngine_Object *)auStack_200._0_4_;
      pUVar12 = (UnityEngine_Transform *)auStack_200._8_4_;
      if (((__this_01 != (UnityEngine_Object *)0x0) &&
          (pUVar7 = (UnityEngine_Transform *)puVar1, __this_01->klass == *(void **)PTR_DAT_0127c750)
          ) && (__this_01 != (UnityEngine_Object *)0x0)) {
        pUVar4 = (UnityEngine_Object *)0x0;
        pUVar5 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          pUStack_2f0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar5,UVar21._0_12_,(void *)(__this_02->targetToLookAt).x);
          pUVar12 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          pUVar5 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_21c,pUVar5);
            pUVar5 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)__this_01,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              puStack_2d0 = (undefined4 *)puVar1;
              auVar30._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_234 + 0xc),pUVar5);
              auVar30._12_4_ = extraout_s3_05;
              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                auVar31._4_12_ = auVar30._4_12_;
                auVar31._0_4_ = __this_02[1].deadTime;
                auVar32._8_8_ = auVar30._8_8_;
                auVar32._0_8_ = FloatVectorNeg(auVar31._0_8_,2,2);
                uStack_2e0 = 0;
                uStack_2e4 = (undefined4)auVar32._0_8_;
                pUStack_2e8 = pUStack_220;
                pUStack_2ec = pUStack_224;
                pUStack_2f0 = (UnityEngine_Transform *)auStack_234._12_4_;
                axis_00.y = (float)extraout_s4_06;
                axis_00.x = (float)extraout_s3_05;
                axis_00.z = extraout_s5_06;
                UnityEngine.Transform::RotateAround
                          (pUVar12,auVar32._0_12_,axis_00,angle_00,UStack_21c.klass);
                pUVar12 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar5 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar7 = pUStack_224;
                pUVar4 = pUStack_220;
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_234,pUVar5);
                  auVar33._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_24c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar33._12_4_ = extraout_s3_06;
                  if (pUVar12 != (UnityEngine_Transform *)0x0) {
                    auVar34._4_12_ = auVar33._4_12_;
                    auVar34._0_4_ = *(undefined4 *)&__this_02[1].beWokeUp;
                    uStack_2e0 = 0;
                    pUStack_2e8 = pUStack_238;
                    pUStack_2ec = pUStack_23c;
                    pUStack_2f0 = UStack_24c.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar35._0_8_ = auVar34._0_8_;
                    auVar35._8_8_ = auVar33._8_8_;
                    axis_01.y = (float)extraout_s4_07;
                    axis_01.x = (float)extraout_s3_06;
                    axis_01.z = extraout_s5_07;
                    uStack_2e4 = auVar34._0_4_;
                    UnityEngine.Transform::RotateAround
                              (pUVar12,auVar35._0_12_,axis_01,angle_01,(void *)auStack_234._0_4_);
                    pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)__this_01,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar4 = pUStack_238;
                    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_2d4 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar6[1].monitor = (void *)0xc57a0000;
                      pUVar4 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)__this_01,*(void **)puVar1);
                      pUVar12 = (UnityEngine_Transform *)0x0;
                      pUVar5 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                      if (pUVar5 != (UnityEngine_Transform *)0x0) {
                        auVar36._0_12_ = UnityEngine.Transform::get_forward(&UStack_24c,pUVar5);
                        auVar36._12_4_ = extraout_s3_07;
                        UStack_1e8.m_UnityRuntimeReferenceData.instanceID =
                             UStack_24c.m_UnityRuntimeReferenceData.instanceID;
                        UStack_1e8.klass = UStack_24c.klass;
                        UStack_1e8.monitor = UStack_24c.monitor;
                        UnityEngine.Vector3::Normalize(auVar36._0_12_,&UStack_1e8);
                        auVar37._4_12_ = auVar36._4_12_;
                        auVar37._0_4_ = *(UnityEngine_Transform **)&__this_02[1].visible;
                        pUStack_2e8 = (UnityEngine_Object *)0x0;
                        pUStack_2f0 = (UnityEngine_Transform *)
                                      UStack_1e8.m_UnityRuntimeReferenceData.instanceID;
                        auVar38._0_8_ = auVar37._0_8_;
                        auVar38._8_8_ = auVar36._8_8_;
                        pUStack_2ec = auVar37._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_258,auVar38._0_12_,auVar36._12_4_,(void *)0x0);
                        if (pUVar4 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar4 + 2))->klass = pvStack_250;
                          ((UnityEngine_SpriteRenderer *)(pUVar4 + 1))->m_UnityRuntimeReferenceData
                               = UStack_258;
                          ((UnityEngine_SpriteRenderer *)(pUVar4 + 1))->klass =
                               (void *)__this_02[1].dir.y;
                          ((UnityEngine_SpriteRenderer *)(pUVar4 + 1))->monitor = __this_02->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar4 + 2))->monitor =
                               (void *)__this_02[1].lastPathFindingTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar4 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this_02[1].lastCheckWaypointTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar4 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this_02[1].lastUpdateTime;
                          puStack_2d8 = &pUVar7->klass;
                          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
                            pUVar12 = (UnityEngine_Transform *)0x0;
                            pUVar5 = UnityEngine.Transform::FindChild
                                               (__this_02->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_2cc + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_264,pUVar5);
                              UVar21 = UnityEngine.Quaternion::get_identity
                                                 (&pUStack_274,(void *)0x0);
                              pUStack_2f0 = (UnityEngine_Transform *)auStack_264._8_4_;
                              pUStack_2ec = pUStack_274;
                              pUStack_2e8 = pUStack_270;
                              uStack_2e4 = uStack_26c;
                              uStack_2e0 = uStack_268;
                              uStack_2dc = 0;
                              rotation_01.x = UVar21.w;
                              rotation_01.y = (float)extraout_s4_08;
                              rotation_01.w = (float)extraout_s6_01;
                              rotation_01.z = (float)extraout_s5_08;
                              pUVar4 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,pUVar11,UVar21._0_12_,rotation_01,
                                                  (void *)auStack_264._0_4_);
                              pUVar7 = (UnityEngine_Transform *)auStack_264._8_4_;
                              __this_01 = (UnityEngine_Object *)auStack_264._4_4_;
                              if (((pUVar4 != (UnityEngine_Object *)0x0) &&
                                  (pUVar4->klass == (void *)*puStack_2d0)) &&
                                 (pUVar4 != (UnityEngine_Object *)0x0)) {
                                __this_01 = (UnityEngine_Object *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)pUVar4,(void *)0x0)
                                ;
                                if (__this_02->target != (UnityEngine_Transform *)0x0) {
                                  pUVar11 = (UnityEngine_Object *)0x0;
                                  UVar14 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)(auStack_28c + 0xc),
                                                      __this_02->target);
                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                    pUStack_2f0 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)__this_01,UVar14,
                                               (void *)auStack_28c._12_4_);
                                    pUVar12 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)pUVar4,
                                                         (void *)0x0);
                                    pUVar5 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar4,(void *)0x0
                                                       );
                                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_28c,pUVar5);
                                      pUVar5 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar4,
                                                          (void *)0x0);
                                      if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                        pUVar11 = (UnityEngine_Object *)0x0;
                                        auVar39._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_2a4 + 0xc)
                                                        ,pUVar5);
                                        auVar39._12_4_ = extraout_s3_08;
                                        if (pUVar12 != (UnityEngine_Transform *)0x0) {
                                          auVar40._4_12_ = auVar39._4_12_;
                                          auVar40._0_4_ = __this_02[1].state;
                                          auVar41._8_8_ = auVar39._8_8_;
                                          auVar41._0_8_ = FloatVectorNeg(auVar40._0_8_,2,2);
                                          uStack_2e0 = 0;
                                          uStack_2e4 = (undefined4)auVar41._0_8_;
                                          pUStack_2f0 = (UnityEngine_Transform *)auStack_2a4._12_4_;
                                          pUStack_2ec = pUStack_294;
                                          pUStack_2e8 = pUStack_290;
                                          axis_02.y = (float)extraout_s4_09;
                                          axis_02.x = (float)extraout_s3_08;
                                          axis_02.z = extraout_s5_09;
                                          UnityEngine.Transform::RotateAround
                                                    (pUVar12,auVar41._0_12_,axis_02,angle_02,
                                                     (void *)auStack_28c._0_4_);
                                          pUVar12 = UnityEngine.GameObject::get_transform
                                                              ((UnityEngine_GameObject *)pUVar4,
                                                               (void *)0x0);
                                          pUVar5 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar4,
                                                              (void *)0x0);
                                          pUVar7 = pUStack_294;
                                          __this_01 = pUStack_290;
                                          if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                            pUVar11 = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_2a4,pUVar5);
                                            auVar42._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_2bc.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar42._12_4_ = extraout_s3_09;
                                            if (pUVar12 != (UnityEngine_Transform *)0x0) {
                                              auVar43._4_12_ = auVar42._4_12_;
                                              auVar43._0_4_ = __this_02[1].lastReCheckPathTime;
                                              auVar44._8_8_ = auVar42._8_8_;
                                              auVar44._0_8_ = FloatVectorNeg(auVar43._0_8_,2,2);
                                              uStack_2e0 = 0;
                                              uStack_2e4 = (undefined4)auVar44._0_8_;
                                              pUStack_2f0 = UStack_2bc.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_2ec = pUStack_2ac;
                                              pUStack_2e8 = pUStack_2a8;
                                              axis_03.y = (float)extraout_s4_10;
                                              axis_03.x = (float)extraout_s3_09;
                                              axis_03.z = extraout_s5_10;
                                              UnityEngine.Transform::RotateAround
                                                        (pUVar12,auVar44._0_12_,axis_03,angle_03,
                                                         (void *)auStack_2a4._0_4_);
                                              pUVar6 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar4,
                                                                  (void *)*puStack_2d8);
                                              pUVar7 = pUStack_2ac;
                                              __this_01 = pUStack_2a8;
                                              if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar6[1].monitor = (void *)0x457a0000;
                                                __this_01 = (UnityEngine_Object *)
                                                            UnityEngine.GameObject::
                                                            GetComponent<SpriteRenderer>
                                                                      ((UnityEngine_GameObject *)
                                                                       pUVar4,(void *)*puStack_2d4);
                                                pUVar11 = (UnityEngine_Object *)0x0;
                                                pUVar5 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar4
                                                                    ,(void *)0x0);
                                                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                                  auVar45._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_2bc,pUVar5);
                                                  auVar45._12_4_ = extraout_s3_10;
                                                  auStack_1f4._8_4_ =
                                                       UStack_2bc.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_1f4._0_4_ = UStack_2bc.klass;
                                                  auStack_1f4._4_4_ = UStack_2bc.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar45._0_12_,auStack_1f4);
                                                  auVar46._4_12_ = auVar45._4_12_;
                                                  auVar46._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this_02[1].attackRange;
                                                  pUStack_2e8 = (UnityEngine_Object *)0x0;
                                                  pUStack_2f0 = (UnityEngine_Transform *)
                                                                auStack_1f4._8_4_;
                                                  auVar47._0_8_ = auVar46._0_8_;
                                                  auVar47._8_8_ = auVar45._8_8_;
                                                  pUStack_2ec = auVar46._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_2c8,auVar47._0_12_,
                                                             auVar45._12_4_,(void *)0x0);
                                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->klass = pvStack_2c0;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->m_UnityRuntimeReferenceData = UStack_2c8;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->klass = (void *)__this_02[1].dir.y;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->monitor = __this_02->target;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->monitor = (void *)__this_02[1].minRange;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this_02[1].attackFrequency;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this_02[1].detectionRange;
                                                    EnemyBoss::PlaySoundSingle
                                                              (__this_02,*(System_String **)puVar1,
                                                               method_00);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  auVar48._4_12_ = extraout_var_05;
  auVar48._0_4_ = extraout_s0_00;
  uStack_2f4 = 0x12b27b;
  pUStack_30c = pUVar11;
  pUStack_308 = pUVar12;
  pUStack_304 = pUVar7;
  pUStack_300 = pUVar4;
  pUStack_2fc = __this_01;
  ppppuStack_2f8 = &pppuStack_1c4;
  if (cRam0141d250 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000139);
    auVar48._4_12_ = extraout_var_06;
    auVar48._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar3;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_314 = 0;
  UStack_324.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_310 = 0;
  pUVar12 = *(UnityEngine_Transform **)(iVar2 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar48._0_4_ = func_0x00e97f1c();
    auVar48._4_12_ = extraout_var_07;
  }
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    pUVar12 = UnityEngine.Transform::FindChild
                        (pUVar12,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                         (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar48._0_12_,auVar48._12_4_,y_01,z_01,
               &UStack_324.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
        (pUVar7 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0),
        pUVar12 != (UnityEngine_Transform *)0x0)) &&
       (UVar14 = UnityEngine.Transform::get_position(&UStack_324,pUVar12),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar7,UVar14,UStack_324.klass);
      if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) {
        pUVar7 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0);
        UVar14 = UnityEngine.Vector3::get_down(auStack_330,(void *)0x0);
        a_00.z = extraout_s3_11;
        a_00.x = UVar14.y;
        a_00.y = UVar14.z;
        auVar49._0_12_ =
             UnityEngine.Vector3::op_Multiply
                       (&UStack_348.m_UnityRuntimeReferenceData.cachedPtr,UVar14.x,a_00,(void *)0x0)
        ;
        auVar49._12_4_ = a_00.z;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate
                    (pUVar7,auVar49._0_12_,UStack_348.m_UnityRuntimeReferenceData.cachedPtr);
          if ((*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
             (pUVar7 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0),
             pUVar7 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::LookAt
                      (pUVar7,auVar49._0_12_,UStack_324.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar7 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar2 + 0x28c),(void *)0x0);
              pUVar12 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pUVar12,(void *)0x0);
              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_348,pUVar12);
                UVar14 = UnityEngine.Vector3::get_up(auStack_354,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  axis_04.y = (float)extraout_s4_11;
                  axis_04.x = (float)extraout_s3_12;
                  axis_04.z = extraout_s5_11;
                  UnityEngine.Transform::RotateAround
                            (pUVar7,UVar14,axis_04,angle_04,UStack_348.klass);
                  if (*(UnityEngine_GameObject **)(iVar2 + 0x28c) != (UnityEngine_GameObject *)0x0)
                  {
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)(iVar2 + 0x28c),true,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(iVar2 + 0x28c) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(UnityEngine_GameObject **)(iVar2 + 0x28c),
                                            *(void **)PTR_DAT_0127d798),
                       pUVar6 != (UnityEngine_SpriteRenderer *)0x0)) {
                      pUVar6[1].monitor = *(void **)(iVar2 + 0x2e8);
                      pUVar6[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x28c);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar2,0);
  return;
}



// void Mantis__Dive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1268d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Dive(Mantis *__this,void *method)

{
  undefined *puVar1;
  EnemyBoss *__this_00;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *__this_01;
  int iVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  EnemyBoss *__this_02;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  UnityEngine_Transform *pUVar7;
  int *piVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *unaff_r10;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  undefined1 in_q0 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  float extraout_s3_07;
  undefined1 auVar43 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_00;
  undefined4 extraout_s4_07;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float z_00;
  float extraout_s5_07;
  undefined4 extraout_s6;
  float angle;
  undefined4 extraout_s6_00;
  float angle_00;
  float angle_01;
  undefined4 extraout_s6_01;
  float angle_02;
  float angle_03;
  float angle_04;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 a;
  undefined1 auStack_288 [12];
  UnityEngine_Transform UStack_27c;
  undefined1 auStack_264 [12];
  UnityEngine_Transform UStack_258;
  undefined4 uStack_248;
  undefined4 uStack_244;
  UnityEngine_Object *pUStack_240;
  UnityEngine_Transform *pUStack_23c;
  UnityEngine_Transform *pUStack_238;
  UnityEngine_Object *pUStack_234;
  UnityEngine_Object *pUStack_230;
  undefined1 ***pppuStack_22c;
  undefined4 uStack_228;
  UnityEngine_Transform *pUStack_224;
  UnityEngine_Transform *pUStack_220;
  UnityEngine_Object *pUStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  int *piStack_200;
  UnityEngine_ReferenceData UStack_1fc;
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1f0;
  UnityEngine_Transform *pUStack_1e0;
  UnityEngine_Object *pUStack_1dc;
  undefined1 auStack_1d8 [16];
  UnityEngine_Transform *pUStack_1c8;
  UnityEngine_Object *pUStack_1c4;
  undefined1 auStack_1c0 [24];
  UnityEngine_Transform *pUStack_1a8;
  UnityEngine_Object *pUStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [12];
  UnityEngine_ReferenceData UStack_18c;
  void *pvStack_184;
  UnityEngine_Transform UStack_180;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Object *pUStack_16c;
  undefined1 auStack_168 [16];
  UnityEngine_Transform *pUStack_158;
  UnityEngine_Object *pUStack_154;
  UnityEngine_Transform UStack_150;
  UnityEngine_Object *pUStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  UnityEngine_Transform UStack_11c;
  UnityEngine_Transform *pUStack_10c;
  UnityEngine_Object *pUStack_108;
  int *piStack_104;
  UnityEngine_Transform *pUStack_100;
  UnityEngine_Object *pUStack_fc;
  undefined1 **ppuStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  GameWorld *pGStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Object *pUStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  UnityEngine_Transform UStack_ac;
  GameWorld *pGStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  undefined4 uStack_84;
  undefined4 uStack_80;
  GameWorld *pGStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  void *pvStack_58;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  void *pvStack_24;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;
  
  auVar12._4_12_ = in_q0._4_12_;
  auVar12._0_4_ = __this->diveSpeed;
  pUVar7 = __this->enemyTransform;
  fStack_34 = (__this->dir).z;
  uStack_2c = 0;
  auVar13._0_8_ = auVar12._0_8_;
  auVar13._8_8_ = in_q0._8_8_;
  fStack_30 = auVar12._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_1c,auVar13._0_12_,in_q0._12_4_,(void *)0x0);
  auVar14._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar14._4_12_ = extraout_var;
  fStack_34 = (float)uStack_14;
  uStack_2c = 0;
  UVar11 = UnityEngine.Vector3::op_Multiply
                     (&iStack_28,auVar14._0_12_,extraout_var._8_4_,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    fStack_34 = 0.0;
    fStack_30 = 0.0;
    UnityEngine.Transform::Translate(pUVar7,UVar11,iStack_28,pvStack_24);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_38 = 0x12a931;
  piVar8 = (int *)0x141d248;
  puStack_3c = auStack_1c + 0x14;
  if (cRam0141d248 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar2;
    cRam0141d248 = '\x01';
  }
  uStack_60 = 0;
  pvStack_58 = (void *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_01 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar9 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = pUVar3;
  }
  pUVar7 = __this_00->enemyTransform;
  pUStack_d8 = pUVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
     (pUVar4 = UnityEngine.Transform::FindChild
                         (pUVar7,*(System_String **)(*(int *)(*(int *)__this_01 + 0x50) + 0x48),
                          (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6c,pUVar4);
    pvStack_c8 = (void *)auStack_6c._0_4_;
    pvStack_cc = (void *)auStack_6c._8_4_;
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar2);
    piVar8 = (int *)func_0x00e860a0(uVar2,3);
    if (piVar8 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
      method_00 = extraout_r2_01;
    }
    else {
      unaff_r10 = (UnityEngine_Transform *)0x0;
      uVar10 = FloatVectorAdd(CONCAT44(auStack_6c._4_4_,auStack_6c._4_4_),0xbf800000bf800000,2);
      uStack_d0 = (undefined4)uVar10;
      piStack_bc = piVar8 + 4;
      iStack_c0 = 1;
      puStack_d4 = (undefined4 *)PTR_DAT_0127d794;
      puStack_c4 = (undefined4 *)PTR_DAT_0127c750;
      method_00 = extraout_r2;
      for (; pUVar7 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar8[3];
          unaff_r10 = (UnityEngine_Transform *)((int)&unaff_r10->klass + 1)) {
        UVar15 = UnityEngine.Quaternion::get_identity(&pGStack_7c,(void *)0x0);
        pvStack_f0 = pvStack_cc;
        pGStack_ec = pGStack_7c;
        uStack_e8 = uStack_78;
        uStack_e4 = uStack_74;
        uStack_e0 = uStack_70;
        uStack_dc = 0;
        rotation.x = UVar15.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_01 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar9,UVar15._0_12_,rotation,pvStack_c8);
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar15.x = (float)func_0x00e89944();
          UVar15.y = (float)extraout_var_00._0_4_;
          UVar15.z = (float)extraout_var_00._4_4_;
          UVar15.w = (float)extraout_var_00._8_4_;
        }
        if (__this_01 == (UnityEngine_Object *)0x0) {
          __this_01 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_01->klass == (void *)*puStack_c4) && (__this_01 != (UnityEngine_Object *)0x0))
          {
            iVar5 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),__this_01->klass);
            UVar15.y = (float)extraout_var_01._0_4_;
            UVar15.z = (float)extraout_var_01._4_4_;
            UVar15.w = (float)extraout_var_01._8_4_;
            UVar15.x = extraout_s0;
            if (iVar5 == 0) {
              func_0x00e89c8c();
              func_0x001220cc();
              goto LAB_0012ad14;
            }
          }
          if (__this_01->klass != (void *)*puStack_c4) {
            __this_01 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_bc[(int)unaff_r10] = (int)__this_01;
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar15.x = (float)func_0x00e89944();
          UVar15.y = (float)extraout_var_02._0_4_;
          UVar15.z = (float)extraout_var_02._4_4_;
          UVar15.w = (float)extraout_var_02._8_4_;
          __this_01 = (UnityEngine_Object *)piStack_bc[(int)unaff_r10];
        }
        if (__this_01 == (UnityEngine_Object *)0x0) goto LAB_0012acec;
        pUVar7 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        uStack_84 = 0;
        UStack_94.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_80 = 0;
        pvStack_f0 = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar15._0_12_,UVar15.w,y,z,&UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        pvStack_f0 = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar7,UVar15._0_12_,UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar7 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10],(void *)0x0);
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
           || (pUVar4 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10],(void *)0x0)
              , pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&UStack_94,pUVar4);
        auVar16._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar16._12_4_ = extraout_s3;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        auVar17._4_12_ = auVar16._4_12_;
        auVar17._0_4_ = __this_00[1].player;
        uVar10 = FixedToFP(CONCAT44(iStack_c0,iStack_c0),0,0,0,0x20);
        uStack_e0 = 0;
        auVar18._8_8_ = auVar16._8_8_;
        auVar18._0_8_ = FloatVectorMult(uVar10,auVar17._0_8_,2,0x20);
        uStack_e4 = (undefined4)auVar18._0_8_;
        uStack_e8 = uStack_98;
        pGStack_ec = pGStack_9c;
        pvStack_f0 = UStack_ac.m_UnityRuntimeReferenceData.cachedPtr;
        UVar11.y = (float)extraout_s4_00;
        UVar11.x = (float)extraout_s3;
        UVar11.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar7,auVar18._0_12_,UVar11,angle,UStack_94.klass);
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10],(void *)*puStack_d4
                           );
        if ((UnityEngine_Transform *)piVar8[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
           || (pUVar7 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_bc[(int)unaff_r10],(void *)0x0)
              , pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        auVar19._0_12_ = UnityEngine.Transform::get_forward(&UStack_ac,pUVar7);
        auVar19._12_4_ = extraout_s3_00;
        pvStack_58 = (void *)UStack_ac.m_UnityRuntimeReferenceData.instanceID;
        auVar20._4_12_ = auVar19._4_12_;
        uStack_60._4_4_ = UStack_ac.monitor;
        auVar20._0_4_ = uStack_60._4_4_;
        auVar21._8_8_ = auVar19._8_8_;
        auVar21._0_8_ = FloatVectorAdd(auVar20._0_8_,auVar20._0_8_,2);
        uStack_60 = CONCAT44((int)auVar21._0_8_,UStack_ac.klass);
        UnityEngine.Vector3::Normalize(auVar21._0_12_,&uStack_60);
        auVar22._4_12_ = auVar21._4_12_;
        auVar22._0_4_ = __this_00[1].gameWorld;
        uStack_e8 = 0;
        pvStack_f0 = pvStack_58;
        auVar23._0_8_ = auVar22._0_8_;
        auVar23._8_8_ = auVar21._8_8_;
        pGStack_ec = auVar22._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_b8,auVar23._0_12_,auVar21._12_4_,(void *)0x0);
        if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0012acec;
        pUVar6[1].m_UnityRuntimeReferenceData.instanceID = iStack_b0;
        pUVar6[1].klass = (void *)(undefined4)uStack_b8;
        pUVar6[1].monitor = (void *)uStack_b8._4_4_;
        pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_00->shotDamage;
        iStack_c0 = iStack_c0 + -1;
        method_00 = extraout_r2_00;
        pUVar9 = pUStack_d8;
      }
    }
    EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da28,method_00);
    return;
  }
LAB_0012ad14:
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStack_f4 = 0x12ad19;
  UStack_11c.m_UnityRuntimeReferenceData.cachedPtr = __this_00;
  pUStack_10c = unaff_r10;
  pUStack_108 = pUVar9;
  piStack_104 = piVar8;
  pUStack_100 = pUVar7;
  pUStack_fc = __this_01;
  ppuStack_f8 = &puStack_3c;
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  UStack_11c.klass = (void *)0x0;
  UStack_11c.monitor = (void *)0x0;
  auStack_128._0_4_ = (void *)0x0;
  auStack_128._4_4_ = (void *)0x0;
  UStack_11c.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_128._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  pUVar9 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = pUVar3;
  }
  pUVar3 = (UnityEngine_Object *)__this_02->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    piStack_200 = (int *)pUVar7;
    pUVar4 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar3,
                        *(System_String **)(*(int *)(*(int *)pUVar7 + 0x50) + 0x48),(void *)0x0);
    pUVar7 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_134,pUVar4);
      UVar15 = UnityEngine.Quaternion::get_identity
                         (&UStack_150.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_224 = (UnityEngine_Transform *)auStack_134._8_4_;
      pUStack_220 = UStack_150.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_21c = pUStack_140;
      uStack_218 = uStack_13c;
      uStack_214 = uStack_138;
      uStack_210 = 0;
      rotation_00.x = UVar15.w;
      rotation_00.y = (float)extraout_s4_01;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_01;
      __this_01 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar9,UVar15._0_12_,rotation_00,(void *)auStack_134._0_4_)
      ;
      puVar1 = PTR_DAT_0127c750;
      pUVar3 = (UnityEngine_Object *)auStack_134._0_4_;
      unaff_r10 = (UnityEngine_Transform *)auStack_134._8_4_;
      if (((__this_01 != (UnityEngine_Object *)0x0) &&
          (pUVar7 = (UnityEngine_Transform *)puVar1, __this_01->klass == *(void **)PTR_DAT_0127c750)
          ) && (__this_01 != (UnityEngine_Object *)0x0)) {
        pUVar3 = (UnityEngine_Object *)0x0;
        pUVar4 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          pUStack_224 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar4,UVar15._0_12_,(void *)(__this_02->targetToLookAt).x);
          unaff_r10 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)__this_01,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_150,pUVar4);
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)__this_01,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              puStack_204 = (undefined4 *)puVar1;
              auVar24._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_168 + 0xc),pUVar4);
              auVar24._12_4_ = extraout_s3_01;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                auVar25._4_12_ = auVar24._4_12_;
                auVar25._0_4_ = __this_02[1].deadTime;
                auVar26._8_8_ = auVar24._8_8_;
                auVar26._0_8_ = FloatVectorNeg(auVar25._0_8_,2,2);
                uStack_214 = 0;
                uStack_218 = (undefined4)auVar26._0_8_;
                pUStack_21c = pUStack_154;
                pUStack_220 = pUStack_158;
                pUStack_224 = (UnityEngine_Transform *)auStack_168._12_4_;
                axis.y = (float)extraout_s4_02;
                axis.x = (float)extraout_s3_01;
                axis.z = extraout_s5_02;
                UnityEngine.Transform::RotateAround
                          (unaff_r10,auVar26._0_12_,axis,angle_00,UStack_150.klass);
                unaff_r10 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar4 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                pUVar7 = pUStack_158;
                pUVar3 = pUStack_154;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_168,pUVar4);
                  auVar27._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar27._12_4_ = extraout_s3_02;
                  if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                    auVar28._4_12_ = auVar27._4_12_;
                    auVar28._0_4_ = *(undefined4 *)&__this_02[1].beWokeUp;
                    uStack_214 = 0;
                    pUStack_21c = pUStack_16c;
                    pUStack_220 = pUStack_170;
                    pUStack_224 = UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar29._0_8_ = auVar28._0_8_;
                    auVar29._8_8_ = auVar27._8_8_;
                    axis_00.y = (float)extraout_s4_03;
                    axis_00.x = (float)extraout_s3_02;
                    axis_00.z = extraout_s5_03;
                    uStack_218 = auVar28._0_4_;
                    UnityEngine.Transform::RotateAround
                              (unaff_r10,auVar29._0_12_,axis_00,angle_01,(void *)auStack_168._0_4_);
                    pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)__this_01,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar3 = pUStack_16c;
                    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_208 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar6[1].monitor = (void *)0xc57a0000;
                      pUVar3 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)__this_01,*(void **)puVar1);
                      unaff_r10 = (UnityEngine_Transform *)0x0;
                      pUVar4 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)__this_01,(void *)0x0);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        auVar30._0_12_ = UnityEngine.Transform::get_forward(&UStack_180,pUVar4);
                        auVar30._12_4_ = extraout_s3_03;
                        UStack_11c.m_UnityRuntimeReferenceData.instanceID =
                             UStack_180.m_UnityRuntimeReferenceData.instanceID;
                        UStack_11c.klass = UStack_180.klass;
                        UStack_11c.monitor = UStack_180.monitor;
                        UnityEngine.Vector3::Normalize(auVar30._0_12_,&UStack_11c);
                        auVar31._4_12_ = auVar30._4_12_;
                        auVar31._0_4_ = *(UnityEngine_Transform **)&__this_02[1].visible;
                        pUStack_21c = (UnityEngine_Object *)0x0;
                        pUStack_224 = (UnityEngine_Transform *)
                                      UStack_11c.m_UnityRuntimeReferenceData.instanceID;
                        auVar32._0_8_ = auVar31._0_8_;
                        auVar32._8_8_ = auVar30._8_8_;
                        pUStack_220 = auVar31._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_18c,auVar32._0_12_,auVar30._12_4_,(void *)0x0);
                        if (pUVar3 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->klass = pvStack_184;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->m_UnityRuntimeReferenceData
                               = UStack_18c;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->klass =
                               (void *)__this_02[1].dir.y;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->monitor = __this_02->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->monitor =
                               (void *)__this_02[1].lastPathFindingTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this_02[1].lastCheckWaypointTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this_02[1].lastUpdateTime;
                          puStack_20c = &pUVar7->klass;
                          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
                            unaff_r10 = (UnityEngine_Transform *)0x0;
                            pUVar4 = UnityEngine.Transform::FindChild
                                               (__this_02->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_200 + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_198,pUVar4);
                              UVar15 = UnityEngine.Quaternion::get_identity
                                                 (&pUStack_1a8,(void *)0x0);
                              pUStack_224 = (UnityEngine_Transform *)auStack_198._8_4_;
                              pUStack_220 = pUStack_1a8;
                              pUStack_21c = pUStack_1a4;
                              uStack_218 = uStack_1a0;
                              uStack_214 = uStack_19c;
                              uStack_210 = 0;
                              rotation_01.x = UVar15.w;
                              rotation_01.y = (float)extraout_s4_04;
                              rotation_01.w = (float)extraout_s6_01;
                              rotation_01.z = (float)extraout_s5_04;
                              pUVar3 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,pUVar9,UVar15._0_12_,rotation_01,
                                                  (void *)auStack_198._0_4_);
                              pUVar7 = (UnityEngine_Transform *)auStack_198._8_4_;
                              __this_01 = (UnityEngine_Object *)auStack_198._4_4_;
                              if (((pUVar3 != (UnityEngine_Object *)0x0) &&
                                  (pUVar3->klass == (void *)*puStack_204)) &&
                                 (pUVar3 != (UnityEngine_Object *)0x0)) {
                                __this_01 = (UnityEngine_Object *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)pUVar3,(void *)0x0)
                                ;
                                if (__this_02->target != (UnityEngine_Transform *)0x0) {
                                  pUVar9 = (UnityEngine_Object *)0x0;
                                  UVar11 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)(auStack_1c0 + 0xc),
                                                      __this_02->target);
                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                    pUStack_224 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)__this_01,UVar11,
                                               (void *)auStack_1c0._12_4_);
                                    unaff_r10 = UnityEngine.GameObject::get_transform
                                                          ((UnityEngine_GameObject *)pUVar3,
                                                           (void *)0x0);
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar3,(void *)0x0
                                                       );
                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_1c0,pUVar4);
                                      pUVar4 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar3,
                                                          (void *)0x0);
                                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                        pUVar9 = (UnityEngine_Object *)0x0;
                                        auVar33._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_1d8 + 0xc)
                                                        ,pUVar4);
                                        auVar33._12_4_ = extraout_s3_04;
                                        if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                          auVar34._4_12_ = auVar33._4_12_;
                                          auVar34._0_4_ = __this_02[1].state;
                                          auVar35._8_8_ = auVar33._8_8_;
                                          auVar35._0_8_ = FloatVectorNeg(auVar34._0_8_,2,2);
                                          uStack_214 = 0;
                                          uStack_218 = (undefined4)auVar35._0_8_;
                                          pUStack_224 = (UnityEngine_Transform *)auStack_1d8._12_4_;
                                          pUStack_220 = pUStack_1c8;
                                          pUStack_21c = pUStack_1c4;
                                          axis_01.y = (float)extraout_s4_05;
                                          axis_01.x = (float)extraout_s3_04;
                                          axis_01.z = extraout_s5_05;
                                          UnityEngine.Transform::RotateAround
                                                    (unaff_r10,auVar35._0_12_,axis_01,angle_02,
                                                     (void *)auStack_1c0._0_4_);
                                          unaff_r10 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)pUVar3,
                                                                 (void *)0x0);
                                          pUVar4 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar3,
                                                              (void *)0x0);
                                          pUVar7 = pUStack_1c8;
                                          __this_01 = pUStack_1c4;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            pUVar9 = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_1d8,pUVar4);
                                            auVar36._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_1f0.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar36._12_4_ = extraout_s3_05;
                                            if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                              auVar37._4_12_ = auVar36._4_12_;
                                              auVar37._0_4_ = __this_02[1].lastReCheckPathTime;
                                              auVar38._8_8_ = auVar36._8_8_;
                                              auVar38._0_8_ = FloatVectorNeg(auVar37._0_8_,2,2);
                                              uStack_214 = 0;
                                              uStack_218 = (undefined4)auVar38._0_8_;
                                              pUStack_224 = UStack_1f0.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_220 = pUStack_1e0;
                                              pUStack_21c = pUStack_1dc;
                                              axis_02.y = (float)extraout_s4_06;
                                              axis_02.x = (float)extraout_s3_05;
                                              axis_02.z = extraout_s5_06;
                                              UnityEngine.Transform::RotateAround
                                                        (unaff_r10,auVar38._0_12_,axis_02,angle_03,
                                                         (void *)auStack_1d8._0_4_);
                                              pUVar6 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar3,
                                                                  (void *)*puStack_20c);
                                              pUVar7 = pUStack_1e0;
                                              __this_01 = pUStack_1dc;
                                              if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar6[1].monitor = (void *)0x457a0000;
                                                __this_01 = (UnityEngine_Object *)
                                                            UnityEngine.GameObject::
                                                            GetComponent<SpriteRenderer>
                                                                      ((UnityEngine_GameObject *)
                                                                       pUVar3,(void *)*puStack_208);
                                                pUVar9 = (UnityEngine_Object *)0x0;
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar3
                                                                    ,(void *)0x0);
                                                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                  auVar39._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_1f0,pUVar4);
                                                  auVar39._12_4_ = extraout_s3_06;
                                                  auStack_128._8_4_ =
                                                       UStack_1f0.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_128._0_4_ = UStack_1f0.klass;
                                                  auStack_128._4_4_ = UStack_1f0.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar39._0_12_,auStack_128);
                                                  auVar40._4_12_ = auVar39._4_12_;
                                                  auVar40._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this_02[1].attackRange;
                                                  pUStack_21c = (UnityEngine_Object *)0x0;
                                                  pUStack_224 = (UnityEngine_Transform *)
                                                                auStack_128._8_4_;
                                                  auVar41._0_8_ = auVar40._0_8_;
                                                  auVar41._8_8_ = auVar39._8_8_;
                                                  pUStack_220 = auVar40._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_1fc,auVar41._0_12_,
                                                             auVar39._12_4_,(void *)0x0);
                                                  if (__this_01 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->klass = pvStack_1f4;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->m_UnityRuntimeReferenceData = UStack_1fc;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->klass = (void *)__this_02[1].dir.y;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 1))
                                                    ->monitor = __this_02->target;
                                                    ((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->monitor = (void *)__this_02[1].minRange;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this_02[1].attackFrequency;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(__this_01 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this_02[1].detectionRange;
                                                    EnemyBoss::PlaySoundSingle
                                                              (__this_02,*(System_String **)puVar1,
                                                               method_01);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  auVar42._4_12_ = extraout_var_03;
  auVar42._0_4_ = extraout_s0_00;
  uStack_228 = 0x12b27b;
  pUStack_240 = pUVar9;
  pUStack_23c = unaff_r10;
  pUStack_238 = pUVar7;
  pUStack_234 = pUVar3;
  pUStack_230 = __this_01;
  pppuStack_22c = &ppuStack_f8;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    auVar42._4_12_ = extraout_var_04;
    auVar42._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_248 = 0;
  UStack_258.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_244 = 0;
  pUVar7 = *(UnityEngine_Transform **)(iVar5 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar42._0_4_ = func_0x00e97f1c();
    auVar42._4_12_ = extraout_var_05;
  }
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUVar7 = UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar42._0_12_,auVar42._12_4_,y_00,z_00,
               &UStack_258.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
        (pUVar4 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0),
        pUVar7 != (UnityEngine_Transform *)0x0)) &&
       (UVar11 = UnityEngine.Transform::get_position(&UStack_258,pUVar7),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar4,UVar11,UStack_258.klass);
      if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0);
        UVar11 = UnityEngine.Vector3::get_down(auStack_264,(void *)0x0);
        a.z = extraout_s3_07;
        a.x = UVar11.y;
        a.y = UVar11.z;
        auVar43._0_12_ =
             UnityEngine.Vector3::op_Multiply
                       (&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr,UVar11.x,a,(void *)0x0);
        auVar43._12_4_ = a.z;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate
                    (pUVar4,auVar43._0_12_,UStack_27c.m_UnityRuntimeReferenceData.cachedPtr);
          if ((*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
             (pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::LookAt
                      (pUVar4,auVar43._0_12_,UStack_258.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0);
              pUVar7 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar7,(void *)0x0);
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_27c,pUVar7);
                UVar11 = UnityEngine.Vector3::get_up(auStack_288,(void *)0x0);
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  axis_03.y = (float)extraout_s4_07;
                  axis_03.x = (float)extraout_s3_08;
                  axis_03.z = extraout_s5_07;
                  UnityEngine.Transform::RotateAround
                            (pUVar4,UVar11,axis_03,angle_04,UStack_27c.klass);
                  if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0)
                  {
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)(iVar5 + 0x28c),true,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(iVar5 + 0x28c) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(UnityEngine_GameObject **)(iVar5 + 0x28c),
                                            *(void **)PTR_DAT_0127d798),
                       pUVar6 != (UnityEngine_SpriteRenderer *)0x0)) {
                      pUVar6[1].monitor = *(void **)(iVar5 + 0x2e8);
                      pUVar6[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x28c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar5,0);
  return;
}



// void Mantis__FlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyShot(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *__this_00;
  int iVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  EnemyBoss *__this_01;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  int *piVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *unaff_r10;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float extraout_s3_07;
  undefined1 auVar40 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float y_00;
  undefined4 extraout_s4_07;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float z_00;
  float extraout_s5_07;
  undefined4 extraout_s6;
  float angle;
  undefined4 extraout_s6_00;
  float angle_00;
  float angle_01;
  undefined4 extraout_s6_01;
  float angle_02;
  float angle_03;
  float angle_04;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 a;
  undefined1 auStack_254 [12];
  UnityEngine_Transform UStack_248;
  undefined1 auStack_230 [12];
  UnityEngine_Transform UStack_224;
  undefined4 uStack_214;
  undefined4 uStack_210;
  UnityEngine_Object *pUStack_20c;
  UnityEngine_Transform *pUStack_208;
  UnityEngine_Transform *pUStack_204;
  UnityEngine_Object *pUStack_200;
  UnityEngine_Object *pUStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  UnityEngine_Transform *pUStack_1f0;
  UnityEngine_Transform *pUStack_1ec;
  UnityEngine_Object *pUStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  UnityEngine_ReferenceData UStack_1c8;
  void *pvStack_1c0;
  UnityEngine_Transform UStack_1bc;
  UnityEngine_Transform *pUStack_1ac;
  UnityEngine_Object *pUStack_1a8;
  undefined1 auStack_1a4 [16];
  UnityEngine_Transform *pUStack_194;
  UnityEngine_Object *pUStack_190;
  undefined1 auStack_18c [24];
  UnityEngine_Transform *pUStack_174;
  UnityEngine_Object *pUStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [12];
  UnityEngine_ReferenceData UStack_158;
  void *pvStack_150;
  UnityEngine_Transform UStack_14c;
  UnityEngine_Transform *pUStack_13c;
  UnityEngine_Object *pUStack_138;
  undefined1 auStack_134 [16];
  UnityEngine_Transform *pUStack_124;
  UnityEngine_Object *pUStack_120;
  UnityEngine_Transform UStack_11c;
  UnityEngine_Object *pUStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  UnityEngine_Transform *pUStack_d8;
  UnityEngine_Object *pUStack_d4;
  int *piStack_d0;
  UnityEngine_Transform *pUStack_cc;
  UnityEngine_Object *pUStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Object *pUStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int *piStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  UnityEngine_Transform UStack_78;
  float fStack_68;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  piVar7 = (int *)0x141d248;
  if (cRam0141d248 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar2;
    cRam0141d248 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = (void *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_00 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar9 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = pUVar3;
  }
  pUVar8 = __this->enemyTransform;
  pUStack_a4 = pUVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar8 != (UnityEngine_Transform *)0x0) &&
     (pUVar4 = UnityEngine.Transform::FindChild
                         (pUVar8,*(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x48),
                          (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_38,pUVar4);
    pvStack_94 = (void *)auStack_38._0_4_;
    pvStack_98 = (void *)auStack_38._8_4_;
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar2);
    piVar7 = (int *)func_0x00e860a0(uVar2,3);
    if (piVar7 == (int *)0x0) {
LAB_0012acec:
      func_0x00e899f0();
      method_00 = extraout_r2_01;
    }
    else {
      unaff_r10 = (UnityEngine_Transform *)0x0;
      uVar10 = FloatVectorAdd(CONCAT44(auStack_38._4_4_,auStack_38._4_4_),0xbf800000bf800000,2);
      uStack_9c = (undefined4)uVar10;
      piStack_88 = piVar7 + 4;
      iStack_8c = 1;
      puStack_a0 = (undefined4 *)PTR_DAT_0127d794;
      puStack_90 = (undefined4 *)PTR_DAT_0127c750;
      method_00 = extraout_r2;
      for (; pUVar8 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar7[3];
          unaff_r10 = (UnityEngine_Transform *)((int)&unaff_r10->klass + 1)) {
        UVar12 = UnityEngine.Quaternion::get_identity(&fStack_48,(void *)0x0);
        pvStack_bc = pvStack_98;
        fStack_b8 = fStack_48;
        uStack_b4 = uStack_44;
        uStack_b0 = uStack_40;
        uStack_ac = uStack_3c;
        uStack_a8 = 0;
        rotation.x = UVar12.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_00 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar9,UVar12._0_12_,rotation,pvStack_94);
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar12.x = (float)func_0x00e89944();
          UVar12.y = (float)extraout_var._0_4_;
          UVar12.z = (float)extraout_var._4_4_;
          UVar12.w = (float)extraout_var._8_4_;
        }
        if (__this_00 == (UnityEngine_Object *)0x0) {
          __this_00 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_00->klass == (void *)*puStack_90) && (__this_00 != (UnityEngine_Object *)0x0))
          {
            iVar5 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),__this_00->klass);
            UVar12.y = (float)extraout_var_00._0_4_;
            UVar12.z = (float)extraout_var_00._4_4_;
            UVar12.w = (float)extraout_var_00._8_4_;
            UVar12.x = extraout_s0;
            if (iVar5 == 0) {
              func_0x00e89c8c();
              func_0x001220cc();
              goto LAB_0012ad14;
            }
          }
          if (__this_00->klass != (void *)*puStack_90) {
            __this_00 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_88[(int)unaff_r10] = (int)__this_00;
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar12.x = (float)func_0x00e89944();
          UVar12.y = (float)extraout_var_01._0_4_;
          UVar12.z = (float)extraout_var_01._4_4_;
          UVar12.w = (float)extraout_var_01._8_4_;
          __this_00 = (UnityEngine_Object *)piStack_88[(int)unaff_r10];
        }
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_0012acec;
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_00,(void *)0x0);
        uStack_50 = 0;
        UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_4c = 0;
        pvStack_bc = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar12._0_12_,UVar12.w,y,z,&UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        pvStack_bc = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar8,UVar12._0_12_,UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10],(void *)0x0);
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_88[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
           || (pUVar4 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10],(void *)0x0)
              , pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        UnityEngine.Transform::get_position(&UStack_60,pUVar4);
        auVar13._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_78.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar13._12_4_ = extraout_s3;
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0012acec;
        auVar14._4_12_ = auVar13._4_12_;
        auVar14._0_4_ = __this->hookAngle;
        uVar10 = FixedToFP(CONCAT44(iStack_8c,iStack_8c),0,0,0,0x20);
        uStack_ac = 0;
        auVar15._8_8_ = auVar13._8_8_;
        auVar15._0_8_ = FloatVectorMult(uVar10,auVar14._0_8_,2,0x20);
        uStack_b0 = (undefined4)auVar15._0_8_;
        uStack_b4 = uStack_64;
        fStack_b8 = fStack_68;
        pvStack_bc = UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
        UVar11.y = (float)extraout_s4_00;
        UVar11.x = (float)extraout_s3;
        UVar11.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar8,auVar15._0_12_,UVar11,angle,UStack_60.klass);
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0012acec;
        pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10],(void *)*puStack_a0
                           );
        if ((UnityEngine_Transform *)piVar7[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_88[(int)unaff_r10] == (UnityEngine_GameObject *)0x0)
           || (pUVar8 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)piStack_88[(int)unaff_r10],(void *)0x0)
              , pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_0012acec;
        auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_78,pUVar8);
        auVar16._12_4_ = extraout_s3_00;
        uStack_24 = (void *)UStack_78.m_UnityRuntimeReferenceData.instanceID;
        auVar17._4_12_ = auVar16._4_12_;
        uStack_2c._4_4_ = UStack_78.monitor;
        auVar17._0_4_ = uStack_2c._4_4_;
        auVar18._8_8_ = auVar16._8_8_;
        auVar18._0_8_ = FloatVectorAdd(auVar17._0_8_,auVar17._0_8_,2);
        uStack_2c = CONCAT44((int)auVar18._0_8_,UStack_78.klass);
        UnityEngine.Vector3::Normalize(auVar18._0_12_,&uStack_2c);
        auVar19._4_12_ = auVar18._4_12_;
        auVar19._0_4_ = __this->hookSpeed;
        uStack_b4 = 0;
        pvStack_bc = uStack_24;
        auVar20._0_8_ = auVar19._0_8_;
        auVar20._8_8_ = auVar18._8_8_;
        fStack_b8 = auVar19._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_84,auVar20._0_12_,auVar18._12_4_,(void *)0x0);
        if (pUVar6 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0012acec;
        pUVar6[1].m_UnityRuntimeReferenceData.instanceID = iStack_7c;
        pUVar6[1].klass = (void *)(undefined4)uStack_84;
        pUVar6[1].monitor = (void *)uStack_84._4_4_;
        pUVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->shotDamage;
        iStack_8c = iStack_8c + -1;
        method_00 = extraout_r2_00;
        pUVar9 = pUStack_a4;
      }
    }
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da28,method_00);
    return;
  }
LAB_0012ad14:
  __this_01 = (EnemyBoss *)func_0x00e899f0();
  uStack_c0 = 0x12ad19;
  UStack_e8.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_d8 = unaff_r10;
  pUStack_d4 = pUVar9;
  piStack_d0 = piVar7;
  pUStack_cc = pUVar8;
  pUStack_c8 = __this_00;
  puStack_c4 = auStack_38 + 0x30;
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  UStack_e8.klass = (void *)0x0;
  UStack_e8.monitor = (void *)0x0;
  auStack_f4._0_4_ = (void *)0x0;
  auStack_f4._4_4_ = (void *)0x0;
  UStack_e8.m_UnityRuntimeReferenceData.instanceID = 0;
  auStack_f4._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar8 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  pUVar9 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar9 = pUVar3;
  }
  pUVar3 = (UnityEngine_Object *)__this_01->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    piStack_1cc = (int *)pUVar8;
    pUVar4 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar3,
                        *(System_String **)(*(int *)(*(int *)pUVar8 + 0x50) + 0x48),(void *)0x0);
    pUVar8 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_100,pUVar4);
      UVar12 = UnityEngine.Quaternion::get_identity
                         (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1f0 = (UnityEngine_Transform *)auStack_100._8_4_;
      pUStack_1ec = UStack_11c.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_1e8 = pUStack_10c;
      uStack_1e4 = uStack_108;
      uStack_1e0 = uStack_104;
      uStack_1dc = 0;
      rotation_00.x = UVar12.w;
      rotation_00.y = (float)extraout_s4_01;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_01;
      __this_00 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar9,UVar12._0_12_,rotation_00,(void *)auStack_100._0_4_)
      ;
      puVar1 = PTR_DAT_0127c750;
      pUVar3 = (UnityEngine_Object *)auStack_100._0_4_;
      unaff_r10 = (UnityEngine_Transform *)auStack_100._8_4_;
      if (((__this_00 != (UnityEngine_Object *)0x0) &&
          (pUVar8 = (UnityEngine_Transform *)puVar1, __this_00->klass == *(void **)PTR_DAT_0127c750)
          ) && (__this_00 != (UnityEngine_Object *)0x0)) {
        pUVar3 = (UnityEngine_Object *)0x0;
        pUVar4 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_00,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          pUStack_1f0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar4,UVar12._0_12_,(void *)(__this_01->targetToLookAt).x);
          unaff_r10 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)__this_00,(void *)0x0);
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)__this_00,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_11c,pUVar4);
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)__this_00,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              puStack_1d0 = (undefined4 *)puVar1;
              auVar21._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_134 + 0xc),pUVar4);
              auVar21._12_4_ = extraout_s3_01;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                auVar22._4_12_ = auVar21._4_12_;
                auVar22._0_4_ = __this_01[1].deadTime;
                auVar23._8_8_ = auVar21._8_8_;
                auVar23._0_8_ = FloatVectorNeg(auVar22._0_8_,2,2);
                uStack_1e0 = 0;
                uStack_1e4 = (undefined4)auVar23._0_8_;
                pUStack_1e8 = pUStack_120;
                pUStack_1ec = pUStack_124;
                pUStack_1f0 = (UnityEngine_Transform *)auStack_134._12_4_;
                axis.y = (float)extraout_s4_02;
                axis.x = (float)extraout_s3_01;
                axis.z = extraout_s5_02;
                UnityEngine.Transform::RotateAround
                          (unaff_r10,auVar23._0_12_,axis,angle_00,UStack_11c.klass);
                unaff_r10 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)__this_00,(void *)0x0);
                pUVar4 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)__this_00,(void *)0x0);
                pUVar8 = pUStack_124;
                pUVar3 = pUStack_120;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_134,pUVar4);
                  auVar24._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar24._12_4_ = extraout_s3_02;
                  if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                    auVar25._4_12_ = auVar24._4_12_;
                    auVar25._0_4_ = *(undefined4 *)&__this_01[1].beWokeUp;
                    uStack_1e0 = 0;
                    pUStack_1e8 = pUStack_138;
                    pUStack_1ec = pUStack_13c;
                    pUStack_1f0 = UStack_14c.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar26._0_8_ = auVar25._0_8_;
                    auVar26._8_8_ = auVar24._8_8_;
                    axis_00.y = (float)extraout_s4_03;
                    axis_00.x = (float)extraout_s3_02;
                    axis_00.z = extraout_s5_03;
                    uStack_1e4 = auVar25._0_4_;
                    UnityEngine.Transform::RotateAround
                              (unaff_r10,auVar26._0_12_,axis_00,angle_01,(void *)auStack_134._0_4_);
                    pUVar8 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)__this_00,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar3 = pUStack_138;
                    if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_1d4 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar6[1].monitor = (void *)0xc57a0000;
                      pUVar3 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)__this_00,*(void **)puVar1);
                      unaff_r10 = (UnityEngine_Transform *)0x0;
                      pUVar4 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)__this_00,(void *)0x0);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        auVar27._0_12_ = UnityEngine.Transform::get_forward(&UStack_14c,pUVar4);
                        auVar27._12_4_ = extraout_s3_03;
                        UStack_e8.m_UnityRuntimeReferenceData.instanceID =
                             UStack_14c.m_UnityRuntimeReferenceData.instanceID;
                        UStack_e8.klass = UStack_14c.klass;
                        UStack_e8.monitor = UStack_14c.monitor;
                        UnityEngine.Vector3::Normalize(auVar27._0_12_,&UStack_e8);
                        auVar28._4_12_ = auVar27._4_12_;
                        auVar28._0_4_ = *(UnityEngine_Transform **)&__this_01[1].visible;
                        pUStack_1e8 = (UnityEngine_Object *)0x0;
                        pUStack_1f0 = (UnityEngine_Transform *)
                                      UStack_e8.m_UnityRuntimeReferenceData.instanceID;
                        auVar29._0_8_ = auVar28._0_8_;
                        auVar29._8_8_ = auVar27._8_8_;
                        pUStack_1ec = auVar28._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_158,auVar29._0_12_,auVar27._12_4_,(void *)0x0);
                        if (pUVar3 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->klass = pvStack_150;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->m_UnityRuntimeReferenceData
                               = UStack_158;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->klass =
                               (void *)__this_01[1].dir.y;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->monitor = __this_01->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->monitor =
                               (void *)__this_01[1].lastPathFindingTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this_01[1].lastCheckWaypointTime;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this_01[1].lastUpdateTime;
                          puStack_1d8 = &pUVar8->klass;
                          if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
                            unaff_r10 = (UnityEngine_Transform *)0x0;
                            pUVar4 = UnityEngine.Transform::FindChild
                                               (__this_01->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_1cc + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_164,pUVar4);
                              UVar12 = UnityEngine.Quaternion::get_identity
                                                 (&pUStack_174,(void *)0x0);
                              pUStack_1f0 = (UnityEngine_Transform *)auStack_164._8_4_;
                              pUStack_1ec = pUStack_174;
                              pUStack_1e8 = pUStack_170;
                              uStack_1e4 = uStack_16c;
                              uStack_1e0 = uStack_168;
                              uStack_1dc = 0;
                              rotation_01.x = UVar12.w;
                              rotation_01.y = (float)extraout_s4_04;
                              rotation_01.w = (float)extraout_s6_01;
                              rotation_01.z = (float)extraout_s5_04;
                              pUVar3 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,pUVar9,UVar12._0_12_,rotation_01,
                                                  (void *)auStack_164._0_4_);
                              pUVar8 = (UnityEngine_Transform *)auStack_164._8_4_;
                              __this_00 = (UnityEngine_Object *)auStack_164._4_4_;
                              if (((pUVar3 != (UnityEngine_Object *)0x0) &&
                                  (pUVar3->klass == (void *)*puStack_1d0)) &&
                                 (pUVar3 != (UnityEngine_Object *)0x0)) {
                                __this_00 = (UnityEngine_Object *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)pUVar3,(void *)0x0)
                                ;
                                if (__this_01->target != (UnityEngine_Transform *)0x0) {
                                  pUVar9 = (UnityEngine_Object *)0x0;
                                  UVar11 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)(auStack_18c + 0xc),
                                                      __this_01->target);
                                  if (__this_00 != (UnityEngine_Object *)0x0) {
                                    pUStack_1f0 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)__this_00,UVar11,
                                               (void *)auStack_18c._12_4_);
                                    unaff_r10 = UnityEngine.GameObject::get_transform
                                                          ((UnityEngine_GameObject *)pUVar3,
                                                           (void *)0x0);
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar3,(void *)0x0
                                                       );
                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_18c,pUVar4);
                                      pUVar4 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar3,
                                                          (void *)0x0);
                                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                        pUVar9 = (UnityEngine_Object *)0x0;
                                        auVar30._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_1a4 + 0xc)
                                                        ,pUVar4);
                                        auVar30._12_4_ = extraout_s3_04;
                                        if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                          auVar31._4_12_ = auVar30._4_12_;
                                          auVar31._0_4_ = __this_01[1].state;
                                          auVar32._8_8_ = auVar30._8_8_;
                                          auVar32._0_8_ = FloatVectorNeg(auVar31._0_8_,2,2);
                                          uStack_1e0 = 0;
                                          uStack_1e4 = (undefined4)auVar32._0_8_;
                                          pUStack_1f0 = (UnityEngine_Transform *)auStack_1a4._12_4_;
                                          pUStack_1ec = pUStack_194;
                                          pUStack_1e8 = pUStack_190;
                                          axis_01.y = (float)extraout_s4_05;
                                          axis_01.x = (float)extraout_s3_04;
                                          axis_01.z = extraout_s5_05;
                                          UnityEngine.Transform::RotateAround
                                                    (unaff_r10,auVar32._0_12_,axis_01,angle_02,
                                                     (void *)auStack_18c._0_4_);
                                          unaff_r10 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)pUVar3,
                                                                 (void *)0x0);
                                          pUVar4 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar3,
                                                              (void *)0x0);
                                          pUVar8 = pUStack_194;
                                          __this_00 = pUStack_190;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            pUVar9 = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_1a4,pUVar4);
                                            auVar33._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_1bc.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar33._12_4_ = extraout_s3_05;
                                            if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                              auVar34._4_12_ = auVar33._4_12_;
                                              auVar34._0_4_ = __this_01[1].lastReCheckPathTime;
                                              auVar35._8_8_ = auVar33._8_8_;
                                              auVar35._0_8_ = FloatVectorNeg(auVar34._0_8_,2,2);
                                              uStack_1e0 = 0;
                                              uStack_1e4 = (undefined4)auVar35._0_8_;
                                              pUStack_1f0 = UStack_1bc.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_1ec = pUStack_1ac;
                                              pUStack_1e8 = pUStack_1a8;
                                              axis_02.y = (float)extraout_s4_06;
                                              axis_02.x = (float)extraout_s3_05;
                                              axis_02.z = extraout_s5_06;
                                              UnityEngine.Transform::RotateAround
                                                        (unaff_r10,auVar35._0_12_,axis_02,angle_03,
                                                         (void *)auStack_1a4._0_4_);
                                              pUVar6 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar3,
                                                                  (void *)*puStack_1d8);
                                              pUVar8 = pUStack_1ac;
                                              __this_00 = pUStack_1a8;
                                              if (pUVar6 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar6[1].monitor = (void *)0x457a0000;
                                                __this_00 = (UnityEngine_Object *)
                                                            UnityEngine.GameObject::
                                                            GetComponent<SpriteRenderer>
                                                                      ((UnityEngine_GameObject *)
                                                                       pUVar3,(void *)*puStack_1d4);
                                                pUVar9 = (UnityEngine_Object *)0x0;
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar3
                                                                    ,(void *)0x0);
                                                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                  auVar36._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_1bc,pUVar4);
                                                  auVar36._12_4_ = extraout_s3_06;
                                                  auStack_f4._8_4_ =
                                                       UStack_1bc.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_f4._0_4_ = UStack_1bc.klass;
                                                  auStack_f4._4_4_ = UStack_1bc.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar36._0_12_,auStack_f4);
                                                  auVar37._4_12_ = auVar36._4_12_;
                                                  auVar37._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this_01[1].attackRange;
                                                  pUStack_1e8 = (UnityEngine_Object *)0x0;
                                                  pUStack_1f0 = (UnityEngine_Transform *)
                                                                auStack_f4._8_4_;
                                                  auVar38._0_8_ = auVar37._0_8_;
                                                  auVar38._8_8_ = auVar36._8_8_;
                                                  pUStack_1ec = auVar37._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_1c8,auVar38._0_12_,
                                                             auVar36._12_4_,(void *)0x0);
                                                  if (__this_00 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(__this_00 + 2))
                                                    ->klass = pvStack_1c0;
                                                    ((UnityEngine_SpriteRenderer *)(__this_00 + 1))
                                                    ->m_UnityRuntimeReferenceData = UStack_1c8;
                                                    ((UnityEngine_SpriteRenderer *)(__this_00 + 1))
                                                    ->klass = (void *)__this_01[1].dir.y;
                                                    ((UnityEngine_SpriteRenderer *)(__this_00 + 1))
                                                    ->monitor = __this_01->target;
                                                    ((UnityEngine_SpriteRenderer *)(__this_00 + 2))
                                                    ->monitor = (void *)__this_01[1].minRange;
                                                    (((UnityEngine_SpriteRenderer *)(__this_00 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this_01[1].attackFrequency;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(__this_00 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this_01[1].detectionRange;
                                                    EnemyBoss::PlaySoundSingle
                                                              (__this_01,*(System_String **)puVar1,
                                                               method_01);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  auVar39._4_12_ = extraout_var_02;
  auVar39._0_4_ = extraout_s0_00;
  uStack_1f4 = 0x12b27b;
  pUStack_20c = pUVar9;
  pUStack_208 = unaff_r10;
  pUStack_204 = pUVar8;
  pUStack_200 = pUVar3;
  pUStack_1fc = __this_00;
  ppuStack_1f8 = &puStack_c4;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    auVar39._4_12_ = extraout_var_03;
    auVar39._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_214 = 0;
  UStack_224.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_210 = 0;
  pUVar8 = *(UnityEngine_Transform **)(iVar5 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar39._0_4_ = func_0x00e97f1c();
    auVar39._4_12_ = extraout_var_04;
  }
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    pUVar8 = UnityEngine.Transform::FindChild
                       (pUVar8,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar39._0_12_,auVar39._12_4_,y_00,z_00,
               &UStack_224.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
        (pUVar4 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0),
        pUVar8 != (UnityEngine_Transform *)0x0)) &&
       (UVar11 = UnityEngine.Transform::get_position(&UStack_224,pUVar8),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar4,UVar11,UStack_224.klass);
      if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0);
        UVar11 = UnityEngine.Vector3::get_down(auStack_230,(void *)0x0);
        a.z = extraout_s3_07;
        a.x = UVar11.y;
        a.y = UVar11.z;
        auVar40._0_12_ =
             UnityEngine.Vector3::op_Multiply
                       (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,UVar11.x,a,(void *)0x0);
        auVar40._12_4_ = a.z;
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate
                    (pUVar4,auVar40._0_12_,UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
          if ((*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
             (pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::LookAt
                      (pUVar4,auVar40._0_12_,UStack_224.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar5 + 0x28c),(void *)0x0);
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar8,(void *)0x0);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_248,pUVar8);
                UVar11 = UnityEngine.Vector3::get_up(auStack_254,(void *)0x0);
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  axis_03.y = (float)extraout_s4_07;
                  axis_03.x = (float)extraout_s3_08;
                  axis_03.z = extraout_s5_07;
                  UnityEngine.Transform::RotateAround
                            (pUVar4,UVar11,axis_03,angle_04,UStack_248.klass);
                  if (*(UnityEngine_GameObject **)(iVar5 + 0x28c) != (UnityEngine_GameObject *)0x0)
                  {
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(UnityEngine_GameObject **)(iVar5 + 0x28c),true,(void *)0x0);
                    if ((*(UnityEngine_GameObject **)(iVar5 + 0x28c) !=
                         (UnityEngine_GameObject *)0x0) &&
                       (pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           (*(UnityEngine_GameObject **)(iVar5 + 0x28c),
                                            *(void **)PTR_DAT_0127d798),
                       pUVar6 != (UnityEngine_SpriteRenderer *)0x0)) {
                      pUVar6[1].monitor = *(void **)(iVar5 + 0x2e8);
                      pUVar6[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x28c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar5,0);
  return;
}



// void Mantis__FlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyBoomerang(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  void *method_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *unaff_r6;
  UnityEngine_Object *original;
  UnityEngine_Transform *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion UVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float extraout_s3_05;
  undefined1 auVar29 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined4 extraout_s6_00;
  float angle_01;
  float angle_02;
  float angle_03;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 a;
  undefined1 auStack_198 [12];
  UnityEngine_Transform UStack_18c;
  undefined1 auStack_174 [12];
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  UnityEngine_Object *pUStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_Transform *pUStack_148;
  UnityEngine_Object *pUStack_144;
  UnityEngine_Object *pUStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  UnityEngine_Transform *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  UnityEngine_Object *pUStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  UnityEngine_ReferenceData UStack_10c;
  void *pvStack_104;
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Object *pUStack_ec;
  undefined1 auStack_e8 [16];
  UnityEngine_Transform *pUStack_d8;
  UnityEngine_Object *pUStack_d4;
  undefined1 auStack_d0 [24];
  UnityEngine_Transform *pUStack_b8;
  UnityEngine_Object *pUStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  UnityEngine_ReferenceData UStack_9c;
  void *pvStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Object *pUStack_7c;
  undefined1 auStack_78 [16];
  UnityEngine_Transform *pUStack_68;
  UnityEngine_Object *pUStack_64;
  UnityEngine_Transform UStack_60;
  UnityEngine_Object *pUStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  uStack_2c._0_4_ = (void *)0x0;
  uStack_2c._4_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = (UnityEngine_Transform *)0x0;
  auStack_38._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar3;
  }
  pUVar3 = (UnityEngine_Object *)__this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    piStack_110 = (int *)pUVar7;
    pUVar4 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar3,
                        *(System_String **)(*(int *)(*(int *)pUVar7 + 0x50) + 0x48),(void *)0x0);
    pUVar7 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar4);
      UVar9 = UnityEngine.Quaternion::get_identity
                        (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_134 = (UnityEngine_Transform *)auStack_44._8_4_;
      pUStack_130 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_12c = pUStack_50;
      fStack_128 = fStack_4c;
      uStack_124 = uStack_48;
      uStack_120 = 0;
      rotation.x = UVar9.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      unaff_r6 = UnityEngine.Object::Instantiate
                           ((void *)0x0,original,UVar9._0_12_,rotation,(void *)auStack_44._0_4_);
      puVar1 = PTR_DAT_0127c750;
      pUVar3 = (UnityEngine_Object *)auStack_44._0_4_;
      unaff_r10 = (UnityEngine_Transform *)auStack_44._8_4_;
      if (((unaff_r6 != (UnityEngine_Object *)0x0) &&
          (pUVar7 = (UnityEngine_Transform *)puVar1, unaff_r6->klass == *(void **)PTR_DAT_0127c750))
         && (unaff_r6 != (UnityEngine_Object *)0x0)) {
        pUVar3 = (UnityEngine_Object *)0x0;
        pUVar4 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          pUStack_134 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar4,UVar9._0_12_,(void *)(__this->targetToLookAt).x);
          unaff_r10 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_60,pUVar4);
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              puStack_114 = (undefined4 *)puVar1;
              auVar10._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar4);
              auVar10._12_4_ = extraout_s3;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                auVar11._4_12_ = auVar10._4_12_;
                auVar11._0_4_ = __this->boomerangVerticalAngleL;
                auVar12._8_8_ = auVar10._8_8_;
                auVar12._0_8_ = FloatVectorNeg(auVar11._0_8_,2,2);
                uStack_124 = 0;
                fStack_128 = (float)auVar12._0_8_;
                pUStack_12c = pUStack_64;
                pUStack_130 = pUStack_68;
                pUStack_134 = (UnityEngine_Transform *)auStack_78._12_4_;
                UVar8.y = (float)extraout_s4_00;
                UVar8.x = (float)extraout_s3;
                UVar8.z = extraout_s5_00;
                UnityEngine.Transform::RotateAround
                          (unaff_r10,auVar12._0_12_,UVar8,angle,UStack_60.klass);
                unaff_r10 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                pUVar4 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                pUVar7 = pUStack_68;
                pUVar3 = pUStack_64;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar4);
                  auVar13._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar13._12_4_ = extraout_s3_00;
                  if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                    auVar14._4_12_ = auVar13._4_12_;
                    auVar14._0_4_ = __this->boomerangHorizontalAngleL;
                    uStack_124 = 0;
                    pUStack_12c = pUStack_7c;
                    pUStack_130 = pUStack_80;
                    pUStack_134 = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar15._0_8_ = auVar14._0_8_;
                    auVar15._8_8_ = auVar13._8_8_;
                    axis.y = (float)extraout_s4_01;
                    axis.x = (float)extraout_s3_00;
                    axis.z = extraout_s5_01;
                    fStack_128 = auVar14._0_4_;
                    UnityEngine.Transform::RotateAround
                              (unaff_r10,auVar15._0_12_,axis,angle_00,(void *)auStack_78._0_4_);
                    pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)unaff_r6,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar3 = pUStack_7c;
                    if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_118 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar5[1].monitor = (void *)0xc57a0000;
                      pUVar3 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)unaff_r6,*(void **)puVar1);
                      unaff_r10 = (UnityEngine_Transform *)0x0;
                      pUVar4 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_90,pUVar4);
                        auVar16._12_4_ = extraout_s3_01;
                        uStack_24 = (UnityEngine_Transform *)
                                    UStack_90.m_UnityRuntimeReferenceData.instanceID;
                        uStack_2c._0_4_ = UStack_90.klass;
                        uStack_2c._4_4_ = UStack_90.monitor;
                        UnityEngine.Vector3::Normalize(auVar16._0_12_,&uStack_2c);
                        auVar17._4_12_ = auVar16._4_12_;
                        auVar17._0_4_ = (UnityEngine_Transform *)__this->boomerangRisingSpeedL;
                        pUStack_12c = (UnityEngine_Object *)0x0;
                        pUStack_134 = uStack_24;
                        auVar18._0_8_ = auVar17._0_8_;
                        auVar18._8_8_ = auVar16._8_8_;
                        pUStack_130 = auVar17._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_9c,auVar18._0_12_,auVar16._12_4_,(void *)0x0);
                        if (pUVar3 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->klass = pvStack_94;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->m_UnityRuntimeReferenceData
                               = UStack_9c;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->klass =
                               (void *)__this->boomerangDamage;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->monitor = __this->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->monitor =
                               (void *)__this->boomerangAttackSpeedL;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this->boomerangAngularVelocityL;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this->boomerangRisingTimeL;
                          puStack_11c = &pUVar7->klass;
                          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                            unaff_r10 = (UnityEngine_Transform *)0x0;
                            pUVar4 = UnityEngine.Transform::FindChild
                                               (__this->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_110 + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_a8,pUVar4);
                              UVar9 = UnityEngine.Quaternion::get_identity(&pUStack_b8,(void *)0x0);
                              pUStack_134 = (UnityEngine_Transform *)auStack_a8._8_4_;
                              pUStack_130 = pUStack_b8;
                              pUStack_12c = pUStack_b4;
                              fStack_128 = fStack_b0;
                              uStack_124 = uStack_ac;
                              uStack_120 = 0;
                              rotation_00.x = UVar9.w;
                              rotation_00.y = (float)extraout_s4_02;
                              rotation_00.w = (float)extraout_s6_00;
                              rotation_00.z = (float)extraout_s5_02;
                              pUVar3 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,original,UVar9._0_12_,rotation_00,
                                                  (void *)auStack_a8._0_4_);
                              pUVar7 = (UnityEngine_Transform *)auStack_a8._8_4_;
                              unaff_r6 = (UnityEngine_Object *)auStack_a8._4_4_;
                              if (((pUVar3 != (UnityEngine_Object *)0x0) &&
                                  (pUVar3->klass == (void *)*puStack_114)) &&
                                 (pUVar3 != (UnityEngine_Object *)0x0)) {
                                unaff_r6 = (UnityEngine_Object *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
                                if (__this->target != (UnityEngine_Transform *)0x0) {
                                  original = (UnityEngine_Object *)0x0;
                                  UVar8 = UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_d0 + 0xc),
                                                     __this->target);
                                  if (unaff_r6 != (UnityEngine_Object *)0x0) {
                                    pUStack_134 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)unaff_r6,UVar8,
                                               (void *)auStack_d0._12_4_);
                                    unaff_r10 = UnityEngine.GameObject::get_transform
                                                          ((UnityEngine_GameObject *)pUVar3,
                                                           (void *)0x0);
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar3,(void *)0x0
                                                       );
                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_d0,pUVar4);
                                      pUVar4 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar3,
                                                          (void *)0x0);
                                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                        original = (UnityEngine_Object *)0x0;
                                        auVar19._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_e8 + 0xc),
                                                        pUVar4);
                                        auVar19._12_4_ = extraout_s3_02;
                                        if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                          auVar20._4_12_ = auVar19._4_12_;
                                          auVar20._0_4_ = __this->boomerangVerticalAngleR;
                                          auVar21._8_8_ = auVar19._8_8_;
                                          auVar21._0_8_ = FloatVectorNeg(auVar20._0_8_,2,2);
                                          uStack_124 = 0;
                                          fStack_128 = (float)auVar21._0_8_;
                                          pUStack_134 = (UnityEngine_Transform *)auStack_e8._12_4_;
                                          pUStack_130 = pUStack_d8;
                                          pUStack_12c = pUStack_d4;
                                          axis_00.y = (float)extraout_s4_03;
                                          axis_00.x = (float)extraout_s3_02;
                                          axis_00.z = extraout_s5_03;
                                          UnityEngine.Transform::RotateAround
                                                    (unaff_r10,auVar21._0_12_,axis_00,angle_01,
                                                     (void *)auStack_d0._0_4_);
                                          unaff_r10 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)pUVar3,
                                                                 (void *)0x0);
                                          pUVar4 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar3,
                                                              (void *)0x0);
                                          pUVar7 = pUStack_d8;
                                          unaff_r6 = pUStack_d4;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            original = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_e8,pUVar4);
                                            auVar22._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_100.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar22._12_4_ = extraout_s3_03;
                                            if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                              auVar23._4_12_ = auVar22._4_12_;
                                              auVar23._0_4_ = __this->boomerangHorizontalAngleR;
                                              auVar24._8_8_ = auVar22._8_8_;
                                              auVar24._0_8_ = FloatVectorNeg(auVar23._0_8_,2,2);
                                              uStack_124 = 0;
                                              fStack_128 = (float)auVar24._0_8_;
                                              pUStack_134 = UStack_100.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_130 = pUStack_f0;
                                              pUStack_12c = pUStack_ec;
                                              axis_01.y = (float)extraout_s4_04;
                                              axis_01.x = (float)extraout_s3_03;
                                              axis_01.z = extraout_s5_04;
                                              UnityEngine.Transform::RotateAround
                                                        (unaff_r10,auVar24._0_12_,axis_01,angle_02,
                                                         (void *)auStack_e8._0_4_);
                                              pUVar5 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar3,
                                                                  (void *)*puStack_11c);
                                              pUVar7 = pUStack_f0;
                                              unaff_r6 = pUStack_ec;
                                              if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar5[1].monitor = (void *)0x457a0000;
                                                unaff_r6 = (UnityEngine_Object *)
                                                           UnityEngine.GameObject::
                                                           GetComponent<SpriteRenderer>
                                                                     ((UnityEngine_GameObject *)
                                                                      pUVar3,(void *)*puStack_118);
                                                original = (UnityEngine_Object *)0x0;
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar3
                                                                    ,(void *)0x0);
                                                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                  auVar25._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_100,pUVar4);
                                                  auVar25._12_4_ = extraout_s3_04;
                                                  auStack_38._8_4_ =
                                                       UStack_100.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_38._0_4_ = UStack_100.klass;
                                                  auStack_38._4_4_ = UStack_100.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar25._0_12_,auStack_38);
                                                  auVar26._4_12_ = auVar25._4_12_;
                                                  auVar26._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this->boomerangRisingSpeedR;
                                                  pUStack_12c = (UnityEngine_Object *)0x0;
                                                  pUStack_134 = (UnityEngine_Transform *)
                                                                auStack_38._8_4_;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_8_ = auVar25._8_8_;
                                                  pUStack_130 = auVar26._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_10c,auVar27._0_12_,
                                                             auVar25._12_4_,(void *)0x0);
                                                  if (unaff_r6 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))->
                                                    klass = pvStack_104;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    m_UnityRuntimeReferenceData = UStack_10c;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    klass = (void *)__this->boomerangDamage;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    monitor = __this->target;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))->
                                                    monitor = (void *)__this->boomerangAttackSpeedR;
                                                    (((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this->boomerangAngularVelocityR;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this->boomerangRisingTimeR;
                                                    EnemyBoss::PlaySoundSingle
                                                              ((EnemyBoss *)__this,
                                                               *(System_String **)puVar1,method_00);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  auVar28._4_12_ = extraout_var;
  auVar28._0_4_ = extraout_s0;
  uStack_138 = 0x12b27b;
  pUStack_150 = original;
  pUStack_14c = unaff_r10;
  pUStack_148 = pUVar7;
  pUStack_144 = pUVar3;
  pUStack_140 = unaff_r6;
  puStack_13c = auStack_38 + 0x30;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    auVar28._4_12_ = extraout_var_00;
    auVar28._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_158 = 0;
  UStack_168.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_154 = 0;
  pUVar7 = *(UnityEngine_Transform **)(iVar6 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar28._0_4_ = func_0x00e97f1c();
    auVar28._4_12_ = extraout_var_01;
  }
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUVar7 = UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar28._0_12_,auVar28._12_4_,y,z,&UStack_168.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UVar8 = UnityEngine.Transform::get_position(&UStack_168,pUVar7);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar4,UVar8,UStack_168.klass);
        if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
          UVar8 = UnityEngine.Vector3::get_down(auStack_174,(void *)0x0);
          a.z = extraout_s3_05;
          a.x = UVar8.y;
          a.y = UVar8.z;
          auVar29._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,UVar8.x,a,(void *)0x0);
          auVar29._12_4_ = a.z;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::Translate
                      (pUVar4,auVar29._0_12_,UStack_18c.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt
                          (pUVar4,auVar29._0_12_,UStack_168.m_UnityRuntimeReferenceData.cachedPtr);
                if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar4 = UnityEngine.GameObject::get_transform
                                     (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
                  pUVar7 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar7,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_18c,pUVar7);
                    UVar8 = UnityEngine.Vector3::get_up(auStack_198,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      axis_02.y = (float)extraout_s4_05;
                      axis_02.x = (float)extraout_s3_06;
                      axis_02.z = extraout_s5_05;
                      UnityEngine.Transform::RotateAround
                                (pUVar4,UVar8,axis_02,angle_03,UStack_18c.klass);
                      if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar6 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x28c),
                                                *(void **)PTR_DAT_0127d798),
                           pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar5[1].monitor = *(void **)(iVar6 + 0x2e8);
                          pUVar5[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x28c);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar6,0);
  return;
}



// void Mantis__FlyLaserStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12727c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStart(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar7;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  float angle;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 a;
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  pUVar6 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    pUVar6 = UnityEngine.Transform::FindChild
                       (pUVar6,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      UVar7 = UnityEngine.Transform::get_position(&UStack_34,pUVar6);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar3,UVar7,UStack_34.klass);
        if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
          pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
          UVar7 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
          a.z = extraout_s3;
          a.x = UVar7.y;
          a.y = UVar7.z;
          UVar7 = UnityEngine.Vector3::op_Multiply
                            (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,UVar7.x,a,(void *)0x0)
          ;
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::Translate
                      (pUVar3,UVar7,UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
            if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
              pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt
                          (pUVar3,UVar7,UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
                if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                  pUVar3 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0)
                  ;
                  pUVar6 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar6,(void *)0x0);
                  if (pUVar6 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_58,pUVar6);
                    UVar7 = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
                    if (pUVar3 != (UnityEngine_Transform *)0x0) {
                      axis.y = (float)extraout_s4;
                      axis.x = (float)extraout_s3_00;
                      axis.z = extraout_s5;
                      UnityEngine.Transform::RotateAround(pUVar3,UVar7,axis,angle,UStack_58.klass);
                      if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (__this->mantisLaserObj,true,(void *)0x0);
                        if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
                           (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (__this->mantisLaserObj,*(void **)PTR_DAT_0127d798),
                           pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar4[1].monitor = (void *)__this->laserDamage;
                          pUVar4[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x28c);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar5,0);
  return;
}



// void Mantis__FlyLaserStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStop(Mantis *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->mantisLaserObj;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,0);
  return;
}



// void Mantis__LaserFireStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::LaserFireStop(Mantis *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = __this->mantisLaserFireObj;
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    pUVar1 = (UnityEngine_GameObject *)func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(pUVar1,0);
  return;
}



// void Mantis__Fly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12749c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Fly(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  EnemyBoss *__this_00;
  int iVar5;
  undefined **ppuVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  UnityEngine_Object *x;
  float percent;
  UnityEngine_Vector3 UVar7;
  undefined1 auVar8 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  float d;
  float d_00;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  Mantis *pMStack_68;
  UnityEngine_Object *pUStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  float fStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [3];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  x = (UnityEngine_Object *)0x141d258;
  if (cRam0141d258 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar3;
    cRam0141d258 = '\x01';
  }
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar4;
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    method_00 = extraout_r2;
    if (!bVar2) {
LAB_0012b594:
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da20,method_00);
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar7 = UnityEngine.Transform::get_forward(&UStack_34,__this->enemyTransform);
      auVar8._4_8_ = UVar7._4_8_;
      auVar8._0_4_ = __this->flySpeed;
      uStack_50 = 0;
      iStack_58 = UStack_34.m_UnityRuntimeReferenceData.instanceID;
      a._0_8_ = auVar8._0_8_;
      a.z = UVar7.z;
      fStack_54 = auVar8._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_40,a,d,(void *)0x0);
      UVar7.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UVar7.y = (float)(int)extraout_var;
      UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      iStack_58 = uStack_38;
      uStack_50 = 0;
      UVar7 = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar7,d_00,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        iStack_58 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar7,apvStack_4c[0]);
        method_00 = extraout_r2_00;
        goto LAB_0012b594;
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_5c = 0x12b5b5;
  pMStack_68 = __this;
  pUStack_64 = x;
  puStack_60 = auStack_40 + 0x38;
  if (cRam0141d25c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar3;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_70,0x33,__this_00);
  percent = (float)(*(code *)*puStack_6c)(uStack_70,1);
  puVar1 = PTR_DAT_0127c980;
  iVar5 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this_00,*(System_String **)(*(int *)(iVar5 + 0x50) + 0xa8),percent,
                     (void *)0x3ecccccd);
  if (bVar2) {
    ppuVar6 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar6 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)*ppuVar6,method_01);
  return;
}



// void Mantis__Land (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1275b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Land(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  void *method_00;
  float percent;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d25c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar3;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x33,__this);
  percent = (float)(*(code *)*puStack_14)(uStack_18,1);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar4 + 0x50) + 0xa8),percent,
                     (void *)0x3ecccccd);
  if (bVar2) {
    ppuVar5 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar5 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)*ppuVar5,method_00);
  return;
}



// void Mantis__NormalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x001223e2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::NormalAttack(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  System_Collections_ArrayList *pSVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar10;
  Mantis *pMVar11;
  AudioManager *__this_00;
  AudioManager *__this_01;
  undefined4 uVar12;
  UnityEngine_AnimationState *pUVar13;
  Mantis *extraout_r0;
  UnityEngine_AnimationClip *pUVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar15;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar16;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar17;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  System_String *pSVar18;
  code *pcVar19;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *method_00;
  undefined8 *extraout_r2_03;
  void *method_01;
  void *method_02;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined8 *puVar20;
  UnityEngine_Component *pUVar21;
  Mantis *unaff_r4;
  Mantis *unaff_r5;
  Mantis *pMVar22;
  UnityEngine_Animation *__this_02;
  uint uVar23;
  UnityEngine_GameObject *pUVar24;
  Mantis *unaff_r6;
  Mantis *pMVar25;
  Mantis *unaff_r7;
  Mantis *pMVar26;
  undefined *unaff_r8;
  undefined *puVar27;
  undefined4 unaff_r10;
  undefined *puVar28;
  undefined4 unaff_r11;
  Mantis **ppMVar29;
  Mantis *unaff_lr;
  Mantis *pMVar30;
  int *piVar31;
  UnityEngine_Vector3 pos;
  float fVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar33;
  undefined1 auStack_3d [5];
  Mantis *pMStack_30;
  Mantis *pMStack_2c;
  Mantis *pMStack_28;
  Mantis *pMStack_24;
  undefined4 uStack_20;
  
  if (cRam0141d260 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar12;
    cRam0141d260 = '\x01';
  }
  puVar28 = PTR_DAT_0127c980;
  pMVar22 = (Mantis *)__this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pMVar22 == (Mantis *)0x0) ||
     (pUVar13 = UnityEngine.Animation::get_Item
                          ((UnityEngine_Animation *)pMVar22,
                           *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x58),(void *)0x0)
     , pUVar13 == (UnityEngine_AnimationState *)0x0)) {
LAB_0012b78a:
    uVar33 = func_0x00e899f0();
    pMVar11 = (Mantis *)uVar33;
    pMStack_28 = (Mantis *)(puVar28 + -0xdc);
    *extraout_r2_03 = uVar33;
    *(undefined8 **)(extraout_r2_03 + 1) = extraout_r2_03;
    *(undefined4 *)((int)extraout_r2_03 + 0xc) = extraout_r3_04;
    *(undefined1 **)(extraout_r2_03 + 2) = auStack_3d + 0x35;
    pMStack_24 = (Mantis *)auStack_3d;
    uStack_20 = (Mantis *)0x12b78f;
    ppMVar29 = &pMStack_30;
    pMStack_30 = __this;
    pMStack_2c = pMVar22;
    if (cRam0141d264 == '\0') {
      uVar12 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar12;
      uVar12 = func_0x00e8f1d0(0x240);
      *(undefined4 *)PTR_DAT_0127dd08 = uVar12;
      cRam0141d264 = '\x01';
    }
    puVar28 = PTR_DAT_0127c980;
    __this_02 = pMVar11->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_02 == (UnityEngine_Animation *)0x0) ||
       (pUVar13 = UnityEngine.Animation::get_Item
                            (__this_02,*(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xec),
                             (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
LAB_0012b8e8:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    if ((pMVar11->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (pMVar11->animation,
                              *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xec),
                              (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar14 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar14 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0012b8e8;
    UnityEngine.AnimationClip::get_length(pUVar14,(void *)0x0);
    fVar32 = extraout_r0_01 / extraout_r0_02;
    if ((fVar32 <= 0.25) || (0.43 <= fVar32)) {
      EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar11,false,method_01);
      method_03 = extraout_r2_05;
    }
    else {
      EnemyBoss::EnableRightArmTrail((EnemyBoss *)pMVar11,true,method_01);
      EnemyBoss::PlaySoundSingle((EnemyBoss *)pMVar11,*(System_String **)PTR_DAT_0127dd08,method_02)
      ;
      method_03 = extraout_r2_04;
    }
    if ((fVar32 <= 0.57) || (0.74 <= fVar32)) {
      unaff_r4 = (Mantis *)0x0;
      unaff_r7 = (Mantis *)&pMStack_24;
      unaff_r6 = (Mantis *)0x141d194;
      if (cRam0141d194 == '\0') {
        uVar12 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar12;
        cRam0141d194 = '\x01';
      }
      if ((pMVar11->leftArmTrail != (UnityEngine_GameObject *)0x0) &&
         (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pMVar11->leftArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar10 != (UnityEngine_SpriteRenderer *)0x0)) {
        bVar2 = false;
        ppMVar29 = (Mantis **)(auStack_3d + 0x21);
        pMVar22 = pMStack_30;
        pMVar11 = pMStack_2c;
        pMVar25 = pMStack_28;
        pMVar26 = pMStack_24;
        pMVar30 = uStack_20;
        goto UnityEngine_Renderer_set_enabled;
      }
      unaff_lr = (Mantis *)(EnemyBoss::EnableRightArmTrail + 1);
      uVar33 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar33 >> 0x20);
      __this = (Mantis *)uVar33;
      goto code_r0x001223f4;
    }
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)pMVar11,true,method_03);
    pSVar18 = *(System_String **)PTR_DAT_0127dd08;
    register0x00000054 = (BADSPACEBASE *)(auStack_3d + 0x21);
    unaff_r4 = pMStack_30;
    unaff_r5 = pMStack_2c;
    unaff_r6 = pMStack_28;
    unaff_r7 = pMStack_24;
    unaff_lr = uStack_20;
  }
  else {
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    pMVar22 = extraout_r0;
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x58),
                              (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar14 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar14 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0012b78a;
    UnityEngine.AnimationClip::get_length(pUVar14,(void *)0x0);
    if (((float)extraout_r0 / extraout_r0_00 <= 0.43) ||
       (0.71 <= (float)extraout_r0 / extraout_r0_00)) {
      iVar5 = 0;
      pMVar11 = unaff_r5;
      ppMVar29 = (Mantis **)register0x00000054;
code_r0x001223f4:
      ppMVar29[-1] = unaff_lr;
      ppMVar29[-2] = unaff_r7;
      ppMVar29[-3] = unaff_r6;
      ppMVar29[-4] = pMVar11;
      ppMVar29[-5] = unaff_r4;
      if (cRam0141d198 == '\0') {
        uVar12 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar12;
        cRam0141d198 = '\x01';
      }
      if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
         (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar10 == (UnityEngine_SpriteRenderer *)0x0)) {
        func_0x00e899f0();
        return;
      }
      bVar2 = iVar5 == 1;
      pMVar22 = ppMVar29[-5];
      pMVar11 = ppMVar29[-4];
      pMVar25 = ppMVar29[-3];
      pMVar26 = ppMVar29[-2];
      pMVar30 = ppMVar29[-1];
UnityEngine_Renderer_set_enabled:
      *(Mantis **)((int)ppMVar29 + -4) = pMVar30;
      *(Mantis **)((int)ppMVar29 + -8) = pMVar26;
      *(Mantis **)((int)ppMVar29 + -0xc) = pMVar25;
      *(Mantis **)((int)ppMVar29 + -0x10) = pMVar11;
      *(Mantis **)((int)ppMVar29 + -0x14) = pMVar22;
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar10,bVar2);
      return;
    }
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,true,method_00);
    pSVar18 = *(System_String **)PTR_DAT_0127dd08;
    pMVar11 = __this;
  }
  *(Mantis **)((int)register0x00000054 + -4) = unaff_lr;
  *(Mantis **)((int)register0x00000054 + -8) = unaff_r7;
  *(Mantis **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(Mantis **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(Mantis **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pMVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = 0;
    pos = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x28),
                     pMVar11->enemyTransform);
    if (__this_00 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_00,pSVar18,pos,*(void **)((int)register0x00000054 + -0x28));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar31 = (int *)((int)register0x00000054 + -0x38);
  *piVar31 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = pSVar18;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AudioManager *)0x0) {
    __this_01 = (AudioManager *)func_0x00e899f0();
  }
  uVar12 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar31 = *piVar31;
  *(Mantis **)((int)register0x00000054 + -0x3c) = pMVar11;
  *(AudioManager **)((int)register0x00000054 + -0x40) = __this_00;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(undefined **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar20 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar20 = unaff_d8;
  puVar20[1] = unaff_d9;
  puVar20[2] = unaff_d10;
  puVar20[3] = unaff_d11;
  puVar20[4] = unaff_d12;
  puVar20[5] = unaff_d13;
  puVar20[6] = unaff_d14;
  puVar20[7] = unaff_d15;
  uVar23 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar20 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -3) = &UNK_01257d10;
  *(int **)((int)puVar20 - 0x14) = piVar31;
  *(undefined8 **)((int)puVar20 - 0xc) = puVar20 + -0x10;
  *(undefined **)(puVar20 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar20 - 0x34,&UNK_00066661,0);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x3c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x3c);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar20 - 0x44,4);
    uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
    pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    uVar12 = (*pcVar19)(uVar12);
    *(undefined4 *)(puVar20 + -7) = uVar12;
    if (*(int *)(puVar20 + -7) == 0) {
      *(undefined4 *)(puVar20 + -6) = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar20 + -0xe) = extraout_r1_10;
      uVar23 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,(int)puVar20 - 0x4c);
      *(undefined **)(puVar20 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar20 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(uint *)(puVar20 + -6) = uVar23;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -7));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x4c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -9);
      *(undefined4 *)(puVar20 + -6) = 0x13;
      iVar5 = (*pcVar19)(uVar12);
      __this_01 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)(puVar20 + -0xc);
      *(undefined4 *)(puVar20 + -6) = 1;
      func_0x00e97d9c((int)puVar20 - 0x5c,0,uVar12,*(undefined4 *)(puVar20 + -7));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x5c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0xb);
      *(undefined4 *)(puVar20 + -6) = 2;
      uVar12 = (*pcVar19)(uVar12);
      uVar15 = **(undefined4 **)(puVar20 + -0xd);
      *(undefined4 *)(puVar20 + -6) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      *(undefined4 *)(puVar20 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar20 - 0x74) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -6) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 100);
      *(undefined4 *)(puVar20 + -6) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
      uVar23 = 0x12;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -6) = 8;
        pSVar18 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar20 - 0x74),(void *)0x0);
        *(System_String **)(puVar20 + -0xf) = pSVar18;
        if (((*(byte *)(**(int **)((int)puVar20 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar20 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar20 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar20 - 100);
        *(undefined4 *)(puVar20 + -6) = 10;
        pSVar18 = System.String::Concat
                            ((void *)0x0,pSVar18,*(System_String **)(puVar20 + -0xe),(void *)0x0);
        pSVar17 = *(System_String **)(puVar20 + -0xf);
        if (pSVar17 == (System_String *)0x0) {
          *(undefined4 *)(puVar20 + -6) = 0xb;
          func_0x00e899f0();
          pSVar18 = extraout_r1_01;
          pSVar17 = extraout_r2;
        }
        *(undefined4 *)(puVar20 + -6) = 0xc;
        bVar2 = System.String::Equals(pSVar17,pSVar18,(void *)0x0);
        uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
        uVar23 = 0x12;
        if (bVar2) {
          *(undefined4 *)(puVar20 + -6) = 0xd;
          pUVar24 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar20 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar20 - 0x74) = pUVar24;
          if (*(int *)((int)puVar20 - 0x3c) == 0) {
            *(undefined4 *)(puVar20 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
          *(undefined4 *)(puVar20 + -6) = 0xf;
          func_0x00e97d5c((int)puVar20 - 0x54,0x1e,uVar12);
          uVar15 = *(undefined4 *)((int)puVar20 - 0x74);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x54);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -10);
          *(undefined4 *)(puVar20 + -6) = 0x10;
          (*pcVar19)(uVar12,uVar15);
          uVar23 = 0x12;
          uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0xc),(int)puVar20 - 0x4c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -6) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -7),uVar12);
    if (iVar6 != 0) {
      uVar12 = __this_01->klass;
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar20 - 0x44,0,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      (*pcVar19)(uVar12);
    }
    if (*(int *)((int)puVar20 - 0x3c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar20 - 0x44,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
      *(undefined4 *)(puVar20 + -6) = 0xffffffff;
      iVar5 = (*pcVar19)(uVar12);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x3c);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar20 - 0x44,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x44);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -8);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          uVar12 = (*pcVar19)(uVar12,iVar6);
          uVar15 = *(undefined4 *)puVar28;
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar15);
          *(undefined4 *)(puVar20 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4((int)puVar20 - 0x34);
      return;
    }
  }
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)(extraout_r2_00 + iVar5);
  *(undefined4 *)((int)puVar20 - 0x84) = 0x66795;
  *(int *)(puVar20 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar20 - 0x8c) = (int)pUVar8 * 0x400;
  *(int *)(puVar20 + -0x12) = iVar5;
  *(AudioManager **)((int)puVar20 - 0x94) = __this_01;
  *(undefined4 *)(puVar20 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar20 - 0x9c) = extraout_r1_10;
  *(undefined **)(puVar20 + -0x14) = unaff_r8;
  puVar20[-0x1c] = unaff_d8;
  puVar20[-0x1b] = unaff_d9;
  puVar20[-0x1a] = unaff_d10;
  puVar20[-0x19] = unaff_d11;
  puVar20[-0x18] = unaff_d12;
  puVar20[-0x17] = unaff_d13;
  puVar20[-0x16] = unaff_d14;
  puVar20[-0x15] = unaff_d15;
  uVar23 = (uint)bRam0141c440;
  *(undefined **)((int)puVar20 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar20 - 0xf4) = puVar20 + -0x11;
  *(undefined8 **)((int)puVar20 - 0xec) = puVar20 + -0x2c;
  *(undefined **)(puVar20 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar20 - 0x114);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x11c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x11c);
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar12 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar20 - 0x124,4);
    uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
    pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    uVar12 = (*pcVar19)(uVar12);
    *(undefined4 *)(puVar20 + -0x23) = uVar12;
    if (*(int *)(puVar20 + -0x23) == 0) {
      *(undefined4 *)(puVar20 + -0x22) = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar20 - 0x154) = extraout_r1_02;
      uVar23 = 0x12;
      *(undefined **)(puVar20 + -0x2a) = extraout_r2_00;
      uVar33 = CONCAT44(PTR_DAT_0127c754,(int)puVar20 - 300);
      *(undefined **)(puVar20 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar20 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(uint *)(puVar20 + -0x22) = uVar23;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar20 - 300);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x25);
      *(undefined4 *)(puVar20 + -0x22) = 0x13;
      iVar5 = (*pcVar19)(uVar12);
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)(puVar20 + -0x28);
      *(undefined4 *)(puVar20 + -0x22) = 1;
      func_0x00e97d9c((int)puVar20 - 0x13c,0,uVar12,*(undefined4 *)(puVar20 + -0x23));
      uVar12 = *(undefined4 *)((int)puVar20 - 0x13c);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x27);
      *(undefined4 *)(puVar20 + -0x22) = 2;
      uVar12 = (*pcVar19)(uVar12);
      uVar15 = **(undefined4 **)(puVar20 + -0x29);
      *(undefined4 *)(puVar20 + -0x22) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x22) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      *(undefined4 *)(puVar20 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x2b) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x22) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x144);
      *(undefined4 *)(puVar20 + -0x22) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
      uVar23 = 0x12;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x22) = 8;
        pSVar18 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar20 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar20 - 0x15c) = pSVar18;
        if (((*(byte *)(**(int **)((int)puVar20 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar20 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar20 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar20 - 0x144);
        *(undefined4 *)(puVar20 + -0x22) = 10;
        pSVar17 = *(System_String **)((int)puVar20 - 0x154);
        *(undefined4 *)(puVar20 + -0x2c) = 0;
        pSVar18 = System.String::Concat
                            ((void *)0x0,pSVar18,pSVar17,*(System_String **)(puVar20 + -0x2a),
                             *(void **)(puVar20 + -0x2c));
        pSVar17 = *(System_String **)((int)puVar20 - 0x15c);
        if (pSVar17 == (System_String *)0x0) {
          *(undefined4 *)(puVar20 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar18 = extraout_r1_04;
          pSVar17 = extraout_r2_01;
        }
        *(undefined4 *)(puVar20 + -0x22) = 0xc;
        bVar2 = System.String::Equals(pSVar17,pSVar18,(void *)0x0);
        uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
        uVar23 = 0x12;
        if (bVar2) {
          *(undefined4 *)(puVar20 + -0x22) = 0xd;
          pUVar24 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar20 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar20 + -0x2b) = pUVar24;
          if (*(int *)((int)puVar20 - 0x11c) == 0) {
            *(undefined4 *)(puVar20 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
          *(undefined4 *)(puVar20 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar20 - 0x134,0x1e,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x134);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x26);
          *(undefined4 *)(puVar20 + -0x22) = 0x10;
          (*pcVar19)(uVar12,*(undefined4 *)(puVar20 + -0x2b));
          uVar23 = 0x12;
          uVar33 = CONCAT44(*(undefined4 *)(puVar20 + -0x28),(int)puVar20 - 300);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uVar12 = 0x86;
    uVar15 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x23),uVar15);
    if (iVar5 != 0) {
      uVar15 = pUVar8->klass;
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar20 - 0x124,0,uVar15);
      uVar15 = *(undefined4 *)((int)puVar20 - 0x124);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      (*pcVar19)(uVar15);
    }
    if (*(int *)((int)puVar20 - 0x11c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar20 - 0x124,0x17,uVar12);
      uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
      pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
      *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
      iVar5 = (*pcVar19)(uVar12);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x11c);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar20 - 0x124,0x15,uVar12);
          uVar12 = *(undefined4 *)((int)puVar20 - 0x124);
          pcVar19 = (code *)**(undefined4 **)(puVar20 + -0x24);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          uVar12 = (*pcVar19)(uVar12,iVar6);
          uVar15 = *(undefined4 *)puVar28;
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,uVar15);
          *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4((int)puVar20 - 0x114);
      return;
    }
  }
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x22) = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pUVar21 = (UnityEngine_Component *)uVar33;
  *(undefined4 *)((int)puVar20 - 0x164) = 0x66bb7;
  *(int *)(puVar20 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar20 - 0x16c) = (int)((ulonglong)uVar33 >> 0x20) << 10;
  *(undefined4 *)(puVar20 + -0x2e) = uVar12;
  *(UnityEngine_Component **)((int)puVar20 - 0x174) = pUVar8;
  *(undefined **)(puVar20 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar20 - 0x17c) = extraout_r2_00;
  *(undefined **)(puVar20 + -0x30) = unaff_r8;
  puVar20[-0x38] = unaff_d8;
  puVar20[-0x37] = unaff_d9;
  puVar20[-0x36] = unaff_d10;
  puVar20[-0x35] = unaff_d11;
  puVar20[-0x34] = unaff_d12;
  puVar20[-0x33] = unaff_d13;
  puVar20[-0x32] = unaff_d14;
  puVar20[-0x31] = unaff_d15;
  *(char *)(puVar20 + -0x40) = (char)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar20 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar20 - 0x1d4) = puVar20 + -0x2d;
  *(undefined8 **)((int)puVar20 - 0x1cc) = puVar20 + -0x46;
  *(undefined **)(puVar20 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar20 - 500);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)&pUVar21[1].klass = *(undefined1 *)(puVar20 + -0x40);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x1fc) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x1fc);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar21,(void *)0x0);
  puVar27 = extraout_r2_00;
  puVar28 = extraout_r1_02;
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x41,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
    *(undefined4 *)(puVar20 + -0x3f) = uVar12;
    if (*(int *)(puVar20 + -0x3f) == 0) {
      *(undefined4 *)(puVar20 + -0x3e) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x42);
      *(undefined **)((int)puVar20 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x3e) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x3f));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x20c);
      *(undefined4 *)(puVar20 + -0x3e) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x42));
      pUVar21 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x224);
      *(undefined4 *)(puVar20 + -0x3e) = 1;
      func_0x00e97d9c(puVar20 + -0x44,0,uVar12,*(undefined4 *)(puVar20 + -0x3f));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x21c);
      *(undefined4 *)(puVar20 + -0x3e) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x44));
      uVar15 = **(undefined4 **)(puVar20 + -0x45);
      *(undefined4 *)(puVar20 + -0x3e) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      *(undefined4 *)(puVar20 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x46) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x3e) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x22c);
      *(undefined4 *)(puVar20 + -0x3e) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x224),puVar20 + -0x42);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x3e) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x46) = pUVar24;
        if (*(int *)((int)puVar20 - 0x1fc) == 0) {
          *(undefined4 *)(puVar20 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
        *(undefined4 *)(puVar20 + -0x3e) = 10;
        func_0x00e97d5c(puVar20 + -0x43,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x214);
        *(undefined4 *)(puVar20 + -0x3e) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x43),*(undefined4 *)(puVar20 + -0x46));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x224),puVar20 + -0x42);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x3f),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar21->klass;
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x41,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
    }
    if (*(int *)((int)puVar20 - 0x1fc) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
      pUVar21 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x41,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
      *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41));
      *(int *)((int)puVar20 - 0x224) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x45) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x1fc);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x41,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x204);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x41),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x45);
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x40),(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x224));
      }
      func_0x00e0bfa4((int)puVar20 - 500);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar20 + -0x3e) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar20 - 0x234) = 0x66ff5;
  *(int *)(puVar20 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x23c) = pUVar24;
  *(int *)(puVar20 + -0x48) = iVar5;
  *(UnityEngine_Component **)((int)puVar20 - 0x244) = pUVar21;
  *(undefined **)(puVar20 + -0x49) = puVar28;
  *(undefined **)((int)puVar20 - 0x24c) = puVar27;
  *(undefined **)(puVar20 + -0x4a) = unaff_r8;
  puVar20[-0x52] = unaff_d8;
  puVar20[-0x51] = unaff_d9;
  puVar20[-0x50] = unaff_d10;
  puVar20[-0x4f] = unaff_d11;
  puVar20[-0x4e] = unaff_d12;
  puVar20[-0x4d] = unaff_d13;
  puVar20[-0x4c] = unaff_d14;
  puVar20[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar20 + -0x5a) = extraout_r1;
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar20 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar20 - 0x2a4) = puVar20 + -0x47;
  *(undefined8 **)((int)puVar20 - 0x29c) = puVar20 + -0x60;
  *(undefined **)(puVar20 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar20 - 0x2c4);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar5 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar20 + -0x5a);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x2cc) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x2cc);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar5 >> 5),(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x5b,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
    *(undefined4 *)(puVar20 + -0x59) = uVar12;
    if (*(int *)(puVar20 + -0x59) == 0) {
      *(undefined4 *)(puVar20 + -0x58) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x5c);
      *(undefined **)((int)puVar20 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x58) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x59));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2dc);
      *(undefined4 *)(puVar20 + -0x58) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5c));
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x2f4);
      *(undefined4 *)(puVar20 + -0x58) = 1;
      func_0x00e97d9c(puVar20 + -0x5e,0,uVar12,*(undefined4 *)(puVar20 + -0x59));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2ec);
      *(undefined4 *)(puVar20 + -0x58) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5e));
      uVar15 = **(undefined4 **)(puVar20 + -0x5f);
      *(undefined4 *)(puVar20 + -0x58) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x58) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      *(undefined4 *)(puVar20 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x60) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x58) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x2fc);
      *(undefined4 *)(puVar20 + -0x58) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x2f4),puVar20 + -0x5c);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x58) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x60) = pUVar24;
        if (*(int *)((int)puVar20 - 0x2cc) == 0) {
          *(undefined4 *)(puVar20 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
        *(undefined4 *)(puVar20 + -0x58) = 10;
        func_0x00e97d5c(puVar20 + -0x5d,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2e4);
        *(undefined4 *)(puVar20 + -0x58) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x5d),*(undefined4 *)(puVar20 + -0x60));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x2f4),puVar20 + -0x5c);
      }
    }
    unaff_r8 = (undefined *)0x0;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x59),uVar12);
    if (iVar5 != 0) {
      uVar12 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x5b,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
    }
    pSVar18 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    x = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      SVar16.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
      if (x == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(x,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (*(int *)((int)puVar20 - 0x2cc) != 0) {
        uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar20 + -0x5b,0x17,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
        *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
        iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b));
        *(int *)((int)puVar20 - 0x2f4) = iVar5;
        if (0 < iVar5) {
          iVar6 = 0;
          *(undefined **)(puVar20 + -0x5f) = PTR_DAT_0127c750;
          puVar27 = PTR_DAT_0127c9a8;
          puVar28 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar12 = *(undefined4 *)((int)puVar20 - 0x2cc);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar20 + -0x5b,0x15,uVar12);
            pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x2d4);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x5b),iVar6);
            uVar15 = **(undefined4 **)(puVar20 + -0x5f);
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar16.value = *(void **)puVar28;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
            if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar20 + -0x5a),(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)puVar20 - 0x2f4));
        }
        func_0x00e0bfa4((int)puVar20 - 0x2c4);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar20 + -0x58) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x58) = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)uVar33;
  *(undefined4 *)((int)puVar20 - 0x304) = 0x674ff;
  *(int *)(puVar20 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x30c) = pUVar24;
  *(int *)(puVar20 + -0x62) = iVar6;
  *(uint *)((int)puVar20 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar20 + -99) = puVar28;
  *(undefined **)((int)puVar20 - 0x31c) = puVar27;
  *(undefined **)(puVar20 + -100) = unaff_r8;
  puVar20[-0x6c] = unaff_d8;
  puVar20[-0x6b] = unaff_d9;
  puVar20[-0x6a] = unaff_d10;
  puVar20[-0x69] = unaff_d11;
  puVar20[-0x68] = unaff_d12;
  puVar20[-0x67] = unaff_d13;
  puVar20[-0x66] = unaff_d14;
  puVar20[-0x65] = unaff_d15;
  *(int *)(puVar20 + -0x74) = (int)((ulonglong)uVar33 >> 0x20);
  pUVar24 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar20 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar20 - 0x374) = puVar20 + -0x61;
  *(undefined8 **)((int)puVar20 - 0x36c) = puVar20 + -0x7a;
  *(undefined **)(puVar20 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar20 - 0x394);
  if (pUVar24 == (UnityEngine_GameObject *)0x0) {
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  pUVar8[1].monitor = *(void **)(puVar20 + -0x74);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x39c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x39c);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar20 + -0x75,4);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
    *(undefined4 *)(puVar20 + -0x73) = uVar12;
    if (*(int *)(puVar20 + -0x73) == 0) {
      *(undefined4 *)(puVar20 + -0x72) = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      pUVar24 = (UnityEngine_GameObject *)0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x76);
      *(undefined **)((int)puVar20 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar20 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar20 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
      *(UnityEngine_GameObject **)(puVar20 + -0x72) = pUVar24;
      func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x73));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3ac);
      *(undefined4 *)(puVar20 + -0x72) = 0xe;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x76));
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uVar12 = **(undefined4 **)((int)puVar20 - 0x3c4);
      *(undefined4 *)(puVar20 + -0x72) = 1;
      func_0x00e97d9c(puVar20 + -0x78,0,uVar12,*(undefined4 *)(puVar20 + -0x73));
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3bc);
      *(undefined4 *)(puVar20 + -0x72) = 2;
      uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x78));
      uVar15 = **(undefined4 **)(puVar20 + -0x79);
      *(undefined4 *)(puVar20 + -0x72) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar20 + -0x72) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      *(undefined4 *)(puVar20 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar20 + -0x7a) = pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        *(undefined4 *)(puVar20 + -0x72) = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x3cc);
      *(undefined4 *)(puVar20 + -0x72) = 7;
      bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x3c4),puVar20 + -0x76);
      pUVar24 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        *(undefined4 *)(puVar20 + -0x72) = 8;
        pUVar24 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar20 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar20 + -0x7a) = pUVar24;
        if (*(int *)((int)puVar20 - 0x39c) == 0) {
          *(undefined4 *)(puVar20 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
        *(undefined4 *)(puVar20 + -0x72) = 10;
        func_0x00e97d5c(puVar20 + -0x77,0x1e,uVar12);
        pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3b4);
        *(undefined4 *)(puVar20 + -0x72) = 0xb;
        (*pcVar19)(*(undefined4 *)(puVar20 + -0x77),*(undefined4 *)(puVar20 + -0x7a));
        pUVar24 = (UnityEngine_GameObject *)0xd;
        uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x3c4),puVar20 + -0x76);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    pUVar24 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x73),uVar12);
    if (iVar6 != 0) {
      uVar12 = pUVar8->klass;
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar20 + -0x75,0,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
    }
    if (*(int *)((int)puVar20 - 0x39c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
      pUVar8 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x75,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
      *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75));
      *(int *)((int)puVar20 - 0x3c4) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x79) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x39c);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x75,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x3a4);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x75),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x79);
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          pUVar21 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar21 == (UnityEngine_Component *)0x0) || (pUVar21->klass != *(void **)puVar27))
             || (pUVar21 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar21,*(float *)(puVar20 + -0x74),
                     (void *)*(float *)(puVar20 + -0x74));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x3c4));
      }
      func_0x00e0bfa4((int)puVar20 - 0x394);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar20 + -0x72) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar20 - 0x3d4) = 0x6793d;
  *(int *)(puVar20 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar20 - 0x3dc) = pUVar24;
  *(int *)(puVar20 + -0x7c) = iVar5;
  *(UnityEngine_Component **)((int)puVar20 - 0x3e4) = pUVar8;
  *(undefined **)(puVar20 + -0x7d) = puVar28;
  *(undefined **)((int)puVar20 - 0x3ec) = puVar27;
  *(undefined **)(puVar20 + -0x7e) = unaff_r8;
  puVar20[-0x86] = unaff_d8;
  puVar20[-0x85] = unaff_d9;
  puVar20[-0x84] = unaff_d10;
  puVar20[-0x83] = unaff_d11;
  puVar20[-0x82] = unaff_d12;
  puVar20[-0x81] = unaff_d13;
  puVar20[-0x80] = unaff_d14;
  puVar20[-0x7f] = unaff_d15;
  *(int *)(puVar20 + -0x8e) = extraout_r1_08;
  uVar23 = (uint)bRam0141c450;
  *(undefined **)((int)puVar20 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar20 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar20 - 0x444) = puVar20 + -0x7b;
  *(undefined8 **)((int)puVar20 - 0x43c) = puVar20 + -0x94;
  *(undefined **)(puVar20 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar20 - 0x464);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar20 + -0x8e);
  uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  uVar12 = func_0x00e919f4(uVar12);
  *(undefined4 *)((int)puVar20 - 0x46c) = uVar12;
  pSVar3 = *(System_Collections_ArrayList **)((int)puVar20 - 0x46c);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar3,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar20 + -0x8f,4);
  pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
  *(undefined4 *)(puVar20 + -0x8d) = uVar12;
  if (*(int *)(puVar20 + -0x8d) == 0) {
    *(undefined4 *)(puVar20 + -0x8c) = 0xc;
    uVar33 = func_0x00e899f0();
  }
  else {
    uVar23 = 0xd;
    uVar33 = CONCAT44(PTR_DAT_0127c754,puVar20 + -0x90);
    *(undefined **)((int)puVar20 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar20 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar20 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar12 = *(undefined4 *)((ulonglong)uVar33 >> 0x20);
    *(uint *)(puVar20 + -0x8c) = uVar23;
    func_0x00e97d9c((int)uVar33,1,uVar12,*(undefined4 *)(puVar20 + -0x8d));
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x47c);
    *(undefined4 *)(puVar20 + -0x8c) = 0xe;
    iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x90));
    puVar28 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uVar12 = **(undefined4 **)((int)puVar20 - 0x494);
    *(undefined4 *)(puVar20 + -0x8c) = 1;
    func_0x00e97d9c(puVar20 + -0x92,0,uVar12,*(undefined4 *)(puVar20 + -0x8d));
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x48c);
    *(undefined4 *)(puVar20 + -0x8c) = 2;
    uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x92));
    uVar15 = **(undefined4 **)(puVar20 + -0x93);
    *(undefined4 *)(puVar20 + -0x8c) = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,uVar15);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar20 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_09;
    }
    *(undefined4 *)(puVar20 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar20 + -0x94) = pUVar7;
    pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar18 == (System_String *)0x0) {
      *(undefined4 *)(puVar20 + -0x8c) = 6;
      pSVar18 = (System_String *)func_0x00e899f0();
    }
    pSVar17 = (System_String *)**(undefined4 **)((int)puVar20 - 0x49c);
    *(undefined4 *)(puVar20 + -0x8c) = 7;
    bVar2 = System.String::StartsWith(pSVar18,pSVar17,(void *)0x0);
    uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x494),puVar20 + -0x90);
    uVar23 = 0xd;
    if (bVar2) {
      *(undefined4 *)(puVar20 + -0x8c) = 8;
      pUVar24 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar20 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar20 + -0x94) = pUVar24;
      if (*(int *)((int)puVar20 - 0x46c) == 0) {
        *(undefined4 *)(puVar20 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
      *(undefined4 *)(puVar20 + -0x8c) = 10;
      func_0x00e97d5c(puVar20 + -0x91,0x1e,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x484);
      *(undefined4 *)(puVar20 + -0x8c) = 0xb;
      (*pcVar19)(*(undefined4 *)(puVar20 + -0x91),*(undefined4 *)(puVar20 + -0x94));
      uVar23 = 0xd;
      uVar33 = CONCAT44(*(undefined4 *)((int)puVar20 - 0x494),puVar20 + -0x90);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar12 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar20 + -0x8d),uVar12);
  if (iVar5 != 0) {
    uVar12 = *(undefined4 *)puVar28;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar20 + -0x8f,0,uVar12);
    pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
  }
  pSVar18 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  pUVar24 = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    SVar16.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
    if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar20 + -0x8e),
                 (void *)*(float *)(puVar20 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (*(int *)((int)puVar20 - 0x46c) != 0) {
      uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar20 + -0x8f,0x17,uVar12);
      pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
      *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
      iVar5 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f));
      *(int *)((int)puVar20 - 0x494) = iVar5;
      if (0 < iVar5) {
        iVar5 = 0;
        *(undefined **)(puVar20 + -0x93) = PTR_DAT_0127c750;
        puVar27 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar12 = *(undefined4 *)((int)puVar20 - 0x46c);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar20 + -0x8f,0x15,uVar12);
          pcVar19 = (code *)**(undefined4 **)((int)puVar20 - 0x474);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          uVar12 = (*pcVar19)(*(undefined4 *)(puVar20 + -0x8f),iVar5);
          uVar15 = **(undefined4 **)(puVar20 + -0x93);
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pUVar24 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar16.value = *(void **)puVar28;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar24,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar27)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar20 + -0x8e),
                     (void *)*(float *)(puVar20 + -0x8e));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)puVar20 - 0x494));
      }
      func_0x00e0bfa4((int)puVar20 - 0x464);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar20 + -0x8c) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar20 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__CriticalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x001223e2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CriticalAttack(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  System_String *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  AudioManager *pAVar13;
  undefined4 uVar14;
  UnityEngine_AnimationState *pUVar15;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r1_11;
  System_String *pSVar16;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_00;
  void *method_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *unaff_r4;
  Mantis *unaff_r5;
  UnityEngine_Animation *__this_01;
  uint uVar17;
  int unaff_r6;
  int unaff_r7;
  undefined *unaff_r8;
  undefined1 *puVar18;
  undefined4 unaff_lr;
  UnityEngine_Vector3 pos;
  float fVar19;
  undefined8 uVar20;
  UnityEngine_GameObject *pUStackY_530;
  undefined4 *puStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 uStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 uStackY_508;
  undefined4 *puStackY_504;
  float fStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int *piStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  int aiStackY_468 [2];
  UnityEngine_GameObject *pUStackY_460;
  undefined4 *puStackY_45c;
  undefined4 *puStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  void *pvStackY_430;
  System_Collections_ArrayList *pSStackY_42c;
  int iStackY_428;
  undefined1 auStackY_424 [4];
  uint uStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  int aiStackY_398 [2];
  UnityEngine_GameObject *pUStackY_390;
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  undefined4 uStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  bool bStackY_360;
  System_Collections_ArrayList *pSStackY_35c;
  int iStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int *piStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  int aiStackY_2c8 [2];
  UnityEngine_GameObject *pUStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 *puStackY_2b8;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  bool bStackY_290;
  System_Collections_ArrayList *pSStackY_28c;
  int iStackY_288;
  undefined1 auStackY_284 [4];
  uint uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  int *piStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  int aiStackY_1f8 [2];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  System_Collections_ArrayList *pSStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [8];
  System_String *pSStack_108;
  UnityEngine_GameObject *pUStack_104;
  System_String *pSStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  System_Collections_ArrayList *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  Mantis *pMStack_24;
  undefined4 uStack_20;
  
  puVar18 = (undefined1 *)((int)register0x00000054 + -0x14);
  if (cRam0141d264 == '\0') {
    uVar14 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar14;
    uVar14 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar14;
    cRam0141d264 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  __this_01 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_01 == (UnityEngine_Animation *)0x0) ||
     (pUVar15 = UnityEngine.Animation::get_Item
                          (__this_01,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xec),
                           (void *)0x0), pUVar15 == (UnityEngine_AnimationState *)0x0)) {
LAB_0012b8e8:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
  if ((__this->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar15 = UnityEngine.Animation::get_Item
                           (__this->animation,
                            *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xec),(void *)0x0)
      , pUVar15 == (UnityEngine_AnimationState *)0x0 ||
      (__this_00 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0),
      __this_00 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0012b8e8;
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar19 = extraout_r0 / extraout_r0_00;
  if ((fVar19 <= 0.25) || (0.43 <= fVar19)) {
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_00);
    method_02 = extraout_r2_03;
  }
  else {
    EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,true,method_00);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd08,method_01);
    method_02 = extraout_r2_02;
  }
  if ((fVar19 <= 0.57) || (0.74 <= fVar19)) {
    iVar5 = (int)register0x00000054 + -8;
    if (cRam0141d194 == '\0') {
      uVar14 = func_0x00e8e864(0x80000140);
      *(undefined4 *)PTR_DAT_0127db90 = uVar14;
      cRam0141d194 = '\x01';
    }
    if ((__this->leftArmTrail == (UnityEngine_GameObject *)0x0) ||
       (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (__this->leftArmTrail,*(void **)PTR_DAT_0127db90),
       pUVar12 == (UnityEngine_SpriteRenderer *)0x0)) {
      uVar20 = func_0x00e899f0();
      uStack_20 = 0x141d194;
      pvStack_28 = (void *)0x0;
      pMStack_24 = __this;
      if (cRam0141d198 == '\0') {
        uVar14 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar14;
        cRam0141d198 = '\x01';
      }
      pUVar10 = *(UnityEngine_GameObject **)((int)uVar20 + 0x1f0);
      if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
         (pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar10,*(void **)PTR_DAT_0127db90),
         pUVar12 == (UnityEngine_SpriteRenderer *)0x0)) {
        func_0x00e899f0();
        return;
      }
      bVar3 = (int)((ulonglong)uVar20 >> 0x20) == 1;
      unaff_lr = 0x1223f5;
      unaff_r4 = pvStack_28;
      unaff_r5 = pMStack_24;
      unaff_r6 = uStack_20;
    }
    else {
      bVar3 = false;
      iVar5 = unaff_r7;
      puVar18 = (undefined1 *)register0x00000054;
    }
    *(undefined4 *)(puVar18 + -4) = unaff_lr;
    *(int *)(puVar18 + -8) = iVar5;
    *(int *)(puVar18 + -0xc) = unaff_r6;
    *(Mantis **)(puVar18 + -0x10) = unaff_r5;
    *(void **)(puVar18 + -0x14) = unaff_r4;
    if (pcRam0142435c == (code *)0x0) {
      pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0142435c)(pUVar12,bVar3);
    return;
  }
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,method_02);
  pSVar16 = *(System_String **)PTR_DAT_0127dd08;
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (pos = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)&pvStack_28,__this->enemyTransform),
     pAVar13 != (AudioManager *)0x0)) {
    iStack_30 = uStack_20;
    uStack_2c = 0;
    AudioManager::PlaySoundSingleAt(pAVar13,pSVar16,pos,pvStack_28);
    return;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar13 == (AudioManager *)0x0) {
    pAVar13 = (AudioManager *)func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  uVar17 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257d10;
  puStack_a0 = &UNK_00066661;
  ppiStack_a4 = &piStack_38;
  func_0x00e0bfbc(auStack_c4,&UNK_00066661,0);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uStack_c0 = 0xffffffff;
  pSStack_cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_cc,(void *)0x0);
  uStack_c0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0x11;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar17 = 0x12;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      pSStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar17;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar5 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar14 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStack_f8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_c0 = 5;
      pUStack_104 = (UnityEngine_GameObject *)pUVar7;
      pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        uStack_c0 = 6;
        pSVar16 = (System_String *)func_0x00e899f0();
      }
      uStack_c0 = 7;
      bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStack_f4,(void *)0x0);
      uVar20 = CONCAT44(puStack_f0,&uStack_dc);
      uVar17 = 0x12;
      if (bVar3) {
        uStack_c0 = 8;
        pSStack_108 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_104,(void *)0x0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        pSVar16 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_f4,pSStack_100,(void *)0x0);
        pSVar8 = pSStack_108;
        if (pSStack_108 == (System_String *)0x0) {
          uStack_c0 = 0xb;
          func_0x00e899f0();
          pSVar16 = extraout_r1_02;
          pSVar8 = extraout_r2;
        }
        uStack_c0 = 0xc;
        bVar3 = System.String::Equals(pSVar8,pSVar16,(void *)0x0);
        uVar20 = CONCAT44(puStack_f0,&uStack_dc);
        uVar17 = 0x12;
        if (bVar3) {
          uStack_c0 = 0xd;
          pUStack_104 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_104,(void *)0x0);
          if (pSStack_cc == (System_Collections_ArrayList *)0x0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,pSStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,pUStack_104);
          uVar17 = 0x12;
          uVar20 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (pSStack_cc != (System_Collections_ArrayList *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,pSStack_cc);
      uStack_c0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,pSStack_cc);
          uStack_c0 = 0xffffffff;
          uVar14 = (*(code *)*puStack_d0)(uStack_d4,iVar6);
          uStack_c0 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar14,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x66795;
  piStack_184 = aiStack_118;
  puStack_17c = (undefined1 *)(aiStackY_1f8 + 2);
  uVar17 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257d44;
  puStack_180 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStack_1a0 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uStack_1a0 = 0xffffffff;
  pSStack_1ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1ac,(void *)0x0);
  uStack_1a0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar5),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 0x11;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar17 = 0x12;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      pSStack_1e4 = extraout_r1_03;
      pSStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar17;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar5 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar14 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStack_1d8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        uStack_1a0 = 6;
        pSVar16 = (System_String *)func_0x00e899f0();
      }
      uStack_1a0 = 7;
      bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStack_1d4,(void *)0x0);
      uVar20 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar17 = 0x12;
      if (bVar3) {
        uStack_1a0 = 8;
        pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        pSVar8 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1d4,pSStack_1e4,pSStack_1e0,
                            (void *)0x0);
        if (pSVar16 == (System_String *)0x0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0();
          pSVar8 = extraout_r1_05;
          pSVar16 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        bVar3 = System.String::Equals(pSVar16,pSVar8,(void *)0x0);
        uVar20 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar17 = 0x12;
        if (bVar3) {
          uStack_1a0 = 0xd;
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_1ac == (System_Collections_ArrayList *)0x0) {
            uStack_1a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1a0 = 0xf;
          func_0x00e97d5c(&uStack_1c4,0x1e,pSStack_1ac);
          uStack_1a0 = 0x10;
          (*(code *)*puStack_1c0)(uStack_1c4,pUVar10);
          uVar17 = 0x12;
          uVar20 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (pSStack_1ac != (System_Collections_ArrayList *)0x0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,pSStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,pSStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar14 = (*(code *)*puStack_1b0)(uStack_1b4,iVar6);
          uStack_1a0 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar14,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_1a4);
      return;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  pUVar9 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1f8[0] = extraout_r3_00 << 4;
  aiStackY_1f8[1] = 0x66bb7;
  piStackY_264 = aiStackY_1f8;
  puStackY_25c = (undefined1 *)&pUStackY_2c0;
  uVar17 = (uint)bRam0141c444;
  puStackY_26c = PTR____gxx_personality_sj0_0127c070;
  puStackY_268 = &UNK_01257d78;
  puStackY_260 = &UNK_00066e55;
  bStackY_290 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_284);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    uStackY_280 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(bool *)&pUVar9[1].klass = bStackY_290;
  uStackY_280 = 0xffffffff;
  pSStackY_28c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_28c,(void *)0x0);
  uStackY_280 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_280 = 0xffffffff;
    func_0x00e97d5c(&uStackY_298,4);
    uStackY_280 = 0xffffffff;
    iStackY_288 = (*(code *)*puStackY_294)(uStackY_298);
    if (iStackY_288 == 0) {
      uStackY_280 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar17 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_2a0);
      puStackY_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_280 = uVar17;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_288);
      uStackY_280 = 0xe;
      iVar5 = (*(code *)*puStackY_29c)(uStackY_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_280 = 1;
      func_0x00e97d9c(&uStackY_2b0,0,*puStackY_2b4,iStackY_288);
      uStackY_280 = 2;
      uVar14 = (*(code *)*puStackY_2ac)(uStackY_2b0);
      uStackY_280 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStackY_2b8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_280 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      uStackY_280 = 5;
      pUStackY_2c0 = (UnityEngine_GameObject *)pUVar7;
      pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        uStackY_280 = 6;
        pSVar16 = (System_String *)func_0x00e899f0();
      }
      uStackY_280 = 7;
      bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStackY_2bc,(void *)0x0);
      uVar20 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      uVar17 = 0xd;
      if (bVar3) {
        uStackY_280 = 8;
        pUStackY_2c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2c0,(void *)0x0);
        if (pSStackY_28c == (System_Collections_ArrayList *)0x0) {
          uStackY_280 = 9;
          func_0x00e899f0();
        }
        uStackY_280 = 10;
        func_0x00e97d5c(&uStackY_2a8,0x1e,pSStackY_28c);
        uStackY_280 = 0xb;
        (*(code *)*puStackY_2a4)(uStackY_2a8,pUStackY_2c0);
        uVar17 = 0xd;
        uVar20 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_280 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d9c(&uStackY_298,0,*(undefined4 *)puVar1);
      uStackY_280 = 0xffffffff;
      (*(code *)*puStackY_294)(uStackY_298);
    }
    if (pSStackY_28c != (System_Collections_ArrayList *)0x0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d5c(&uStackY_298,0x17,pSStackY_28c);
      uStackY_280 = 0xffffffff;
      puStackY_2b4 = (undefined4 *)(*(code *)*puStackY_294)(uStackY_298);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2b4) {
        iVar5 = 0;
        puStackY_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_298,0x15,pSStackY_28c);
          uStackY_280 = 0xffffffff;
          uVar14 = (*(code *)*puStackY_294)(uStackY_298,iVar5);
          uStackY_280 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,*puStackY_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_280 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,bStackY_290,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_2b4);
      }
      func_0x00e0bfa4(auStackY_284);
      return;
    }
LAB_00066fce:
    uStackY_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_280 = iVar5;
  func_0x00e899f0();
  uStackY_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2c8[0] = extraout_r3_01 << 4;
  aiStackY_2c8[1] = 0x66ff5;
  piStackY_334 = aiStackY_2c8;
  puStackY_32c = (undefined1 *)&pUStackY_390;
  uVar17 = (uint)bRam0141c448;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01257da0;
  puStackY_330 = &UNK_000672a9;
  bStackY_360 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_354);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    uStackY_350 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar5 >> 5))[1].klass + 1) = bStackY_360;
  uStackY_350 = 0xffffffff;
  pSStackY_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_35c,(void *)0x0);
  uStackY_350 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar5 >> 5),(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e97d5c(&uStackY_368,4);
    uStackY_350 = 0xffffffff;
    iStackY_358 = (*(code *)*puStackY_364)(uStackY_368);
    if (iStackY_358 == 0) {
      uStackY_350 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar17 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_370);
      puStackY_384 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_350 = uVar17;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_358);
      uStackY_350 = 0xe;
      iVar5 = (*(code *)*puStackY_36c)(uStackY_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_350 = 1;
      func_0x00e97d9c(&uStackY_380,0,*puStackY_384,iStackY_358);
      uStackY_350 = 2;
      uVar14 = (*(code *)*puStackY_37c)(uStackY_380);
      uStackY_350 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStackY_388);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_350 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      uStackY_350 = 5;
      pUStackY_390 = (UnityEngine_GameObject *)pUVar7;
      pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        uStackY_350 = 6;
        pSVar16 = (System_String *)func_0x00e899f0();
      }
      uStackY_350 = 7;
      bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStackY_38c,(void *)0x0);
      uVar20 = CONCAT44(puStackY_384,&uStackY_370);
      uVar17 = 0xd;
      if (bVar3) {
        uStackY_350 = 8;
        pUStackY_390 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_390,(void *)0x0);
        if (pSStackY_35c == (System_Collections_ArrayList *)0x0) {
          uStackY_350 = 9;
          func_0x00e899f0();
        }
        uStackY_350 = 10;
        func_0x00e97d5c(&uStackY_378,0x1e,pSStackY_35c);
        uStackY_350 = 0xb;
        (*(code *)*puStackY_374)(uStackY_378,pUStackY_390);
        uVar17 = 0xd;
        uVar20 = CONCAT44(puStackY_384,&uStackY_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_350 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_368,0,*(undefined4 *)puVar1);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_364)(uStackY_368);
    }
    uStackY_350 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_350 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStackY_350 = 0xffffffff;
      pSVar11 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_350 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStackY_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStackY_35c != (System_Collections_ArrayList *)0x0) {
        uStackY_350 = 0xffffffff;
        func_0x00e97d5c(&uStackY_368,0x17,pSStackY_35c);
        uStackY_350 = 0xffffffff;
        puStackY_384 = (undefined4 *)(*(code *)*puStackY_364)(uStackY_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_384) {
          iVar6 = 0;
          puStackY_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_350 = 0xffffffff;
            func_0x00e97d5c(&uStackY_368,0x15,pSStackY_35c);
            uStackY_350 = 0xffffffff;
            uVar14 = (*(code *)*puStackY_364)(uStackY_368,iVar6);
            uStackY_350 = 0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,*puStackY_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_350 = 0xffffffff;
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStackY_384);
        }
        func_0x00e0bfa4(auStackY_354);
        return;
      }
    }
LAB_000674d8:
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_350 = iVar6;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_350 = 0xffffffff;
  uVar20 = func_0x00e0bfa0();
  pvStackY_430 = (void *)((ulonglong)uVar20 >> 0x20);
  aiStackY_398[0] = extraout_r3_02 << 4;
  aiStackY_398[1] = 0x674ff;
  piStackY_404 = aiStackY_398;
  puStackY_3fc = (undefined1 *)&pUStackY_460;
  uVar17 = (uint)bRam0141c44c;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_01257dc8;
  puStackY_400 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_424);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    uStackY_420 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)uVar20)[1].monitor = pvStackY_430;
  uStackY_420 = 0xffffffff;
  pSStackY_42c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_42c,(void *)0x0);
  uStackY_420 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar20,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_438,4);
    uStackY_420 = 0xffffffff;
    iStackY_428 = (*(code *)*puStackY_434)(uStackY_438);
    if (iStackY_428 == 0) {
      uStackY_420 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar17 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_440);
      puStackY_454 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_420 = uVar17;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_428);
      uStackY_420 = 0xe;
      iVar5 = (*(code *)*puStackY_43c)(uStackY_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_420 = 1;
      func_0x00e97d9c(&uStackY_450,0,*puStackY_454,iStackY_428);
      uStackY_420 = 2;
      uVar14 = (*(code *)*puStackY_44c)(uStackY_450);
      uStackY_420 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStackY_458);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_420 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_08;
      }
      uStackY_420 = 5;
      pUStackY_460 = (UnityEngine_GameObject *)pUVar7;
      pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar16 == (System_String *)0x0) {
        uStackY_420 = 6;
        pSVar16 = (System_String *)func_0x00e899f0();
      }
      uStackY_420 = 7;
      bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStackY_45c,(void *)0x0);
      uVar20 = CONCAT44(puStackY_454,&uStackY_440);
      uVar17 = 0xd;
      if (bVar3) {
        uStackY_420 = 8;
        pUStackY_460 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_460,(void *)0x0);
        if (pSStackY_42c == (System_Collections_ArrayList *)0x0) {
          uStackY_420 = 9;
          func_0x00e899f0();
        }
        uStackY_420 = 10;
        func_0x00e97d5c(&uStackY_448,0x1e,pSStackY_42c);
        uStackY_420 = 0xb;
        (*(code *)*puStackY_444)(uStackY_448,pUStackY_460);
        uVar17 = 0xd;
        uVar20 = CONCAT44(puStackY_454,&uStackY_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_420 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_438,0,*(undefined4 *)puVar1);
      uStackY_420 = 0xffffffff;
      (*(code *)*puStackY_434)(uStackY_438);
    }
    if (pSStackY_42c != (System_Collections_ArrayList *)0x0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d5c(&uStackY_438,0x17,pSStackY_42c);
      uStackY_420 = 0xffffffff;
      puStackY_454 = (undefined4 *)(*(code *)*puStackY_434)(uStackY_438);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_454) {
        iVar5 = 0;
        puStackY_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_420 = 0xffffffff;
          func_0x00e97d5c(&uStackY_438,0x15,pSStackY_42c);
          uStackY_420 = 0xffffffff;
          uVar14 = (*(code *)*puStackY_434)(uStackY_438,iVar5);
          uStackY_420 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,*puStackY_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_420 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStackY_430,pvStackY_430);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_454);
      }
      func_0x00e0bfa4(auStackY_424);
      return;
    }
LAB_00067916:
    uStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_420 = iVar5;
  func_0x00e899f0();
  uStackY_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_468[0] = extraout_r3_03 << 4;
  aiStackY_468[1] = 0x6793d;
  piStackY_4d4 = aiStackY_468;
  puStackY_4cc = (undefined1 *)&pUStackY_530;
  uVar17 = (uint)bRam0141c450;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257df0;
  puStackY_4d0 = &UNK_00067bed;
  fStackY_500 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    uStackY_4f0 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_500;
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_508,4);
  uStackY_4f0 = 0xffffffff;
  iStackY_4f8 = (*(code *)*puStackY_504)(uStackY_508);
  if (iStackY_4f8 == 0) {
    uStackY_4f0 = 0xc;
    uVar20 = func_0x00e899f0();
  }
  else {
    uVar17 = 0xd;
    uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_510);
    puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4f0 = uVar17;
    func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_4f8);
    uStackY_4f0 = 0xe;
    iVar5 = (*(code *)*puStackY_50c)(uStackY_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStackY_4f0 = 1;
    func_0x00e97d9c(&uStackY_520,0,*puStackY_524,iStackY_4f8);
    uStackY_4f0 = 2;
    uVar14 = (*(code *)*puStackY_51c)(uStackY_520);
    uStackY_4f0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar14,*puStackY_528);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_4f0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_10;
    }
    uStackY_4f0 = 5;
    pUStackY_530 = (UnityEngine_GameObject *)pUVar7;
    pSVar16 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar16 == (System_String *)0x0) {
      uStackY_4f0 = 6;
      pSVar16 = (System_String *)func_0x00e899f0();
    }
    uStackY_4f0 = 7;
    bVar3 = System.String::StartsWith(pSVar16,(System_String *)*puStackY_52c,(void *)0x0);
    uVar20 = CONCAT44(puStackY_524,&uStackY_510);
    uVar17 = 0xd;
    if (bVar3) {
      uStackY_4f0 = 8;
      pUStackY_530 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_530,(void *)0x0);
      if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
        uStackY_4f0 = 9;
        func_0x00e899f0();
      }
      uStackY_4f0 = 10;
      func_0x00e97d5c(&uStackY_518,0x1e,pSStackY_4fc);
      uStackY_4f0 = 0xb;
      (*(code *)*puStackY_514)(uStackY_518,pUStackY_530);
      uVar17 = 0xd;
      uVar20 = CONCAT44(puStackY_524,&uStackY_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4f0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_508,0,*(undefined4 *)puVar1);
    uStackY_4f0 = 0xffffffff;
    (*(code *)*puStackY_504)(uStackY_508);
  }
  uStackY_4f0 = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    uStackY_4f0 = 0xffffffff;
    pSVar11 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4f0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStackY_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_508,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(uStackY_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_524) {
        iVar5 = 0;
        puStackY_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_508,0x15,pSStackY_4fc);
          uStackY_4f0 = 0xffffffff;
          uVar14 = (*(code *)*puStackY_504)(uStackY_508,iVar5);
          uStackY_4f0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,*puStackY_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4f0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_524);
      }
      func_0x00e0bfa4(auStackY_4f4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4f0 = iVar5;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1278f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyAttack(Mantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  UnityEngine_Bounds bounds_02;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  undefined4 uVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_04;
  float extraout_r0_00;
  Enemy *__this_05;
  Timer *pTVar6;
  int iVar7;
  Enemy *__this_06;
  int iVar8;
  undefined1 uVar9;
  UnityEngine_Collider *pUVar10;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  int extraout_r3;
  UnityEngine_Animation *__this_07;
  UnityEngine_Bounds *__return_storage_ptr__;
  EnemyState *pEVar11;
  float *method_02;
  float *pfVar12;
  undefined4 unaff_r10;
  float extraout_s0;
  float speed;
  float fVar13;
  undefined4 in_stack_0000024c;
  UnityEngine_Bounds aUStackY_d9c [128];
  undefined4 in_stack_fffffe7c;
  undefined8 in_stack_fffffe80;
  float in_stack_fffffe88;
  void *in_stack_fffffe8c;
  uint uStack_170;
  UnityEngine_Bounds UStack_16c;
  UnityEngine_Bounds UStack_154;
  UnityEngine_Bounds UStack_13c;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined8 uStack_114;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_fc [8];
  float *pfStack_f4;
  undefined4 uStack_f0;
  Enemy *pEStack_ec;
  UnityEngine_Bounds *pUStack_e8;
  float *pfStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 in_stack_ffffff38;
  undefined8 in_stack_ffffff3c;
  float in_stack_ffffff44;
  float *in_stack_ffffff48;
  UnityEngine_Bounds *pUStack_b4;
  UnityEngine_Bounds UStack_b0;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  int aiStack_24 [2];
  
  if (cRam0141d268 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar4;
    cRam0141d268 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  __this_07 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_07 != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (__this_07,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),
                          (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),(void *)0x0
                            ), pUVar5 != (UnityEngine_AnimationState *)0x0 &&
        (__this_04 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        __this_04 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(__this_04,(void *)0x0);
      fVar13 = extraout_r0 / extraout_r0_00;
      method_01 = method_00;
      if ((0.3 < fVar13) && (fVar13 < 0.6)) {
        EnemyBoss::PlaySoundSingle
                  ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd08,method_00);
        method_01 = extraout_r2;
      }
      if ((fVar13 <= 0.46) || (0.7 <= fVar13)) {
        EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_01);
        uVar9 = 0;
      }
      else {
        EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,method_01);
        uVar9 = 1;
      }
      if (cRam0141d198 == '\0') {
        uVar4 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar4;
        cRam0141d198 = '\x01';
      }
      if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
         (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
        func_0x00e899f0();
        return;
      }
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar3,uVar9);
      return;
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  *(short *)(extraout_r3 + 0x28) = (short)aiStack_24 + 3;
  aiStack_24[0] = (int)&uStack_58 + 4;
  aiStack_24[1] = 0x12ba2d;
  if (cRam0141d26c == '\0') {
    uVar4 = func_0x00e8e7f8(0x195,in_stack_0000024c);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    cRam0141d26c = '\x01';
  }
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar12 = &fStack_68;
  fStack_50 = 0.0;
  fStack_68 = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  uStack_58._0_4_ = 0.0;
  uStack_58._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
  __return_storage_ptr__ = (UnityEngine_Bounds *)0x141d26c;
  method_02 = &fStack_50;
  fStack_4c = fStack_64;
  fStack_48 = fStack_60;
  fStack_44 = fStack_5c;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].attackDamage + 1);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_80,pUVar10,(void *)0x0);
      fStack_50 = UStack_80.m_Center.x;
      fStack_4c = UStack_80.m_Center.y;
      fStack_48 = UStack_80.m_Center.z;
      fStack_44 = UStack_80.m_Extents.x;
      uStack_40._0_4_ = UStack_80.m_Extents.y;
      uStack_40._4_4_ = UStack_80.m_Extents.z;
      __return_storage_ptr__ = &UStack_80;
      if (__this_05->player != (Player *)0x0) {
        unaff_r10 = 0;
        pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0);
        if (pUVar10 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_98,pUVar10,(void *)0x0);
          __this_00.m_Extents.z = UStack_98.m_Extents.y;
          __this_00.m_Extents.y = UStack_98.m_Extents.x;
          __this_00.m_Center.y = UStack_98.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_50;
          __this_00.m_Center.z = UStack_98.m_Center.y;
          __this_00.m_Extents.x = UStack_98.m_Center.z;
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = UStack_98.m_Extents.z;
          bounds_01.m_Center.z = (float)in_stack_ffffff38;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff3c;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff44;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffff48);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_98.m_Extents.z;
          method_02 = (float *)UStack_98.m_Extents.y;
          if (bVar2) {
LAB_0012bb60:
            if (__this_05->player != (Player *)0x0) {
              Player::OnHit(__this_05->player,__this_05->attackDamage,(void *)0x0);
              pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                puVar1 = PTR_DAT_0127d7ec;
                pEVar11 = __this_05->state;
                iVar7 = *(int *)PTR_DAT_0127d7ec;
                fVar13 = extraout_s0;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  fVar13 = (float)func_0x00e97f1c();
                  iVar7 = *(int *)puVar1;
                }
                if (pEVar11 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x18)) {
                  Enemy::CheckKnocked(__this_05,fVar13,
                                      *(void **)((int)&__this_05[1].lastReachPointTime + 1));
                }
                return;
              }
            }
          }
          else {
            pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].rushDamage + 1);
            if (pUVar10 != (UnityEngine_Collider *)0x0) {
              __return_storage_ptr__ = &UStack_b0;
              UnityEngine.Collider::get_bounds(__return_storage_ptr__,pUVar10,(void *)0x0);
              fStack_68 = UStack_b0.m_Center.x;
              fStack_64 = UStack_b0.m_Center.y;
              fStack_60 = UStack_b0.m_Center.z;
              fStack_5c = UStack_b0.m_Extents.x;
              uStack_58._0_4_ = UStack_b0.m_Extents.y;
              uStack_58._4_4_ = UStack_b0.m_Extents.z;
              if (__this_05->player != (Player *)0x0) {
                pfVar12 = (float *)0x0;
                pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0);
                if (pUVar10 != (UnityEngine_Collider *)0x0) {
                  method_02 = in_stack_ffffff48;
                  UnityEngine.Collider::get_bounds
                            ((UnityEngine_Bounds *)(auStack_fc + 0x34),pUVar10,(void *)0x0);
                  __this_01.m_Extents.z = (float)method_02;
                  __this_01.m_Extents.y = in_stack_ffffff44;
                  __this_01.m_Center.y = (float)in_stack_ffffff38;
                  __this_01.m_Center.x = (float)&fStack_68;
                  __this_01.m_Center.z = (float)(int)in_stack_ffffff3c;
                  __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
                  bounds_02.m_Center.y = 0.0;
                  bounds_02.m_Center.x = (float)pUStack_b4;
                  bounds_02.m_Center.z = (float)in_stack_ffffff38;
                  bounds_02.m_Extents.x = (float)(int)in_stack_ffffff3c;
                  bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
                  bounds_02.m_Extents.z = in_stack_ffffff44;
                  bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_02,method_02);
                  __return_storage_ptr__ = pUStack_b4;
                  if (!bVar2) {
                    return;
                  }
                  goto LAB_0012bb60;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_06 = (Enemy *)func_0x00e899f0();
  uStack_dc = 0x12bbc1;
  fStack_120 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_10c = 0.0;
  fStack_124 = 0.0;
  auStack_fc._0_4_ = 0.0;
  auStack_fc._4_4_ = 0.0;
  uStack_114._0_4_ = 0.0;
  uStack_114._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
  fStack_108 = fStack_120;
  fStack_104 = fStack_11c;
  fStack_100 = fStack_118;
  pfStack_f4 = pfVar12;
  uStack_f0 = unaff_r10;
  pEStack_ec = __this_05;
  pUStack_e8 = __return_storage_ptr__;
  pfStack_e4 = method_02;
  piStack_e0 = aiStack_24;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)((int)&__this_06[1].attackDamage + 1);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_13c,pUVar10,(void *)0x0);
      fStack_10c = UStack_13c.m_Center.x;
      fStack_108 = UStack_13c.m_Center.y;
      fStack_104 = UStack_13c.m_Center.z;
      fStack_100 = UStack_13c.m_Extents.x;
      auStack_fc._0_4_ = UStack_13c.m_Extents.y;
      auStack_fc._4_4_ = UStack_13c.m_Extents.z;
      if ((__this_06->player != (Player *)0x0) &&
         (pUVar10 = Player::GetCollider(__this_06->player,(void *)0x0),
         pUVar10 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_154,pUVar10,(void *)0x0);
        __this_02.m_Extents.z = UStack_154.m_Extents.y;
        __this_02.m_Extents.y = UStack_154.m_Extents.x;
        __this_02.m_Center.y = UStack_154.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_10c;
        __this_02.m_Center.z = UStack_154.m_Center.y;
        __this_02.m_Extents.x = UStack_154.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_154.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe7c;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe80;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
        bounds.m_Extents.z = in_stack_fffffe88;
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffe8c);
        if (!bVar2) {
          pUVar10 = *(UnityEngine_Collider **)((int)&__this_06[1].rushDamage + 1);
          if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_16c,pUVar10,(void *)0x0);
          fStack_124 = UStack_16c.m_Center.x;
          fStack_120 = UStack_16c.m_Center.y;
          fStack_11c = UStack_16c.m_Center.z;
          fStack_118 = UStack_16c.m_Extents.x;
          uStack_114._0_4_ = UStack_16c.m_Extents.y;
          uStack_114._4_4_ = UStack_16c.m_Extents.z;
          if ((__this_06->player == (Player *)0x0) ||
             (pUVar10 = Player::GetCollider(__this_06->player,(void *)0x0),
             pUVar10 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_d9c + 0x81,pUVar10,(void *)0x0);
          __this_03.m_Extents.z = (float)in_stack_fffffe8c;
          __this_03.m_Extents.y = in_stack_fffffe88;
          __this_03.m_Center.y = (float)in_stack_fffffe7c;
          __this_03.m_Center.x = (float)&fStack_124;
          __this_03.m_Center.z = (float)(int)in_stack_fffffe80;
          __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_170;
          bounds_00.m_Center.z = (float)in_stack_fffffe7c;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffe80;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffe88;
          bVar2 = UnityEngine.Bounds::Intersects(__this_03,bounds_00,in_stack_fffffe8c);
          if (!bVar2) {
            return;
          }
        }
        if (__this_06->player != (Player *)0x0) {
          Player::OnHit(__this_06->player,__this_06->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_06,speed,*(void **)((int)&__this_06[1].ray.m_Origin.x + 1));
          pTVar6 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
          if (pTVar6 != (Timer *)0x0) {
            Timer::Do(pTVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar7 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar8;
    cRam0141d270 = '\x01';
  }
  iVar7 = *(int *)(iVar7 + 0x94);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void Mantis__CheckHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckHit(Mantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  UnityEngine_Bounds bounds_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  int iVar5;
  Enemy *__this_04;
  Timer *pTVar6;
  int iVar7;
  UnityEngine_Bounds *__return_storage_ptr__;
  EnemyState *pEVar8;
  float *method_00;
  float *pfVar9;
  undefined4 unaff_r10;
  float extraout_s0;
  float speed;
  float speed_00;
  UnityEngine_Bounds aUStackY_d80 [128];
  undefined4 in_stack_fffffe98;
  undefined8 in_stack_fffffe9c;
  float in_stack_fffffea4;
  void *in_stack_fffffea8;
  uint uStack_154;
  UnityEngine_Bounds UStack_150;
  UnityEngine_Bounds UStack_138;
  UnityEngine_Bounds UStack_120;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [8];
  float *pfStack_d8;
  undefined4 uStack_d4;
  Mantis *pMStack_d0;
  UnityEngine_Bounds *pUStack_cc;
  float *pfStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 in_stack_ffffff54;
  undefined8 in_stack_ffffff58;
  float in_stack_ffffff60;
  float *in_stack_ffffff64;
  UnityEngine_Bounds *pUStack_98;
  UnityEngine_Bounds UStack_94;
  UnityEngine_Bounds UStack_7c;
  UnityEngine_Bounds UStack_64;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141d26c == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d26c = '\x01';
  }
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar9 = &fStack_4c;
  fStack_34 = 0.0;
  fStack_4c = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  __return_storage_ptr__ = (UnityEngine_Bounds *)0x141d26c;
  method_00 = &fStack_34;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  if (__this->firetimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->leftArmCollider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_64,__this->leftArmCollider,(void *)0x0);
      fStack_34 = UStack_64.m_Center.x;
      fStack_30 = UStack_64.m_Center.y;
      fStack_2c = UStack_64.m_Center.z;
      fStack_28 = UStack_64.m_Extents.x;
      uStack_24._0_4_ = UStack_64.m_Extents.y;
      uStack_24._4_4_ = UStack_64.m_Extents.z;
      __return_storage_ptr__ = &UStack_64;
      if (__this->player != (Player *)0x0) {
        unaff_r10 = 0;
        pUVar4 = Player::GetCollider(__this->player,(void *)0x0);
        if (pUVar4 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_7c,pUVar4,(void *)0x0);
          __this_00.m_Extents.z = UStack_7c.m_Extents.y;
          __this_00.m_Extents.y = UStack_7c.m_Extents.x;
          __this_00.m_Center.y = UStack_7c.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_34;
          __this_00.m_Center.z = UStack_7c.m_Center.y;
          __this_00.m_Extents.x = UStack_7c.m_Center.z;
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = UStack_7c.m_Extents.z;
          bounds_01.m_Center.z = (float)in_stack_ffffff54;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff58;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff60;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffff64);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_7c.m_Extents.z;
          method_00 = (float *)UStack_7c.m_Extents.y;
          if (bVar2) {
LAB_0012bb60:
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
              if (__this->firetimer != (Timer *)0x0) {
                Timer::Do(__this->firetimer,(void *)0x0);
                puVar1 = PTR_DAT_0127d7ec;
                pEVar8 = __this->state;
                iVar5 = *(int *)PTR_DAT_0127d7ec;
                speed = extraout_s0;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  speed = (float)func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                if (pEVar8 != *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x18)) {
                  Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
                }
                return;
              }
            }
          }
          else if (__this->rightArmCollider != (UnityEngine_Collider *)0x0) {
            __return_storage_ptr__ = &UStack_94;
            UnityEngine.Collider::get_bounds
                      (__return_storage_ptr__,__this->rightArmCollider,(void *)0x0);
            fStack_4c = UStack_94.m_Center.x;
            fStack_48 = UStack_94.m_Center.y;
            fStack_44 = UStack_94.m_Center.z;
            fStack_40 = UStack_94.m_Extents.x;
            uStack_3c._0_4_ = UStack_94.m_Extents.y;
            uStack_3c._4_4_ = UStack_94.m_Extents.z;
            if (__this->player != (Player *)0x0) {
              pfVar9 = (float *)0x0;
              pUVar4 = Player::GetCollider(__this->player,(void *)0x0);
              if (pUVar4 != (UnityEngine_Collider *)0x0) {
                method_00 = in_stack_ffffff64;
                UnityEngine.Collider::get_bounds
                          ((UnityEngine_Bounds *)(auStack_e0 + 0x34),pUVar4,(void *)0x0);
                __this_01.m_Extents.z = (float)method_00;
                __this_01.m_Extents.y = in_stack_ffffff60;
                __this_01.m_Center.y = (float)in_stack_ffffff54;
                __this_01.m_Center.x = (float)&fStack_4c;
                __this_01.m_Center.z = (float)(int)in_stack_ffffff58;
                __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_02.m_Center.y = 0.0;
                bounds_02.m_Center.x = (float)pUStack_98;
                bounds_02.m_Center.z = (float)in_stack_ffffff54;
                bounds_02.m_Extents.x = (float)(int)in_stack_ffffff58;
                bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_02.m_Extents.z = in_stack_ffffff60;
                bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_02,method_00);
                __return_storage_ptr__ = pUStack_98;
                if (!bVar2) {
                  return;
                }
                goto LAB_0012bb60;
              }
            }
          }
        }
      }
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  uStack_c0 = 0x12bbc1;
  fStack_104 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_f0 = 0.0;
  fStack_108 = 0.0;
  auStack_e0._0_4_ = 0.0;
  auStack_e0._4_4_ = 0.0;
  uStack_f8._0_4_ = 0.0;
  uStack_f8._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
  fStack_ec = fStack_104;
  fStack_e8 = fStack_100;
  fStack_e4 = fStack_fc;
  pfStack_d8 = pfVar9;
  uStack_d4 = unaff_r10;
  pMStack_d0 = __this;
  pUStack_cc = __return_storage_ptr__;
  pfStack_c8 = method_00;
  iStack_c4 = (int)register0x00000054 + -8;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar4 = *(UnityEngine_Collider **)((int)&__this_04[1].attackDamage + 1);
    if (pUVar4 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_120,pUVar4,(void *)0x0);
      fStack_f0 = UStack_120.m_Center.x;
      fStack_ec = UStack_120.m_Center.y;
      fStack_e8 = UStack_120.m_Center.z;
      fStack_e4 = UStack_120.m_Extents.x;
      auStack_e0._0_4_ = UStack_120.m_Extents.y;
      auStack_e0._4_4_ = UStack_120.m_Extents.z;
      if ((__this_04->player != (Player *)0x0) &&
         (pUVar4 = Player::GetCollider(__this_04->player,(void *)0x0),
         pUVar4 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_138,pUVar4,(void *)0x0);
        __this_02.m_Extents.z = UStack_138.m_Extents.y;
        __this_02.m_Extents.y = UStack_138.m_Extents.x;
        __this_02.m_Center.y = UStack_138.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_f0;
        __this_02.m_Center.z = UStack_138.m_Center.y;
        __this_02.m_Extents.x = UStack_138.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_138.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe98;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe9c;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
        bounds.m_Extents.z = in_stack_fffffea4;
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffea8);
        if (!bVar2) {
          pUVar4 = *(UnityEngine_Collider **)((int)&__this_04[1].rushDamage + 1);
          if (pUVar4 == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_150,pUVar4,(void *)0x0);
          fStack_108 = UStack_150.m_Center.x;
          fStack_104 = UStack_150.m_Center.y;
          fStack_100 = UStack_150.m_Center.z;
          fStack_fc = UStack_150.m_Extents.x;
          uStack_f8._0_4_ = UStack_150.m_Extents.y;
          uStack_f8._4_4_ = UStack_150.m_Extents.z;
          if ((__this_04->player == (Player *)0x0) ||
             (pUVar4 = Player::GetCollider(__this_04->player,(void *)0x0),
             pUVar4 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_d80 + 0x81,pUVar4,(void *)0x0);
          __this_03.m_Extents.z = (float)in_stack_fffffea8;
          __this_03.m_Extents.y = in_stack_fffffea4;
          __this_03.m_Center.y = (float)in_stack_fffffe98;
          __this_03.m_Center.x = (float)&fStack_108;
          __this_03.m_Center.z = (float)(int)in_stack_fffffe9c;
          __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_154;
          bounds_00.m_Center.z = (float)in_stack_fffffe98;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffe9c;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffea4;
          bVar2 = UnityEngine.Bounds::Intersects(__this_03,bounds_00,in_stack_fffffea8);
          if (!bVar2) {
            return;
          }
        }
        if (__this_04->player != (Player *)0x0) {
          Player::OnHit(__this_04->player,__this_04->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_04,speed_00,*(void **)((int)&__this_04[1].ray.m_Origin.x + 1));
          pTVar6 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
          if (pTVar6 != (Timer *)0x0) {
            Timer::Do(pTVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar5 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar7;
    cRam0141d270 = '\x01';
  }
  iVar5 = *(int *)(iVar5 + 0x94);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar5 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void Mantis__CheckDiveHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckDiveHit(Mantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  bool bVar1;
  UnityEngine_Collider *pUVar2;
  int iVar3;
  int iVar4;
  float speed;
  UnityEngine_Bounds aUStackY_cc4 [128];
  undefined4 in_stack_ffffff54;
  undefined8 in_stack_ffffff58;
  float in_stack_ffffff60;
  void *in_stack_ffffff64;
  uint uStack_98;
  UnityEngine_Bounds UStack_94;
  UnityEngine_Bounds UStack_7c;
  UnityEngine_Bounds UStack_64;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  fStack_4c = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  if (__this->firetimer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->leftArmCollider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_64,__this->leftArmCollider,(void *)0x0);
      fStack_34 = UStack_64.m_Center.x;
      fStack_30 = UStack_64.m_Center.y;
      fStack_2c = UStack_64.m_Center.z;
      fStack_28 = UStack_64.m_Extents.x;
      uStack_24._0_4_ = UStack_64.m_Extents.y;
      uStack_24._4_4_ = UStack_64.m_Extents.z;
      if ((__this->player != (Player *)0x0) &&
         (pUVar2 = Player::GetCollider(__this->player,(void *)0x0),
         pUVar2 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_7c,pUVar2,(void *)0x0);
        __this_00.m_Extents.z = UStack_7c.m_Extents.y;
        __this_00.m_Extents.y = UStack_7c.m_Extents.x;
        __this_00.m_Center.y = UStack_7c.m_Center.x;
        __this_00.m_Center.x = (float)&fStack_34;
        __this_00.m_Center.z = UStack_7c.m_Center.y;
        __this_00.m_Extents.x = UStack_7c.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_7c.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_ffffff54;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff58;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff60;
        bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff64);
        if (!bVar1) {
          if (__this->rightArmCollider == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_94,__this->rightArmCollider,(void *)0x0);
          fStack_4c = UStack_94.m_Center.x;
          fStack_48 = UStack_94.m_Center.y;
          fStack_44 = UStack_94.m_Center.z;
          fStack_40 = UStack_94.m_Extents.x;
          uStack_3c._0_4_ = UStack_94.m_Extents.y;
          uStack_3c._4_4_ = UStack_94.m_Extents.z;
          if ((__this->player == (Player *)0x0) ||
             (pUVar2 = Player::GetCollider(__this->player,(void *)0x0),
             pUVar2 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_cc4 + 0x81,pUVar2,(void *)0x0);
          __this_01.m_Extents.z = (float)in_stack_ffffff64;
          __this_01.m_Extents.y = in_stack_ffffff60;
          __this_01.m_Center.y = (float)in_stack_ffffff54;
          __this_01.m_Center.x = (float)&fStack_4c;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff58;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_98;
          bounds_00.m_Center.z = (float)in_stack_ffffff54;
          bounds_00.m_Extents.x = (float)(int)in_stack_ffffff58;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_00.m_Extents.z = in_stack_ffffff60;
          bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff64);
          if (!bVar1) {
            return;
          }
        }
        if (__this->player != (Player *)0x0) {
          Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->diveKnockSpeed);
          if (__this->firetimer != (Timer *)0x0) {
            Timer::Do(__this->firetimer,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar3 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141d270 = '\x01';
  }
  iVar3 = *(int *)(iVar3 + 0x94);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// bool Mantis__CanTurn (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CanTurn(Mantis *__this,void *method)

{
  int iVar1;
  int iVar2;
  EnemyState *pEVar3;
  
  if (cRam0141d270 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d270 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if (pEVar3 == *(EnemyState **)(iVar2 + 0x14)) {
    return false;
  }
  pEVar3 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return pEVar3 != *(EnemyState **)(iVar2 + 4);
}



// bool Mantis__NeedMoveDown (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127d84

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NeedMoveDown(Mantis *__this,void *method)

{
  UnityEngine_Transform **ppUVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  byte state;
  undefined1 extraout_r0_01;
  bool bVar5;
  short sVar6;
  UnityEngine_Object *pUVar7;
  System_String *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  AudioManager *__this_00;
  Lobby *pLVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  Player *pPVar15;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  Mantis *pMVar16;
  NetworkManager *pNVar17;
  float extraout_r0_06;
  int iVar18;
  Mantis *__this_01;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  EnemyBoss *__this_02;
  EnemyBoss *__this_03;
  Timer *pTVar22;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  float fVar23;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  System_String *pSVar24;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_10;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_11;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar25;
  void *pvVar26;
  int iVar27;
  undefined *puVar28;
  uint uVar29;
  UnityEngine_Transform *pUVar30;
  UnityEngine_Transform *unaff_r8;
  int unaff_r10;
  void *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar31;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar32;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  float d_02;
  undefined4 extraout_s3;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_GameObject *pUStackY_600;
  undefined4 *puStackY_5fc;
  undefined4 *puStackY_5f8;
  undefined4 *puStackY_5f4;
  undefined4 uStackY_5f0;
  undefined4 *puStackY_5ec;
  undefined4 uStackY_5e8;
  undefined4 *puStackY_5e4;
  undefined4 uStackY_5e0;
  undefined4 *puStackY_5dc;
  undefined4 uStackY_5d8;
  undefined4 *puStackY_5d4;
  float fStackY_5d0;
  System_Collections_ArrayList *pSStackY_5cc;
  int iStackY_5c8;
  undefined1 auStackY_5c4 [4];
  uint uStackY_5c0;
  undefined *puStackY_5ac;
  undefined *puStackY_5a8;
  int *piStackY_5a4;
  undefined *puStackY_5a0;
  undefined1 *puStackY_59c;
  undefined8 uStackY_590;
  int aiStackY_538 [2];
  UnityEngine_GameObject *pUStackY_530;
  undefined4 *puStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 uStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 uStackY_508;
  undefined4 *puStackY_504;
  void *pvStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int *piStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  undefined8 uStackY_4c0;
  int aiStackY_468 [2];
  UnityEngine_GameObject *pUStackY_460;
  undefined4 *puStackY_45c;
  undefined4 *puStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  bool bStackY_430;
  System_Collections_ArrayList *pSStackY_42c;
  int iStackY_428;
  undefined1 auStackY_424 [4];
  uint uStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  undefined8 uStackY_3f0;
  int aiStackY_398 [2];
  UnityEngine_GameObject *pUStackY_390;
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  undefined4 uStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  bool bStackY_360;
  System_Collections_ArrayList *pSStackY_35c;
  int iStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int *piStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  undefined8 uStackY_320;
  int aiStackY_2c8 [2];
  System_String *pSStack_2b4;
  System_String *pSStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  undefined4 uStack_284;
  undefined4 *puStack_280;
  System_Collections_ArrayList *pSStack_27c;
  int iStack_278;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined *puStack_25c;
  undefined *puStack_258;
  int *piStack_254;
  undefined *puStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  int aiStack_1e8 [2];
  undefined1 auStack_1e0 [8];
  System_String *pSStack_1d8;
  UnityEngine_GameObject *pUStack_1d4;
  System_String *pSStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  System_Collections_ArrayList *pSStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  uint uStack_190;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  Mantis *pMStack_178;
  UnityEngine_ReferenceData *pUStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Animation ****ppppUStack_16c;
  undefined4 uStack_168;
  undefined8 in_stack_fffffea8;
  void *in_stack_fffffeb0;
  undefined8 in_stack_fffffeb8;
  UnityEngine_Animation ***pppUStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  UnityEngine_Transform *pUStack_114;
  int iStack_110;
  void *pvStack_10c;
  Mantis *pMStack_108;
  UnityEngine_Transform UStack_104;
  void *pvStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  UnityEngine_Transform UStack_b8;
  EnemyBoss *pEStack_a8;
  EnemyBoss *pEStack_a4;
  UnityEngine_Animation **ppUStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  UnityEngine_Transform *pUStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  UnityEngine_Transform *pUStack_74;
  void *pvStack_70;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_54;
  UnityEngine_Animation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  void *pvStack_20;
  
  iVar21 = (int)((ulonglong)in_stack_fffffea8 >> 0x20);
  if (cRam0141d274 == '\0') {
    uVar20 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar20;
    cRam0141d274 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_24,__this->enemyTransform);
    puVar28 = PTR_DAT_0127cb44;
    fVar31 = UVar2.y;
    iVar21 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,fVar31,UVar2.z);
      iVar21 = *(int *)puVar28;
      fVar31 = extraout_s1_04;
    }
    uVar33 = FixedToFP(CONCAT44(fVar31,*(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar33 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_20),uVar33,2,0x20);
    return 0.1 < (float)uVar33;
  }
  fVar31 = (float)func_0x00e899f0();
  __this_02 = __this->klass;
  pUVar30 = __this->enemyTransform;
  pUStack_2c = __this->animation;
  uStack_28 = 0x12be17;
  EnemyBoss::DoLogic(__this_02,fVar31,method_06);
  pvVar26 = __this_02->trails;
  if (pvVar26 != (void *)0x0) {
    if (*(int *)((int)pvVar26 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10),(void *)0x0);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,
                   __this_02->enemyTransform);
        pvVar26 = (void *)0x0;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_54,__this_02->enemyTransform);
          uStack_5c = 0;
          UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_58 = 0;
          iStack_98 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_00,y_00,z_00,&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
          ppUVar1 = &__this_02->enemyTransform;
          pUVar30 = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
          if (*ppUVar1 != (UnityEngine_Transform *)0x0) {
            __this_02 = (EnemyBoss *)0x0;
            UVar2 = UnityEngine.Transform::get_forward(&UStack_6c,*ppUVar1);
            iStack_98 = UStack_6c.m_UnityRuntimeReferenceData.instanceID;
            uStack_94 = 0x41200000;
            pUStack_90 = (UnityEngine_Transform *)0x0;
            UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_78,UVar2,d_02,(void *)0x0);
            iStack_98 = uStack_58;
            uStack_94 = uStack_78;
            pUStack_90 = pUStack_74;
            pvStack_8c = pvStack_70;
            uStack_88 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_84,UVar2,b,(void *)0x0);
            pvVar26 = pvStack_70;
            pUVar30 = pUStack_74;
            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
              iStack_98 = 0;
              UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_84[0]);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  __this_03 = (EnemyBoss *)func_0x00e899f0();
  uStack_9c = 0x12bee5;
  pEStack_a8 = pvVar26;
  pEStack_a4 = __this_02;
  ppUStack_a0 = &pUStack_2c;
  if (cRam0141d278 == '\0') {
    uVar20 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar20;
    cRam0141d278 = '\x01';
  }
  pTVar22 = (Timer *)__this_03[1].spawnCenter.x;
  if (pTVar22 != (Timer *)0x0) {
    bVar5 = Timer::Ready(pTVar22,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127da1c,method_10);
      pTVar22 = (Timer *)__this_03[1].spawnCenter.x;
      if (pTVar22 == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(pTVar22,(void *)0x0);
    }
    UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = pEStack_a8;
    pEStack_a8 = pEStack_a4;
    pEStack_a4 = (EnemyBoss *)pUVar30;
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      pUVar30 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::get_position(&UStack_b8,__this_03->enemyTransform);
      pUVar25 = __this_03->enemyTransform;
      if (0.5 <= (float)UStack_b8.monitor) {
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          pUVar30 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(apvStack_84 + -0x1c),pUVar25);
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_104.monitor,
                               __this_03->enemyTransform);
            pMStack_108 = (Mantis *)0x0;
            pvStack_10c = (void *)0x0;
            UStack_104.klass = (void *)0x0;
            puStack_118 = (undefined4 *)0x0;
            UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_10c);
            puStack_118 = (undefined4 *)0x0;
            UVar2.y = (float)extraout_s1_00;
            UVar2.x = (float)extraout_s0;
            UVar2.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar25,UVar2,pvStack_10c);
            return (bool)extraout_r0_00;
          }
        }
      }
      else {
        UVar2 = UnityEngine.Vector3::get_up(apvStack_84 + -0x10,(void *)0x0);
        pUStack_114 = (UnityEngine_Transform *)0x40000000;
        iStack_110 = 0;
        UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_84 + -0x13,UVar2,d,(void *)0x0);
        pUStack_114 = (UnityEngine_Transform *)0x3f000000;
        iStack_110 = 0;
        UnityEngine.Vector3::op_Multiply
                  (&UStack_e4.m_UnityRuntimeReferenceData,UVar2,d_00,(void *)0x0);
        fVar31 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        puStack_118 = puStack_d4;
        iStack_110 = 0;
        a.y = (float)extraout_s1;
        a.x = fVar31;
        a.z = extraout_s2;
        UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_e8,a,d_01,(void *)0x0);
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          puStack_118 = (undefined4 *)0x0;
          UnityEngine.Transform::Translate(pUVar25,UVar2,pvStack_e8);
          return (bool)extraout_r0;
        }
      }
    }
    uVar33 = func_0x00e899f0();
    puVar28 = (undefined *)((ulonglong)uVar33 >> 0x20);
    pMVar16 = (Mantis *)uVar33;
    uStack_11c = 0x12a047;
    iVar27 = 0x141d23c;
    pppUStack_120 = &ppUStack_a0;
    if (cRam0141d23c == '\0') {
      uVar20 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
      uVar20 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
      uVar20 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
      uVar20 = func_0x00e8e7f8(0x102);
      puVar28 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar16,puVar28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 == (Lobby *)0x0) goto LAB_0012a400;
    bVar5 = Lobby::get_IsMasterPlayer(pLVar12,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar5 = GameMode::IsSingle(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) goto LAB_0012a30e;
    }
    bVar5 = Enemy::isAllPlayerDead((Enemy *)pMVar16,(void *)0x0);
    fVar31 = (float)(uint)bVar5;
    if (fVar31 != 0.0) goto LAB_0012a30e;
    pPVar15 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar15 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar15,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar33 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44(extraout_s1_01,pMVar16->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar16,method_00);
    puVar28 = PTR_DAT_0127d7ec;
    if (extraout_r0_03 <= (float)uVar33) {
      iVar27 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_03,extraout_r0_03);
        iVar27 = *(int *)puVar28;
      }
      iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
      (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                ((int)in_stack_fffffeb8,iVar27);
      fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
      state = 0x12;
      goto LAB_0012a238;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar33 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_s1_02,pMVar16->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(pMVar16,method_01);
    fVar31 = extraout_r0_05;
    if ((float)uVar33 <= extraout_r0_05) goto LAB_0012a30e;
    func_0x00e97d5c(extraout_r0_05,extraout_r0_05,auStack_194 + 0x4c,0x1b,pMVar16);
    uVar33 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                       ((int)in_stack_fffffeb8);
    pvVar26 = (void *)((ulonglong)uVar33 >> 0x20);
    if (pMVar16->flyAttackRange <= (float)uVar33) {
      if (pMVar16->startDiveDistance <= (float)uVar33) {
        iVar27 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar19 = get_Probability3(pMVar16,method_02);
        puVar28 = PTR_DAT_0127d7ec;
        iVar18 = *(int *)PTR_DAT_0127d7ec;
        if (iVar27 < iVar19) {
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar28;
          }
          iVar27 = *(int *)(*(int *)(iVar18 + 0x50) + 0x1c);
          func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                    ((int)in_stack_fffffeb8,iVar27);
          fVar31 = (float)Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
          StartFlyBoomerang(pMVar16,method_03);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar28;
          }
          iVar27 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
          func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                    ((int)in_stack_fffffeb8,iVar27);
          fVar31 = (float)Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(pMVar16,pvVar26);
        if (state != 0xf) {
          fVar31 = (float)Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
          goto LAB_0012a3ba;
        }
        fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(pMVar16,pvVar26);
      fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) goto LAB_0012a30e;
    }
LAB_0012a238:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar16,(int)fVar31,(void *)0x0);
    pUVar30 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) {
LAB_0012a30e:
        return SUB41(fVar31,0);
      }
      sVar6 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
      iVar27 = (int)sVar6;
      pUVar25 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
      if (pUVar25 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_194 + 0x40),pUVar25);
        pMVar16 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar16,sVar6,state,pos_00,iVar21,in_stack_fffffeb0);
        if (((*(byte *)(*(int *)pUVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
          fVar31 = extraout_r0_06;
          goto LAB_0012a30e;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    uStack_168 = 0x12a405;
    pMStack_178 = pMVar16;
    pUStack_174 = (UnityEngine_ReferenceData *)iVar27;
    pUStack_170 = pUVar30;
    ppppUStack_16c = &pppUStack_120;
    if (cRam0141d280 == '\0') {
      uVar20 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
      cRam0141d280 = '\x01';
    }
    iVar21 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar21,(void *)0x0);
    func_0x00e97d5c(&uStack_180,0x1c,__this_01);
    fVar31 = (float)(*(code *)*puStack_17c)(uStack_180);
    puVar28 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar31) {
      iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar27 = get_Probability5(__this_01,method_04);
      puVar28 = PTR_DAT_0127d7ec;
      iVar19 = *(int *)PTR_DAT_0127d7ec;
      if (iVar21 < iVar27) {
        if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar28;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_180,0xd,__this_01);
        (*(code *)*puStack_17c)(uStack_180,uVar20);
        return true;
      }
      if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar28;
      }
    }
    else {
      iVar19 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar28;
      }
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_180,0xd,__this_01);
    (*(code *)*puStack_17c)(uStack_180,uVar20);
    LaserFireStart(__this_01,method_05);
    return true;
  }
LAB_0012bf4c:
  pMVar16 = (Mantis *)func_0x00e899f0();
  UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = OnIdle + 1;
  UStack_b8.klass = (void *)0x141d278;
  puVar28 = (undefined *)0x141d284;
  UStack_b8.monitor = pUVar30;
  UStack_b8.m_UnityRuntimeReferenceData.instanceID = (int)&ppUStack_a0;
  if (cRam0141d284 == '\0') {
    uVar20 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
    uVar20 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar20;
    uVar20 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar12 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar12,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar5 = GameMode::IsSingle(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) goto LAB_0012c2d6;
    }
    pPVar15 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar15 != (Player *)0x0) {
      Player::GetUserID(pPVar15,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                CONCAT44(extraout_s1_05,pMVar16->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar16,method_07);
      fVar31 = extraout_r0_08;
      fVar32 = extraout_r0_08;
      if (extraout_r0_08 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar28 = PTR_DAT_0127d7ec;
        iVar21 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c(fVar31,fVar32);
          iVar21 = *(int *)puVar28;
        }
        unaff_r8 = (UnityEngine_Transform *)0xd;
        uVar20 = **(undefined4 **)(iVar21 + 0x50);
        func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
        (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,uVar20);
        unaff_r10 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar33 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                CONCAT44(extraout_s1_06,pMVar16->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar16,method_08);
        fVar31 = extraout_r0_10;
        if ((float)uVar33 <= extraout_r0_10) goto LAB_0012c2d6;
        func_0x00e97d5c(extraout_r0_10,extraout_r0_10,
                        &UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar16);
        fVar23 = (float)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(fVar23,fVar23);
        Enemy::get_AttackRange((Enemy *)pMVar16,(void *)0x0);
        puVar28 = PTR_DAT_0127cac4;
        if (extraout_r0_11 <= fVar23) {
          fVar31 = pMVar16->startDiveDistance;
          fVar32 = extraout_r0_11;
          if (fVar31 <= fVar23) goto LAB_0012c1a8;
          iVar21 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c(fVar31,extraout_r0_11);
            iVar21 = *(int *)puVar28;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 8);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,uVar20);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar16->lastCatchingTime = extraout_r0_12;
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)0xa;
        }
        else {
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar16,unaff_r10,(void *)0x0);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar16);
          fVar31 = (float)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar16->groupAttackDistance <= fVar31) {
            iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar27 = get_Probability4(pMVar16,method_09);
            puVar28 = PTR_DAT_0127d7ec;
            iVar19 = *(int *)PTR_DAT_0127d7ec;
            if (iVar21 < iVar27) {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar28;
              }
              pUVar30 = *(UnityEngine_Transform **)(*(int *)(iVar19 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
              (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,pUVar30);
              unaff_r8 = (UnityEngine_Transform *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar19 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar28 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar19 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar28;
              }
            }
          }
          pUVar30 = *(UnityEngine_Transform **)(*(int *)(iVar19 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,pUVar30);
          unaff_r8 = (UnityEngine_Transform *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar16,unaff_r10,(void *)0x0);
      func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar16);
      (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      puVar28 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
        bVar5 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
        fVar31 = (float)(uint)bVar5;
        if (fVar31 != 1.4013e-45) {
LAB_0012c2d6:
          return SUB41(fVar31,0);
        }
        unaff_r11 = (void *)0x0;
        sVar6 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
        pUVar30 = (UnityEngine_Transform *)(int)sVar6;
        pUVar25 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_e4,pUVar25);
          pMVar16 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_e8 = (void *)0x0;
          pos.y = (float)extraout_s1_07;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar16,sVar6,(byte)unaff_r8,pos,(int)UStack_e4.klass,
                     UStack_e4.monitor);
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pNVar17 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
             pNVar17 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
            fVar31 = extraout_r0_13;
            goto LAB_0012c2d6;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_104.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar26 = extraout_r2_02;
  UStack_104.monitor = pMVar16;
  UStack_104.m_UnityRuntimeReferenceData.instanceID = (int)&UStack_b8.m_UnityRuntimeReferenceData;
  if (cRam0141d288 == '\0') {
    uVar20 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar20;
    uVar20 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar20;
    uVar20 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar20;
    cRam0141d288 = '\x01';
    pvVar26 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar26);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_11);
  pSVar24 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_108 = UStack_104.monitor;
  ppppUStack_16c = (UnityEngine_Animation ****)auStack_1e0;
  uVar29 = (uint)bRam0141c43c;
  puStack_17c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
  pMStack_178 = (Mantis *)&UNK_01257d10;
  pUStack_170 = (UnityEngine_Transform *)&UNK_00066661;
  pUStack_174 = &UStack_104.m_UnityRuntimeReferenceData;
  pUStack_114 = unaff_r8;
  iStack_110 = unaff_r10;
  pvStack_10c = unaff_r11;
  UStack_104.klass = puVar28;
  UStack_104.monitor = pUVar30;
  func_0x00e0bfbc(auStack_194,&UNK_00066661,0);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_190 = 0xffffffff;
  pSStack_19c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_190 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_19c,(void *)0x0);
  uStack_190 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
    iVar21 = -1;
    uStack_190 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a4,4);
    uStack_190 = 0xffffffff;
    iStack_198 = (*(code *)*puStack_1a0)(uStack_1a4);
    if (iStack_198 == 0) {
      uStack_190 = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStack_1ac);
      puStack_1c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1cc = (int *)PTR_DAT_0127c380;
      pSStack_1d0 = pSVar24;
    }
    while( true ) {
      uStack_190 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStack_198);
      uStack_190 = 0x13;
      iVar21 = (*(code *)*puStack_1a8)(uStack_1ac);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStack_190 = 1;
      func_0x00e97d9c(&uStack_1bc,0,*puStack_1c0,iStack_198);
      uStack_190 = 2;
      uVar20 = (*(code *)*puStack_1b8)(uStack_1bc);
      uStack_190 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_1c8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_190 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_190 = 5;
      pUStack_1d4 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStack_190 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStack_190 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStack_1c4,(void *)0x0);
      uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
      uVar29 = 0x12;
      if (bVar5) {
        uStack_190 = 8;
        pSStack_1d8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1d4,(void *)0x0);
        if (((*(byte *)(*piStack_1cc + 0xad) & 1) != 0) && (*(int *)(*piStack_1cc + 0x60) == 0)) {
          uStack_190 = 9;
          func_0x00e97f1c();
        }
        uStack_190 = 10;
        pSVar24 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_1c4,pSStack_1d0,(void *)0x0);
        pSVar8 = pSStack_1d8;
        if (pSStack_1d8 == (System_String *)0x0) {
          uStack_190 = 0xb;
          func_0x00e899f0();
          pSVar24 = extraout_r1_02;
          pSVar8 = extraout_r2;
        }
        uStack_190 = 0xc;
        bVar5 = System.String::Equals(pSVar8,pSVar24,(void *)0x0);
        uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
        uVar29 = 0x12;
        if (bVar5) {
          uStack_190 = 0xd;
          pUStack_1d4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_1d4,(void *)0x0);
          if (pSStack_19c == (System_Collections_ArrayList *)0x0) {
            uStack_190 = 0xe;
            func_0x00e899f0();
          }
          uStack_190 = 0xf;
          func_0x00e97d5c(&uStack_1b4,0x1e,pSStack_19c);
          uStack_190 = 0x10;
          (*(code *)*puStack_1b0)(uStack_1b4,pUStack_1d4);
          uVar29 = 0x12;
          uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x85;
    uStack_190 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStack_198,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)puVar28);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
    }
    if (pSStack_19c != (System_Collections_ArrayList *)0x0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17,pSStack_19c);
      uStack_190 = 0xffffffff;
      iVar21 = (*(code *)*puStack_1a0)(uStack_1a4);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar21) {
        iVar27 = 0;
        do {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a4,0x15,pSStack_19c);
          uStack_190 = 0xffffffff;
          uVar20 = (*(code *)*puStack_1a0)(uStack_1a4,iVar27);
          uStack_190 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar20,*(undefined4 *)puVar28);
          uStack_190 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar21);
      }
      uVar4 = func_0x00e0bfa4(auStack_194);
      return (bool)uVar4;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1e8[0] = extraout_r3 << 4;
  aiStack_1e8[1] = 0x66795;
  piStack_254 = aiStack_1e8;
  puStack_24c = (undefined1 *)(aiStackY_2c8 + 2);
  uVar29 = (uint)bRam0141c440;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  puStack_258 = &UNK_01257d44;
  puStack_250 = &UNK_00066a83;
  uStack_240 = unaff_d8;
  func_0x00e0bfbc(auStack_274);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_270 = 0xffffffff;
  pSStack_27c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_270 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_27c,(void *)0x0);
  uStack_270 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar21),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
    uStack_270 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_270 = 0xffffffff;
    func_0x00e97d5c(&uStack_284,4);
    uStack_270 = 0xffffffff;
    iStack_278 = (*(code *)*puStack_280)(uStack_284);
    if (iStack_278 == 0) {
      uStack_270 = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStack_28c);
      puStack_2a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2ac = (int *)PTR_DAT_0127c380;
      pSStack_2b4 = extraout_r1_03;
      pSStack_2b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_270 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStack_278);
      uStack_270 = 0x13;
      iVar21 = (*(code *)*puStack_288)(uStack_28c);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStack_270 = 1;
      func_0x00e97d9c(&uStack_29c,0,*puStack_2a0,iStack_278);
      uStack_270 = 2;
      uVar20 = (*(code *)*puStack_298)(uStack_29c);
      uStack_270 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_2a8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_270 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStack_270 = 5;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStack_270 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStack_270 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStack_2a4,(void *)0x0);
      uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
      uVar29 = 0x12;
      if (bVar5) {
        uStack_270 = 8;
        pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_2ac + 0xad) & 1) != 0) && (*(int *)(*piStack_2ac + 0x60) == 0)) {
          uStack_270 = 9;
          func_0x00e97f1c();
        }
        uStack_270 = 10;
        pSVar8 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_2a4,pSStack_2b4,pSStack_2b0,
                            (void *)0x0);
        if (pSVar24 == (System_String *)0x0) {
          uStack_270 = 0xb;
          func_0x00e899f0();
          pSVar8 = extraout_r1_05;
          pSVar24 = extraout_r2_01;
        }
        uStack_270 = 0xc;
        bVar5 = System.String::Equals(pSVar24,pSVar8,(void *)0x0);
        uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
        uVar29 = 0x12;
        if (bVar5) {
          uStack_270 = 0xd;
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_27c == (System_Collections_ArrayList *)0x0) {
            uStack_270 = 0xe;
            func_0x00e899f0();
          }
          uStack_270 = 0xf;
          func_0x00e97d5c(&uStack_294,0x1e,pSStack_27c);
          uStack_270 = 0x10;
          (*(code *)*puStack_290)(uStack_294,pUVar10);
          uVar29 = 0x12;
          uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStack_270 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStack_278,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d9c(&uStack_284,0,*(undefined4 *)puVar28);
      uStack_270 = 0xffffffff;
      (*(code *)*puStack_280)(uStack_284);
    }
    if (pSStack_27c != (System_Collections_ArrayList *)0x0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d5c(&uStack_284,0x17,pSStack_27c);
      uStack_270 = 0xffffffff;
      iVar21 = (*(code *)*puStack_280)(uStack_284);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar21) {
        iVar27 = 0;
        do {
          uStack_270 = 0xffffffff;
          func_0x00e97d5c(&uStack_284,0x15,pSStack_27c);
          uStack_270 = 0xffffffff;
          uVar20 = (*(code *)*puStack_280)(uStack_284,iVar27);
          uStack_270 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar20,*(undefined4 *)puVar28);
          uStack_270 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar21);
      }
      uVar4 = func_0x00e0bfa4(auStack_274);
      return (bool)uVar4;
    }
  }
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  uStack_270 = 0xffffffff;
  pUVar9 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_2c8[0] = extraout_r3_00 << 4;
  aiStackY_2c8[1] = 0x66bb7;
  piStackY_334 = aiStackY_2c8;
  puStackY_32c = (undefined1 *)&pUStackY_390;
  uVar29 = (uint)bRam0141c444;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01257d78;
  puStackY_330 = &UNK_00066e55;
  bStackY_360 = (bool)extraout_r1;
  uStackY_320 = unaff_d8;
  func_0x00e0bfbc(auStackY_354);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
    bRam0141c444 = 1;
  }
  iVar21 = -1;
  *(bool *)&pUVar9[1].klass = bStackY_360;
  uStackY_350 = 0xffffffff;
  pSStackY_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_35c,(void *)0x0);
  uStackY_350 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e97d5c(&uStackY_368,4);
    uStackY_350 = 0xffffffff;
    iStackY_358 = (*(code *)*puStackY_364)(uStackY_368);
    if (iStackY_358 == 0) {
      uStackY_350 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_370);
      puStackY_384 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_38c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_350 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_358);
      uStackY_350 = 0xe;
      iVar21 = (*(code *)*puStackY_36c)(uStackY_370);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_350 = 1;
      func_0x00e97d9c(&uStackY_380,0,*puStackY_384,iStackY_358);
      uStackY_350 = 2;
      uVar20 = (*(code *)*puStackY_37c)(uStackY_380);
      uStackY_350 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_388);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_350 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      uStackY_350 = 5;
      pUStackY_390 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_350 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_350 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_38c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_384,&uStackY_370);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_350 = 8;
        pUStackY_390 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_390,(void *)0x0);
        if (pSStackY_35c == (System_Collections_ArrayList *)0x0) {
          uStackY_350 = 9;
          func_0x00e899f0();
        }
        uStackY_350 = 10;
        func_0x00e97d5c(&uStackY_378,0x1e,pSStackY_35c);
        uStackY_350 = 0xb;
        (*(code *)*puStackY_374)(uStackY_378,pUStackY_390);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_384,&uStackY_370);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x71;
    uStackY_350 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStackY_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_368,0,*(undefined4 *)puVar28);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_364)(uStackY_368);
    }
    if (pSStackY_35c != (System_Collections_ArrayList *)0x0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d5c(&uStackY_368,0x17,pSStackY_35c);
      uStackY_350 = 0xffffffff;
      puStackY_384 = (undefined4 *)(*(code *)*puStackY_364)(uStackY_368);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_384) {
        iVar21 = 0;
        puStackY_388 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_350 = 0xffffffff;
          func_0x00e97d5c(&uStackY_368,0x15,pSStackY_35c);
          uStackY_350 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_364)(uStackY_368,iVar21);
          uStackY_350 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_388);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_350 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_350 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_350 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_350 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_384);
      }
      uVar4 = func_0x00e0bfa4(auStackY_354);
      return (bool)uVar4;
    }
LAB_00066fce:
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_350 = iVar21;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_350 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_398[0] = extraout_r3_01 << 4;
  aiStackY_398[1] = 0x66ff5;
  piStackY_404 = aiStackY_398;
  puStackY_3fc = (undefined1 *)&pUStackY_460;
  uVar29 = (uint)bRam0141c448;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_01257da0;
  puStackY_400 = &UNK_000672a9;
  bStackY_430 = (bool)extraout_r1_00;
  uStackY_3f0 = unaff_d8;
  func_0x00e0bfbc(auStackY_424);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar20;
    bRam0141c448 = 1;
  }
  iVar27 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar21 >> 5))[1].klass + 1) = bStackY_430;
  uStackY_420 = 0xffffffff;
  pSStackY_42c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_42c,(void *)0x0);
  uStackY_420 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar21 >> 5),(void *)0x0)
  ;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_438,4);
    uStackY_420 = 0xffffffff;
    iStackY_428 = (*(code *)*puStackY_434)(uStackY_438);
    if (iStackY_428 == 0) {
      uStackY_420 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_440);
      puStackY_454 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_45c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_420 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_428);
      uStackY_420 = 0xe;
      iVar21 = (*(code *)*puStackY_43c)(uStackY_440);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_420 = 1;
      func_0x00e97d9c(&uStackY_450,0,*puStackY_454,iStackY_428);
      uStackY_420 = 2;
      uVar20 = (*(code *)*puStackY_44c)(uStackY_450);
      uStackY_420 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_458);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_420 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      uStackY_420 = 5;
      pUStackY_460 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_420 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_420 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_45c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_454,&uStackY_440);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_420 = 8;
        pUStackY_460 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_460,(void *)0x0);
        if (pSStackY_42c == (System_Collections_ArrayList *)0x0) {
          uStackY_420 = 9;
          func_0x00e899f0();
        }
        uStackY_420 = 10;
        func_0x00e97d5c(&uStackY_448,0x1e,pSStackY_42c);
        uStackY_420 = 0xb;
        (*(code *)*puStackY_444)(uStackY_448,pUStackY_460);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_454,&uStackY_440);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStackY_420 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStackY_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_438,0,*(undefined4 *)puVar28);
      uStackY_420 = 0xffffffff;
      (*(code *)*puStackY_434)(uStackY_438);
    }
    uStackY_420 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_420 = 0xffffffff;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_420 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar27 = -1;
      uStackY_420 = 0xffffffff;
      pSVar11 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_420 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStackY_420 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStackY_430,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar27 = -1;
      if (pSStackY_42c != (System_Collections_ArrayList *)0x0) {
        uStackY_420 = 0xffffffff;
        func_0x00e97d5c(&uStackY_438,0x17,pSStackY_42c);
        uStackY_420 = 0xffffffff;
        puStackY_454 = (undefined4 *)(*(code *)*puStackY_434)(uStackY_438);
        puVar3 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_454) {
          iVar27 = 0;
          puStackY_458 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_420 = 0xffffffff;
            func_0x00e97d5c(&uStackY_438,0x15,pSStackY_42c);
            uStackY_420 = 0xffffffff;
            uVar20 = (*(code *)*puStackY_434)(uStackY_438,iVar27);
            uStackY_420 = 0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_458);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_420 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_420 = 0xffffffff;
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0
                                );
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_420 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_420 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStackY_430,(void *)0x0);
            iVar27 = iVar27 + 1;
          } while (iVar27 < (int)puStackY_454);
        }
        uVar4 = func_0x00e0bfa4(auStackY_424);
        return (bool)uVar4;
      }
    }
LAB_000674d8:
    uStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_420 = iVar27;
  func_0x00e899f0();
  uStackY_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_420 = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pvStackY_500 = (void *)((ulonglong)uVar33 >> 0x20);
  aiStackY_468[0] = extraout_r3_02 << 4;
  aiStackY_468[1] = 0x674ff;
  piStackY_4d4 = aiStackY_468;
  puStackY_4cc = (undefined1 *)&pUStackY_530;
  uVar29 = (uint)bRam0141c44c;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257dc8;
  puStackY_4d0 = &UNK_00067799;
  uStackY_4c0 = unaff_d8;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
    bRam0141c44c = 1;
  }
  iVar21 = -1;
  ((UnityEngine_Component *)uVar33)[1].monitor = pvStackY_500;
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar33,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_508,4);
    uStackY_4f0 = 0xffffffff;
    iStackY_4f8 = (*(code *)*puStackY_504)(uStackY_508);
    if (iStackY_4f8 == 0) {
      uStackY_4f0 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_510);
      puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_528 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_52c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_4f0 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_4f8);
      uStackY_4f0 = 0xe;
      iVar21 = (*(code *)*puStackY_50c)(uStackY_510);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_4f0 = 1;
      func_0x00e97d9c(&uStackY_520,0,*puStackY_524,iStackY_4f8);
      uStackY_4f0 = 2;
      uVar20 = (*(code *)*puStackY_51c)(uStackY_520);
      uStackY_4f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_528);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_4f0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_08;
      }
      uStackY_4f0 = 5;
      pUStackY_530 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_4f0 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_4f0 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_52c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_524,&uStackY_510);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_4f0 = 8;
        pUStackY_530 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_530,(void *)0x0);
        if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
          uStackY_4f0 = 9;
          func_0x00e899f0();
        }
        uStackY_4f0 = 10;
        func_0x00e97d5c(&uStackY_518,0x1e,pSStackY_4fc);
        uStackY_4f0 = 0xb;
        (*(code *)*puStackY_514)(uStackY_518,pUStackY_530);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_524,&uStackY_510);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x71;
    uStackY_4f0 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_508,0,*(undefined4 *)puVar28);
      uStackY_4f0 = 0xffffffff;
      (*(code *)*puStackY_504)(uStackY_508);
    }
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_508,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(uStackY_508);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_524) {
        iVar21 = 0;
        puStackY_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_508,0x15,pSStackY_4fc);
          uStackY_4f0 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_504)(uStackY_508,iVar21);
          uStackY_4f0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4f0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_4f0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStackY_500,pvStackY_500);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_524);
      }
      uVar4 = func_0x00e0bfa4(auStackY_4f4);
      return (bool)uVar4;
    }
LAB_00067916:
    uStackY_4f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_4f0 = iVar21;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_538[0] = extraout_r3_03 << 4;
  aiStackY_538[1] = 0x6793d;
  piStackY_5a4 = aiStackY_538;
  puStackY_59c = (undefined1 *)&pUStackY_600;
  uVar29 = (uint)bRam0141c450;
  puStackY_5ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_5a8 = &UNK_01257df0;
  puStackY_5a0 = &UNK_00067bed;
  fStackY_5d0 = extraout_r1_09;
  uStackY_590 = unaff_d8;
  func_0x00e0bfbc(auStackY_5c4);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar20;
    bRam0141c450 = 1;
  }
  iVar21 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_5d0;
  uStackY_5c0 = 0xffffffff;
  pSStackY_5cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_5c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_5cc,(void *)0x0);
  uStackY_5c0 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_5c0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_5d8,4);
  uStackY_5c0 = 0xffffffff;
  iStackY_5c8 = (*(code *)*puStackY_5d4)(uStackY_5d8);
  if (iStackY_5c8 == 0) {
    uStackY_5c0 = 0xc;
    uVar33 = func_0x00e899f0();
  }
  else {
    uVar29 = 0xd;
    uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_5e0);
    puStackY_5f4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_5f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_5fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_5c0 = uVar29;
    func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_5c8);
    uStackY_5c0 = 0xe;
    iVar21 = (*(code *)*puStackY_5dc)(uStackY_5e0);
    puVar28 = PTR_DAT_0127c314;
    if (iVar21 == 0) break;
    uStackY_5c0 = 1;
    func_0x00e97d9c(&uStackY_5f0,0,*puStackY_5f4,iStackY_5c8);
    uStackY_5c0 = 2;
    uVar20 = (*(code *)*puStackY_5ec)(uStackY_5f0);
    uStackY_5c0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_5f8);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_5c0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_10;
    }
    uStackY_5c0 = 5;
    pUStackY_600 = (UnityEngine_GameObject *)pUVar7;
    pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar24 == (System_String *)0x0) {
      uStackY_5c0 = 6;
      pSVar24 = (System_String *)func_0x00e899f0();
    }
    uStackY_5c0 = 7;
    bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_5fc,(void *)0x0);
    uVar33 = CONCAT44(puStackY_5f4,&uStackY_5e0);
    uVar29 = 0xd;
    if (bVar5) {
      uStackY_5c0 = 8;
      pUStackY_600 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_600,(void *)0x0);
      if (pSStackY_5cc == (System_Collections_ArrayList *)0x0) {
        uStackY_5c0 = 9;
        func_0x00e899f0();
      }
      uStackY_5c0 = 10;
      func_0x00e97d5c(&uStackY_5e8,0x1e,pSStackY_5cc);
      uStackY_5c0 = 0xb;
      (*(code *)*puStackY_5e4)(uStackY_5e8,pUStackY_600);
      uVar29 = 0xd;
      uVar33 = CONCAT44(puStackY_5f4,&uStackY_5e0);
    }
  }
  unaff_r8 = (UnityEngine_Transform *)0x0;
  uStackY_5c0 = 0xffffffff;
  iVar21 = func_0x00e91ac4(iStackY_5c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar21 != 0) {
    uStackY_5c0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_5d8,0,*(undefined4 *)puVar28);
    uStackY_5c0 = 0xffffffff;
    (*(code *)*puStackY_5d4)(uStackY_5d8);
  }
  uStackY_5c0 = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_5c0 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_5c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar21 = -1;
    uStackY_5c0 = 0xffffffff;
    pSVar11 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_5c0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStackY_5c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStackY_5d0,(void *)fStackY_5d0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar21 = -1;
    if (pSStackY_5cc != (System_Collections_ArrayList *)0x0) {
      uStackY_5c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5d8,0x17,pSStackY_5cc);
      uStackY_5c0 = 0xffffffff;
      puStackY_5f4 = (undefined4 *)(*(code *)*puStackY_5d4)(uStackY_5d8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_5f4) {
        iVar21 = 0;
        puStackY_5f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_5c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5d8,0x15,pSStackY_5cc);
          uStackY_5c0 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_5d4)(uStackY_5d8,iVar21);
          uStackY_5c0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_5f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_5c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_5c0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_5c0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_5c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStackY_5d0,(void *)fStackY_5d0);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_5f4);
      }
      uVar4 = func_0x00e0bfa4(auStackY_5c4);
      return (bool)uVar4;
    }
  }
LAB_00067e24:
  uStackY_5c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_5c0 = iVar21;
  func_0x00e899f0();
  uStackY_5c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  return false;
}



// void Mantis__DoLogic (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x127e1c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DoLogic(Mantis *__this,float deltaTime,void *method)

{
  UnityEngine_Transform **ppUVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  byte state;
  bool bVar4;
  short sVar5;
  UnityEngine_Object *pUVar6;
  System_String *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  AudioManager *__this_00;
  Lobby *pLVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Player *pPVar14;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar15;
  Mantis *pMVar16;
  NetworkManager *pNVar17;
  Mantis *__this_01;
  int iVar18;
  EnemyBoss *__this_02;
  undefined4 uVar19;
  Timer *pTVar20;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  int iVar21;
  float extraout_r0_08;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  System_String *pSVar22;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_09;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar23;
  void *pvVar24;
  int iVar25;
  undefined *puVar26;
  uint uVar27;
  undefined *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  void *unaff_r11;
  float fVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float fVar29;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  float d_02;
  undefined4 extraout_s3;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_GameObject *pUStackY_5d0;
  undefined4 *puStackY_5cc;
  undefined4 *puStackY_5c8;
  undefined4 *puStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 *puStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 *puStackY_5b4;
  undefined4 uStackY_5b0;
  undefined4 *puStackY_5ac;
  undefined4 uStackY_5a8;
  undefined4 *puStackY_5a4;
  float fStackY_5a0;
  System_Collections_ArrayList *pSStackY_59c;
  int iStackY_598;
  undefined1 auStackY_594 [4];
  uint uStackY_590;
  undefined *puStackY_57c;
  undefined *puStackY_578;
  int *piStackY_574;
  undefined *puStackY_570;
  undefined1 *puStackY_56c;
  undefined1 auStackY_560 [8];
  int aiStackY_508 [2];
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  void *pvStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  undefined1 auStackY_490 [8];
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  bool bStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  undefined1 auStackY_3c0 [8];
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  undefined1 auStackY_2f0 [8];
  int aiStackY_298 [2];
  System_String *pSStack_284;
  System_String *pSStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  System_Collections_ArrayList *pSStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  int *piStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  undefined1 auStack_210 [8];
  int aiStack_1b8 [4];
  System_String *pSStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  System_String *pSStack_1a0;
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  Mantis *pMStack_154;
  int iStack_150;
  undefined *puStack_14c;
  undefined *puStack_148;
  UnityEngine_ReferenceData *pUStack_144;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvVar31;
  UnityEngine_ReferenceData in_stack_fffffed8;
  undefined4 uStack_120;
  undefined1 auStack_ee [6];
  void *pvStack_e8;
  Mantis *pMStack_e4;
  UnityEngine_Transform UStack_e0;
  void *pvStack_c4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_94;
  Mantis *pMStack_84;
  Mantis *pMStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  undefined4 uStack_54;
  undefined *puStack_50;
  void *pvStack_4c;
  UnityEngine_Transform UStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_Transform UStack_30;
  
  pvVar31 = in_stack_fffffed8.cachedPtr;
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar24 = __this->trails;
  if (pvVar24 != (void *)0x0) {
    if (*(int *)((int)pvVar24 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10),(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,
                   __this->enemyTransform);
        pvVar24 = (void *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_30,__this->enemyTransform);
          uStack_38 = 0;
          UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_34 = 0;
          iStack_74 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_00,y_00,z_00,&UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
          ppUVar1 = &__this->enemyTransform;
          unaff_r6 = UStack_30.m_UnityRuntimeReferenceData.cachedPtr;
          if (*ppUVar1 != (UnityEngine_Transform *)0x0) {
            __this = (Mantis *)0x0;
            UVar2 = UnityEngine.Transform::get_forward(&UStack_48,*ppUVar1);
            iStack_74 = UStack_48.m_UnityRuntimeReferenceData.instanceID;
            uStack_70 = 0x41200000;
            puStack_6c = (undefined *)0x0;
            UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar2,d_02,(void *)0x0);
            iStack_74 = uStack_34;
            uStack_70 = uStack_54;
            puStack_6c = puStack_50;
            pvStack_68 = pvStack_4c;
            uStack_64 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar2,b,(void *)0x0);
            pvVar24 = pvStack_4c;
            unaff_r6 = puStack_50;
            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
              iStack_74 = 0;
              UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_60[0]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStack_78 = 0x12bee5;
  pMStack_84 = pvVar24;
  pMStack_80 = __this;
  ppvStack_7c = apvStack_60 + 0x16;
  if (cRam0141d278 == '\0') {
    uVar19 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar19;
    cRam0141d278 = '\x01';
  }
  pTVar20 = (Timer *)__this_02[1].spawnCenter.x;
  if (pTVar20 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar20,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(__this_02,*(System_String **)PTR_DAT_0127da1c,method_09);
      pTVar20 = (Timer *)__this_02[1].spawnCenter.x;
      if (pTVar20 == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(pTVar20,(void *)0x0);
    }
    UStack_94.m_UnityRuntimeReferenceData.cachedPtr = pMStack_84;
    pMStack_84 = pMStack_80;
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&UStack_94,__this_02->enemyTransform);
      pUVar23 = __this_02->enemyTransform;
      if (0.5 <= (float)UStack_94.monitor) {
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_ee + 0x1e),pUVar23);
          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_e0.monitor,__this_02->enemyTransform
                              );
            pMStack_e4 = (Mantis *)0x0;
            pvStack_e8 = (void *)0x0;
            UStack_e0.klass = (void *)0x0;
            UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_e8);
            UVar2.y = (float)extraout_s1_00;
            UVar2.x = (float)extraout_s0;
            UVar2.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar23,UVar2,pvStack_e8);
            return;
          }
        }
      }
      else {
        UVar2 = UnityEngine.Vector3::get_up(apvStack_60 + -0x10,(void *)0x0);
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_ee + 0x42,UVar2,d,(void *)0x0);
        UnityEngine.Vector3::op_Multiply
                  (&UStack_c0.m_UnityRuntimeReferenceData,UVar2,d_00,(void *)0x0);
        fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        a.y = (float)extraout_s1;
        a.x = fVar28;
        a.z = extraout_s2;
        UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_c4,a,d_01,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate(pUVar23,UVar2,pvStack_c4);
          return;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    puVar26 = (undefined *)((ulonglong)uVar30 >> 0x20);
    pMVar16 = (Mantis *)uVar30;
    iVar25 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar19 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
      uVar19 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
      uVar19 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
      uVar19 = func_0x00e8e7f8(0x102);
      puVar26 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar19;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar16,puVar26);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 == (Lobby *)0x0) goto LAB_0012a400;
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    bVar4 = Enemy::isAllPlayerDead((Enemy *)pMVar16,(void *)0x0);
    if (bVar4) {
      return;
    }
    pPVar14 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar14 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar14,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar30 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1_01,pMVar16->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar16,method_00);
    puVar26 = PTR_DAT_0127d7ec;
    if (extraout_r0_00 <= (float)uVar30) {
      iVar25 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
        iVar25 = *(int *)puVar26;
      }
      iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
      (*(code *)*uStack_120)(pvVar31,iVar25);
      iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
      state = 0x12;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1_02,pMVar16->lastFlyIdleTime),2,0x20);
      get_MaxFlyIdleTime(pMVar16,method_01);
      if ((float)uVar30 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,auStack_ee + -0x36,0x1b,pMVar16);
      uVar30 = (*(code *)*uStack_120)(pvVar31);
      pvVar24 = (void *)((ulonglong)uVar30 >> 0x20);
      if (pMVar16->flyAttackRange <= (float)uVar30) {
        if (pMVar16->startDiveDistance <= (float)uVar30) {
          iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          iVar15 = get_Probability3(pMVar16,method_02);
          puVar26 = PTR_DAT_0127d7ec;
          iVar18 = *(int *)PTR_DAT_0127d7ec;
          if (iVar25 < iVar15) {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar26;
            }
            iVar25 = *(int *)(*(int *)(iVar18 + 0x50) + 0x1c);
            func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
            (*(code *)*uStack_120)(pvVar31,iVar25);
            iVar15 = Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
            StartFlyBoomerang(pMVar16,method_03);
            state = 0x13;
          }
          else {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar26;
            }
            iVar25 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
            func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
            (*(code *)*uStack_120)(pvVar31,iVar25);
            iVar15 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
            state = 0x15;
          }
        }
        else {
          state = ChangeStateInFlyFar(pMVar16,pvVar24);
          if (state != 0xf) {
            iVar15 = Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
            goto LAB_0012a3ba;
          }
          iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          state = 0xf;
        }
      }
      else {
        state = ChangeStateInFlyNear(pMVar16,pvVar24);
        iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
LAB_0012a3ba:
        if (state == 0) {
          return;
        }
      }
    }
    Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar15,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      sVar5 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
      iVar25 = (int)sVar5;
      pUVar23 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
      if (pUVar23 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_130,pUVar23);
        pMVar16 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar16,sVar5,state,pos_00,(int)pvStack_130,pvStack_12c);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
          return;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    pUStack_144 = (UnityEngine_ReferenceData *)0x12a405;
    pMStack_154 = pMVar16;
    iStack_150 = iVar25;
    puStack_14c = unaff_r6;
    puStack_148 = auStack_ee + -0xe;
    if (cRam0141d280 == '\0') {
      uVar19 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
      cRam0141d280 = '\x01';
    }
    iVar25 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar25,(void *)0x0);
    func_0x00e97d5c(&uStack_15c,0x1c,__this_01);
    fVar28 = (float)(*(code *)*puStack_158)(uStack_15c);
    puVar26 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar28) {
      iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar15 = get_Probability5(__this_01,method_04);
      puVar26 = PTR_DAT_0127d7ec;
      iVar18 = *(int *)PTR_DAT_0127d7ec;
      if (iVar25 < iVar15) {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar26;
        }
        uVar19 = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_15c,0xd,__this_01);
        (*(code *)*puStack_158)(uStack_15c,uVar19);
        return;
      }
      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar26;
      }
    }
    else {
      iVar18 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar26;
      }
    }
    uVar19 = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_15c,0xd,__this_01);
    (*(code *)*puStack_158)(uStack_15c,uVar19);
    LaserFireStart(__this_01,method_05);
    return;
  }
LAB_0012bf4c:
  pMVar16 = (Mantis *)func_0x00e899f0();
  UStack_94.m_UnityRuntimeReferenceData.cachedPtr = OnIdle + 1;
  UStack_94.klass = (void *)0x141d278;
  puVar26 = (undefined *)0x141d284;
  UStack_94.m_UnityRuntimeReferenceData.instanceID = (int)&ppvStack_7c;
  if (cRam0141d284 == '\0') {
    uVar19 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    uVar19 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar19;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar11 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pPVar14 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar14 != (Player *)0x0) {
      Player::GetUserID(pPVar14,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_04,pMVar16->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar16,method_06);
      fVar28 = extraout_r0_04;
      fVar29 = extraout_r0_04;
      if (extraout_r0_04 <= (float)(void *)unaff_d8) {
LAB_0012c1a8:
        puVar26 = PTR_DAT_0127d7ec;
        iVar25 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c(fVar28,fVar29);
          iVar25 = *(int *)puVar26;
        }
        unaff_r8 = (UnityEngine_Transform *)0xd;
        uVar19 = **(undefined4 **)(iVar25 + 0x50);
        func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
        (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar19);
        iVar25 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                CONCAT44(extraout_s1_05,pMVar16->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar16,method_07);
        if ((float)uVar30 <= extraout_r0_06) {
          return;
        }
        func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                        &UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar16);
        pvVar24 = (void *)(*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8._4_4_ = pvVar24;
        unaff_d8._0_4_ = pvVar24;
        Enemy::get_AttackRange((Enemy *)pMVar16,(void *)0x0);
        puVar26 = PTR_DAT_0127cac4;
        if (extraout_r0_07 <= (float)pvVar24) {
          fVar28 = pMVar16->startDiveDistance;
          fVar29 = extraout_r0_07;
          if (fVar28 <= (float)pvVar24) goto LAB_0012c1a8;
          iVar25 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c(fVar28,extraout_r0_07);
            iVar25 = *(int *)puVar26;
          }
          uVar19 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar19);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar16->lastCatchingTime = extraout_r0_08;
          iVar25 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)0xa;
        }
        else {
          iVar25 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar25,(void *)0x0);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar16);
          fVar28 = (float)(*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar16->groupAttackDistance <= fVar28) {
            iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar18 = get_Probability4(pMVar16,method_08);
            puVar26 = PTR_DAT_0127d7ec;
            iVar21 = *(int *)PTR_DAT_0127d7ec;
            if (iVar15 < iVar18) {
              if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar26;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar21 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
              (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              unaff_r8 = (UnityEngine_Transform *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar21 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar26 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar21 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar26;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar21 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          unaff_r8 = (UnityEngine_Transform *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar25,(void *)0x0);
      func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar16);
      (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
      puVar26 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
        if (!bVar4) {
          return;
        }
        unaff_r11 = (void *)0x0;
        sVar5 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
        unaff_r6 = (undefined *)(int)sVar5;
        pUVar23 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_c0,pUVar23);
          pMVar16 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_c4 = (void *)0x0;
          pos.y = (float)extraout_s1_06;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar16,sVar5,(byte)unaff_r8,pos,(int)UStack_c0.klass,
                     UStack_c0.monitor);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             pNVar17 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar24 = extraout_r2_02;
  UStack_e0.monitor = pMVar16;
  UStack_e0.m_UnityRuntimeReferenceData.instanceID = (int)&UStack_94.m_UnityRuntimeReferenceData;
  if (cRam0141d288 == '\0') {
    uVar19 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar19;
    uVar19 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar19;
    uVar19 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar19;
    cRam0141d288 = '\x01';
    pvVar24 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar24);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_10);
  pSVar22 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_e4 = UStack_e0.monitor;
  uVar27 = (uint)bRam0141c43c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257d10;
  pUStack_144 = &UStack_e0.m_UnityRuntimeReferenceData;
  _pvStack_130 = unaff_d8;
  pvStack_e8 = unaff_r11;
  UStack_e0.klass = puVar26;
  UStack_e0.monitor = unaff_r6;
  func_0x00e0bfbc(auStack_164,&UNK_00066661,0);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    iVar25 = -1;
    uStack_160 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_174,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_170)(uStack_174);
    if (iStack_168 == 0) {
      uStack_160 = 0x11;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0x12;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_19c = (int *)PTR_DAT_0127c380;
      pSStack_1a0 = pSVar22;
    }
    while( true ) {
      uStack_160 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_168);
      uStack_160 = 0x13;
      iVar25 = (*(code *)*puStack_178)(uStack_17c);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar19 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_198);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_01;
      }
      uStack_160 = 5;
      pUStack_1a4 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStack_194,(void *)0x0);
      uVar30 = CONCAT44(puStack_190,&uStack_17c);
      uVar27 = 0x12;
      if (bVar4) {
        uStack_160 = 8;
        pSStack_1a8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1a4,(void *)0x0);
        if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
          uStack_160 = 9;
          func_0x00e97f1c();
        }
        uStack_160 = 10;
        pSVar22 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_194,pSStack_1a0,(void *)0x0);
        pSVar7 = pSStack_1a8;
        if (pSStack_1a8 == (System_String *)0x0) {
          uStack_160 = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_02;
          pSVar7 = extraout_r2;
        }
        uStack_160 = 0xc;
        bVar4 = System.String::Equals(pSVar7,pSVar22,(void *)0x0);
        uVar30 = CONCAT44(puStack_190,&uStack_17c);
        uVar27 = 0x12;
        if (bVar4) {
          uStack_160 = 0xd;
          pUStack_1a4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_1a4,(void *)0x0);
          if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
            uStack_160 = 0xe;
            func_0x00e899f0();
          }
          uStack_160 = 0xf;
          func_0x00e97d5c(&uStack_184,0x1e,pSStack_16c);
          uStack_160 = 0x10;
          (*(code *)*puStack_180)(uStack_184,pUStack_1a4);
          uVar27 = 0x12;
          uVar30 = CONCAT44(puStack_190,&uStack_17c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x85;
    uStack_160 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar26);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x17,pSStack_16c);
      uStack_160 = 0xffffffff;
      iVar25 = (*(code *)*puStack_170)(uStack_174);
      puVar26 = PTR_DAT_0127c750;
      if (0 < iVar25) {
        iVar15 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_174,0x15,pSStack_16c);
          uStack_160 = 0xffffffff;
          uVar19 = (*(code *)*puStack_170)(uStack_174,iVar15);
          uStack_160 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar19,*(undefined4 *)puVar26);
          uStack_160 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar25);
      }
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3 << 4;
  aiStack_1b8[1] = 0x66795;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStackY_298 + 2);
  uVar27 = (uint)bRam0141c440;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_01257d44;
  puStack_220 = &UNK_00066a83;
  auStack_210 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStack_244);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_240 = 0xffffffff;
  pSStack_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_24c,(void *)0x0);
  uStack_240 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar25),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0x12;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      pSStack_284 = extraout_r1_03;
      pSStack_280 = extraout_r2_00;
    }
    while( true ) {
      uStack_240 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar25 = (*(code *)*puStack_258)(uStack_25c);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar19 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_278);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_240 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_04;
      }
      uStack_240 = 5;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStack_240 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStack_240 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStack_274,(void *)0x0);
      uVar30 = CONCAT44(puStack_270,&uStack_25c);
      uVar27 = 0x12;
      if (bVar4) {
        uStack_240 = 8;
        pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        pSVar7 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_274,pSStack_284,pSStack_280,
                            (void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          uStack_240 = 0xb;
          func_0x00e899f0();
          pSVar7 = extraout_r1_05;
          pSVar22 = extraout_r2_01;
        }
        uStack_240 = 0xc;
        bVar4 = System.String::Equals(pSVar22,pSVar7,(void *)0x0);
        uVar30 = CONCAT44(puStack_270,&uStack_25c);
        uVar27 = 0x12;
        if (bVar4) {
          uStack_240 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (pSStack_24c == (System_Collections_ArrayList *)0x0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,pSStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,pUVar9);
          uVar27 = 0x12;
          uVar30 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStack_240 = 0xffffffff;
    iVar25 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar25 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar26);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (pSStack_24c != (System_Collections_ArrayList *)0x0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,pSStack_24c);
      uStack_240 = 0xffffffff;
      iVar25 = (*(code *)*puStack_250)(uStack_254);
      puVar26 = PTR_DAT_0127c750;
      if (0 < iVar25) {
        iVar15 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,pSStack_24c);
          uStack_240 = 0xffffffff;
          uVar19 = (*(code *)*puStack_250)(uStack_254,iVar15);
          uStack_240 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar19,*(undefined4 *)puVar26);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar25);
      }
      func_0x00e0bfa4(auStack_244);
      return;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_00 << 4;
  aiStackY_298[1] = 0x66bb7;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar27 = (uint)bRam0141c444;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257d78;
  puStackY_300 = &UNK_00066e55;
  bStackY_330 = (bool)extraout_r1;
  auStackY_2f0 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_324);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
    bRam0141c444 = 1;
  }
  iVar25 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_320 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar25 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar19 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_358);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_35c,(void *)0x0);
      uVar30 = CONCAT44(puStackY_354,&uStackY_340);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x71;
    uStackY_320 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar26);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
      uStackY_320 = 0xffffffff;
      puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_354) {
        iVar25 = 0;
        puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_320 = 0xffffffff;
          func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
          uStackY_320 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_334)(uStackY_338,iVar25);
          uStackY_320 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_358);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_320 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_320 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_330,(void *)0x0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_354);
      }
      func_0x00e0bfa4(auStackY_324);
      return;
    }
LAB_00066fce:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_320 = iVar25;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_368[0] = extraout_r3_01 << 4;
  aiStackY_368[1] = 0x66ff5;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar27 = (uint)bRam0141c448;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257da0;
  puStackY_3d0 = &UNK_000672a9;
  bStackY_400 = (bool)extraout_r1_00;
  auStackY_3c0 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar19;
    bRam0141c448 = 1;
  }
  iVar15 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar25 >> 5))[1].klass + 1) = bStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar25 >> 5),(void *)0x0)
  ;
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3f0 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar25 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar19 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_428);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_42c,(void *)0x0);
      uVar30 = CONCAT44(puStackY_424,&uStackY_410);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStackY_3f0 = 0xffffffff;
    iVar25 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar25 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar26);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    uStackY_3f0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_3f0 = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar15 = -1;
      uStackY_3f0 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_3f0 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_3f0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_400,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar15 = -1;
      if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
        uStackY_3f0 = 0xffffffff;
        puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
        puVar3 = PTR_DAT_0127c9a8;
        puVar26 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_424) {
          iVar15 = 0;
          puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
            uStackY_3f0 = 0xffffffff;
            uVar19 = (*(code *)*puStackY_404)(uStackY_408,iVar15);
            uStackY_3f0 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_428);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_3f0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_3f0 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0
                                );
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_400,(void *)0x0);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStackY_424);
        }
        func_0x00e0bfa4(auStackY_3f4);
        return;
      }
    }
LAB_000674d8:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_3f0 = iVar15;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  uVar30 = func_0x00e0bfa0();
  pvStackY_4d0 = (void *)((ulonglong)uVar30 >> 0x20);
  aiStackY_438[0] = extraout_r3_02 << 4;
  aiStackY_438[1] = 0x674ff;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar27 = (uint)bRam0141c44c;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257dc8;
  puStackY_4a0 = &UNK_00067799;
  auStackY_490 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
    bRam0141c44c = 1;
  }
  iVar25 = -1;
  ((UnityEngine_Component *)uVar30)[1].monitor = pvStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_4d8,4);
    uStackY_4c0 = 0xffffffff;
    iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
    if (iStackY_4c8 == 0) {
      uStackY_4c0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
      puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_4fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_4c0 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_4c8);
      uStackY_4c0 = 0xe;
      iVar25 = (*(code *)*puStackY_4dc)(uStackY_4e0);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_4c0 = 1;
      func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
      uStackY_4c0 = 2;
      uVar19 = (*(code *)*puStackY_4ec)(uStackY_4f0);
      uStackY_4c0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_4f8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_4c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_08;
      }
      uStackY_4c0 = 5;
      pUStackY_500 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_4c0 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_4c0 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_4fc,(void *)0x0);
      uVar30 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_4c0 = 8;
        pUStackY_500 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
        if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
          uStackY_4c0 = 9;
          func_0x00e899f0();
        }
        uStackY_4c0 = 10;
        func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
        uStackY_4c0 = 0xb;
        (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x71;
    uStackY_4c0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar26);
      uStackY_4c0 = 0xffffffff;
      (*(code *)*puStackY_4d4)(uStackY_4d8);
    }
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar25 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar25);
          uStackY_4c0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_4d0,pvStackY_4d0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
LAB_00067916:
    uStackY_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_4c0 = iVar25;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_508[0] = extraout_r3_03 << 4;
  aiStackY_508[1] = 0x6793d;
  piStackY_574 = aiStackY_508;
  puStackY_56c = (undefined1 *)&pUStackY_5d0;
  uVar27 = (uint)bRam0141c450;
  puStackY_57c = PTR____gxx_personality_sj0_0127c070;
  puStackY_578 = &UNK_01257df0;
  puStackY_570 = &UNK_00067bed;
  fStackY_5a0 = extraout_r1_09;
  auStackY_560 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_594);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar19;
    bRam0141c450 = 1;
  }
  iVar25 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_5a0;
  uStackY_590 = 0xffffffff;
  pSStackY_59c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_590 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_59c,(void *)0x0);
  uStackY_590 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_590 = 0xffffffff;
  func_0x00e97d5c(&uStackY_5a8,4);
  uStackY_590 = 0xffffffff;
  iStackY_598 = (*(code *)*puStackY_5a4)(uStackY_5a8);
  if (iStackY_598 == 0) {
    uStackY_590 = 0xc;
    uVar30 = func_0x00e899f0();
  }
  else {
    uVar27 = 0xd;
    uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_5b0);
    puStackY_5c4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_5c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_5cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_590 = uVar27;
    func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_598);
    uStackY_590 = 0xe;
    iVar25 = (*(code *)*puStackY_5ac)(uStackY_5b0);
    puVar26 = PTR_DAT_0127c314;
    if (iVar25 == 0) break;
    uStackY_590 = 1;
    func_0x00e97d9c(&uStackY_5c0,0,*puStackY_5c4,iStackY_598);
    uStackY_590 = 2;
    uVar19 = (*(code *)*puStackY_5bc)(uStackY_5c0);
    uStackY_590 = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_5c8);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      uStackY_590 = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_10;
    }
    uStackY_590 = 5;
    pUStackY_5d0 = (UnityEngine_GameObject *)pUVar6;
    pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar22 == (System_String *)0x0) {
      uStackY_590 = 6;
      pSVar22 = (System_String *)func_0x00e899f0();
    }
    uStackY_590 = 7;
    bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_5cc,(void *)0x0);
    uVar30 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    uVar27 = 0xd;
    if (bVar4) {
      uStackY_590 = 8;
      pUStackY_5d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_5d0,(void *)0x0);
      if (pSStackY_59c == (System_Collections_ArrayList *)0x0) {
        uStackY_590 = 9;
        func_0x00e899f0();
      }
      uStackY_590 = 10;
      func_0x00e97d5c(&uStackY_5b8,0x1e,pSStackY_59c);
      uStackY_590 = 0xb;
      (*(code *)*puStackY_5b4)(uStackY_5b8,pUStackY_5d0);
      uVar27 = 0xd;
      uVar30 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    }
  }
  unaff_r8 = (UnityEngine_Transform *)0x0;
  uStackY_590 = 0xffffffff;
  iVar25 = func_0x00e91ac4(iStackY_598,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar25 != 0) {
    uStackY_590 = 0xffffffff;
    func_0x00e97d9c(&uStackY_5a8,0,*(undefined4 *)puVar26);
    uStackY_590 = 0xffffffff;
    (*(code *)*puStackY_5a4)(uStackY_5a8);
  }
  uStackY_590 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_590 = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_590 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar25 = -1;
    uStackY_590 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_590 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_590 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_5a0,(void *)fStackY_5a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar25 = -1;
    if (pSStackY_59c != (System_Collections_ArrayList *)0x0) {
      uStackY_590 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5a8,0x17,pSStackY_59c);
      uStackY_590 = 0xffffffff;
      puStackY_5c4 = (undefined4 *)(*(code *)*puStackY_5a4)(uStackY_5a8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_5c4) {
        iVar25 = 0;
        puStackY_5c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_590 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5a8,0x15,pSStackY_59c);
          uStackY_590 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_5a4)(uStackY_5a8,iVar25);
          uStackY_590 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_5c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_590 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_590 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_5a0,(void *)fStackY_5a0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_5c4);
      }
      func_0x00e0bfa4(auStackY_594);
      return;
    }
  }
LAB_00067e24:
  uStackY_590 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_590 = iVar25;
  func_0x00e899f0();
  uStackY_590 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_590 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__StartFly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ee4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFly(Mantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  byte state;
  bool bVar3;
  short sVar4;
  UnityEngine_Object *pUVar5;
  System_String *pSVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_GameObject *pUVar8;
  System_Type *pSVar9;
  AudioManager *__this_00;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  Player *pPVar13;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar14;
  Mantis *pMVar15;
  NetworkManager *pNVar16;
  Mantis *__this_01;
  int iVar17;
  undefined4 uVar18;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  float fVar19;
  float extraout_r0_07;
  int iVar20;
  float extraout_r0_08;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  System_String *pSVar21;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_09;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar22;
  void *method_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar23;
  int iVar24;
  undefined *puVar25;
  uint uVar26;
  undefined *unaff_r6;
  undefined *unaff_r8;
  void *unaff_r11;
  float fVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float fVar28;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar29;
  UnityEngine_GameObject *pUStackY_560;
  undefined4 *puStackY_55c;
  undefined4 *puStackY_558;
  undefined4 *puStackY_554;
  undefined4 uStackY_550;
  undefined4 *puStackY_54c;
  undefined4 uStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  float fStackY_530;
  System_Collections_ArrayList *pSStackY_52c;
  int iStackY_528;
  undefined1 auStackY_524 [4];
  uint uStackY_520;
  undefined *puStackY_50c;
  undefined *puStackY_508;
  int *piStackY_504;
  undefined *puStackY_500;
  undefined1 *puStackY_4fc;
  undefined8 uStackY_4f0;
  int aiStackY_498 [2];
  UnityEngine_GameObject *pUStackY_490;
  undefined4 *puStackY_48c;
  undefined4 *puStackY_488;
  undefined4 *puStackY_484;
  undefined4 uStackY_480;
  undefined4 *puStackY_47c;
  undefined4 uStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  void *pvStackY_460;
  System_Collections_ArrayList *pSStackY_45c;
  int iStackY_458;
  undefined1 auStackY_454 [4];
  uint uStackY_450;
  undefined *puStackY_43c;
  undefined *puStackY_438;
  int *piStackY_434;
  undefined *puStackY_430;
  undefined1 *puStackY_42c;
  undefined8 uStackY_420;
  int aiStackY_3c8 [2];
  UnityEngine_GameObject *pUStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 *puStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  bool bStackY_390;
  System_Collections_ArrayList *pSStackY_38c;
  int iStackY_388;
  undefined1 auStackY_384 [4];
  uint uStackY_380;
  undefined *puStackY_36c;
  undefined *puStackY_368;
  int *piStackY_364;
  undefined *puStackY_360;
  undefined1 *puStackY_35c;
  undefined8 uStackY_350;
  int aiStackY_2f8 [2];
  UnityEngine_GameObject *pUStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 *puStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  bool bStackY_2c0;
  System_Collections_ArrayList *pSStackY_2bc;
  int iStackY_2b8;
  undefined1 auStackY_2b4 [4];
  uint uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  int *piStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  undefined8 uStackY_280;
  int aiStackY_228 [2];
  System_String *pSStack_214;
  System_String *pSStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  System_Collections_ArrayList *pSStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int *piStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  int aiStack_148 [4];
  System_String *pSStack_138;
  UnityEngine_GameObject *pUStack_134;
  System_String *pSStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  System_Collections_ArrayList *pSStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  Mantis *pMStack_e0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  UnityEngine_ReferenceData *pUStack_d4;
  undefined *puStack_d0;
  undefined8 uStack_c0;
  void *in_stack_ffffff48;
  undefined8 in_stack_ffffff50;
  undefined1 auStack_7e [10];
  void *pvStack_74;
  Mantis *pMStack_70;
  UnityEngine_Transform UStack_6c;
  void *pvStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined1 auStack_22 [2];
  void *pvStack_20;
  void *in_stack_ffffffe4;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (cRam0141d278 == '\0') {
    uVar18 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar18;
    cRam0141d278 = '\x01';
  }
  if (__this->mantisflyAudioTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->mantisflyAudioTimer,(void *)0x0);
    if (bVar3) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da1c,method_09);
      if (__this->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(__this->mantisflyAudioTimer,(void *)0x0);
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&pvStack_20,__this->enemyTransform);
      pUVar23 = __this->enemyTransform;
      if (0.5 <= (float)in_stack_ffffffe4) {
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_7e + 0x22),pUVar23);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_6c.monitor,__this->enemyTransform);
            pMStack_70 = (Mantis *)0x0;
            pvStack_74 = (void *)0x0;
            UStack_6c.klass = (void *)0x0;
            UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_74);
            UVar1.y = (float)extraout_s1_00;
            UVar1.x = (float)extraout_s0;
            UVar1.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar23,UVar1,pvStack_74);
            return;
          }
        }
      }
      else {
        UVar1 = UnityEngine.Vector3::get_up(auStack_22 + -10,(void *)0x0);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_22 + -0x16,UVar1,d,(void *)0x0);
        UnityEngine.Vector3::op_Multiply
                  (&UStack_4c.m_UnityRuntimeReferenceData,UVar1,d_00,(void *)0x0);
        fVar27 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        a.y = (float)extraout_s1;
        a.x = fVar27;
        a.z = extraout_s2;
        UVar1 = UnityEngine.Vector3::op_Multiply(&pvStack_50,a,d_01,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate(pUVar23,UVar1,pvStack_50);
          return;
        }
      }
    }
    uVar29 = func_0x00e899f0();
    puVar25 = (undefined *)((ulonglong)uVar29 >> 0x20);
    pMVar15 = (Mantis *)uVar29;
    iVar24 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar18 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
      uVar18 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
      uVar18 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
      uVar18 = func_0x00e8e7f8(0x102);
      puVar25 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar15,puVar25);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar10 == (Lobby *)0x0) goto LAB_0012a400;
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar3 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    bVar3 = Enemy::isAllPlayerDead((Enemy *)pMVar15,(void *)0x0);
    if (bVar3) {
      return;
    }
    pPVar13 = Enemy::GetTargetPlayer((Enemy *)pMVar15,(void *)0x0);
    if (pPVar13 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar13,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1_01,pMVar15->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar15,method_00);
    puVar25 = PTR_DAT_0127d7ec;
    if (extraout_r0_00 <= (float)uVar29) {
      iVar24 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
        iVar24 = *(int *)puVar25;
      }
      iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
      (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                ((int)in_stack_ffffff50,iVar24);
      iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
      state = 0x12;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1_02,pMVar15->lastFlyIdleTime),2,0x20);
      get_MaxFlyIdleTime(pMVar15,method_01);
      if ((float)uVar29 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,auStack_7e + -0x32,0x1b,pMVar15);
      uVar29 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                         ((int)in_stack_ffffff50);
      pvVar22 = (void *)((ulonglong)uVar29 >> 0x20);
      if (pMVar15->flyAttackRange <= (float)uVar29) {
        if (pMVar15->startDiveDistance <= (float)uVar29) {
          iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          iVar14 = get_Probability3(pMVar15,method_02);
          puVar25 = PTR_DAT_0127d7ec;
          iVar17 = *(int *)PTR_DAT_0127d7ec;
          if (iVar24 < iVar14) {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar25;
            }
            iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 0x1c);
            func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                      ((int)in_stack_ffffff50,iVar24);
            iVar14 = Enemy::GetRandomPlayer((Enemy *)pMVar15,(void *)0x0);
            StartFlyBoomerang(pMVar15,method_03);
            state = 0x13;
          }
          else {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar25;
            }
            iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
            func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                      ((int)in_stack_ffffff50,iVar24);
            iVar14 = Enemy::GetFarthestPlayer((Enemy *)pMVar15,(void *)0x0);
            state = 0x15;
          }
        }
        else {
          state = ChangeStateInFlyFar(pMVar15,pvVar22);
          if (state != 0xf) {
            iVar14 = Enemy::GetRandomPlayer((Enemy *)pMVar15,(void *)0x0);
            goto LAB_0012a3ba;
          }
          iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          state = 0xf;
        }
      }
      else {
        state = ChangeStateInFlyNear(pMVar15,pvVar22);
        iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
LAB_0012a3ba:
        if (state == 0) {
          return;
        }
      }
    }
    Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar14,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
      sVar4 = Enemy::get_EnemyID((Enemy *)pMVar15,(void *)0x0);
      iVar24 = (int)sVar4;
      pUVar23 = Enemy::GetTransform((Enemy *)pMVar15,(void *)0x0);
      if (pUVar23 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)&uStack_c0 + 4),pUVar23);
        pMVar15 = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        uVar26 = uStack_c0._4_4_;
        uStack_c0 = (ulonglong)uStack_c0._4_4_ << 0x20;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar15,sVar4,state,pos_00,uVar26,in_stack_ffffff48);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar16 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar16 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar16,pMVar15,(void *)0x0);
          return;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    puStack_d0 = (undefined *)0x12a405;
    pMStack_e0 = pMVar15;
    puStack_dc = (undefined *)iVar24;
    puStack_d8 = unaff_r6;
    pUStack_d4 = (UnityEngine_ReferenceData *)(auStack_7e + -10);
    if (cRam0141d280 == '\0') {
      uVar18 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
      cRam0141d280 = '\x01';
    }
    iVar24 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar24,(void *)0x0);
    func_0x00e97d5c(&uStack_e8,0x1c,__this_01);
    fVar27 = (float)(*(code *)*puStack_e4)(uStack_e8);
    puVar25 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar27) {
      iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar14 = get_Probability5(__this_01,method_04);
      puVar25 = PTR_DAT_0127d7ec;
      iVar17 = *(int *)PTR_DAT_0127d7ec;
      if (iVar24 < iVar14) {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar25;
        }
        uVar18 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_e8,0xd,__this_01);
        (*(code *)*puStack_e4)(uStack_e8,uVar18);
        return;
      }
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar25;
      }
    }
    else {
      iVar17 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar25;
      }
    }
    uVar18 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_e8,0xd,__this_01);
    (*(code *)*puStack_e4)(uStack_e8,uVar18);
    LaserFireStart(__this_01,method_05);
    return;
  }
LAB_0012bf4c:
  pMVar15 = (Mantis *)func_0x00e899f0();
  uStack_14 = OnIdle + 1;
  pvStack_20 = (void *)0x141d278;
  puVar25 = (undefined *)0x141d284;
  puStack_18 = auStack_22 + 0x1a;
  if (cRam0141d284 == '\0') {
    uVar18 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar10 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar3 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pPVar13 = Enemy::GetTargetPlayer((Enemy *)pMVar15,(void *)0x0);
    if (pPVar13 != (Player *)0x0) {
      Player::GetUserID(pPVar13,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_04,pMVar15->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar15,method_06);
      fVar27 = extraout_r0_04;
      fVar28 = extraout_r0_04;
      if (extraout_r0_04 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar25 = PTR_DAT_0127d7ec;
        iVar24 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c(fVar27,fVar28);
          iVar24 = *(int *)puVar25;
        }
        unaff_r8 = (undefined *)0xd;
        uVar18 = **(undefined4 **)(iVar24 + 0x50);
        func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
        (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,uVar18);
        iVar24 = Enemy::GetFarthestPlayer((Enemy *)pMVar15,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar29 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                CONCAT44(extraout_s1_05,pMVar15->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar15,method_07);
        if ((float)uVar29 <= extraout_r0_06) {
          return;
        }
        func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                        &UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar15);
        fVar19 = (float)(*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(fVar19,fVar19);
        Enemy::get_AttackRange((Enemy *)pMVar15,(void *)0x0);
        puVar25 = PTR_DAT_0127cac4;
        if (extraout_r0_07 <= fVar19) {
          fVar27 = pMVar15->startDiveDistance;
          fVar28 = extraout_r0_07;
          if (fVar27 <= fVar19) goto LAB_0012c1a8;
          iVar24 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,extraout_r0_07);
            iVar24 = *(int *)puVar25;
          }
          uVar18 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
          (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,uVar18);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar15->lastCatchingTime = extraout_r0_08;
          iVar24 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          iVar24 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar24,(void *)0x0);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar15);
          fVar27 = (float)(*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar15->groupAttackDistance <= fVar27) {
            iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar17 = get_Probability4(pMVar15,method_08);
            puVar25 = PTR_DAT_0127d7ec;
            iVar20 = *(int *)PTR_DAT_0127d7ec;
            if (iVar14 < iVar17) {
              if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar25;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar20 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
              (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar20 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar20 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar25 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar20 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar25;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar20 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
          (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar24,(void *)0x0);
      func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar15);
      (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
      puVar25 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
        if (!bVar3) {
          return;
        }
        unaff_r11 = (void *)0x0;
        sVar4 = Enemy::get_EnemyID((Enemy *)pMVar15,(void *)0x0);
        unaff_r6 = (undefined *)(int)sVar4;
        pUVar23 = Enemy::GetTransform((Enemy *)pMVar15,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position(&UStack_4c,pUVar23);
          pMVar15 = (Mantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_50 = (void *)0x0;
          pos.y = (float)extraout_s1_06;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar15,sVar4,(byte)unaff_r8,pos,(int)UStack_4c.klass,
                     UStack_4c.monitor);
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pNVar16 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
             pNVar16 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar16,pMVar15,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar22 = extraout_r2_02;
  UStack_6c.monitor = pMVar15;
  UStack_6c.m_UnityRuntimeReferenceData.instanceID = (int)&puStack_18;
  if (cRam0141d288 == '\0') {
    uVar18 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar18;
    uVar18 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar18;
    uVar18 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar18;
    cRam0141d288 = '\x01';
    pvVar22 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar22);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_10);
  pSVar21 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_70 = UStack_6c.monitor;
  uVar26 = (uint)bRam0141c43c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01257d10;
  puStack_d0 = &UNK_00066661;
  pUStack_d4 = &UStack_6c.m_UnityRuntimeReferenceData;
  uStack_c0 = unaff_d8;
  pvStack_74 = unaff_r11;
  UStack_6c.klass = puVar25;
  UStack_6c.monitor = unaff_r6;
  func_0x00e0bfbc(auStack_f4,&UNK_00066661,0);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_f0 = 0xffffffff;
  pSStack_fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_fc,(void *)0x0);
  uStack_f0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
    iVar24 = -1;
    uStack_f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_104,4);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_100)(uStack_104);
    if (iStack_f8 == 0) {
      uStack_f0 = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0x12;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_10c);
      puStack_120 = (undefined4 *)PTR_DAT_0127c754;
      puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_12c = (int *)PTR_DAT_0127c380;
      pSStack_130 = pSVar21;
    }
    while( true ) {
      uStack_f0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_f8);
      uStack_f0 = 0x13;
      iVar24 = (*(code *)*puStack_108)(uStack_10c);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_11c,0,*puStack_120,iStack_f8);
      uStack_f0 = 2;
      uVar18 = (*(code *)*puStack_118)(uStack_11c);
      uStack_f0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_128);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_01;
      }
      uStack_f0 = 5;
      pUStack_134 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_f0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStack_f0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStack_124,(void *)0x0);
      uVar29 = CONCAT44(puStack_120,&uStack_10c);
      uVar26 = 0x12;
      if (bVar3) {
        uStack_f0 = 8;
        pSStack_138 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_134,(void *)0x0);
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          uStack_f0 = 9;
          func_0x00e97f1c();
        }
        uStack_f0 = 10;
        pSVar21 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_124,pSStack_130,(void *)0x0);
        pSVar6 = pSStack_138;
        if (pSStack_138 == (System_String *)0x0) {
          uStack_f0 = 0xb;
          func_0x00e899f0();
          pSVar21 = extraout_r1_02;
          pSVar6 = extraout_r2;
        }
        uStack_f0 = 0xc;
        bVar3 = System.String::Equals(pSVar6,pSVar21,(void *)0x0);
        uVar29 = CONCAT44(puStack_120,&uStack_10c);
        uVar26 = 0x12;
        if (bVar3) {
          uStack_f0 = 0xd;
          pUStack_134 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_134,(void *)0x0);
          if (pSStack_fc == (System_Collections_ArrayList *)0x0) {
            uStack_f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_f0 = 0xf;
          func_0x00e97d5c(&uStack_114,0x1e,pSStack_fc);
          uStack_f0 = 0x10;
          (*(code *)*puStack_110)(uStack_114,pUStack_134);
          uVar26 = 0x12;
          uVar29 = CONCAT44(puStack_120,&uStack_10c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x85;
    uStack_f0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar25);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
    }
    if (pSStack_fc != (System_Collections_ArrayList *)0x0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_104,0x17,pSStack_fc);
      uStack_f0 = 0xffffffff;
      iVar24 = (*(code *)*puStack_100)(uStack_104);
      puVar25 = PTR_DAT_0127c750;
      if (0 < iVar24) {
        iVar14 = 0;
        do {
          uStack_f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_104,0x15,pSStack_fc);
          uStack_f0 = 0xffffffff;
          uVar18 = (*(code *)*puStack_100)(uStack_104,iVar14);
          uStack_f0 = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar18,*(undefined4 *)puVar25);
          uStack_f0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar24);
      }
      func_0x00e0bfa4(auStack_f4);
      return;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_148[0] = extraout_r3 << 4;
  aiStack_148[1] = 0x66795;
  piStack_1b4 = aiStack_148;
  puStack_1ac = (undefined1 *)(aiStackY_228 + 2);
  uVar26 = (uint)bRam0141c440;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257d44;
  puStack_1b0 = &UNK_00066a83;
  uStack_1a0 = unaff_d8;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_1d0 = 0xffffffff;
  pSStack_1dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1dc,(void *)0x0);
  uStack_1d0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar24),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(uStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0x12;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_20c = (int *)PTR_DAT_0127c380;
      pSStack_214 = extraout_r1_03;
      pSStack_210 = extraout_r2_00;
    }
    while( true ) {
      uStack_1d0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar24 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      uStack_1d0 = 2;
      uVar18 = (*(code *)*puStack_1f8)(uStack_1fc);
      uStack_1d0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_208);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_04;
      }
      uStack_1d0 = 5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_1d0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStack_1d0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStack_204,(void *)0x0);
      uVar29 = CONCAT44(puStack_200,&uStack_1ec);
      uVar26 = 0x12;
      if (bVar3) {
        uStack_1d0 = 8;
        pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        pSVar6 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_204,pSStack_214,pSStack_210,
                            (void *)0x0);
        if (pSVar21 == (System_String *)0x0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0();
          pSVar6 = extraout_r1_05;
          pSVar21 = extraout_r2_01;
        }
        uStack_1d0 = 0xc;
        bVar3 = System.String::Equals(pSVar21,pSVar6,(void *)0x0);
        uVar29 = CONCAT44(puStack_200,&uStack_1ec);
        uVar26 = 0x12;
        if (bVar3) {
          uStack_1d0 = 0xd;
          pUVar8 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar5,(void *)0x0);
          if (pSStack_1dc == (System_Collections_ArrayList *)0x0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&uStack_1f4,0x1e,pSStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*puStack_1f0)(uStack_1f4,pUVar8);
          uVar26 = 0x12;
          uVar29 = CONCAT44(puStack_200,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1d0 = 0xffffffff;
    iVar24 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar24 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)puVar25);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
    }
    if (pSStack_1dc != (System_Collections_ArrayList *)0x0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e4,0x17,pSStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar24 = (*(code *)*puStack_1e0)(uStack_1e4);
      puVar25 = PTR_DAT_0127c750;
      if (0 < iVar24) {
        iVar14 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1e4,0x15,pSStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar18 = (*(code *)*puStack_1e0)(uStack_1e4,iVar14);
          uStack_1d0 = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar18,*(undefined4 *)puVar25);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar24);
      }
      func_0x00e0bfa4(auStack_1d4);
      return;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  pUVar7 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_228[0] = extraout_r3_00 << 4;
  aiStackY_228[1] = 0x66bb7;
  piStackY_294 = aiStackY_228;
  puStackY_28c = (undefined1 *)&pUStackY_2f0;
  uVar26 = (uint)bRam0141c444;
  puStackY_29c = PTR____gxx_personality_sj0_0127c070;
  puStackY_298 = &UNK_01257d78;
  puStackY_290 = &UNK_00066e55;
  bStackY_2c0 = (bool)extraout_r1;
  uStackY_280 = unaff_d8;
  func_0x00e0bfbc(auStackY_2b4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c444 = 1;
  }
  iVar24 = -1;
  *(bool *)&pUVar7[1].klass = bStackY_2c0;
  uStackY_2b0 = 0xffffffff;
  pSStackY_2bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2bc,(void *)0x0);
  uStackY_2b0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2c8,4);
    uStackY_2b0 = 0xffffffff;
    iStackY_2b8 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iStackY_2b8 == 0) {
      uStackY_2b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_2d0);
      puStackY_2e4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_2b0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_2b8);
      uStackY_2b0 = 0xe;
      iVar24 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_2b0 = 1;
      func_0x00e97d9c(&uStackY_2e0,0,*puStackY_2e4,iStackY_2b8);
      uStackY_2b0 = 2;
      uVar18 = (*(code *)*puStackY_2dc)(uStackY_2e0);
      uStackY_2b0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_2e8);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_2b0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_06;
      }
      uStackY_2b0 = 5;
      pUStackY_2f0 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_2b0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_2b0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_2ec,(void *)0x0);
      uVar29 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_2b0 = 8;
        pUStackY_2f0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2f0,(void *)0x0);
        if (pSStackY_2bc == (System_Collections_ArrayList *)0x0) {
          uStackY_2b0 = 9;
          func_0x00e899f0();
        }
        uStackY_2b0 = 10;
        func_0x00e97d5c(&uStackY_2d8,0x1e,pSStackY_2bc);
        uStackY_2b0 = 0xb;
        (*(code *)*puStackY_2d4)(uStackY_2d8,pUStackY_2f0);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x71;
    uStackY_2b0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2c8,0,*(undefined4 *)puVar25);
      uStackY_2b0 = 0xffffffff;
      (*(code *)*puStackY_2c4)(uStackY_2c8);
    }
    if (pSStackY_2bc != (System_Collections_ArrayList *)0x0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2c8,0x17,pSStackY_2bc);
      uStackY_2b0 = 0xffffffff;
      puStackY_2e4 = (undefined4 *)(*(code *)*puStackY_2c4)(uStackY_2c8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2e4) {
        iVar24 = 0;
        puStackY_2e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_2c8,0x15,pSStackY_2bc);
          uStackY_2b0 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_2c4)(uStackY_2c8,iVar24);
          uStackY_2b0 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_2e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_2b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_2b0 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar7,bStackY_2c0,(void *)0x0);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_2e4);
      }
      func_0x00e0bfa4(auStackY_2b4);
      return;
    }
LAB_00066fce:
    uStackY_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2b0 = iVar24;
  func_0x00e899f0();
  uStackY_2b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2f8[0] = extraout_r3_01 << 4;
  aiStackY_2f8[1] = 0x66ff5;
  piStackY_364 = aiStackY_2f8;
  puStackY_35c = (undefined1 *)&pUStackY_3c0;
  uVar26 = (uint)bRam0141c448;
  puStackY_36c = PTR____gxx_personality_sj0_0127c070;
  puStackY_368 = &UNK_01257da0;
  puStackY_360 = &UNK_000672a9;
  bStackY_390 = (bool)extraout_r1_00;
  uStackY_350 = unaff_d8;
  func_0x00e0bfbc(auStackY_384);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c448 = 1;
  }
  iVar14 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar24 >> 5))[1].klass + 1) = bStackY_390;
  uStackY_380 = 0xffffffff;
  pSStackY_38c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_380 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_38c,(void *)0x0);
  uStackY_380 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar24 >> 5),(void *)0x0)
  ;
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_380 = 0xffffffff;
    func_0x00e97d5c(&uStackY_398,4);
    uStackY_380 = 0xffffffff;
    iStackY_388 = (*(code *)*puStackY_394)(uStackY_398);
    if (iStackY_388 == 0) {
      uStackY_380 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_3a0);
      puStackY_3b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_380 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_388);
      uStackY_380 = 0xe;
      iVar24 = (*(code *)*puStackY_39c)(uStackY_3a0);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_380 = 1;
      func_0x00e97d9c(&uStackY_3b0,0,*puStackY_3b4,iStackY_388);
      uStackY_380 = 2;
      uVar18 = (*(code *)*puStackY_3ac)(uStackY_3b0);
      uStackY_380 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_3b8);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_380 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_07;
      }
      uStackY_380 = 5;
      pUStackY_3c0 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_380 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_380 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_3bc,(void *)0x0);
      uVar29 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_380 = 8;
        pUStackY_3c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3c0,(void *)0x0);
        if (pSStackY_38c == (System_Collections_ArrayList *)0x0) {
          uStackY_380 = 9;
          func_0x00e899f0();
        }
        uStackY_380 = 10;
        func_0x00e97d5c(&uStackY_3a8,0x1e,pSStackY_38c);
        uStackY_380 = 0xb;
        (*(code *)*puStackY_3a4)(uStackY_3a8,pUStackY_3c0);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_380 = 0xffffffff;
    iVar24 = func_0x00e91ac4(iStackY_388,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar24 != 0) {
      uStackY_380 = 0xffffffff;
      func_0x00e97d9c(&uStackY_398,0,*(undefined4 *)puVar25);
      uStackY_380 = 0xffffffff;
      (*(code *)*puStackY_394)(uStackY_398);
    }
    uStackY_380 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_380 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_380 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar14 = -1;
      uStackY_380 = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_380 = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
      if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar7 != (UnityEngine_Component *)0x0)) {
        uStackY_380 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar7,bStackY_390,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar14 = -1;
      if (pSStackY_38c != (System_Collections_ArrayList *)0x0) {
        uStackY_380 = 0xffffffff;
        func_0x00e97d5c(&uStackY_398,0x17,pSStackY_38c);
        uStackY_380 = 0xffffffff;
        puStackY_3b4 = (undefined4 *)(*(code *)*puStackY_394)(uStackY_398);
        puVar2 = PTR_DAT_0127c9a8;
        puVar25 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_3b4) {
          iVar14 = 0;
          puStackY_3b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_380 = 0xffffffff;
            func_0x00e97d5c(&uStackY_398,0x15,pSStackY_38c);
            uStackY_380 = 0xffffffff;
            uVar18 = (*(code *)*puStackY_394)(uStackY_398,iVar14);
            uStackY_380 = 0xffffffff;
            pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_3b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_380 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_380 = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0)
            ;
            if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
            if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
               (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar7,bStackY_390,(void *)0x0);
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)puStackY_3b4);
        }
        func_0x00e0bfa4(auStackY_384);
        return;
      }
    }
LAB_000674d8:
    uStackY_380 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_380 = iVar14;
  func_0x00e899f0();
  uStackY_380 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_380 = 0xffffffff;
  uVar29 = func_0x00e0bfa0();
  pvStackY_460 = (void *)((ulonglong)uVar29 >> 0x20);
  aiStackY_3c8[0] = extraout_r3_02 << 4;
  aiStackY_3c8[1] = 0x674ff;
  piStackY_434 = aiStackY_3c8;
  puStackY_42c = (undefined1 *)&pUStackY_490;
  uVar26 = (uint)bRam0141c44c;
  puStackY_43c = PTR____gxx_personality_sj0_0127c070;
  puStackY_438 = &UNK_01257dc8;
  puStackY_430 = &UNK_00067799;
  uStackY_420 = unaff_d8;
  func_0x00e0bfbc(auStackY_454);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c44c = 1;
  }
  iVar24 = -1;
  ((UnityEngine_Component *)uVar29)[1].monitor = pvStackY_460;
  uStackY_450 = 0xffffffff;
  pSStackY_45c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_450 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_45c,(void *)0x0);
  uStackY_450 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar29,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_450 = 0xffffffff;
    func_0x00e97d5c(&uStackY_468,4);
    uStackY_450 = 0xffffffff;
    iStackY_458 = (*(code *)*puStackY_464)(uStackY_468);
    if (iStackY_458 == 0) {
      uStackY_450 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_470);
      puStackY_484 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_488 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_48c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_450 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_458);
      uStackY_450 = 0xe;
      iVar24 = (*(code *)*puStackY_46c)(uStackY_470);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_450 = 1;
      func_0x00e97d9c(&uStackY_480,0,*puStackY_484,iStackY_458);
      uStackY_450 = 2;
      uVar18 = (*(code *)*puStackY_47c)(uStackY_480);
      uStackY_450 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_488);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_450 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_08;
      }
      uStackY_450 = 5;
      pUStackY_490 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_450 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_450 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_48c,(void *)0x0);
      uVar29 = CONCAT44(puStackY_484,&uStackY_470);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_450 = 8;
        pUStackY_490 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_490,(void *)0x0);
        if (pSStackY_45c == (System_Collections_ArrayList *)0x0) {
          uStackY_450 = 9;
          func_0x00e899f0();
        }
        uStackY_450 = 10;
        func_0x00e97d5c(&uStackY_478,0x1e,pSStackY_45c);
        uStackY_450 = 0xb;
        (*(code *)*puStackY_474)(uStackY_478,pUStackY_490);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_484,&uStackY_470);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x71;
    uStackY_450 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_458,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d9c(&uStackY_468,0,*(undefined4 *)puVar25);
      uStackY_450 = 0xffffffff;
      (*(code *)*puStackY_464)(uStackY_468);
    }
    if (pSStackY_45c != (System_Collections_ArrayList *)0x0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d5c(&uStackY_468,0x17,pSStackY_45c);
      uStackY_450 = 0xffffffff;
      puStackY_484 = (undefined4 *)(*(code *)*puStackY_464)(uStackY_468);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_484) {
        iVar24 = 0;
        puStackY_488 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_450 = 0xffffffff;
          func_0x00e97d5c(&uStackY_468,0x15,pSStackY_45c);
          uStackY_450 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_464)(uStackY_468,iVar24);
          uStackY_450 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_488);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_450 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_450 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar7,(float)pvStackY_460,pvStackY_460);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_484);
      }
      func_0x00e0bfa4(auStackY_454);
      return;
    }
LAB_00067916:
    uStackY_450 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_450 = iVar24;
  func_0x00e899f0();
  uStackY_450 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_450 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_498[0] = extraout_r3_03 << 4;
  aiStackY_498[1] = 0x6793d;
  piStackY_504 = aiStackY_498;
  puStackY_4fc = (undefined1 *)&pUStackY_560;
  uVar26 = (uint)bRam0141c450;
  puStackY_50c = PTR____gxx_personality_sj0_0127c070;
  puStackY_508 = &UNK_01257df0;
  puStackY_500 = &UNK_00067bed;
  fStackY_530 = extraout_r1_09;
  uStackY_4f0 = unaff_d8;
  func_0x00e0bfbc(auStackY_524);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c450 = 1;
  }
  iVar24 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_530;
  uStackY_520 = 0xffffffff;
  pSStackY_52c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_520 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_52c,(void *)0x0);
  uStackY_520 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_520 = 0xffffffff;
  func_0x00e97d5c(&uStackY_538,4);
  uStackY_520 = 0xffffffff;
  iStackY_528 = (*(code *)*puStackY_534)(uStackY_538);
  if (iStackY_528 == 0) {
    uStackY_520 = 0xc;
    uVar29 = func_0x00e899f0();
  }
  else {
    uVar26 = 0xd;
    uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_540);
    puStackY_554 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_558 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_55c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_520 = uVar26;
    func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_528);
    uStackY_520 = 0xe;
    iVar24 = (*(code *)*puStackY_53c)(uStackY_540);
    puVar25 = PTR_DAT_0127c314;
    if (iVar24 == 0) break;
    uStackY_520 = 1;
    func_0x00e97d9c(&uStackY_550,0,*puStackY_554,iStackY_528);
    uStackY_520 = 2;
    uVar18 = (*(code *)*puStackY_54c)(uStackY_550);
    uStackY_520 = 3;
    pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_558);
    if (pUVar5 == (UnityEngine_Object *)0x0) {
      uStackY_520 = 4;
      func_0x00e899f0();
      pUVar5 = extraout_r1_10;
    }
    uStackY_520 = 5;
    pUStackY_560 = (UnityEngine_GameObject *)pUVar5;
    pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
    if (pSVar21 == (System_String *)0x0) {
      uStackY_520 = 6;
      pSVar21 = (System_String *)func_0x00e899f0();
    }
    uStackY_520 = 7;
    bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_55c,(void *)0x0);
    uVar29 = CONCAT44(puStackY_554,&uStackY_540);
    uVar26 = 0xd;
    if (bVar3) {
      uStackY_520 = 8;
      pUStackY_560 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_560,(void *)0x0);
      if (pSStackY_52c == (System_Collections_ArrayList *)0x0) {
        uStackY_520 = 9;
        func_0x00e899f0();
      }
      uStackY_520 = 10;
      func_0x00e97d5c(&uStackY_548,0x1e,pSStackY_52c);
      uStackY_520 = 0xb;
      (*(code *)*puStackY_544)(uStackY_548,pUStackY_560);
      uVar26 = 0xd;
      uVar29 = CONCAT44(puStackY_554,&uStackY_540);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_520 = 0xffffffff;
  iVar24 = func_0x00e91ac4(iStackY_528,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar24 != 0) {
    uStackY_520 = 0xffffffff;
    func_0x00e97d9c(&uStackY_538,0,*(undefined4 *)puVar25);
    uStackY_520 = 0xffffffff;
    (*(code *)*puStackY_534)(uStackY_538);
  }
  uStackY_520 = 0xffffffff;
  pUVar8 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_520 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_520 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar24 = -1;
    uStackY_520 = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_520 = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
    if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar7 != (UnityEngine_Component *)0x0)) {
      uStackY_520 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar7,fStackY_530,(void *)fStackY_530);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar24 = -1;
    if (pSStackY_52c != (System_Collections_ArrayList *)0x0) {
      uStackY_520 = 0xffffffff;
      func_0x00e97d5c(&uStackY_538,0x17,pSStackY_52c);
      uStackY_520 = 0xffffffff;
      puStackY_554 = (undefined4 *)(*(code *)*puStackY_534)(uStackY_538);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_554) {
        iVar24 = 0;
        puStackY_558 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_520 = 0xffffffff;
          func_0x00e97d5c(&uStackY_538,0x15,pSStackY_52c);
          uStackY_520 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_534)(uStackY_538,iVar24);
          uStackY_520 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_558);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_520 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_520 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar7,fStackY_530,(void *)fStackY_530);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_554);
      }
      func_0x00e0bfa4(auStackY_524);
      return;
    }
  }
LAB_00067e24:
  uStackY_520 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_520 = iVar24;
  func_0x00e899f0();
  uStackY_520 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_520 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__OnIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127f50

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnIdle(Mantis *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short enemyID;
  int iVar5;
  UnityEngine_Object *pUVar6;
  System_String *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  AudioManager *__this_00;
  undefined4 uVar11;
  Lobby *__this_01;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Player *__this_02;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float fVar14;
  float extraout_r0_03;
  int iVar15;
  float fVar16;
  int iVar17;
  float extraout_r0_04;
  UnityEngine_Transform *pUVar18;
  EnemyStateRequest *__this_03;
  NetworkManager *__this_04;
  int iVar19;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar20;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_03;
  void *method_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar21;
  undefined *unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar22;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined8 unaff_d8;
  undefined8 uVar23;
  UnityEngine_GameObject *pUStackY_550;
  undefined4 *puStackY_54c;
  undefined4 *puStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  undefined4 uStackY_530;
  undefined4 *puStackY_52c;
  undefined4 uStackY_528;
  undefined4 *puStackY_524;
  float fStackY_520;
  System_Collections_ArrayList *pSStackY_51c;
  int iStackY_518;
  undefined1 auStackY_514 [4];
  uint uStackY_510;
  undefined *puStackY_4fc;
  undefined *puStackY_4f8;
  int *piStackY_4f4;
  undefined *puStackY_4f0;
  undefined1 *puStackY_4ec;
  undefined8 uStackY_4e0;
  int aiStackY_488 [2];
  UnityEngine_GameObject *pUStackY_480;
  undefined4 *puStackY_47c;
  undefined4 *puStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  undefined4 uStackY_460;
  undefined4 *puStackY_45c;
  undefined4 uStackY_458;
  undefined4 *puStackY_454;
  void *pvStackY_450;
  System_Collections_ArrayList *pSStackY_44c;
  int iStackY_448;
  undefined1 auStackY_444 [4];
  uint uStackY_440;
  undefined *puStackY_42c;
  undefined *puStackY_428;
  int *piStackY_424;
  undefined *puStackY_420;
  undefined1 *puStackY_41c;
  undefined8 uStackY_410;
  int aiStackY_3b8 [2];
  UnityEngine_GameObject *pUStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 *puStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  undefined4 uStackY_390;
  undefined4 *puStackY_38c;
  undefined4 uStackY_388;
  undefined4 *puStackY_384;
  bool bStackY_380;
  System_Collections_ArrayList *pSStackY_37c;
  int iStackY_378;
  undefined1 auStackY_374 [4];
  uint uStackY_370;
  undefined *puStackY_35c;
  undefined *puStackY_358;
  int *piStackY_354;
  undefined *puStackY_350;
  undefined1 *puStackY_34c;
  undefined8 uStackY_340;
  int aiStackY_2e8 [2];
  UnityEngine_GameObject *pUStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  bool bStackY_2b0;
  System_Collections_ArrayList *pSStackY_2ac;
  int iStackY_2a8;
  undefined1 auStackY_2a4 [4];
  uint uStackY_2a0;
  undefined *puStackY_28c;
  undefined *puStackY_288;
  int *piStackY_284;
  undefined *puStackY_280;
  undefined1 *puStackY_27c;
  undefined8 uStackY_270;
  int aiStackY_218 [2];
  System_String *pSStack_204;
  System_String *pSStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  System_Collections_ArrayList *pSStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  undefined8 uStack_190;
  int aiStack_138 [2];
  undefined1 auStack_130 [8];
  System_String *pSStack_128;
  UnityEngine_GameObject *pUStack_124;
  System_String *pSStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  System_Collections_ArrayList *pSStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int **ppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int *piStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d284 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar11;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    __this_02 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
    if (__this_02 != (Player *)0x0) {
      Player::GetUserID(__this_02,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_s1,__this->lastLandingTime),2,0x20);
      get_MaxGroundTime(__this,method_00);
      fVar16 = extraout_r0_00;
      fVar22 = extraout_r0_00;
      if (extraout_r0_00 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar2 = PTR_DAT_0127d7ec;
        iVar15 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c(fVar16,fVar22);
          iVar15 = *(int *)puVar2;
        }
        unaff_r8 = (undefined *)0xd;
        uVar11 = **(undefined4 **)(iVar15 + 0x50);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
        iVar15 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar23 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1_00,__this->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(__this,method_01);
        if ((float)uVar23 <= extraout_r0_02) {
          return;
        }
        func_0x00e97d5c(extraout_r0_02,extraout_r0_02,
                        &UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this);
        fVar14 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(fVar14,fVar14);
        Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
        puVar2 = PTR_DAT_0127cac4;
        if (extraout_r0_03 <= fVar14) {
          fVar16 = __this->startDiveDistance;
          fVar22 = extraout_r0_03;
          if (fVar16 <= fVar14) goto LAB_0012c1a8;
          iVar15 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c(fVar16,extraout_r0_03);
            iVar15 = *(int *)puVar2;
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 8);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastCatchingTime = extraout_r0_04;
          iVar15 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          iVar15 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)__this,iVar15,(void *)0x0);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
          fVar16 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
          if (__this->groupAttackDistance <= fVar16) {
            iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar19 = get_Probability4(__this,method_02);
            puVar2 = PTR_DAT_0127d7ec;
            iVar17 = *(int *)PTR_DAT_0127d7ec;
            if (iVar5 < iVar19) {
              if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
              uVar11 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
              (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar17 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar2 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar17 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar2;
              }
            }
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)__this,iVar15,(void *)0x0);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
        if (!bVar4) {
          return;
        }
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        pUVar18 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (pUVar18 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position(&UStack_3c,pUVar18);
          __this_03 = (EnemyStateRequest *)
                      func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
          UVar1.y = (float)extraout_s1_01;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2;
          EnemyStateRequest::_ctor
                    (__this_03,enemyID,(byte)unaff_r8,UVar1,(int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_04 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             __this_04 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  uStack_50 = 0x12c377;
  method_03 = extraout_r2_02;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d288 == '\0') {
    uVar11 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar11;
    uVar11 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar11;
    uVar11 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar11;
    cRam0141d288 = '\x01';
    method_03 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,method_03);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_04);
  pSVar20 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  puStack_bc = auStack_130;
  uVar21 = (uint)bRam0141c43c;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01257d10;
  puStack_c0 = &UNK_00066661;
  ppiStack_c4 = &piStack_54;
  uStack_b0 = unaff_d8;
  func_0x00e0bfbc(auStack_e4,&UNK_00066661,0);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_e0 = 0xffffffff;
  pSStack_ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_ec,(void *)0x0);
  uStack_e0 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iVar15 = -1;
    uStack_e0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,4);
    uStack_e0 = 0xffffffff;
    iStack_e8 = (*(code *)*puStack_f0)(uStack_f4);
    if (iStack_e8 == 0) {
      uStack_e0 = 0x11;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar21 = 0x12;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStack_fc);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_118 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_114 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_11c = (int *)PTR_DAT_0127c380;
      pSStack_120 = pSVar20;
    }
    while( true ) {
      uStack_e0 = uVar21;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStack_e8);
      uStack_e0 = 0x13;
      iVar15 = (*(code *)*puStack_f8)(uStack_fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStack_e0 = 1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      uStack_e0 = 2;
      uVar11 = (*(code *)*puStack_108)(uStack_10c);
      uStack_e0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStack_118);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_e0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_01;
      }
      uStack_e0 = 5;
      pUStack_124 = (UnityEngine_GameObject *)pUVar6;
      pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStack_e0 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStack_e0 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStack_114,(void *)0x0);
      uVar23 = CONCAT44(puStack_110,&uStack_fc);
      uVar21 = 0x12;
      if (bVar4) {
        uStack_e0 = 8;
        pSStack_128 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_124,(void *)0x0);
        if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
          uStack_e0 = 9;
          func_0x00e97f1c();
        }
        uStack_e0 = 10;
        pSVar20 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_114,pSStack_120,(void *)0x0);
        pSVar7 = pSStack_128;
        if (pSStack_128 == (System_String *)0x0) {
          uStack_e0 = 0xb;
          func_0x00e899f0();
          pSVar20 = extraout_r1_02;
          pSVar7 = extraout_r2;
        }
        uStack_e0 = 0xc;
        bVar4 = System.String::Equals(pSVar7,pSVar20,(void *)0x0);
        uVar23 = CONCAT44(puStack_110,&uStack_fc);
        uVar21 = 0x12;
        if (bVar4) {
          uStack_e0 = 0xd;
          pUStack_124 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_124,(void *)0x0);
          if (pSStack_ec == (System_Collections_ArrayList *)0x0) {
            uStack_e0 = 0xe;
            func_0x00e899f0();
          }
          uStack_e0 = 0xf;
          func_0x00e97d5c(&uStack_104,0x1e,pSStack_ec);
          uStack_e0 = 0x10;
          (*(code *)*puStack_100)(uStack_104,pUStack_124);
          uVar21 = 0x12;
          uVar23 = CONCAT44(puStack_110,&uStack_fc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar15 = 0x85;
    uStack_e0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)puVar2);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_f0)(uStack_f4);
    }
    if (pSStack_ec != (System_Collections_ArrayList *)0x0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_f4,0x17,pSStack_ec);
      uStack_e0 = 0xffffffff;
      iVar15 = (*(code *)*puStack_f0)(uStack_f4);
      puVar2 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uStack_e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_f4,0x15,pSStack_ec);
          uStack_e0 = 0xffffffff;
          uVar11 = (*(code *)*puStack_f0)(uStack_f4,iVar5);
          uStack_e0 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar11,*(undefined4 *)puVar2);
          uStack_e0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4(auStack_e4);
      return;
    }
  }
  uStack_e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_138[0] = extraout_r3 << 4;
  aiStack_138[1] = 0x66795;
  piStack_1a4 = aiStack_138;
  puStack_19c = (undefined1 *)(aiStackY_218 + 2);
  uVar21 = (uint)bRam0141c440;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_01257d44;
  puStack_1a0 = &UNK_00066a83;
  uStack_190 = unaff_d8;
  func_0x00e0bfbc(auStack_1c4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_1c0 = 0xffffffff;
  pSStack_1cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1cc,(void *)0x0);
  uStack_1c0 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar15),(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d0)(uStack_1d4);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0x11;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar21 = 0x12;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStack_1dc);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      pSStack_204 = extraout_r1_03;
      pSStack_200 = extraout_r2_00;
    }
    while( true ) {
      uStack_1c0 = uVar21;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStack_1c8);
      uStack_1c0 = 0x13;
      iVar15 = (*(code *)*puStack_1d8)(uStack_1dc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar11 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStack_1f8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_1c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_04;
      }
      uStack_1c0 = 5;
      pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStack_1c0 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStack_1c0 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStack_1f4,(void *)0x0);
      uVar23 = CONCAT44(puStack_1f0,&uStack_1dc);
      uVar21 = 0x12;
      if (bVar4) {
        uStack_1c0 = 8;
        pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
          uStack_1c0 = 9;
          func_0x00e97f1c();
        }
        uStack_1c0 = 10;
        pSVar7 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1f4,pSStack_204,pSStack_200,
                            (void *)0x0);
        if (pSVar20 == (System_String *)0x0) {
          uStack_1c0 = 0xb;
          func_0x00e899f0();
          pSVar7 = extraout_r1_05;
          pSVar20 = extraout_r2_01;
        }
        uStack_1c0 = 0xc;
        bVar4 = System.String::Equals(pSVar20,pSVar7,(void *)0x0);
        uVar23 = CONCAT44(puStack_1f0,&uStack_1dc);
        uVar21 = 0x12;
        if (bVar4) {
          uStack_1c0 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (pSStack_1cc == (System_Collections_ArrayList *)0x0) {
            uStack_1c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1c0 = 0xf;
          func_0x00e97d5c(&uStack_1e4,0x1e,pSStack_1cc);
          uStack_1c0 = 0x10;
          (*(code *)*puStack_1e0)(uStack_1e4,pUVar9);
          uVar21 = 0x12;
          uVar23 = CONCAT44(puStack_1f0,&uStack_1dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1c0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)puVar2);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d0)(uStack_1d4);
    }
    if (pSStack_1cc != (System_Collections_ArrayList *)0x0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1d4,0x17,pSStack_1cc);
      uStack_1c0 = 0xffffffff;
      iVar15 = (*(code *)*puStack_1d0)(uStack_1d4);
      puVar2 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d4,0x15,pSStack_1cc);
          uStack_1c0 = 0xffffffff;
          uVar11 = (*(code *)*puStack_1d0)(uStack_1d4,iVar5);
          uStack_1c0 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar11,*(undefined4 *)puVar2);
          uStack_1c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4(auStack_1c4);
      return;
    }
  }
  uStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1c0 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_218[0] = extraout_r3_00 << 4;
  aiStackY_218[1] = 0x66bb7;
  piStackY_284 = aiStackY_218;
  puStackY_27c = (undefined1 *)&pUStackY_2e0;
  uVar21 = (uint)bRam0141c444;
  puStackY_28c = PTR____gxx_personality_sj0_0127c070;
  puStackY_288 = &UNK_01257d78;
  puStackY_280 = &UNK_00066e55;
  bStackY_2b0 = (bool)extraout_r1;
  uStackY_270 = unaff_d8;
  func_0x00e0bfbc(auStackY_2a4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c444 = 1;
  }
  iVar15 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_2b0;
  uStackY_2a0 = 0xffffffff;
  pSStackY_2ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2ac,(void *)0x0);
  uStackY_2a0 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    uStackY_2a0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2b8,4);
    uStackY_2a0 = 0xffffffff;
    iStackY_2a8 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iStackY_2a8 == 0) {
      uStackY_2a0 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_2c0);
      puStackY_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_2a0 = uVar21;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_2a8);
      uStackY_2a0 = 0xe;
      iVar15 = (*(code *)*puStackY_2bc)(uStackY_2c0);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStackY_2a0 = 1;
      func_0x00e97d9c(&uStackY_2d0,0,*puStackY_2d4,iStackY_2a8);
      uStackY_2a0 = 2;
      uVar11 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      uStackY_2a0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_2d8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_2a0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      uStackY_2a0 = 5;
      pUStackY_2e0 = (UnityEngine_GameObject *)pUVar6;
      pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_2a0 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_2a0 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_2dc,(void *)0x0);
      uVar23 = CONCAT44(puStackY_2d4,&uStackY_2c0);
      uVar21 = 0xd;
      if (bVar4) {
        uStackY_2a0 = 8;
        pUStackY_2e0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2e0,(void *)0x0);
        if (pSStackY_2ac == (System_Collections_ArrayList *)0x0) {
          uStackY_2a0 = 9;
          func_0x00e899f0();
        }
        uStackY_2a0 = 10;
        func_0x00e97d5c(&uStackY_2c8,0x1e,pSStackY_2ac);
        uStackY_2a0 = 0xb;
        (*(code *)*puStackY_2c4)(uStackY_2c8,pUStackY_2e0);
        uVar21 = 0xd;
        uVar23 = CONCAT44(puStackY_2d4,&uStackY_2c0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar15 = 0x71;
    uStackY_2a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_2a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2b8,0,*(undefined4 *)puVar2);
      uStackY_2a0 = 0xffffffff;
      (*(code *)*puStackY_2b4)(uStackY_2b8);
    }
    if (pSStackY_2ac != (System_Collections_ArrayList *)0x0) {
      uStackY_2a0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2b8,0x17,pSStackY_2ac);
      uStackY_2a0 = 0xffffffff;
      puStackY_2d4 = (undefined4 *)(*(code *)*puStackY_2b4)(uStackY_2b8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2d4) {
        iVar15 = 0;
        puStackY_2d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_2a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_2b8,0x15,pSStackY_2ac);
          uStackY_2a0 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_2b4)(uStackY_2b8,iVar15);
          uStackY_2a0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_2d8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_2a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_2a0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_2a0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_2a0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_2b0,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)puStackY_2d4);
      }
      func_0x00e0bfa4(auStackY_2a4);
      return;
    }
LAB_00066fce:
    uStackY_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2a0 = iVar15;
  func_0x00e899f0();
  uStackY_2a0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_2a0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2e8[0] = extraout_r3_01 << 4;
  aiStackY_2e8[1] = 0x66ff5;
  piStackY_354 = aiStackY_2e8;
  puStackY_34c = (undefined1 *)&pUStackY_3b0;
  uVar21 = (uint)bRam0141c448;
  puStackY_35c = PTR____gxx_personality_sj0_0127c070;
  puStackY_358 = &UNK_01257da0;
  puStackY_350 = &UNK_000672a9;
  bStackY_380 = (bool)extraout_r1_00;
  uStackY_340 = unaff_d8;
  func_0x00e0bfbc(auStackY_374);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar15 >> 5))[1].klass + 1) = bStackY_380;
  uStackY_370 = 0xffffffff;
  pSStackY_37c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_370 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_37c,(void *)0x0);
  uStackY_370 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar15 >> 5),(void *)0x0)
  ;
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    uStackY_370 = 0xffffffff;
    func_0x00e97d5c(&uStackY_388,4);
    uStackY_370 = 0xffffffff;
    iStackY_378 = (*(code *)*puStackY_384)(uStackY_388);
    if (iStackY_378 == 0) {
      uStackY_370 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_390);
      puStackY_3a4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3ac = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_370 = uVar21;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_378);
      uStackY_370 = 0xe;
      iVar15 = (*(code *)*puStackY_38c)(uStackY_390);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStackY_370 = 1;
      func_0x00e97d9c(&uStackY_3a0,0,*puStackY_3a4,iStackY_378);
      uStackY_370 = 2;
      uVar11 = (*(code *)*puStackY_39c)(uStackY_3a0);
      uStackY_370 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_3a8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_370 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      uStackY_370 = 5;
      pUStackY_3b0 = (UnityEngine_GameObject *)pUVar6;
      pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_370 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_370 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_3ac,(void *)0x0);
      uVar23 = CONCAT44(puStackY_3a4,&uStackY_390);
      uVar21 = 0xd;
      if (bVar4) {
        uStackY_370 = 8;
        pUStackY_3b0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3b0,(void *)0x0);
        if (pSStackY_37c == (System_Collections_ArrayList *)0x0) {
          uStackY_370 = 9;
          func_0x00e899f0();
        }
        uStackY_370 = 10;
        func_0x00e97d5c(&uStackY_398,0x1e,pSStackY_37c);
        uStackY_370 = 0xb;
        (*(code *)*puStackY_394)(uStackY_398,pUStackY_3b0);
        uVar21 = 0xd;
        uVar23 = CONCAT44(puStackY_3a4,&uStackY_390);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_370 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_378,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_370 = 0xffffffff;
      func_0x00e97d9c(&uStackY_388,0,*(undefined4 *)puVar2);
      uStackY_370 = 0xffffffff;
      (*(code *)*puStackY_384)(uStackY_388);
    }
    uStackY_370 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_370 = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_370 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      uStackY_370 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_370 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_370 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_380,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (pSStackY_37c != (System_Collections_ArrayList *)0x0) {
        uStackY_370 = 0xffffffff;
        func_0x00e97d5c(&uStackY_388,0x17,pSStackY_37c);
        uStackY_370 = 0xffffffff;
        puStackY_3a4 = (undefined4 *)(*(code *)*puStackY_384)(uStackY_388);
        puVar3 = PTR_DAT_0127c9a8;
        puVar2 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_3a4) {
          iVar5 = 0;
          puStackY_3a8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_370 = 0xffffffff;
            func_0x00e97d5c(&uStackY_388,0x15,pSStackY_37c);
            uStackY_370 = 0xffffffff;
            uVar11 = (*(code *)*puStackY_384)(uStackY_388,iVar5);
            uStackY_370 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_3a8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_370 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_370 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0)
            ;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_370 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_370 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_380,(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puStackY_3a4);
        }
        func_0x00e0bfa4(auStackY_374);
        return;
      }
    }
LAB_000674d8:
    uStackY_370 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_370 = iVar5;
  func_0x00e899f0();
  uStackY_370 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_370 = 0xffffffff;
  uVar23 = func_0x00e0bfa0();
  pvStackY_450 = (void *)((ulonglong)uVar23 >> 0x20);
  aiStackY_3b8[0] = extraout_r3_02 << 4;
  aiStackY_3b8[1] = 0x674ff;
  piStackY_424 = aiStackY_3b8;
  puStackY_41c = (undefined1 *)&pUStackY_480;
  uVar21 = (uint)bRam0141c44c;
  puStackY_42c = PTR____gxx_personality_sj0_0127c070;
  puStackY_428 = &UNK_01257dc8;
  puStackY_420 = &UNK_00067799;
  uStackY_410 = unaff_d8;
  func_0x00e0bfbc(auStackY_444);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c44c = 1;
  }
  iVar15 = -1;
  ((UnityEngine_Component *)uVar23)[1].monitor = pvStackY_450;
  uStackY_440 = 0xffffffff;
  pSStackY_44c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_440 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_44c,(void *)0x0);
  uStackY_440 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar23,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    uStackY_440 = 0xffffffff;
    func_0x00e97d5c(&uStackY_458,4);
    uStackY_440 = 0xffffffff;
    iStackY_448 = (*(code *)*puStackY_454)(uStackY_458);
    if (iStackY_448 == 0) {
      uStackY_440 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_460);
      puStackY_474 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_478 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_47c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_440 = uVar21;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_448);
      uStackY_440 = 0xe;
      iVar15 = (*(code *)*puStackY_45c)(uStackY_460);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStackY_440 = 1;
      func_0x00e97d9c(&uStackY_470,0,*puStackY_474,iStackY_448);
      uStackY_440 = 2;
      uVar11 = (*(code *)*puStackY_46c)(uStackY_470);
      uStackY_440 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_478);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_440 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_08;
      }
      uStackY_440 = 5;
      pUStackY_480 = (UnityEngine_GameObject *)pUVar6;
      pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_440 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_440 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_47c,(void *)0x0);
      uVar23 = CONCAT44(puStackY_474,&uStackY_460);
      uVar21 = 0xd;
      if (bVar4) {
        uStackY_440 = 8;
        pUStackY_480 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_480,(void *)0x0);
        if (pSStackY_44c == (System_Collections_ArrayList *)0x0) {
          uStackY_440 = 9;
          func_0x00e899f0();
        }
        uStackY_440 = 10;
        func_0x00e97d5c(&uStackY_468,0x1e,pSStackY_44c);
        uStackY_440 = 0xb;
        (*(code *)*puStackY_464)(uStackY_468,pUStackY_480);
        uVar21 = 0xd;
        uVar23 = CONCAT44(puStackY_474,&uStackY_460);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar15 = 0x71;
    uStackY_440 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_448,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_440 = 0xffffffff;
      func_0x00e97d9c(&uStackY_458,0,*(undefined4 *)puVar2);
      uStackY_440 = 0xffffffff;
      (*(code *)*puStackY_454)(uStackY_458);
    }
    if (pSStackY_44c != (System_Collections_ArrayList *)0x0) {
      uStackY_440 = 0xffffffff;
      func_0x00e97d5c(&uStackY_458,0x17,pSStackY_44c);
      uStackY_440 = 0xffffffff;
      puStackY_474 = (undefined4 *)(*(code *)*puStackY_454)(uStackY_458);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_474) {
        iVar15 = 0;
        puStackY_478 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_440 = 0xffffffff;
          func_0x00e97d5c(&uStackY_458,0x15,pSStackY_44c);
          uStackY_440 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_454)(uStackY_458,iVar15);
          uStackY_440 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_478);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_440 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_440 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_440 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_440 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_450,pvStackY_450);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)puStackY_474);
      }
      func_0x00e0bfa4(auStackY_444);
      return;
    }
LAB_00067916:
    uStackY_440 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_440 = iVar15;
  func_0x00e899f0();
  uStackY_440 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_440 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_488[0] = extraout_r3_03 << 4;
  aiStackY_488[1] = 0x6793d;
  piStackY_4f4 = aiStackY_488;
  puStackY_4ec = (undefined1 *)&pUStackY_550;
  uVar21 = (uint)bRam0141c450;
  puStackY_4fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4f8 = &UNK_01257df0;
  puStackY_4f0 = &UNK_00067bed;
  fStackY_520 = extraout_r1_09;
  uStackY_4e0 = unaff_d8;
  func_0x00e0bfbc(auStackY_514);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c450 = 1;
  }
  iVar15 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_520;
  uStackY_510 = 0xffffffff;
  pSStackY_51c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_510 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_51c,(void *)0x0);
  uStackY_510 = 0xffffffff;
  pUVar18 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_510 = 0xffffffff;
  func_0x00e97d5c(&uStackY_528,4);
  uStackY_510 = 0xffffffff;
  iStackY_518 = (*(code *)*puStackY_524)(uStackY_528);
  if (iStackY_518 == 0) {
    uStackY_510 = 0xc;
    uVar23 = func_0x00e899f0();
  }
  else {
    uVar21 = 0xd;
    uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_530);
    puStackY_544 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_548 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_54c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_510 = uVar21;
    func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_518);
    uStackY_510 = 0xe;
    iVar15 = (*(code *)*puStackY_52c)(uStackY_530);
    puVar2 = PTR_DAT_0127c314;
    if (iVar15 == 0) break;
    uStackY_510 = 1;
    func_0x00e97d9c(&uStackY_540,0,*puStackY_544,iStackY_518);
    uStackY_510 = 2;
    uVar11 = (*(code *)*puStackY_53c)(uStackY_540);
    uStackY_510 = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_548);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      uStackY_510 = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_10;
    }
    uStackY_510 = 5;
    pUStackY_550 = (UnityEngine_GameObject *)pUVar6;
    pSVar20 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar20 == (System_String *)0x0) {
      uStackY_510 = 6;
      pSVar20 = (System_String *)func_0x00e899f0();
    }
    uStackY_510 = 7;
    bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_54c,(void *)0x0);
    uVar23 = CONCAT44(puStackY_544,&uStackY_530);
    uVar21 = 0xd;
    if (bVar4) {
      uStackY_510 = 8;
      pUStackY_550 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_550,(void *)0x0);
      if (pSStackY_51c == (System_Collections_ArrayList *)0x0) {
        uStackY_510 = 9;
        func_0x00e899f0();
      }
      uStackY_510 = 10;
      func_0x00e97d5c(&uStackY_538,0x1e,pSStackY_51c);
      uStackY_510 = 0xb;
      (*(code *)*puStackY_534)(uStackY_538,pUStackY_550);
      uVar21 = 0xd;
      uVar23 = CONCAT44(puStackY_544,&uStackY_530);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_510 = 0xffffffff;
  iVar15 = func_0x00e91ac4(iStackY_518,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar15 != 0) {
    uStackY_510 = 0xffffffff;
    func_0x00e97d9c(&uStackY_528,0,*(undefined4 *)puVar2);
    uStackY_510 = 0xffffffff;
    (*(code *)*puStackY_524)(uStackY_528);
  }
  uStackY_510 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_510 = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_510 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar15 = -1;
    uStackY_510 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_510 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_510 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_520,(void *)fStackY_520);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar15 = -1;
    if (pSStackY_51c != (System_Collections_ArrayList *)0x0) {
      uStackY_510 = 0xffffffff;
      func_0x00e97d5c(&uStackY_528,0x17,pSStackY_51c);
      uStackY_510 = 0xffffffff;
      puStackY_544 = (undefined4 *)(*(code *)*puStackY_524)(uStackY_528);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_544) {
        iVar15 = 0;
        puStackY_548 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_510 = 0xffffffff;
          func_0x00e97d5c(&uStackY_528,0x15,pSStackY_51c);
          uStackY_510 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_524)(uStackY_528,iVar15);
          uStackY_510 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_548);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_510 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_510 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_510 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_510 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_520,(void *)fStackY_520);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)puStackY_544);
      }
      func_0x00e0bfa4(auStackY_514);
      return;
    }
  }
LAB_00067e24:
  uStackY_510 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_510 = iVar15;
  func_0x00e899f0();
  uStackY_510 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_510 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__StopSoundOnHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x128378

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StopSoundOnHit(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  System_String *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  AudioManager *__this_00;
  undefined4 uVar12;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *pSVar13;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *in_r2;
  void *extraout_r2_02;
  void *method_00;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar14;
  undefined *unaff_r8;
  undefined8 uVar15;
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  float fStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  void *pvStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  int aiStackY_298 [2];
  UnityEngine_GameObject *pUStackY_290;
  undefined4 *puStackY_28c;
  undefined4 *puStackY_288;
  undefined4 *puStackY_284;
  undefined4 uStackY_280;
  undefined4 *puStackY_27c;
  undefined4 uStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  bool bStackY_260;
  System_Collections_ArrayList *pSStackY_25c;
  int iStackY_258;
  undefined1 auStackY_254 [4];
  uint uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  int *piStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  int aiStackY_1c8 [2];
  System_String *pSStack_1b4;
  System_String *pSStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  System_Collections_ArrayList *pSStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  System_String *pSStack_d8;
  UnityEngine_GameObject *pUStack_d4;
  System_String *pSStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141d288 == '\0') {
    uVar12 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar12;
    uVar12 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar12;
    uVar12 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar12;
    cRam0141d288 = '\x01';
    in_r2 = extraout_r2_02;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,in_r2);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_00);
  pSVar13 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  puStack_6c = auStack_e0;
  uVar14 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d10;
  puStack_70 = &UNK_00066661;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94,&UNK_00066661,0);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      pSStack_d0 = pSVar13;
    }
    while( true ) {
      uStack_90 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar12 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStack_c8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_90 = 5;
      pUStack_d4 = (UnityEngine_GameObject *)pUVar7;
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_c4,(void *)0x0);
      uVar15 = CONCAT44(puStack_c0,&uStack_ac);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_90 = 8;
        pSStack_d8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_d4,(void *)0x0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_c4,pSStack_d0,(void *)0x0);
        pSVar8 = pSStack_d8;
        if (pSStack_d8 == (System_String *)0x0) {
          uStack_90 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_02;
          pSVar8 = extraout_r2;
        }
        uStack_90 = 0xc;
        bVar3 = System.String::Equals(pSVar8,pSVar13,(void *)0x0);
        uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_90 = 0xd;
          pUStack_d4 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d4,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,pUStack_d4);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar12 = (*(code *)*puStack_a0)(uStack_a4,iVar6);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStackY_1c8 + 2);
  uVar14 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01257d44;
  puStack_150 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_174);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_170 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_170 = 0xffffffff;
  pSStack_17c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_17c,(void *)0x0);
  uStack_170 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar5),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_184,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_180)(uStack_184);
    if (iStack_178 == 0) {
      uStack_170 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      pSStack_1b4 = extraout_r1_03;
      pSStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar5 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar12 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStack_1a8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_170 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStack_170 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_170 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_170 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_1a4,(void *)0x0);
      uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_170 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        pSVar8 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1a4,pSStack_1b4,pSStack_1b0,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_170 = 0xb;
          func_0x00e899f0();
          pSVar8 = extraout_r1_05;
          pSVar13 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar8,(void *)0x0);
        uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_170 = 0xd;
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_17c == (System_Collections_ArrayList *)0x0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,pSStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,pUVar10);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (pSStack_17c != (System_Collections_ArrayList *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,pSStack_17c);
      uStack_170 = 0xffffffff;
      iVar5 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,pSStack_17c);
          uStack_170 = 0xffffffff;
          uVar12 = (*(code *)*puStack_180)(uStack_184,iVar6);
          uStack_170 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_174);
      return;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  pUVar9 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1c8[0] = extraout_r3_00 << 4;
  aiStackY_1c8[1] = 0x66bb7;
  piStackY_234 = aiStackY_1c8;
  puStackY_22c = (undefined1 *)&pUStackY_290;
  uVar14 = (uint)bRam0141c444;
  puStackY_23c = PTR____gxx_personality_sj0_0127c070;
  puStackY_238 = &UNK_01257d78;
  puStackY_230 = &UNK_00066e55;
  bStackY_260 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_254);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_250 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(bool *)&pUVar9[1].klass = bStackY_260;
  uStackY_250 = 0xffffffff;
  pSStackY_25c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_25c,(void *)0x0);
  uStackY_250 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_250 = 0xffffffff;
    func_0x00e97d5c(&uStackY_268,4);
    uStackY_250 = 0xffffffff;
    iStackY_258 = (*(code *)*puStackY_264)(uStackY_268);
    if (iStackY_258 == 0) {
      uStackY_250 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_270);
      puStackY_284 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_250 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_258);
      uStackY_250 = 0xe;
      iVar5 = (*(code *)*puStackY_26c)(uStackY_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_250 = 1;
      func_0x00e97d9c(&uStackY_280,0,*puStackY_284,iStackY_258);
      uStackY_250 = 2;
      uVar12 = (*(code *)*puStackY_27c)(uStackY_280);
      uStackY_250 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_288);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_250 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      uStackY_250 = 5;
      pUStackY_290 = (UnityEngine_GameObject *)pUVar7;
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_250 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_250 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_28c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_250 = 8;
        pUStackY_290 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_290,(void *)0x0);
        if (pSStackY_25c == (System_Collections_ArrayList *)0x0) {
          uStackY_250 = 9;
          func_0x00e899f0();
        }
        uStackY_250 = 10;
        func_0x00e97d5c(&uStackY_278,0x1e,pSStackY_25c);
        uStackY_250 = 0xb;
        (*(code *)*puStackY_274)(uStackY_278,pUStackY_290);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_250 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d9c(&uStackY_268,0,*(undefined4 *)puVar1);
      uStackY_250 = 0xffffffff;
      (*(code *)*puStackY_264)(uStackY_268);
    }
    if (pSStackY_25c != (System_Collections_ArrayList *)0x0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d5c(&uStackY_268,0x17,pSStackY_25c);
      uStackY_250 = 0xffffffff;
      puStackY_284 = (undefined4 *)(*(code *)*puStackY_264)(uStackY_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_284) {
        iVar5 = 0;
        puStackY_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_250 = 0xffffffff;
          func_0x00e97d5c(&uStackY_268,0x15,pSStackY_25c);
          uStackY_250 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_264)(uStackY_268,iVar5);
          uStackY_250 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_250 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,bStackY_260,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_284);
      }
      func_0x00e0bfa4(auStackY_254);
      return;
    }
LAB_00066fce:
    uStackY_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_250 = iVar5;
  func_0x00e899f0();
  uStackY_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_01 << 4;
  aiStackY_298[1] = 0x66ff5;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar14 = (uint)bRam0141c448;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257da0;
  puStackY_300 = &UNK_000672a9;
  bStackY_330 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_324);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStackY_320 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar5 >> 5))[1].klass + 1) = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar5 >> 5),(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_320 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar5 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar12 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_358);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar7;
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_35c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_320 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar1);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    uStackY_320 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_320 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStackY_320 = 0xffffffff;
      pSVar11 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_320 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStackY_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStackY_330,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
        uStackY_320 = 0xffffffff;
        func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
        uStackY_320 = 0xffffffff;
        puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_354) {
          iVar6 = 0;
          puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_320 = 0xffffffff;
            func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
            uStackY_320 = 0xffffffff;
            uVar12 = (*(code *)*puStackY_334)(uStackY_338,iVar6);
            uStackY_320 = 0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_320 = 0xffffffff;
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStackY_330,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStackY_354);
        }
        func_0x00e0bfa4(auStackY_324);
        return;
      }
    }
LAB_000674d8:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_320 = iVar6;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  pvStackY_400 = (void *)((ulonglong)uVar15 >> 0x20);
  aiStackY_368[0] = extraout_r3_02 << 4;
  aiStackY_368[1] = 0x674ff;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar14 = (uint)bRam0141c44c;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257dc8;
  puStackY_3d0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_3f0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)uVar15)[1].monitor = pvStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_3f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar5 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar12 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_428);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_08;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar7;
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_42c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar1);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
      uStackY_3f0 = 0xffffffff;
      puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_424) {
        iVar5 = 0;
        puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
          uStackY_3f0 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_404)(uStackY_408,iVar5);
          uStackY_3f0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_3f0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStackY_400,pvStackY_400);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_424);
      }
      func_0x00e0bfa4(auStackY_3f4);
      return;
    }
LAB_00067916:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_3f0 = iVar5;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_438[0] = extraout_r3_03 << 4;
  aiStackY_438[1] = 0x6793d;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar14 = (uint)bRam0141c450;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257df0;
  puStackY_4a0 = &UNK_00067bed;
  fStackY_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStackY_4c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_4d8,4);
  uStackY_4c0 = 0xffffffff;
  iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
  if (iStackY_4c8 == 0) {
    uStackY_4c0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
    puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4c0 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_4c8);
    uStackY_4c0 = 0xe;
    iVar5 = (*(code *)*puStackY_4dc)(uStackY_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStackY_4c0 = 1;
    func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
    uStackY_4c0 = 2;
    uVar12 = (*(code *)*puStackY_4ec)(uStackY_4f0);
    uStackY_4c0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_4f8);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_4c0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_10;
    }
    uStackY_4c0 = 5;
    pUStackY_500 = (UnityEngine_GameObject *)pUVar7;
    pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_4c0 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_4c0 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_4fc,(void *)0x0);
    uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    uVar14 = 0xd;
    if (bVar3) {
      uStackY_4c0 = 8;
      pUStackY_500 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
      if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
        uStackY_4c0 = 9;
        func_0x00e899f0();
      }
      uStackY_4c0 = 10;
      func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
      uStackY_4c0 = 0xb;
      (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4c0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar1);
    uStackY_4c0 = 0xffffffff;
    (*(code *)*puStackY_4d4)(uStackY_4d8);
  }
  uStackY_4c0 = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    uStackY_4c0 = 0xffffffff;
    pSVar11 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4c0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStackY_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStackY_4d0,(void *)fStackY_4d0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar5 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar5);
          uStackY_4c0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStackY_4d0,(void *)fStackY_4d0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4c0 = iVar5;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void Mantis__ChangeStateAfterHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x12840c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::ChangeStateAfterHit(Mantis *__this,void *method)

{
  return;
}



// void Mantis__OnRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x128410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnRage(Mantis *__this,void *method)

{
  return;
}



// void Mantis__OnHit (Mantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x128414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHit(Mantis *__this,DamageProperty *dp,void *method)

{
  bool bVar1;
  short enemyID;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  Mantis *pMVar7;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *__this_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  int iVar11;
  undefined *puVar12;
  byte state;
  EnemyState *pEVar13;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar14;
  undefined1 auVar20 [12];
  undefined1 auVar15 [16];
  undefined8 uVar21;
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 uVar22;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStack_150 [12];
  UnityEngine_Transform UStack_144;
  undefined4 *puStack_134;
  undefined1 auStack_f0 [16];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Vector3 UStack_c4;
  UnityEngine_Vector3 UStack_b8;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  DamageProperty *pDStack_a4;
  UnityEngine_Object *pUStack_a0;
  void *pvStack_9c;
  Mantis *pMStack_98;
  undefined *puStack_94;
  EnemyState *pEStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  EnemyState *pEStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  EnemyState *pEStack_38;
  undefined8 uStack_34;
  EnemyState *pEStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d28c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    cRam0141d28c = '\x01';
  }
  puVar12 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  pEStack_2c = (EnemyState *)0x0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar13 = __this->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  if (pEVar13 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  if (dp != (DamageProperty *)0x0) {
    __this->hp = __this->hp - dp->damage;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    pEStack_2c = pEStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar3 = (*(code *)*uStack_24)(uStack_28,&uStack_34);
    auVar20 = extraout_var;
    if (iVar3 == 1) {
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pEVar13 = pEStack_2c;
      pUVar5 = (UnityEngine_Object *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = pUVar4;
      }
      unaff_r11 = (void *)uStack_34;
      dp = uStack_34._4_4_;
      UVar14 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pEStack_84 = pEVar13;
      pvStack_80 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_7c = uStack_4c;
      uStack_78 = uStack_48;
      uStack_74 = uStack_44;
      uStack_70 = 0;
      rotation.x = UVar14.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation,unaff_r11);
      auVar20 = UVar14._4_12_;
    }
    auVar15._0_4_ = __this->hpPercentagePerHit;
    auVar15._4_12_ = auVar20;
    iVar11 = __this->currentHitTime * __this->maxHp;
    iVar3 = __this->maxHp - __this->hp;
    uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    uVar22 = FloatVectorMult(auVar15._0_8_,uVar22,2,0x20);
    if ((float)uVar21 <= (float)uVar22) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    __this->canShot = true;
    puVar12 = PTR_DAT_0127d7ec;
    iVar3 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar12;
    }
    puVar12 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*uStack_24)(uStack_28,puVar12);
    DisableAllEffect(__this,method_00);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*uStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,method_04);
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar5;
    }
    if (__this->bipObject != (UnityEngine_GameObject *)0x0) {
      dp = (DamageProperty *)0x0;
      pUVar6 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_5c,pUVar6);
        UVar14 = UnityEngine.Quaternion::get_identity(&uStack_6c,(void *)0x0);
        pEStack_84 = (EnemyState *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_80 = (void *)uStack_6c;
        uStack_7c = uStack_68;
        uStack_78 = uStack_64;
        uStack_74 = uStack_60;
        uStack_70 = 0;
        rotation_00.x = UVar14.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,unaff_r10,UVar14._0_12_,rotation_00,UStack_5c.klass);
        func_0x00e97d5c(&uStack_28,0x35,__this);
        (*(code *)*uStack_24)(uStack_28);
        return;
      }
    }
  }
  pMVar7 = (Mantis *)func_0x00e899f0();
  uStack_88 = 0x12c6d3;
  pDStack_a4 = dp;
  pUStack_a0 = unaff_r10;
  pvStack_9c = unaff_r11;
  pMStack_98 = __this;
  puStack_94 = puVar12;
  pEStack_90 = pEVar13;
  iStack_8c = (int)register0x00000054 + -8;
  if (cRam0141d290 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar2;
    cRam0141d290 = '\x01';
  }
  puVar12 = PTR_DAT_0127cac4;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b8.z = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  pEVar13 = pMVar7->state;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  if (pEVar13 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  auVar16._0_12_ = UnityEngine.Vector3::get_zero(&UStack_c4,(void *)0x0);
  auVar16._12_4_ = extraout_s3;
  UStack_b8.z = UStack_c4.z;
  UStack_b8.x = UStack_c4.x;
  UStack_b8.y = UStack_c4.y;
  bVar1 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)pMVar7,&UStack_b8,method_05);
  auVar20 = auVar16._4_12_;
  if (bVar1) {
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = pUVar4;
    }
    fVar8 = UStack_b8.x;
    UVar14 = UnityEngine.Quaternion::get_identity
                       (&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation_01.x = UVar14.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_01,(void *)fVar8);
    auVar20 = UVar14._4_12_;
  }
  auVar17._0_4_ = pMVar7->hpPercentagePerHit;
  auVar17._4_12_ = auVar20;
  iVar11 = pMVar7->currentHitTime * pMVar7->maxHp;
  iVar3 = pMVar7->maxHp - pMVar7->hp;
  uVar21 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar22 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar22 = FloatVectorMult(auVar17._0_8_,uVar22,2,0x20);
  if ((float)uVar21 <= (float)uVar22) {
    return;
  }
  pMVar7->currentHitTime = pMVar7->currentHitTime + 1;
  pMVar7->canShot = true;
  puVar12 = PTR_DAT_0127d7ec;
  iVar3 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar12;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x34);
  func_0x00e97d5c(&uStack_ac,0xd,pMVar7);
  (*(code *)*puStack_a8)(uStack_ac,uVar2);
  DisableAllEffect(pMVar7,method_01);
  func_0x00e97d5c(&uStack_ac,0x32,pMVar7);
  (*(code *)*puStack_a8)(uStack_ac);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)pMVar7,*(System_String **)PTR_DAT_0127da30,method_06);
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar4;
  }
  if ((pMVar7->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(pMVar7->bipObject,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_e0,pUVar6);
    UVar14 = UnityEngine.Quaternion::get_identity(auStack_f0,(void *)0x0);
    rotation_02.x = UVar14.w;
    rotation_02.y = (float)extraout_s4_02;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_02;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar5,UVar14._0_12_,rotation_02,UStack_e0.klass);
    func_0x00e97d5c(&uStack_ac,0x35,pMVar7);
    (*(code *)*puStack_a8)(uStack_ac);
    return;
  }
  pMVar7 = (Mantis *)func_0x00e899f0();
  if (cRam0141d294 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d294 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar18._0_4_ = pMVar7->lastCatchingTime;
  auVar18._4_12_ = extraout_var_00;
  uVar22 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar18._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)pMVar7,method_02);
  if (extraout_r0_00 < (float)uVar22) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)pMVar7,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pMVar7,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)pMVar7,(void *)0x0);
  uVar22 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar22 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar7);
  fVar8 = (float)(*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  if (pMVar7->groupAttackDistance <= fVar8) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar11 = get_Probability4(pMVar7,method_03);
    puVar12 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (iVar3 < iVar11) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar12;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
      func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar7);
      (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
      state = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar12;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar7);
    (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
  }
  else if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
          (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  state = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&UStack_144.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar7);
  (*(code *)*puStack_134)(UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
  puVar12 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)pMVar7,(void *)0x0);
    pUVar6 = Enemy::GetTransform((Enemy *)pMVar7,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_144,pUVar6);
      UnityEngine.Vector3::get_zero(auStack_150,(void *)0x0);
      __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar19._4_12_ = extraout_var_01;
      auVar19._0_4_ = extraout_s0;
      speed.x = extraout_var_01._8_4_;
      speed.y = (float)extraout_s4_03;
      speed.z = extraout_s5_03;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,auVar19._0_12_,speed,UStack_144.klass);
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



// void Mantis__OnHitResponse (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1286d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHitResponse(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  Mantis *__this_00;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_01;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  int iVar10;
  EnemyState *pEVar11;
  UnityEngine_Object *pUVar12;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 auVar18 [12];
  UnityEngine_Quaternion UVar14;
  undefined1 auVar15 [16];
  undefined8 uVar19;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar20;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 speed;
  undefined1 auStack_cc [12];
  UnityEngine_Transform UStack_c0;
  undefined4 *puStack_b0;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Vector3 UStack_40;
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d290 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    cRam0141d290 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar11 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar11 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  auVar13._0_12_ = UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
  auVar13._12_4_ = extraout_s3;
  UStack_34.z = UStack_40.z;
  UStack_34.x = UStack_40.x;
  UStack_34.y = UStack_40.y;
  bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,method_03);
  auVar18 = auVar13._4_12_;
  if (bVar2) {
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar5;
    }
    fVar7 = UStack_34.x;
    UVar14 = UnityEngine.Quaternion::get_identity
                       (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar12,UVar14._0_12_,rotation,(void *)fVar7);
    auVar18 = UVar14._4_12_;
  }
  auVar15._0_4_ = __this->hpPercentagePerHit;
  auVar15._4_12_ = auVar18;
  iVar10 = __this->currentHitTime * __this->maxHp;
  iVar4 = __this->maxHp - __this->hp;
  uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar20 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uVar20 = FloatVectorMult(auVar15._0_8_,uVar20,2,0x20);
  if ((float)uVar19 <= (float)uVar20) {
    return;
  }
  __this->currentHitTime = __this->currentHitTime + 1;
  __this->canShot = true;
  puVar1 = PTR_DAT_0127d7ec;
  iVar4 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34);
  func_0x00e97d5c(&uStack_28,0xd,__this);
  (*(code *)*puStack_24)(uStack_28,uVar3);
  DisableAllEffect(__this,method_00);
  func_0x00e97d5c(&uStack_28,0x32,__this);
  (*(code *)*puStack_24)(uStack_28);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,method_04);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar5;
  }
  if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar6 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_5c,pUVar6);
    UVar14 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
    rotation_00.x = UVar14.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    UnityEngine.Object::Instantiate((void *)0x0,pUVar12,UVar14._0_12_,rotation_00,UStack_5c.klass);
    func_0x00e97d5c(&uStack_28,0x35,__this);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  __this_00 = (Mantis *)func_0x00e899f0();
  if (cRam0141d294 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d294 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar16._0_4_ = __this_00->lastCatchingTime;
  auVar16._4_12_ = extraout_var;
  uVar20 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this_00,method_01);
  if (extraout_r0_00 < (float)uVar20) {
    if ((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this_00,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this_00,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this_00,(void *)0x0);
  uVar20 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar20 <= extraout_r0_01) {
    return;
  }
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
  fVar7 = (float)(*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_00->groupAttackDistance <= fVar7) {
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar10 = get_Probability4(__this_00,method_02);
    puVar1 = PTR_DAT_0127d7ec;
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (iVar4 < iVar10) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
      func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      state = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
  }
  else if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
          (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  state = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
  (*(code *)*puStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this_00,(void *)0x0);
    pUVar6 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_c0,pUVar6);
      UnityEngine.Vector3::get_zero(auStack_cc,(void *)0x0);
      __this_02 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar17._4_12_ = extraout_var_00;
      auVar17._0_4_ = extraout_s0;
      speed.x = extraout_var_00._8_4_;
      speed.y = (float)extraout_s4_01;
      speed.z = extraout_s5_01;
      EnemyStateRequest::_ctor(__this_02,enemyID,state,auVar17._0_12_,speed,UStack_c0.klass);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



// EnemyState_o* Mantis__EnterSpecialState (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x128974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Mantis::EnterSpecialState(Mantis *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short enemyID;
  undefined4 uVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar5;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float fVar6;
  int iVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  UnityEngine_Transform *method_00;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  void *method_01;
  void *method_02;
  EnemyState *pEVar10;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 speed;
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d294 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d294 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,method_01);
  puVar2 = PTR_DAT_0127cac4;
  if (extraout_r0_00 < (float)uVar11) {
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar5 = *(int *)puVar2;
    }
    return *(EnemyState **)(*(int *)(iVar5 + 0x50) + 4);
  }
  Enemy::GetHorizontalSqrDistanceFromTarget((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  uVar11 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
  if ((float)uVar11 <= extraout_r0_01) {
    return (EnemyState *)0x0;
  }
  func_0x00e97d5c(extraout_r0_01,extraout_r0_01,(float)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                  &UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
  fVar6 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar2 = PTR_DAT_0127d7ec;
  if (__this->groupAttackDistance <= fVar6) {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar7 = get_Probability4(__this,method_02);
    puVar2 = PTR_DAT_0127d7ec;
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (iVar5 < iVar7) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
      pEVar10 = (EnemyState *)0x0;
      state = 0xb;
      goto LAB_0012cb4c;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
    pEVar10 = (EnemyState *)0x0;
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pEVar10 = *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x2c);
  }
  state = 0xc;
LAB_0012cb4c:
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      return pEVar10;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_3c,method_00);
      UVar1 = UnityEngine.Vector3::get_zero(auStack_48,(void *)0x0);
      __this_01 = (EnemyStateRequest *)
                  func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      speed.y = (float)extraout_s4;
      speed.x = (float)extraout_s3;
      speed.z = extraout_s5;
      UVar1.y = (float)extraout_s1_00;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      EnemyStateRequest::_ctor(__this_01,enemyID,state,UVar1,speed,UStack_3c.klass);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
        return pEVar10;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x10) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pEVar10 = (EnemyState *)(*pcRam014249f4)(iVar5);
  return pEVar10;
}



