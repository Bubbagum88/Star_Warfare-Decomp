// PlayerGravityForceState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerGravityForceState__NextState (PlayerGravityForceState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x30fabc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceState::NextState
               (PlayerGravityForceState *__this,Player *player,float deltaTime,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar2;
  float deltaTime_00;
  
  if (cRam00e72a11 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1f49);
    cRam00e72a11 = '\x01';
  }
  if (player == (Player *)0x0) {
    deltaTime_00 = (float)func_0x00bbf674();
    Player::DoGravityForce((Player *)0x0,deltaTime_00,method);
    func_0x00bbf674();
  }
  else {
    Player::DoGravityForce(player,deltaTime,method);
  }
  iVar1 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = GameWorld::GetCamera(__this_01,(void *)0x0);
  if (pTVar2 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0031fbe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pTVar2->klass + 0x104))
            (pTVar2,method,*(undefined4 *)((int)pTVar2->klass + 0x108));
  return;
}
