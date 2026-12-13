// PlayerDeadState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerDeadState__NextState (PlayerDeadState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x30daf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDeadState::NextState(PlayerDeadState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  GameWorld *pGVar4;
  undefined4 uVar5;
  
  if (cRam00e72a0a == '\0') {
    deltaTime = (float)func_0x00b9583c(8000);
    cRam00e72a0a = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar2 != 1) {
    return;
  }
  iVar2 = (**(code **)((int)player->klass + 0x13c))
                    (player,*(undefined4 *)((int)player->klass + 0x140));
  if (iVar2 != 1) {
    return;
  }
  iVar2 = (**(code **)((int)player->klass + 0x124))
                    (player,*(undefined4 *)((int)player->klass + 0x128));
  if (iVar2 == 1) {
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x0031dbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)player->klass + 0xdc))
              (player,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x24),
               *(undefined4 *)((int)player->klass + 0xe0));
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_00,(void *)0x0);
  if (bVar1) {
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::OnWaitVSRebirth(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x28);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x0031dcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)player->klass + 0xdc))
              (player,uVar5,*(undefined4 *)((int)player->klass + 0xe0));
    return;
  }
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)player->klass + 0xdc))(player,uVar5,*(undefined4 *)((int)player->klass + 0xe0));
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pGVar4-><State>k__BackingField = 3;
  return;
}
