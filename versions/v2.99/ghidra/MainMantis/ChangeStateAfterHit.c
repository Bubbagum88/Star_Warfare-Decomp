// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__ChangeStateAfterHit (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2770fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::ChangeStateAfterHit(MainMantis *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  void *method_00;
  CoopMantis *pCVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (cRam00e7275a == '\0') {
    func_0x00b9583c(0x19e9);
    cRam00e7275a = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this,(void *)0x0);
  method_00 = (void *)__this->maxHp;
  fVar4 = (float)VectorSignedToFloat(method_00,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(__this->hitTimesForCure,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat((int)method_00 - __this->hp,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar4 * __this->hpPercentagePerHit;
  fVar6 = fVar4 * fVar6;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar6) << 0x1f | (uint)(fVar5 == fVar6) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar5) || NAN(fVar6))) {
    fVar6 = (float)VectorSignedToFloat(__this->hitTimesForCoop,(byte)(uVar1 >> 0x16) & 3);
    fVar6 = fVar4 * fVar6;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < fVar6) << 0x1f | (uint)(fVar5 == fVar6) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar5) || NAN(fVar6))) {
      fVar6 = (float)VectorSignedToFloat(__this->hitTimesForAssist,(byte)(uVar1 >> 0x16) & 3);
      if (fVar4 * fVar6 < fVar5) {
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          return;
        }
        if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
                    /* WARNING: Could not recover jumptable at 0x00287298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pCVar3->klass + 0x11c))
                  (pCVar3,*(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x14),
                   *(undefined4 *)((int)pCVar3->klass + 0x120));
        return;
      }
    }
    else {
      DecideCoopJoinPoint(__this,method_00);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_NeedChangeToCoop(__this->mCoopMantis,true,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        CoopMantis::set_CanDive(pCVar3,false,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        pCVar3-><CoopAttackCount>k__BackingField = pCVar3->mMaxCoopAttackTimes;
        return;
      }
    }
  }
  return;
}
