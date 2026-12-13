// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__IsUnlockEquip (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2542ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::IsUnlockEquip(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar2 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (pvVar3 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x14,pvVar2);
      iVar4 = (*(code *)*puStack_14)(uStack_18);
      if (0 < iVar4) {
        return true;
      }
      if (pvVar3 != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x14,pvVar3);
        iVar4 = (*(code *)*puStack_14)(uStack_18);
        return 0 < iVar4;
      }
    }
  }
  func_0x00e899f0();
  uVar6 = FixedToFP(CONCAT44(extraout_r2,extraout_r2),0,0,0,0x20);
  uVar5 = _powf(0x41200000,(int)uVar6);
  uVar6 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
  uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar6 / 10);
  return (bool)uVar1;
}
