// PlayerHitItemResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerHitItemResponse___ctor (PlayerHitItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b6b94

void PlayerHitItemResponse::_ctor(void)

{
  return;
}



// void PlayerHitItemResponse__ReadData (PlayerHitItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b6b9c

void PlayerHitItemResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [3];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [3];
  
  if (cRam0141e120 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e120 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar1 = BytesBuffer::ReadBool(iVar3,0);
    *(undefined1 *)(param_1 + 0x18) = uVar1;
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined1 *)(param_1 + 0x19) = uVar1;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e124 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar2;
    uVar2 = func_0x00e8e864(0x800001d4);
    *(undefined4 *)PTR_DAT_0127eb34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x470);
    *(undefined4 *)PTR_DAT_0127ec88 = uVar2;
    uVar2 = func_0x00e8f1d0(0x471);
    *(undefined4 *)PTR_DAT_0127ec8c = uVar2;
    uVar2 = func_0x00e8f1d0(0x472);
    *(undefined4 *)PTR_DAT_0127ec90 = uVar2;
    uVar2 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x473);
    *(undefined4 *)PTR_DAT_0127ec94 = uVar2;
    cRam0141e124 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001bb1ac;
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = GameWorld::GetPlayer(iVar4,0);
  if (iVar5 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001bb1ac;
  iVar6 = Lobby::GetChannelID(iVar6,0);
  iVar7 = GameWorld::GetGiftWithId(iVar4,*(undefined4 *)(iVar3 + 0x10),0);
  if (iVar7 == 0) {
    return;
  }
  iVar13 = *(int *)(iVar3 + 0xc);
  CMIGift::SetHp(iVar7,*(undefined4 *)(iVar3 + 0x14),0);
  iVar8 = CMIGift::GetHp(iVar7,0);
  if (0 < iVar8) {
    if (iVar13 != iVar6) {
      return;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec94,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,0);
    if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) &&
       (piVar10 != (int *)0x0)) {
      iVar3 = UnityEngine.GameObject::get_transform(piVar10,0);
      CMIGift::GetPositionEffect(&uStack_70,iVar7,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::set_position(iVar3,uStack_70,uStack_6c,uStack_68,0);
        return;
      }
    }
    goto LAB_001bb1ac;
  }
  iVar8 = CMIGift::IsSpecialGift(iVar7,0);
  if (iVar8 == 1) {
    iVar8 = CMIGift::GetType(iVar7,0);
    if (iVar8 == 3) {
      piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec88,0);
      piVar10 = (int *)0x0;
      if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
        piVar10 = piVar9;
      }
      piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,0);
      if (((piVar10 == (int *)0x0) || (*piVar10 != *(int *)PTR_DAT_0127c750)) ||
         (piVar10 == (int *)0x0)) goto LAB_001bb1ac;
      iVar8 = UnityEngine.GameObject::get_transform(piVar10,0);
      CMIGift::GetPositionEffect(auStack_40,iVar7,0);
      if (iVar8 == 0) goto LAB_001bb1ac;
      puVar12 = auStack_40;
      goto LAB_001baf94;
    }
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec8c,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,0);
    if (((piVar10 == (int *)0x0) || (*piVar10 != *(int *)PTR_DAT_0127c750)) ||
       (piVar10 == (int *)0x0)) goto LAB_001bb1ac;
    iVar8 = UnityEngine.GameObject::get_transform(piVar10,0);
    CMIGift::GetPosition(&uStack_4c,iVar7,0);
    if (iVar8 == 0) goto LAB_001bb1ac;
    UnityEngine.Transform::set_position(iVar8,uStack_4c,uStack_48,uStack_44,0);
    iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar10,*(undefined4 *)PTR_DAT_0127eb34);
    iVar11 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (iVar11 != 1) goto LAB_001baf9e;
    if (iVar8 == 0) goto LAB_001bb1ac;
    *(undefined4 *)(iVar8 + 0x14) = 0x41000000;
    *(undefined4 *)(iVar8 + 0x18) = 500;
    if (iVar13 == iVar6) {
      *(undefined1 *)(iVar8 + 0x1c) = 1;
      goto LAB_001bb076;
    }
    *(undefined1 *)(iVar8 + 0x1c) = 0;
  }
  else {
    piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec90,0);
    piVar10 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar9;
    }
    piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar10,0);
    if (((piVar10 == (int *)0x0) || (*piVar10 != *(int *)PTR_DAT_0127c750)) ||
       (piVar10 == (int *)0x0)) goto LAB_001bb1ac;
    iVar8 = UnityEngine.GameObject::get_transform(piVar10,0);
    CMIGift::GetPositionEffect(auStack_58,iVar7,0);
    if (iVar8 == 0) goto LAB_001bb1ac;
    puVar12 = auStack_58;
