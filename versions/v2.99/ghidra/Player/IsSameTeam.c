// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsSameTeam (Player_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2f9034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsSameTeam(Player *__this,Player *player,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar2;
  bool bVar3;
  
  if (cRam00e729c6 == '\0') {
    func_0x00b9583c(0x1f11);
    cRam00e729c6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = false;
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsTeamMode(__this_01,(void *)0x0);
  if (bVar1) {
    iVar2 = __this-><Team>k__BackingField;
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
    if (iVar2 == player-><Team>k__BackingField) {
      bVar3 = true;
    }
  }
  return bVar3;
}
