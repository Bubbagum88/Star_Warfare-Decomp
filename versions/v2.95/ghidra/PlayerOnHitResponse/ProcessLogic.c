// PlayerOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerOnHitResponse__ProcessLogic (PlayerOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b82dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitResponse::ProcessLogic(PlayerOnHitResponse *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  Lobby *__this_01;
  int iVar5;
  PlayerSkill *__this_02;
  float method_00;
  
  if (cRam0141e154 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141e154 = '\x01';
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
        if (__this_00 == (LocalPlayer *)0x0) goto LAB_001bc412;
      }
      else {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar3 == (GameApp *)0x0) ||
           (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 == (GameWorld *)0x0))
        goto LAB_001bc412;
        __this_00 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(pGVar4,__this->playerID,(void *)0x0);
        if (__this_00 == (LocalPlayer *)0x0) {
          return;
        }
      }
      Player::UnderAttackSetHP((Player *)__this_00,__this->m_hp,(void *)0x0);
      __this_02 = Player::GetSkills((Player *)__this_00,(void *)0x0);
      if (__this_02 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_02,0x2e,(void *)0x0);
        if (0.0 < method_00) {
          Player::AddTempBuff((Player *)__this_00,8,2,method_00,(void *)method_00);
        }
        return;
      }
    }
  }
LAB_001bc412:
  func_0x00e899f0();
  return;
}