LAB_001baf94:
    UnityEngine.Transform::set_position(iVar8,*puVar12,puVar12[1],puVar12[2],0);
LAB_001baf9e:
    if (iVar13 == iVar6) {
LAB_001bb076:
      iVar6 = Player::get_VSStatistics(iVar5,0);
      uVar2 = CMIGift::GetScore(iVar7,0);
      if (iVar6 == 0) goto LAB_001bb1ac;
      PlayerVSStatistics::AddHitItemScore(iVar6,uVar2,0);
      iVar6 = Player::get_VSStatistics(iVar5,0);
      if (iVar6 == 0) goto LAB_001bb1ac;
      iVar8 = PlayerVSStatistics::get_CMIGiftHit(iVar6,0);
      PlayerVSStatistics::set_CMIGiftHit(iVar6,iVar8 + 1,0);
      iVar5 = Player::get_VSStatistics(iVar5,0);
      if (iVar5 == 0) goto LAB_001bb1ac;
      PlayerVSStatistics::UpdateCashReward(iVar5,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = NumberManager::GetInstance(0,0);
      CMIGift::GetPositionEffect(&uStack_64,iVar7,0);
      uVar2 = CMIGift::GetScore(iVar7,0);
      if (iVar5 == 0) goto LAB_001bb1ac;
      NumberManager::ShowScore(iVar5,uStack_64,uStack_60,uStack_5c,uVar2,0);
    }
  }
  GameWorld::DestroyGift(iVar4,iVar7,0);
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 1) {
    if (iVar5 == 0) {
LAB_001bb1ac:
      func_0x00e899f0();
      return;
    }
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar5,*(undefined4 *)PTR_DAT_0127cb30);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if ((iVar6 == 1) &&
       (iVar3 = GameWorld::GetPlayerByUserID(iVar4,*(undefined4 *)(iVar3 + 0xc),0), iVar3 != 0)) {
      uVar2 = Player::GetSeatID(iVar3,0);
      if (iVar5 == 0) goto LAB_001bb1ac;
      InGameUIScript::AddWhoKillsWho(iVar5,uVar2,8,10,0);
    }
  }
  return;
}



// void PlayerHitItemResponse__ProcessLogic (PlayerHitItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b6c28

void PlayerHitItemResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [3];
  
  if (cRam0141e124 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d4);
    *(undefined4 *)PTR_DAT_0127eb34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar1;
    uVar1 = func_0x00e8f1d0(0x470);
    *(undefined4 *)PTR_DAT_0127ec88 = uVar1;
    uVar1 = func_0x00e8f1d0(0x471);
    *(undefined4 *)PTR_DAT_0127ec8c = uVar1;
    uVar1 = func_0x00e8f1d0(0x472);
    *(undefined4 *)PTR_DAT_0127ec90 = uVar1;
    uVar1 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x473);
    *(undefined4 *)PTR_DAT_0127ec94 = uVar1;
    cRam0141e124 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_001bb1ac;
  iVar2 = GameApp::GetGameWorld(iVar2,0);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = GameWorld::GetPlayer(iVar2,0);
  if (iVar3 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001bb1ac;
  iVar4 = Lobby::GetChannelID(iVar4,0);
  iVar5 = GameWorld::GetGiftWithId(iVar2,*(undefined4 *)(param_1 + 0x10),0);
  if (iVar5 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0xc);
  CMIGift::SetHp(iVar5,*(undefined4 *)(param_1 + 0x14),0);
  iVar6 = CMIGift::GetHp(iVar5,0);
  if (0 < iVar6) {
    if (iVar11 != iVar4) {
      return;
    }
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec94,0);
    piVar8 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar8 = piVar7;
    }
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,0);
    if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) && (piVar8 != (int *)0x0))
    {
      iVar2 = UnityEngine.GameObject::get_transform(piVar8,0);
      CMIGift::GetPositionEffect(&uStack_5c,iVar5,0);
      if (iVar2 != 0) {
        UnityEngine.Transform::set_position(iVar2,uStack_5c,uStack_58,uStack_54,0);
        return;
      }
    }
    goto LAB_001bb1ac;
  }
  iVar6 = CMIGift::IsSpecialGift(iVar5,0);
  if (iVar6 == 1) {
    iVar6 = CMIGift::GetType(iVar5,0);
    if (iVar6 == 3) {
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec88,0);
      piVar8 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        piVar8 = piVar7;
      }
      piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,0);
      if (((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) ||
         (piVar8 == (int *)0x0)) goto LAB_001bb1ac;
      iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
      CMIGift::GetPositionEffect(auStack_2c,iVar5,0);
      if (iVar6 == 0) goto LAB_001bb1ac;
      puVar10 = auStack_2c;
      goto LAB_001baf94;
    }
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec8c,0);
    piVar8 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar8 = piVar7;
    }
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,0);
    if (((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) || (piVar8 == (int *)0x0))
    goto LAB_001bb1ac;
    iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
    CMIGift::GetPosition(&uStack_38,iVar5,0);
    if (iVar6 == 0) goto LAB_001bb1ac;
    UnityEngine.Transform::set_position(iVar6,uStack_38,uStack_34,uStack_30,0);
    iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar8,*(undefined4 *)PTR_DAT_0127eb34);
    iVar9 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar9 != 1) goto LAB_001baf9e;
    if (iVar6 == 0) goto LAB_001bb1ac;
    *(undefined4 *)(iVar6 + 0x14) = 0x41000000;
    *(undefined4 *)(iVar6 + 0x18) = 500;
    if (iVar11 == iVar4) {
      *(undefined1 *)(iVar6 + 0x1c) = 1;
      goto LAB_001bb076;
    }
    *(undefined1 *)(iVar6 + 0x1c) = 0;
  }
  else {
    piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127ec90,0);
    piVar8 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar8 = piVar7;
    }
    piVar8 = (int *)UnityEngine.Object::Instantiate(0,piVar8,0);
    if (((piVar8 == (int *)0x0) || (*piVar8 != *(int *)PTR_DAT_0127c750)) || (piVar8 == (int *)0x0))
    goto LAB_001bb1ac;
    iVar6 = UnityEngine.GameObject::get_transform(piVar8,0);
    CMIGift::GetPositionEffect(auStack_44,iVar5,0);
    if (iVar6 == 0) goto LAB_001bb1ac;
    puVar10 = auStack_44;
LAB_001baf94:
    UnityEngine.Transform::set_position(iVar6,*puVar10,puVar10[1],puVar10[2],0);
LAB_001baf9e:
    if (iVar11 == iVar4) {
LAB_001bb076:
      iVar4 = Player::get_VSStatistics(iVar3,0);
      uVar1 = CMIGift::GetScore(iVar5,0);
      if (iVar4 == 0) goto LAB_001bb1ac;
      PlayerVSStatistics::AddHitItemScore(iVar4,uVar1,0);
      iVar4 = Player::get_VSStatistics(iVar3,0);
      if (iVar4 == 0) goto LAB_001bb1ac;
      iVar6 = PlayerVSStatistics::get_CMIGiftHit(iVar4,0);
      PlayerVSStatistics::set_CMIGiftHit(iVar4,iVar6 + 1,0);
      iVar3 = Player::get_VSStatistics(iVar3,0);
      if (iVar3 == 0) goto LAB_001bb1ac;
      PlayerVSStatistics::UpdateCashReward(iVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = NumberManager::GetInstance(0,0);
      CMIGift::GetPositionEffect(&uStack_50,iVar5,0);
      uVar1 = CMIGift::GetScore(iVar5,0);
      if (iVar3 == 0) goto LAB_001bb1ac;
      NumberManager::ShowScore(iVar3,uStack_50,uStack_4c,uStack_48,uVar1,0);
    }
  }
  GameWorld::DestroyGift(iVar2,iVar5,0);
  iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar4 == 1) {
    if (iVar3 == 0) {
LAB_001bb1ac:
      func_0x00e899f0();
      return;
    }
    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar3,*(undefined4 *)PTR_DAT_0127cb30);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if ((iVar4 == 1) &&
       (iVar2 = GameWorld::GetPlayerByUserID(iVar2,*(undefined4 *)(param_1 + 0xc),0), iVar2 != 0)) {
      uVar1 = Player::GetSeatID(iVar2,0);
      if (iVar3 == 0) goto LAB_001bb1ac;
      InGameUIScript::AddWhoKillsWho(iVar3,uVar1,8,10,0);
    }
  }
  return;
}



