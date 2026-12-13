// PlayerHpRecoveryResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerHpRecoveryResponse__ProcessLogic (PlayerHpRecoveryResponse_o* __this, const MethodInfo* method);
// RVA 0x1b7580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHpRecoveryResponse::ProcessLogic(PlayerHpRecoveryResponse *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  Lobby *__this_01;
  int iVar5;
  int max;
  
  if (cRam0141e134 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141e134 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 != (GameWorld *)0x0)) {
    __this_00 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (Lobby *)0x0) {
      iVar5 = Lobby::GetChannelID(__this_01,(void *)0x0);
      if (__this->playerID == iVar5) {
        if (__this_00 == (LocalPlayer *)0x0) goto LAB_001bb6a6;
        iVar5 = __this->m_hp;
      }
      else {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 == (GameApp *)0x0) ||
           (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 == (GameWorld *)0x0))
        goto LAB_001bb6a6;
        __this_00 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(pGVar4,__this->playerID,(void *)0x0);
        if (__this_00 == (LocalPlayer *)0x0) {
          return;
        }
        iVar5 = __this->m_hp;
      }
      max = Player::get_MaxHp((Player *)__this_00,(void *)0x0);
      iVar5 = UnityEngine.Mathf::Clamp((void *)0x0,iVar5,0,max,(void *)0x0);
      __this_00-><Hp>k__BackingField = iVar5;
      return;
    }
  }
LAB_001bb6a6:
  func_0x00e899f0();
  return;
}
