// PlayerHpRecoveryResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHpRecoveryResponse__ProcessLogic (PlayerHpRecoveryResponse_o* __this, const MethodInfo* method);
// RVA 0x311db8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHpRecoveryResponse::ProcessLogic(PlayerHpRecoveryResponse *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  LocalPlayer *__this_00;
  Lobby *__this_01;
  int iVar3;
  int iVar4;
  
  if (cRam00e72a1d == '\0') {
    func_0x00b9583c(0x1f54);
    cRam00e72a1d = '\x01';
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
    }
    iVar4 = Player::get_MaxHp((Player *)__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,iVar4,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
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
    iVar4 = __this->m_hp;
    iVar3 = Player::get_MaxHp((Player *)__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar4,0,iVar3,(void *)0x0);
  }
  __this_00-><Hp>k__BackingField = iVar3;
  return;
}
