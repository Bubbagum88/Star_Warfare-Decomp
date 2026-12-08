// PlayerOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerOnHitResponse___ctor (PlayerOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitResponse::_ctor(PlayerOnHitResponse *__this,void *method)

{
  return;
}



// void PlayerOnHitResponse__ReadData (PlayerOnHitResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitResponse::ReadData(PlayerOnHitResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  int iVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *__this_01;
  Lobby *__this_02;
  int iVar6;
  PlayerSkill *__this_03;
  float method_00;
  
  if (cRam0141e150 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e150 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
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
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
    __this_01 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (Lobby *)0x0) {
      iVar6 = Lobby::GetChannelID(__this_02,(void *)0x0);
      if (*(int *)(iVar3 + 0xc) == iVar6) {
        if (__this_01 == (LocalPlayer *)0x0) goto LAB_001bc412;
      }
      else {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 == (GameApp *)0x0) ||
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0))
        goto LAB_001bc412;
        __this_01 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(pGVar5,*(int *)(iVar3 + 0xc),(void *)0x0);
        if (__this_01 == (LocalPlayer *)0x0) {
          return;
        }
      }
      Player::UnderAttackSetHP((Player *)__this_01,*(int *)(iVar3 + 0x10),(void *)0x0);
      __this_03 = Player::GetSkills((Player *)__this_01,(void *)0x0);
      if (__this_03 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this_03,0x2e,(void *)0x0);
        if (0.0 < method_00) {
          Player::AddTempBuff((Player *)__this_01,8,2,method_00,(void *)method_00);
        }
        return;
      }
    }
  }
LAB_001bc412:
  func_0x00e899f0();
  return;
}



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



