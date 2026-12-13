// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45ecbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetTotalCash
              (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (pl == (Player *)0x0) {
    func_0x00bbf674();
    iVar1 = Player::GetBounsCash((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
    iVar2 = Player::GetPickupCash((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
    iVar3 = Player::GetMonsterCash((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar1 = Player::GetBounsCash(pl,(void *)0x0);
    iVar2 = Player::GetPickupCash(pl,(void *)0x0);
    iVar3 = Player::GetMonsterCash(pl,(void *)0x0);
  }
  iVar4 = Player::GetBossCash(pl,(void *)0x0);
  return iVar1 + iVar3 + iVar2 + iVar4;
}
