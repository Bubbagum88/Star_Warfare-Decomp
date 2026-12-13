// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__IsSameTeam (Player_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x6bef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsSameTeam(Player *__this,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  bool bVar3;
  
  if (cRam0141c504 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 == (GameMode *)0x0)) {
LAB_0006ff80:
    iVar2 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar2 + 0x14),0);
  }
  bVar3 = false;
  bVar1 = GameMode::IsTeamMode(__this_01,(void *)0x0);
  if (bVar1) {
    if (player == (Player *)0x0) goto LAB_0006ff80;
    bVar3 = false;
    if (__this-><Team>k__BackingField == player-><Team>k__BackingField) {
      bVar3 = true;
    }
  }
  return bVar3;
}
