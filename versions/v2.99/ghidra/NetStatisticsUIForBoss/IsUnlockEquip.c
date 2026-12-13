// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForBoss__IsUnlockEquip (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x444318

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::IsUnlockEquip(NetStatisticsUIForBoss *__this,void *method)

{
  uint uVar1;
  void *__this_00;
  void *__this_01;
  int iVar2;
  UserState *pUVar3;
  
  uVar1 = (uint)bRam00e72e8e;
  if (uVar1 == 0) {
    func_0x00b9583c(0x1c88);
    uVar1 = 0xa1eb36;
    method = (void *)0x1;
    bRam00e72e8e = 1;
  }
  pUVar3 = __this->userState;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  __this_00 = UserState::GetArmorListForUnLock(pUVar3,(void *)0x0);
  pUVar3 = __this->userState;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserState::GetWeaponListForUnLock(pUVar3,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68aa4);
  if (0 < iVar2) {
    return true;
  }
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_01,_DAT_00e689e8);
  return 0 < iVar2;
}
