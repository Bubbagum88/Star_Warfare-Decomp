// GetTheFlagScoreResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetTheFlagScoreResponse___ctor (GetTheFlagScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1b4e70

void GetTheFlagScoreResponse::_ctor(void)

{
  return;
}



// void GetTheFlagScoreResponse__ReadData (GetTheFlagScoreResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b4e78

undefined4 GetTheFlagScoreResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e0e0 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e0e0 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return uVar2;
  }
  iVar3 = func_0x00e899f0();
  iStack_18 = 0x1b8edb;
  ppiStack_94 = &piStack_1c;
  puStack_8c = (undefined1 *)&uStack_120;
  iStack_98 = iRam001b962c + 0x1b8f16;
  uVar6 = (uint)bRam0141e0e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001b9630 | 1) + 0x1b8f30;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x45f);
    *(undefined4 *)PTR_DAT_0127ec80 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x144);
    bRam0141e0e4 = 1;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_d0;
  uStack_d0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar5 = -1;
  uStack_b0 = 0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_001b9604:
    uStack_b0 = iVar5;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar4,0);
    if (iVar5 == 0) goto LAB_001b95de;
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    iVar4 = GameWorld::get_FlagClock(iVar5,0);
    if (iVar4 == 0) goto LAB_001b95de;
    uStack_b0 = 0xffffffff;
    GameWorld::HideTheFlag(iVar5,0);
    uStack_b0 = 0xffffffff;
    GameWorld::set_LastFlagInPlayerID(iVar5,0xffffffff,0);
    uStack_b0 = 0xffffffff;
    GameWorld::set_FlagInPlayerID(iVar5,0xffffffff,0);
    uStack_b0 = 0xffffffff;
    uVar8 = GameWorld::get_FlagClock(iVar5,0);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) goto LAB_001b95fa;
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    VSClock::Restart((int)uVar8,0);
    uStack_b0 = 0xffffffff;
    iVar4 = GameWorld::get_FlagClock(iVar5,0);
    if (iVar4 == 0) goto LAB_001b960a;
    uStack_b0 = 0xffffffff;
    VSClock::StopTime(iVar4,0);
    uStack_b0 = 0xffffffff;
    iStack_b8 = GameWorld::GetPlayerByUserID(iVar5,*(undefined4 *)(iVar3 + 0xc),0);
    if (iStack_b8 == 0) goto LAB_001b95de;
    iVar3 = -1;
    uStack_b0 = 0xffffffff;
    Player::CreatePlayerSign(iStack_b8,0);
    uStack_b0 = 0xffffffff;
    uVar2 = GameWorld::get_FlagDirObj(iVar5,0);
    uStack_b0 = 0xffffffff;
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar4 != 1) {
LAB_001b9224:
      puVar7 = &uStack_d0;
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,4,iStack_b8);
      uStack_b0 = 0xffffffff;
      iVar3 = (*(code *)*puStack_bc)(uStack_c0);
      if (iVar3 == 1) {
        uVar6 = 0xffffffff;
        uStack_b0 = 0xffffffff;
        iVar3 = Player::get_VSStatistics(iStack_b8,0);
        if (iVar3 == 0) goto LAB_001b960a;
        uStack_b0 = 0xffffffff;
        iVar4 = PlayerVSStatistics::get_SecureFlags(iVar3,0);
        uStack_b0 = 0xffffffff;
        PlayerVSStatistics::set_SecureFlags(iVar3,iVar4 + 1,0);
        uStack_b0 = 0xffffffff;
        uVar8 = Player::get_VSStatistics(iStack_b8,0);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 0) goto LAB_001b95fa;
        iVar3 = -1;
        uStack_b0 = 0xffffffff;
        PlayerVSStatistics::AddSecureFlagScore((int)uVar8,0);
        uStack_b0 = 0xffffffff;
        iVar4 = Player::get_VSStatistics(iStack_b8,0);
        if (iVar4 == 0) goto LAB_001b9610;
        uStack_b0 = 0xffffffff;
        uStack_e4 = PlayerVSStatistics::get_SecureFlags(iVar4,0);
        uStack_b0 = 0xffffffff;
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_e4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          uStack_b0 = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar6 = 0xffffffff;
        uStack_b0 = 0xffffffff;
        uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec80,uVar2,0);
        uStack_b0 = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar2,0);
      }
      iVar3 = -1;
      uStack_b0 = 0xffffffff;
      iVar4 = AudioManager::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001b9610;
      uStack_b0 = 0xffffffff;
      AudioManager::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127ec84,0);
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uStack_b0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar3 = -1;
      uStack_b0 = 0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_001b9610;
      uStack_b0 = 0xffffffff;
      uVar8 = GameApp::GetGameMode(iVar4,0);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        iVar3 = -1;
        uStack_b0 = 0xffffffff;
        iVar4 = GameMode::get_ModePlay((int)uVar8,0);
        if (iVar4 == 5) {
          uStack_b0 = 0xffffffff;
          uVar2 = GameWorld::GetPlayer(iVar5,0);
          uStack_b0 = 0xffffffff;
          iVar3 = Player::IsSameTeam(iStack_b8,uVar2,0);
          if (iVar3 == 1) {
            iVar3 = -1;
            uStack_b0 = 0xffffffff;
            iVar4 = GameWorld::GetPlayer(iVar5,0);
            if (iVar4 == 0) goto LAB_001b9610;
            uStack_b0 = 0xffffffff;
            uStack_120 = 0;
            Player::AddTempBuff(iVar4,9,10,0x3f000000);
          }
          iVar3 = -1;
          uStack_b0 = 0xffffffff;
          iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
          if (iVar5 == 0) goto LAB_001b9610;
          uStack_b0 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_f4,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_d0 = uStack_f4;
          uStack_cc = uStack_f0;
          uStack_c8 = uStack_ec;
          uStack_c4 = uStack_e8;
          puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_10c = (undefined4 *)PTR_DAT_0127cae0;
          while( true ) {
            uStack_b0 = 3;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_d0,*puStack_108);
            if (iVar3 != 1) break;
            uStack_b0 = 4;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d0,*puStack_10c);
            if (iVar3 != 0) {
              uStack_b0 = 1;
              iStack_110 = iVar3;
              iVar3 = Player::IsSameTeam(iStack_b8,iVar3,0);
              if (iVar3 == 1) {
                uStack_b0 = 2;
                uStack_120 = 0;
                Player::AddTempBuff(iStack_110,9,10,0x3f000000);
              }
            }
          }
          puVar7 = (undefined4 *)0x0;
          iVar3 = 1;
          uVar6 = 0xffffffff;
          uStack_104 = uStack_d0;
          uStack_100 = uStack_cc;
          uStack_fc = uStack_c8;
          uStack_f8 = uStack_c4;
          uStack_b0 = 0xffffffff;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar5 == 0) goto LAB_001b960a;
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
        }
        else {
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uStack_b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          iVar5 = -1;
          uStack_b0 = 0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 == 0) goto LAB_001b9604;
          uStack_b0 = 0xffffffff;
          uVar8 = GameApp::GetGameMode(iVar4,0);
          uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 == 0) goto LAB_001b95fa;
          uStack_b0 = 0xffffffff;
          iVar3 = GameMode::get_ModePlay((int)uVar8,0);
          if (iVar3 == 6) {
            uStack_b0 = 0xffffffff;
            uStack_120 = 0;
            Player::AddTempBuff(iStack_b8,9,10,0x3f800000);
          }
        }
        iVar3 = -1;
        uStack_b0 = 0xffffffff;
        iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
        uStack_b0 = 0xffffffff;
        uVar8 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 1) goto LAB_001b95de;
        iVar5 = 0;
        if (iVar4 != 0) {
          uStack_b0 = 0xffffffff;
          iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127cb30);
          uStack_b0 = 0xffffffff;
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (iVar3 != 1) {
LAB_001b95de:
            uVar2 = __Unwind_SjLj_Unregister(auStack_b4);
            return uVar2;
          }
          uStack_b0 = 0xffffffff;
          iVar3 = 0;
          uVar2 = Player::GetSeatID(iStack_b8,0);
          iVar5 = 0;
          if (iVar4 != 0) {
            uStack_b0 = 0xffffffff;
            uStack_120 = 0;
            InGameUIScript::AddWhoKillsWho(iVar4,uVar2,1,8);
            goto LAB_001b95de;
          }
        }
      }
