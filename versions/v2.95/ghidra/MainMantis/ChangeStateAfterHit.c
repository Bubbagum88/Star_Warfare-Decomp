// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__ChangeStateAfterHit (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::ChangeStateAfterHit(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  CoopMantis *pCVar4;
  void *method_00;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar6;
  uint extraout_s3_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d20c == '\0') {
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this,(void *)0x0);
  method_00 = (void *)__this->maxHp;
  uVar7 = FixedToFP(CONCAT44(method_00,method_00),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44(extraout_s1,__this->hitTimesForCure),0,0,0,0x20);
  iVar3 = (int)method_00 - __this->hp;
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,__this->hpPercentagePerHit),2,0x20);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  fVar5 = (float)uVar7;
  if (fVar5 <= (float)uVar9) {
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),__this->hitTimesForCoop),0,0,0,0x20);
    lVar6 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if ((float)lVar6 < fVar5) {
      DecideCoopJoinPoint(__this,method_00);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this,(void *)0x0);
      if (__this->mCoopMantis == (CoopMantis *)0x0) {
        return;
      }
      CoopMantis::set_NeedChangeToCoop(__this->mCoopMantis,true,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_CanDive(__this->mCoopMantis,false,(void *)0x0);
        pCVar4 = __this->mCoopMantis;
        if (pCVar4 != (CoopMantis *)0x0) {
          pCVar4-><CoopAttackCount>k__BackingField = pCVar4->mMaxCoopAttackTimes;
          return;
        }
      }
      fVar5 = (float)func_0x00e899f0();
      lVar6 = (ulonglong)extraout_s3_00 << 0x20;
    }
    puVar1 = PTR_DAT_0127d674;
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)lVar6 >> 0x20),__this->hitTimesForAssist),0,0,0,0x20
                     );
    uVar7 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if (((float)uVar7 < fVar5) && (pCVar4 = __this->mCoopMantis, pCVar4 != (CoopMantis *)0x0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_18,0xd,pCVar4);
      (*(code *)*puStack_14)(uStack_18,uVar2);
    }
  }
  return;
}
