// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__IsUnlockEquip (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45d8a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::IsUnlockEquip(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined *puVar1;
  void *__this_00;
  void *__this_01;
  int iVar2;
  UserState *pUVar3;
  
  puVar1 = (undefined *)(uint)bRam00e72ed7;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x1ccd);
    puVar1 = &UNK_00a055f3;
    method = (void *)0x1;
    bRam00e72ed7 = 1;
  }
  pUVar3 = __this->userState;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674(puVar1,method);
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
