// CatchTheFlagResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CatchTheFlagResponse___ctor (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1af2ec

void CatchTheFlagResponse::_ctor(void)

{
  return;
}



// void CatchTheFlagResponse__ReadData (CatchTheFlagResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1af2fc

int CatchTheFlagResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar11;
  undefined8 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar13;
  undefined8 uVar12;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141e060 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e060 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    iVar4 = BytesBuffer::ReadInt(iVar4,0);
    *(int *)(param_1 + 0xc) = iVar4;
    return iVar4;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e064 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x454);
    *(undefined4 *)PTR_DAT_0127ec58 = uVar3;
    uVar3 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar3;
    cRam0141e064 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar14 = GameApp::GetInstance(0,0);
  uVar15 = uVar14 & 0xffffffff00000000;
  if ((int)uVar14 != 0) {
    iVar5 = GameApp::GetGameWorld((int)uVar14,0);
    if (iVar5 == 0) {
      return 0;
    }
    iVar6 = GameWorld::get_FlagClock(iVar5,0);
    if (iVar6 == 0) {
      return 0;
    }
    GameWorld::set_FlagInPlayerID(iVar5,*(undefined4 *)(iVar4 + 0xc),0);
    GameWorld::CatchTheFlag(iVar5,0);
    iVar4 = GameWorld::GetPlayerByUserID(iVar5,*(undefined4 *)(iVar4 + 0xc),0);
    if (iVar4 == 0) {
      return 0;
    }
    uVar14 = AudioManager::GetInstance(0,0);
    uVar15 = uVar14 & 0xffffffff00000000;
    if ((int)uVar14 != 0) {
      AudioManager::PlaySound((int)uVar14,*(undefined4 *)PTR_DAT_0127ec58,0);
      func_0x00e97d5c(&uStack_3c,4,iVar4);
      iVar6 = (*(code *)*puStack_38)(uStack_3c);
      if (iVar6 == 1) {
        uVar15 = Player::get_VSStatistics(iVar4,0);
        iVar6 = (int)uVar15;
        uVar15 = uVar15 & 0xffffffff00000000;
        if (iVar6 == 0) goto LAB_001b383a;
        iVar7 = PlayerVSStatistics::get_AssistFlags(iVar6,0);
        PlayerVSStatistics::set_AssistFlags(iVar6,iVar7 + 1,0);
      }
      uVar3 = GameWorld::get_FlagDirObj(iVar5,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar6 == 1) {
        UnityEngine.Color::get_white(&uStack_5c,0,0);
        uStack_4c = uStack_5c;
        uStack_48 = uStack_58;
        uStack_44 = uStack_54;
        uStack_40 = uStack_50;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar14 = GameApp::GetInstance(0,0);
        uVar15 = uVar14 & 0xffffffff00000000;
        if ((int)uVar14 != 0) {
          uVar14 = GameApp::GetGameMode((int)uVar14,0);
          uVar15 = uVar14 & 0xffffffff00000000;
          if ((int)uVar14 != 0) {
            iVar6 = GameMode::get_ModePlay((int)uVar14,0);
            puVar2 = PTR_DAT_0127ccd8;
            if (iVar6 == 5) {
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
              uVar15 = Player::get_Team(iVar4,0);
              if (iVar6 != 0) {
                uVar3 = extraout_s1;
                uVar11 = extraout_s3;
                uVar13 = extraout_s5;
                if (*(uint *)(iVar6 + 0xc) <= (uint)uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = extraout_s1_00;
                  uVar11 = extraout_s3_00;
                  uVar13 = extraout_s5_00;
                }
                iVar6 = iVar6 + (uint)uVar15 * 0x10;
LAB_001b361c:
                uStack_4c = *(undefined4 *)(iVar6 + 0x10);
                uStack_48 = *(undefined4 *)(iVar6 + 0x14);
                uStack_44 = *(undefined4 *)(iVar6 + 0x18);
                uStack_40 = *(undefined4 *)(iVar6 + 0x1c);
LAB_001b3626:
                uVar9 = FloatVectorMult(CONCAT44(uVar3,uStack_4c),0x3f0000003f000000,2,0x20);
                uVar10 = FloatVectorMult(CONCAT44(uVar11,uStack_48),0x3f0000003f000000,2,0x20);
                uVar12 = FloatVectorMult(CONCAT44(uVar13,uStack_44),0x3f0000003f000000,2,0x20);
                UnityEngine.Color::_ctor
                          ((int)uVar9,&uStack_4c,(int)uVar9,(int)uVar10,(int)uVar12,uStack_40,0);
                uVar14 = GameWorld::get_FlagDirObj(iVar5,0);
                uVar15 = uVar14 & 0xffffffff00000000;
                if ((int)uVar14 != 0) {
                  uVar14 = UnityEngine.GameObject::get_transform((int)uVar14,0);
                  uVar15 = uVar14 & 0xffffffff00000000;
                  if ((int)uVar14 != 0) {
                    uVar14 = UnityEngine.Transform::GetChild((int)uVar14,0,0);
                    uVar15 = uVar14 & 0xffffffff00000000;
                    if ((int)uVar14 != 0) {
                      uVar14 = UnityEngine.Component::get_renderer((int)uVar14,0);
                      uVar15 = uVar14 & 0xffffffff00000000;
                      if ((int)uVar14 != 0) {
                        uVar14 = UnityEngine.Renderer::get_material((int)uVar14,0);
                        uVar15 = uVar14 & 0xffffffff00000000;
                        if ((int)uVar14 != 0) {
                          UnityEngine.Material::SetColor
                                    ((int)uVar14,*(undefined4 *)PTR_DAT_0127c8a4,uStack_4c,uStack_48
                                     ,uStack_44,uStack_40,0);
                          goto LAB_001b36c8;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar14 = GameApp::GetInstance(0,0);
              uVar15 = uVar14 & 0xffffffff00000000;
              if ((int)uVar14 != 0) {
                uVar14 = GameApp::GetGameMode((int)uVar14,0);
                uVar15 = uVar14 & 0xffffffff00000000;
                if ((int)uVar14 != 0) {
                  iVar6 = GameMode::get_ModePlay((int)uVar14,0);
                  puVar2 = PTR_DAT_0127ccd8;
                  uVar3 = extraout_s1_01;
                  uVar11 = extraout_s3_01;
                  uVar13 = extraout_s5_01;
                  if (iVar6 != 6) goto LAB_001b3626;
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar2;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
                  uVar15 = Player::GetSeatID(iVar4,0);
                  if (iVar6 != 0) {
                    uVar3 = extraout_s1_02;
                    uVar11 = extraout_s3_02;
                    uVar13 = extraout_s5_02;
                    if (*(uint *)(iVar6 + 0xc) <= (uint)uVar15) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar3 = extraout_s1_03;
                      uVar11 = extraout_s3_03;
                      uVar13 = extraout_s5_03;
                    }
                    iVar6 = iVar6 + (uint)uVar15 * 0x10;
                    goto LAB_001b361c;
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_001b36c8:
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar14 = GameApp::GetInstance(0,0);
        uVar15 = uVar14 & 0xffffffff00000000;
        if ((int)uVar14 != 0) {
          uVar14 = GameApp::GetGameMode((int)uVar14,0);
          uVar15 = uVar14 & 0xffffffff00000000;
          if ((int)uVar14 != 0) {
            iVar6 = GameMode::get_ModePlay((int)uVar14,0);
            if (iVar6 == 5) {
              iVar6 = GameWorld::get_LastFlagInPlayerID(iVar5,0);
              if (iVar6 == -1) {
                uVar15 = GameWorld::get_FlagClock(iVar5,0);
                iVar6 = (int)uVar15;
                if (iVar6 == 0) {
                  uVar15 = uVar15 & 0xffffffff00000000;
                  goto LAB_001b383a;
                }
              }
              else {
                uVar3 = GameWorld::get_LastFlagInPlayerID(iVar5,0);
                iVar6 = GameWorld::GetPlayerByUserID(iVar5,uVar3,0);
                if (iVar6 == 0) {
                  iVar6 = GameWorld::get_FlagClock(iVar5,0);
                  if (iVar6 == 0) goto LAB_001b383e;
                }
                else {
                  iVar7 = Player::IsSameTeam(iVar6,iVar4,0);
                  uVar15 = GameWorld::get_FlagClock(iVar5,0);
                  iVar6 = (int)uVar15;
                  uVar15 = uVar15 & 0xffffffff00000000;
                  if (iVar6 == 0) goto LAB_001b383a;
                  if (iVar7 == 1) {
                    VSClock::ResumeTime(iVar6,0);
                    goto LAB_001b37b8;
                  }
                }
              }
              VSClock::Restart(iVar6,0);
              goto LAB_001b37b8;
            }
            uVar14 = GameWorld::get_FlagClock(iVar5,0);
            uVar15 = uVar14 & 0xffffffff00000000;
            if ((int)uVar14 != 0) {
              VSClock::ResumeTime((int)uVar14,0);
              uVar14 = GameWorld::get_FlagClock(iVar5,0);
              uVar15 = uVar14 & 0xffffffff00000000;
              if ((int)uVar14 != 0) {
                fVar8 = (float)VSClock::GetTimeLeft((int)uVar14,0);
                if (fVar8 < 10.0) {
                  uVar14 = GameWorld::get_FlagClock(iVar5,0);
                  uVar15 = uVar14 & 0xffffffff00000000;
                  if ((int)uVar14 == 0) goto LAB_001b383a;
                  VSClock::SetTimeLeft((int)uVar14,10,0);
                }
LAB_001b37b8:
                GameWorld::VSTimeStopResume(iVar5,0);
                Player::CreatePlayerSign(iVar4,0);
                iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
                uVar9 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                if ((int)uVar9 != 1) {
                  return (int)uVar9;
                }
                uVar15 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),1);
                if (iVar5 != 0) {
                  iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (iVar5,*(undefined4 *)PTR_DAT_0127cb30);
                  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                  if (iVar6 != 1) {
                    return iVar6;
                  }
                  uVar3 = Player::GetSeatID(iVar4,0);
                  uVar15 = CONCAT44(uVar3,uVar3);
                  if (iVar5 != 0) {
                    iVar4 = InGameUIScript::AddWhoKillsWho(iVar5,uVar3,2,8,0);
                    return iVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b383a:
  func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
LAB_001b383e:
  iVar4 = func_0x00e899f0();
  if (cRam0141e068 == '\0') {
    uVar3 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar3;
    uVar3 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar3;
    cRam0141e068 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  return iVar4;
}



// void CatchTheFlagResponse__ProcessLogic (CatchTheFlagResponse_o* __this, const MethodInfo* method);
// RVA 0x1af360

int CatchTheFlagResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar11;
  undefined8 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 uVar13;
  undefined8 uVar12;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e064 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x454);
    *(undefined4 *)PTR_DAT_0127ec58 = uVar3;
    uVar3 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar3;
    cRam0141e064 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar14 = GameApp::GetInstance(0,0);
  uVar15 = uVar14 & 0xffffffff00000000;
  if ((int)uVar14 != 0) {
    iVar4 = GameApp::GetGameWorld((int)uVar14,0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar5 = GameWorld::get_FlagClock(iVar4,0);
    if (iVar5 == 0) {
      return 0;
    }
    GameWorld::set_FlagInPlayerID(iVar4,*(undefined4 *)(param_1 + 0xc),0);
    GameWorld::CatchTheFlag(iVar4,0);
    iVar5 = GameWorld::GetPlayerByUserID(iVar4,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar5 == 0) {
      return 0;
    }
    uVar14 = AudioManager::GetInstance(0,0);
    uVar15 = uVar14 & 0xffffffff00000000;
    if ((int)uVar14 != 0) {
      AudioManager::PlaySound((int)uVar14,*(undefined4 *)PTR_DAT_0127ec58,0);
      func_0x00e97d5c(&uStack_28,4,iVar5);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      if (iVar6 == 1) {
        uVar15 = Player::get_VSStatistics(iVar5,0);
        iVar6 = (int)uVar15;
        uVar15 = uVar15 & 0xffffffff00000000;
        if (iVar6 == 0) goto LAB_001b383a;
        iVar7 = PlayerVSStatistics::get_AssistFlags(iVar6,0);
        PlayerVSStatistics::set_AssistFlags(iVar6,iVar7 + 1,0);
      }
      uVar3 = GameWorld::get_FlagDirObj(iVar4,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar6 == 1) {
        UnityEngine.Color::get_white(&uStack_48,0,0);
        uStack_38 = uStack_48;
        uStack_34 = uStack_44;
        uStack_30 = uStack_40;
        uStack_2c = uStack_3c;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar14 = GameApp::GetInstance(0,0);
        uVar15 = uVar14 & 0xffffffff00000000;
        if ((int)uVar14 != 0) {
          uVar14 = GameApp::GetGameMode((int)uVar14,0);
          uVar15 = uVar14 & 0xffffffff00000000;
          if ((int)uVar14 != 0) {
            iVar6 = GameMode::get_ModePlay((int)uVar14,0);
            puVar2 = PTR_DAT_0127ccd8;
            if (iVar6 == 5) {
              iVar6 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar2;
              }
              iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 600);
              uVar15 = Player::get_Team(iVar5,0);
              if (iVar6 != 0) {
                uVar3 = extraout_s1;
                uVar11 = extraout_s3;
                uVar13 = extraout_s5;
                if (*(uint *)(iVar6 + 0xc) <= (uint)uVar15) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = extraout_s1_00;
                  uVar11 = extraout_s3_00;
                  uVar13 = extraout_s5_00;
                }
                iVar6 = iVar6 + (uint)uVar15 * 0x10;
LAB_001b361c:
                uStack_38 = *(undefined4 *)(iVar6 + 0x10);
                uStack_34 = *(undefined4 *)(iVar6 + 0x14);
                uStack_30 = *(undefined4 *)(iVar6 + 0x18);
                uStack_2c = *(undefined4 *)(iVar6 + 0x1c);
LAB_001b3626:
                uVar9 = FloatVectorMult(CONCAT44(uVar3,uStack_38),0x3f0000003f000000,2,0x20);
                uVar10 = FloatVectorMult(CONCAT44(uVar11,uStack_34),0x3f0000003f000000,2,0x20);
                uVar12 = FloatVectorMult(CONCAT44(uVar13,uStack_30),0x3f0000003f000000,2,0x20);
                UnityEngine.Color::_ctor
                          ((int)uVar9,&uStack_38,(int)uVar9,(int)uVar10,(int)uVar12,uStack_2c,0);
                uVar14 = GameWorld::get_FlagDirObj(iVar4,0);
                uVar15 = uVar14 & 0xffffffff00000000;
                if ((int)uVar14 != 0) {
                  uVar14 = UnityEngine.GameObject::get_transform((int)uVar14,0);
                  uVar15 = uVar14 & 0xffffffff00000000;
                  if ((int)uVar14 != 0) {
                    uVar14 = UnityEngine.Transform::GetChild((int)uVar14,0,0);
                    uVar15 = uVar14 & 0xffffffff00000000;
                    if ((int)uVar14 != 0) {
                      uVar14 = UnityEngine.Component::get_renderer((int)uVar14,0);
                      uVar15 = uVar14 & 0xffffffff00000000;
                      if ((int)uVar14 != 0) {
                        uVar14 = UnityEngine.Renderer::get_material((int)uVar14,0);
                        uVar15 = uVar14 & 0xffffffff00000000;
                        if ((int)uVar14 != 0) {
                          UnityEngine.Material::SetColor
                                    ((int)uVar14,*(undefined4 *)PTR_DAT_0127c8a4,uStack_38,uStack_34
                                     ,uStack_30,uStack_2c,0);
                          goto LAB_001b36c8;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar14 = GameApp::GetInstance(0,0);
              uVar15 = uVar14 & 0xffffffff00000000;
              if ((int)uVar14 != 0) {
                uVar14 = GameApp::GetGameMode((int)uVar14,0);
                uVar15 = uVar14 & 0xffffffff00000000;
                if ((int)uVar14 != 0) {
                  iVar6 = GameMode::get_ModePlay((int)uVar14,0);
                  puVar2 = PTR_DAT_0127ccd8;
                  uVar3 = extraout_s1_01;
                  uVar11 = extraout_s3_01;
                  uVar13 = extraout_s5_01;
                  if (iVar6 != 6) goto LAB_001b3626;
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar2;
                  }
                  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
                  uVar15 = Player::GetSeatID(iVar5,0);
                  if (iVar6 != 0) {
                    uVar3 = extraout_s1_02;
                    uVar11 = extraout_s3_02;
                    uVar13 = extraout_s5_02;
                    if (*(uint *)(iVar6 + 0xc) <= (uint)uVar15) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar3 = extraout_s1_03;
                      uVar11 = extraout_s3_03;
                      uVar13 = extraout_s5_03;
                    }
                    iVar6 = iVar6 + (uint)uVar15 * 0x10;
                    goto LAB_001b361c;
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_001b36c8:
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar14 = GameApp::GetInstance(0,0);
        uVar15 = uVar14 & 0xffffffff00000000;
        if ((int)uVar14 != 0) {
          uVar14 = GameApp::GetGameMode((int)uVar14,0);
          uVar15 = uVar14 & 0xffffffff00000000;
          if ((int)uVar14 != 0) {
            iVar6 = GameMode::get_ModePlay((int)uVar14,0);
            if (iVar6 == 5) {
              iVar6 = GameWorld::get_LastFlagInPlayerID(iVar4,0);
              if (iVar6 == -1) {
                uVar15 = GameWorld::get_FlagClock(iVar4,0);
                iVar6 = (int)uVar15;
                if (iVar6 == 0) {
                  uVar15 = uVar15 & 0xffffffff00000000;
                  goto LAB_001b383a;
                }
              }
              else {
                uVar3 = GameWorld::get_LastFlagInPlayerID(iVar4,0);
                iVar6 = GameWorld::GetPlayerByUserID(iVar4,uVar3,0);
                if (iVar6 == 0) {
                  iVar6 = GameWorld::get_FlagClock(iVar4,0);
                  if (iVar6 == 0) goto LAB_001b383e;
                }
                else {
                  iVar7 = Player::IsSameTeam(iVar6,iVar5,0);
                  uVar15 = GameWorld::get_FlagClock(iVar4,0);
                  iVar6 = (int)uVar15;
                  uVar15 = uVar15 & 0xffffffff00000000;
                  if (iVar6 == 0) goto LAB_001b383a;
                  if (iVar7 == 1) {
                    VSClock::ResumeTime(iVar6,0);
                    goto LAB_001b37b8;
                  }
                }
              }
              VSClock::Restart(iVar6,0);
              goto LAB_001b37b8;
            }
            uVar14 = GameWorld::get_FlagClock(iVar4,0);
            uVar15 = uVar14 & 0xffffffff00000000;
            if ((int)uVar14 != 0) {
              VSClock::ResumeTime((int)uVar14,0);
              uVar14 = GameWorld::get_FlagClock(iVar4,0);
              uVar15 = uVar14 & 0xffffffff00000000;
              if ((int)uVar14 != 0) {
                fVar8 = (float)VSClock::GetTimeLeft((int)uVar14,0);
                if (fVar8 < 10.0) {
                  uVar14 = GameWorld::get_FlagClock(iVar4,0);
                  uVar15 = uVar14 & 0xffffffff00000000;
                  if ((int)uVar14 == 0) goto LAB_001b383a;
                  VSClock::SetTimeLeft((int)uVar14,10,0);
                }
LAB_001b37b8:
                GameWorld::VSTimeStopResume(iVar4,0);
                Player::CreatePlayerSign(iVar5,0);
                iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
                uVar9 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
                if ((int)uVar9 != 1) {
                  return (int)uVar9;
                }
                uVar15 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),1);
                if (iVar4 != 0) {
                  iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (iVar4,*(undefined4 *)PTR_DAT_0127cb30);
                  iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
                  if (iVar6 != 1) {
                    return iVar6;
                  }
                  uVar3 = Player::GetSeatID(iVar5,0);
                  uVar15 = CONCAT44(uVar3,uVar3);
                  if (iVar4 != 0) {
                    iVar4 = InGameUIScript::AddWhoKillsWho(iVar4,uVar3,2,8,0);
                    return iVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b383a:
  func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
LAB_001b383e:
  iVar4 = func_0x00e899f0();
  if (cRam0141e068 == '\0') {
    uVar3 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar3;
    uVar3 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar3;
    cRam0141e068 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  return iVar4;
}



