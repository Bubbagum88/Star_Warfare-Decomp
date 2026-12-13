// PlayerOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerOnHitResponse__ProcessLogic (PlayerOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x3168ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitResponse::ProcessLogic(PlayerOnHitResponse *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  LocalPlayer *__this_00;
  Lobby *__this_01;
  int iVar3;
  void *extraout_r0;
  PlayerSkill *pPVar4;
  void *extraout_r0_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar5;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *data;
  
  if (cRam00e72a34 == '\0') {
    func_0x00b9583c(0x1f6b);
    cRam00e72a34 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetPlayer(pGVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Lobby::GetChannelID(__this_01,(void *)0x0);
  if (__this->playerID == iVar3) {
    iVar3 = __this->m_hp;
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
      Player::UnderAttackSetHP((Player *)0x0,iVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Player::UnderAttackSetHP((Player *)__this_00,iVar3,(void *)0x0);
    }
    pPVar4 = Player::GetSkills((Player *)__this_00,(void *)0x0);
    pvVar5 = extraout_r2_01;
    if (pPVar4 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r2_02;
    }
    PlayerSkill::GetSkill(pPVar4,0x2e,pvVar5);
    if ((float)extraout_r0_00 <= 0.0) {
      return;
    }
    data = extraout_r0_00;
    if (__this_00 == (LocalPlayer *)0x0) {
      data = (void *)func_0x00bbf674();
    }
    pvVar5 = extraout_r0_00;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
    iVar3 = __this->playerID;
    if (pGVar2 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (LocalPlayer *)GameWorld::GetRemotePlayerByUserID(pGVar2,iVar3,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) {
      return;
    }
    Player::UnderAttackSetHP((Player *)__this_00,__this->m_hp,(void *)0x0);
    pPVar4 = Player::GetSkills((Player *)__this_00,(void *)0x0);
    pvVar5 = extraout_r2;
    if (pPVar4 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r2_00;
    }
    PlayerSkill::GetSkill(pPVar4,0x2e,pvVar5);
    if ((float)extraout_r0 <= 0.0) {
      return;
    }
    pvVar5 = extraout_r0;
    data = extraout_r0;
  }
  Player::AddTempBuff((Player *)__this_00,8,2,(float)data,pvVar5);
  return;
}
