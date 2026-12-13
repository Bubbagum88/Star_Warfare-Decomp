// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
