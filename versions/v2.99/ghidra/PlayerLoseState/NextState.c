// PlayerLoseState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoseState__NextState (PlayerLoseState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x316594

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoseState::NextState(PlayerLoseState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *pGVar3;
  
  if (cRam00e72a31 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1f69);
    cRam00e72a31 = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  bVar1 = Player::DoVSLose(player,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar2 != 1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pGVar3-><State>k__BackingField = 3;
  return;
}
