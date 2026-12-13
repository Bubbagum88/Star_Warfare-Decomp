// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