LAB_001b95fa:
      uStack_b0 = 0xffffffff;
      func_0x00e899f0(0xffffffff,uVar2);
      goto LAB_001b9604;
    }
    uStack_b0 = 0xffffffff;
    UnityEngine.Color::get_white(&puStack_e0,0,0);
    puStack_108 = puStack_e0;
    puStack_10c = puStack_dc;
    uStack_b0 = 0xffffffff;
    uVar8 = GameWorld::get_FlagDirObj(iVar5,0);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    puVar7 = puStack_d4;
    if ((int)uVar8 == 0) goto LAB_001b95fa;
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::get_transform((int)uVar8,0);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      uVar8 = UnityEngine.Transform::GetChild(iVar4,0,0);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uVar6 = 0xffffffff;
        uStack_b0 = 0xffffffff;
        iVar4 = UnityEngine.Component::get_renderer((int)uVar8,0);
        if (iVar4 == 0) goto LAB_001b960a;
        uStack_b0 = 0xffffffff;
        uVar6 = 0;
        uVar8 = UnityEngine.Renderer::get_material(iVar4,0);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          uStack_b0 = 0xffffffff;
          uStack_120 = uStack_d8;
          puStack_11c = puStack_d4;
          uStack_118 = 0;
          UnityEngine.Material::SetColor
                    ((int)uVar8,*(undefined4 *)PTR_DAT_0127c8a4,puStack_108,puStack_10c);
          goto LAB_001b9224;
        }
      }
      goto LAB_001b95fa;
    }
  }
