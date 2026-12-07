// DropTheFlagResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DropTheFlagResponse___ctor (DropTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1afce8

void DropTheFlagResponse::_ctor(void)

{
  return;
}



// void DropTheFlagResponse__ReadData (DropTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1afcf0

void DropTheFlagResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e074 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e074 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar3 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar4,0);
    uVar5 = BytesBuffer::ReadShort(iVar4,0);
    uVar6 = BytesBuffer::ReadShort(iVar4,0);
    uVar2 = BytesBuffer::ReadBool(iVar4,0);
    *(undefined1 *)(param_1 + 0x1c) = uVar2;
    uStack_28 = 0;
    uVar9 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_2c = 0;
    uVar10 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_24 = 0;
    uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_2c,(float)uVar9 / 10.0,(float)uVar10 / 10.0,(float)uVar11 / 10.0);
    *(undefined4 *)(param_1 + 0x18) = uStack_24;
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_28,uStack_2c);
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_50 = param_1;
  if (cRam0141e078 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x455);
    *(undefined4 *)PTR_DAT_0127ec5c = uVar3;
    uVar3 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar3;
    cRam0141e078 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar9 = GameApp::GetInstance(0,0);
  uVar3 = 0;
  uVar5 = (int)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    iVar7 = GameApp::GetGameWorld((int)uVar9,0);
    if ((iVar7 == 0) || (iVar8 = GameWorld::get_FlagClock(iVar7,0), iVar8 == 0)) {
      return;
    }
    GameWorld::DropTheFlag
              (iVar7,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
               *(undefined4 *)(iVar4 + 0x18),0);
    uVar9 = GameWorld::get_FlagClock(iVar7,0);
    uVar3 = 0;
    uVar5 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      VSClock::StopTime((int)uVar9,0);
      GameWorld::set_FlagInPlayerID(iVar7,0xffffffff,0);
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        uVar3 = *(undefined4 *)(iVar4 + 0xc);
      }
      else {
        uVar3 = 0xffffffff;
      }
      GameWorld::set_LastFlagInPlayerID(iVar7,uVar3,0);
      iVar8 = GameWorld::get_LastFlagInPlayerID(iVar7,0);
      if (iVar8 == -1) {
        uVar9 = GameWorld::get_FlagClock(iVar7,0);
        uVar3 = 0;
        uVar5 = (int)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 0) goto LAB_001b409a;
        VSClock::Reset((int)uVar9,0);
      }
      iVar4 = GameWorld::GetPlayerByUserID(iVar7,*(undefined4 *)(iVar4 + 0xc),0);
      if (iVar4 == 0) {
        return;
      }
      uVar9 = AudioManager::GetInstance(0,0);
      uVar3 = 0;
      uVar5 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        AudioManager::PlaySound((int)uVar9,*(undefined4 *)PTR_DAT_0127ec5c,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar9 = GameApp::GetInstance(0,0);
        uVar3 = 0;
        uVar5 = (int)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) {
          uVar9 = GameApp::GetGameMode((int)uVar9,0);
          uVar3 = 0;
          uVar5 = (int)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 != 0) {
            iVar8 = GameMode::get_ModePlay((int)uVar9,0);
            if (iVar8 == 6) {
              uVar3 = GameWorld::get_FlagDirObj(iVar7,0);
              iVar8 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
              if (iVar8 == 1) {
                UnityEngine.Color::get_white(&uStack_60,0,0);
                uVar9 = GameWorld::get_FlagDirObj(iVar7,0);
                uVar3 = 0;
                uVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 == 0) goto LAB_001b409a;
                uVar9 = UnityEngine.GameObject::get_transform((int)uVar9,0);
                uVar3 = 0;
                uVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 == 0) goto LAB_001b409a;
                uVar9 = UnityEngine.Transform::GetChild((int)uVar9,0,0);
                uVar3 = 0;
                uVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 == 0) goto LAB_001b409a;
                uVar9 = UnityEngine.Component::get_renderer((int)uVar9,0);
                uVar3 = 0;
                uVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 == 0) goto LAB_001b409a;
                uVar9 = UnityEngine.Renderer::get_material((int)uVar9,0);
                uVar3 = 0;
                uVar5 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 == 0) goto LAB_001b409a;
                UnityEngine.Material::SetColor
                          ((int)uVar9,*(undefined4 *)PTR_DAT_0127c8a4,uStack_60,uStack_5c,uStack_58,
                           uStack_54,0);
              }
            }
            Player::CreatePlayerSign(iVar4,0);
            iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
            uVar9 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
            if ((int)uVar9 != 1) {
              return;
            }
            uVar3 = 1;
            uVar5 = (int)((ulonglong)uVar9 >> 0x20);
            if (iVar7 != 0) {
              iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar7,*(undefined4 *)PTR_DAT_0127cb30);
              iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
              if (iVar8 != 1) {
                return;
              }
              uVar3 = Player::GetSeatID(iVar4,0);
              uVar5 = uVar3;
              if (iVar7 != 0) {
                InGameUIScript::AddWhoKillsWho(iVar7,uVar3,3,8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001b409a:
  func_0x00e899f0(uVar3,uVar5);
  return;
}



// void DropTheFlagResponse__ProcessLogic (DropTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1afde8

void DropTheFlagResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e078 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x455);
    *(undefined4 *)PTR_DAT_0127ec5c = uVar2;
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar2;
    cRam0141e078 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = GameApp::GetInstance(0,0);
  uVar2 = 0;
  uVar6 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    iVar3 = GameApp::GetGameWorld((int)uVar7,0);
    if ((iVar3 == 0) || (iVar4 = GameWorld::get_FlagClock(iVar3,0), iVar4 == 0)) {
      return;
    }
    GameWorld::DropTheFlag
              (iVar3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),0);
    uVar7 = GameWorld::get_FlagClock(iVar3,0);
    uVar2 = 0;
    uVar6 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      VSClock::StopTime((int)uVar7,0);
      GameWorld::set_FlagInPlayerID(iVar3,0xffffffff,0);
      if (*(char *)(param_1 + 0x1c) == '\0') {
        uVar2 = *(undefined4 *)(param_1 + 0xc);
      }
      else {
        uVar2 = 0xffffffff;
      }
      GameWorld::set_LastFlagInPlayerID(iVar3,uVar2,0);
      iVar4 = GameWorld::get_LastFlagInPlayerID(iVar3,0);
      if (iVar4 == -1) {
        uVar7 = GameWorld::get_FlagClock(iVar3,0);
        uVar2 = 0;
        uVar6 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 == 0) goto LAB_001b409a;
        VSClock::Reset((int)uVar7,0);
      }
      iVar4 = GameWorld::GetPlayerByUserID(iVar3,*(undefined4 *)(param_1 + 0xc),0);
      if (iVar4 == 0) {
        return;
      }
      uVar7 = AudioManager::GetInstance(0,0);
      uVar2 = 0;
      uVar6 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        AudioManager::PlaySound((int)uVar7,*(undefined4 *)PTR_DAT_0127ec5c,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar7 = GameApp::GetInstance(0,0);
        uVar2 = 0;
        uVar6 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 0) {
          uVar7 = GameApp::GetGameMode((int)uVar7,0);
          uVar2 = 0;
          uVar6 = (int)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 != 0) {
            iVar5 = GameMode::get_ModePlay((int)uVar7,0);
            if (iVar5 == 6) {
              uVar2 = GameWorld::get_FlagDirObj(iVar3,0);
              iVar5 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
              if (iVar5 == 1) {
                UnityEngine.Color::get_white(&uStack_30,0,0);
                uVar7 = GameWorld::get_FlagDirObj(iVar3,0);
                uVar2 = 0;
                uVar6 = (int)((ulonglong)uVar7 >> 0x20);
                if ((int)uVar7 == 0) goto LAB_001b409a;
                uVar7 = UnityEngine.GameObject::get_transform((int)uVar7,0);
                uVar2 = 0;
                uVar6 = (int)((ulonglong)uVar7 >> 0x20);
                if ((int)uVar7 == 0) goto LAB_001b409a;
                uVar7 = UnityEngine.Transform::GetChild((int)uVar7,0,0);
                uVar2 = 0;
                uVar6 = (int)((ulonglong)uVar7 >> 0x20);
                if ((int)uVar7 == 0) goto LAB_001b409a;
                uVar7 = UnityEngine.Component::get_renderer((int)uVar7,0);
                uVar2 = 0;
                uVar6 = (int)((ulonglong)uVar7 >> 0x20);
                if ((int)uVar7 == 0) goto LAB_001b409a;
                uVar7 = UnityEngine.Renderer::get_material((int)uVar7,0);
                uVar2 = 0;
                uVar6 = (int)((ulonglong)uVar7 >> 0x20);
                if ((int)uVar7 == 0) goto LAB_001b409a;
                UnityEngine.Material::SetColor
                          ((int)uVar7,*(undefined4 *)PTR_DAT_0127c8a4,uStack_30,uStack_2c,uStack_28,
                           uStack_24,0);
              }
            }
            Player::CreatePlayerSign(iVar4,0);
            iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
            uVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
            if ((int)uVar7 != 1) {
              return;
            }
            uVar2 = 1;
            uVar6 = (int)((ulonglong)uVar7 >> 0x20);
            if (iVar3 != 0) {
              iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar3,*(undefined4 *)PTR_DAT_0127cb30);
              iVar5 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
              if (iVar5 != 1) {
                return;
              }
              uVar2 = Player::GetSeatID(iVar4,0);
              uVar6 = uVar2;
              if (iVar3 != 0) {
                InGameUIScript::AddWhoKillsWho(iVar3,uVar2,3,8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001b409a:
  func_0x00e899f0(uVar2,uVar6);
  return;
}