LAB_001b960a:
  uStack_b0 = uVar6;
  func_0x00e899f0();
LAB_001b9610:
  uStack_b0 = iVar3;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x001b2208(puVar7);
  uStack_b0 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  return uVar2;
}



// void GetTheFlagScoreResponse__ProcessLogic (GetTheFlagScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1b4edc

undefined4 GetTheFlagScoreResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  int iStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_100;
  iStack_78 = iRam001b962c + 0x1b8f16;
  uVar5 = (uint)bRam0141e0e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001b9630 | 1) + 0x1b8f30;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x45f);
    *(undefined4 *)PTR_DAT_0127ec80 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x144);
    bRam0141e0e4 = 1;
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = &uStack_b0;
  uStack_b0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar4 = -1;
  uStack_90 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_001b9604:
    uStack_90 = iVar4;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar3,0);
    if (iVar4 == 0) goto LAB_001b95de;
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar3 = GameWorld::get_FlagClock(iVar4,0);
    if (iVar3 == 0) goto LAB_001b95de;
    uStack_90 = 0xffffffff;
    GameWorld::HideTheFlag(iVar4,0);
    uStack_90 = 0xffffffff;
    GameWorld::set_LastFlagInPlayerID(iVar4,0xffffffff,0);
    uStack_90 = 0xffffffff;
    GameWorld::set_FlagInPlayerID(iVar4,0xffffffff,0);
    uStack_90 = 0xffffffff;
    uVar7 = GameWorld::get_FlagClock(iVar4,0);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) goto LAB_001b95fa;
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    VSClock::Restart((int)uVar7,0);
    uStack_90 = 0xffffffff;
    iVar3 = GameWorld::get_FlagClock(iVar4,0);
    if (iVar3 == 0) goto LAB_001b960a;
    uStack_90 = 0xffffffff;
    VSClock::StopTime(iVar3,0);
    uStack_90 = 0xffffffff;
    iStack_98 = GameWorld::GetPlayerByUserID(iVar4,*(undefined4 *)(param_1 + 0xc),0);
    if (iStack_98 == 0) goto LAB_001b95de;
    param_1 = -1;
    uStack_90 = 0xffffffff;
    Player::CreatePlayerSign(iStack_98,0);
    uStack_90 = 0xffffffff;
    uVar2 = GameWorld::get_FlagDirObj(iVar4,0);
    uStack_90 = 0xffffffff;
    iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
    if (iVar3 != 1) {
LAB_001b9224:
      puVar6 = &uStack_b0;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,4,iStack_98);
      uStack_90 = 0xffffffff;
      iVar3 = (*(code *)*puStack_9c)(uStack_a0);
      if (iVar3 == 1) {
        uVar5 = 0xffffffff;
        uStack_90 = 0xffffffff;
        param_1 = Player::get_VSStatistics(iStack_98,0);
        if (param_1 == 0) goto LAB_001b960a;
        uStack_90 = 0xffffffff;
        iVar3 = PlayerVSStatistics::get_SecureFlags(param_1,0);
        uStack_90 = 0xffffffff;
        PlayerVSStatistics::set_SecureFlags(param_1,iVar3 + 1,0);
        uStack_90 = 0xffffffff;
        uVar7 = Player::get_VSStatistics(iStack_98,0);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 == 0) goto LAB_001b95fa;
        param_1 = -1;
        uStack_90 = 0xffffffff;
        PlayerVSStatistics::AddSecureFlagScore((int)uVar7,0);
        uStack_90 = 0xffffffff;
        iVar3 = Player::get_VSStatistics(iStack_98,0);
        if (iVar3 == 0) goto LAB_001b9610;
        uStack_90 = 0xffffffff;
        uStack_c4 = PlayerVSStatistics::get_SecureFlags(iVar3,0);
        uStack_90 = 0xffffffff;
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar5 = 0xffffffff;
        uStack_90 = 0xffffffff;
        uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec80,uVar2,0);
        uStack_90 = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar2,0);
      }
      param_1 = -1;
      uStack_90 = 0xffffffff;
      iVar3 = AudioManager::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001b9610;
      uStack_90 = 0xffffffff;
      AudioManager::PlaySound(iVar3,*(undefined4 *)PTR_DAT_0127ec84,0);
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      param_1 = -1;
      uStack_90 = 0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 == 0) goto LAB_001b9610;
      uStack_90 = 0xffffffff;
      uVar7 = GameApp::GetGameMode(iVar3,0);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        param_1 = -1;
        uStack_90 = 0xffffffff;
        iVar3 = GameMode::get_ModePlay((int)uVar7,0);
        if (iVar3 == 5) {
          uStack_90 = 0xffffffff;
          uVar2 = GameWorld::GetPlayer(iVar4,0);
          uStack_90 = 0xffffffff;
          iVar3 = Player::IsSameTeam(iStack_98,uVar2,0);
          if (iVar3 == 1) {
            param_1 = -1;
            uStack_90 = 0xffffffff;
            iVar3 = GameWorld::GetPlayer(iVar4,0);
            if (iVar3 == 0) goto LAB_001b9610;
            uStack_90 = 0xffffffff;
            uStack_100 = 0;
            Player::AddTempBuff(iVar3,9,10,0x3f000000);
          }
          param_1 = -1;
          uStack_90 = 0xffffffff;
          iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
          if (iVar4 == 0) goto LAB_001b9610;
          uStack_90 = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_d4,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_b0 = uStack_d4;
          uStack_ac = uStack_d0;
          uStack_a8 = uStack_cc;
          uStack_a4 = uStack_c8;
          puStack_e8 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_ec = (undefined4 *)PTR_DAT_0127cae0;
          while( true ) {
            uStack_90 = 3;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_b0,*puStack_e8);
            if (iVar4 != 1) break;
            uStack_90 = 4;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_b0,*puStack_ec);
            if (iVar4 != 0) {
              uStack_90 = 1;
              iStack_f0 = iVar4;
              iVar4 = Player::IsSameTeam(iStack_98,iVar4,0);
              if (iVar4 == 1) {
                uStack_90 = 2;
                uStack_100 = 0;
                Player::AddTempBuff(iStack_f0,9,10,0x3f000000);
              }
            }
          }
          puVar6 = (undefined4 *)0x0;
          param_1 = 1;
          uVar5 = 0xffffffff;
          uStack_e4 = uStack_b0;
          uStack_e0 = uStack_ac;
          uStack_dc = uStack_a8;
          uStack_d8 = uStack_a4;
          uStack_90 = 0xffffffff;
          iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar4 == 0) goto LAB_001b960a;
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
        }
        else {
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          iVar4 = -1;
          uStack_90 = 0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          if (iVar3 == 0) goto LAB_001b9604;
          uStack_90 = 0xffffffff;
          uVar7 = GameApp::GetGameMode(iVar3,0);
          uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) goto LAB_001b95fa;
          uStack_90 = 0xffffffff;
          iVar4 = GameMode::get_ModePlay((int)uVar7,0);
          if (iVar4 == 6) {
            uStack_90 = 0xffffffff;
            uStack_100 = 0;
            Player::AddTempBuff(iStack_98,9,10,0x3f800000);
          }
        }
        param_1 = -1;
        uStack_90 = 0xffffffff;
        iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
        uStack_90 = 0xffffffff;
        uVar7 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 1) goto LAB_001b95de;
        iVar4 = 0;
        if (iVar3 != 0) {
          uStack_90 = 0xffffffff;
          iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar3,*(undefined4 *)PTR_DAT_0127cb30);
          uStack_90 = 0xffffffff;
          iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
          if (iVar4 != 1) {
LAB_001b95de:
            uVar2 = __Unwind_SjLj_Unregister(auStack_94);
            return uVar2;
          }
          uStack_90 = 0xffffffff;
          param_1 = 0;
          uVar2 = Player::GetSeatID(iStack_98,0);
          iVar4 = 0;
          if (iVar3 != 0) {
            uStack_90 = 0xffffffff;
            uStack_100 = 0;
            InGameUIScript::AddWhoKillsWho(iVar3,uVar2,1,8);
            goto LAB_001b95de;
          }
        }
      }
LAB_001b95fa:
      uStack_90 = 0xffffffff;
      func_0x00e899f0(0xffffffff,uVar2);
      goto LAB_001b9604;
    }
    uStack_90 = 0xffffffff;
    UnityEngine.Color::get_white(&puStack_c0,0,0);
    puStack_e8 = puStack_c0;
    puStack_ec = puStack_bc;
    uStack_90 = 0xffffffff;
    uVar7 = GameWorld::get_FlagDirObj(iVar4,0);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    puVar6 = puStack_b4;
    if ((int)uVar7 == 0) goto LAB_001b95fa;
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar3 = UnityEngine.GameObject::get_transform((int)uVar7,0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      uVar7 = UnityEngine.Transform::GetChild(iVar3,0,0);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        uVar5 = 0xffffffff;
        uStack_90 = 0xffffffff;
        iVar3 = UnityEngine.Component::get_renderer((int)uVar7,0);
        if (iVar3 == 0) goto LAB_001b960a;
        uStack_90 = 0xffffffff;
        uVar5 = 0;
        uVar7 = UnityEngine.Renderer::get_material(iVar3,0);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 0) {
          uStack_90 = 0xffffffff;
          uStack_100 = uStack_b8;
          puStack_fc = puStack_b4;
          uStack_f8 = 0;
          UnityEngine.Material::SetColor
                    ((int)uVar7,*(undefined4 *)PTR_DAT_0127c8a4,puStack_e8,puStack_ec);
          goto LAB_001b9224;
        }
      }
      goto LAB_001b95fa;
    }
  }
LAB_001b960a:
  uStack_90 = uVar5;
  func_0x00e899f0();
LAB_001b9610:
  uStack_90 = param_1;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001b2208(puVar6);
  uStack_90 = 0xffffffff;
  uVar2 = __Unwind_SjLj_Resume();
  return uVar2;
}



