// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LLVersusHUDBattle___ctor (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b734

int LLVersusHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void LLVersusHUDBattle__OnCreate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c988

void LLVersusHUDBattle::OnCreate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141e8d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e8d4 = '\x01';
  }
  VersusHUDBattle::OnCreate(param_1);
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x90);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    UnityEngine.GameObject::SetActive(iVar3,1,0);
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x94);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      UnityEngine.GameObject::SetActive(iVar3,1,0);
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        UserStateUI::SetTimerType(iVar3,2,0);
        iVar2 = *(int *)(param_1 + 0x18);
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x88);
        }
        if (iVar2 != 0 && iVar3 != 0) {
          UnityEngine.GameObject::SetActive(iVar3,1,0);
          iVar2 = *(int *)(param_1 + 0x18);
          iVar3 = 0;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0x34);
          }
          if (iVar2 != 0 && iVar3 != 0) {
            UIGrid::Reposition(iVar3,0);
            iVar3 = UserStateUI::GetInstance(0,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = Lobby::GetInstance(0,0);
            if ((iVar2 != 0) && (uVar1 = Lobby::get_WinValue(iVar2,0), iVar3 != 0)) {
              *(undefined4 *)(iVar3 + 100) = uVar1;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar3 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  UpdateWinTime();
  UpdatePlayerScore(iVar3);
  if (cRam0141e908 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
    iVar3 = GameWorld::get_BattleInfo(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x78) = iVar3;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void LLVersusHUDBattle__OnUpdate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ca74

void LLVersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  int iVar2;
  
  VersusHUDBattle::OnUpdate();
  if (*(int *)(param_1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  UpdateWinTime();
  UpdatePlayerScore(param_1);
  if (cRam0141e908 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    iVar1 = GameWorld::get_BattleInfo(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x78) = iVar1;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void LLVersusHUDBattle__UpdateWinTime (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22caa0

/* WARNING: Type propagation algorithm not settling */

uint LLVersusHUDBattle::UpdateWinTime(void)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r2;
  undefined4 *puVar10;
  undefined4 extraout_r3;
  int iVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint unaff_r7;
  uint *******pppppppuVar13;
  uint *puVar14;
  uint unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar15;
  uint unaff_lr;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar19;
  uint uStack_40;
  uint uStack_3c;
  uint *******pppppppuStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint ******ppppppuStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint *****pppppuStack_14;
  uint ***pppuStack_10;
  
  iVar11 = 0x141e8d8;
  if (cRam0141e8d8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e8d8 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
     (iVar4 = GameWorld::get_FlagClock(iVar4,0), iVar4 != 0)) {
    iVar11 = VSClock::GetCurrentTimeSeconds(iVar4,0);
    iVar4 = UserStateUI::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar11 = 0x28 - iVar11;
      goto UserStateUI_UpdateTimerInfo;
    }
  }
  iStack_2c = func_0x00e899f0();
  pppuStack_10 = (uint ***)0x230b37;
  ppppppuStack_24 = &pppppuStack_14;
  iStack_1c = iVar11;
  pppppuStack_14 = (uint *****)((int)register0x00000054 + -8);
  uStack_30 = UserStateUI::GetInstance(0,0);
  if (((*(int *)(iStack_2c + 0x10) != 0) &&
      (iVar11 = Player::get_VSStatistics(*(int *)(iStack_2c + 0x10),0), iVar11 != 0)) &&
     (uVar5 = PlayerVSStatistics::get_Score(iVar11,0), uStack_30 != 0)) {
    *(undefined4 *)(uStack_30 + 0x7c) = uVar5;
    return uStack_30;
  }
  uStack_40 = func_0x00e899f0();
  uStack_20 = 0x230b71;
  pppppppuStack_38 = &ppppppuStack_24;
  if (cRam0141e8dc == '\0') {
    uVar5 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate(uStack_40);
  uVar5 = GameSubUI::GetGameUI(uStack_40,0);
  uVar5 = func_0x001ce94c(uVar5,*(undefined4 *)PTR_DAT_0127edc0);
  *(undefined4 *)(uStack_40 + 0x28) = uVar5;
  if (*(int *)(uStack_40 + 0x14) != 0) {
    uVar9 = UserState::GetNetStage(*(int *)(uStack_40 + 0x14),0);
    puVar2 = PTR_DAT_0127cb44;
    iVar11 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    uVar6 = (uint)*(byte *)(*(int *)(iVar11 + 0x50) + 0x76);
    if (uVar9 == uVar6) {
      uVar6 = 1;
      *(undefined1 *)(uStack_40 + 0x2c) = 1;
    }
    return uVar6;
  }
  uVar9 = func_0x00e899f0();
  uStack_34 = 0x230c19;
  uStack_3c = 0x141e8dc;
  puVar15 = &uStack_40;
  pppppppuVar13 = (uint *******)&pppppppuStack_38;
  uVar6 = 0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate(uVar9);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 == 0) || (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 == 0)) goto LAB_00230e22;
  iVar11 = GameWorld::get_InBossBattle(iVar11,0);
  if (iVar11 == 1) {
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x44);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
    uVar6 = (uint)*(byte *)(uVar9 + 0x2c);
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (uVar6 != 0) {
      if (iVar11 == 1) {
        iVar4 = *(int *)(uVar9 + 0x28);
        iVar11 = 0;
        if (iVar4 != 0) {
          iVar11 = *(int *)(iVar4 + 0x44);
        }
        if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar11,0,0);
      }
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x4c);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
      if (iVar11 == 1) {
        iVar4 = *(int *)(uVar9 + 0x28);
        iVar11 = 0;
        if (iVar4 != 0) {
          iVar11 = *(int *)(iVar4 + 0x4c);
        }
        if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar11,0,0);
      }
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x50);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
      if (iVar11 == 0) {
        iVar4 = *(int *)(uVar9 + 0x28);
        iVar11 = 0;
        if (iVar4 != 0) {
          iVar11 = *(int *)(iVar4 + 0x50);
        }
        if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar11,1,0);
      }
      puVar15 = &uStack_30;
      uVar9 = uStack_40;
      uVar6 = uStack_3c;
      pppppppuVar13 = pppppppuStack_38;
      uVar7 = uStack_34;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (iVar11 == 1) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x44);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,0,0);
    }
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (iVar11 == 0) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x4c);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,1,0);
    }
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x50);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (iVar11 == 1) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x50);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,0,0);
    }
    puVar14 = &uStack_30;
    uVar9 = uStack_40;
    uVar6 = uStack_3c;
    pppppppuVar13 = pppppppuStack_38;
    uVar7 = uStack_34;
NormalCoopHUDBattle_UpdateBossHp:
    puVar14[-1] = uVar7;
    puVar14[-2] = (uint)pppppppuVar13;
    puVar14[-3] = (uint)unaff_r6;
    puVar14[-4] = uVar6;
    puVar15 = puVar14 + -5;
    *puVar15 = uVar9;
    uVar9 = 0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar11;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
      uVar6 = GameWorld::GetBoss(iVar11,0,0);
      uVar9 = UserStateUI::GetInstance(0,0);
      if (uVar6 != 0) {
        unaff_r6 = (uint *)Enemy::get_HP(uVar6,0);
        uVar5 = Enemy::get_MaxHP(uVar6,0);
        if (uVar9 != 0) {
          in_d16 = CONCAT44(uVar5,uVar5);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar19 = FixedToFP(in_d16,0,0,0,0x20);
        uVar17 = FixedToFP(in_d18,0,0,0,0x20);
        if (uVar9 != 0) {
          *(float *)(uVar9 + 0x4c) = (float)uVar17 / (float)uVar19;
          return uVar9;
        }
      }
    }
    func_0x00e899f0();
    pppppppuVar13 = (uint *******)(puVar14 + -2);
    uVar7 = 0x231003;
  }
  else {
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x44);
    }
    if (iVar4 == 0 || iVar11 == 0) {
LAB_00230e22:
      uVar7 = 0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      puVar15[-1] = uVar7;
      puVar15[-2] = (uint)pppppppuVar13;
      puVar15[-3] = (uint)unaff_r6;
      puVar15[-4] = uVar6;
      puVar14 = puVar15 + -5;
      *puVar14 = uVar9;
      uVar9 = 0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar11 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar11;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
        uVar6 = GameWorld::GetBoss(iVar11,0,0);
        uVar9 = UserStateUI::GetInstance(0,0);
        if (uVar6 != 0) {
          unaff_r6 = (uint *)Enemy::get_HP(uVar6,0);
          uVar5 = Enemy::get_MaxHP(uVar6,0);
          if (uVar9 != 0) {
            in_d16 = CONCAT44(uVar5,uVar5);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar19 = FixedToFP(in_d16,0,0,0,0x20);
            uVar17 = FixedToFP(in_d18,0,0,0,0x20);
            UserStateUI::UpdateBossHpPercent(uVar9,(float)uVar17 / (float)uVar19,0);
            iVar11 = GameApp::GetInstance(0,0);
            if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
              uVar6 = GameWorld::GetBoss(iVar11,1,0);
              uVar9 = UserStateUI::GetInstance(0,0);
              if (uVar6 != 0) {
                unaff_r6 = (uint *)Enemy::get_HP(uVar6,0);
                uVar5 = Enemy::get_MaxHP(uVar6,0);
                if (uVar9 != 0) {
                  in_d16 = CONCAT44(uVar5,uVar5);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar19 = FixedToFP(in_d16,0,0,0,0x20);
                uVar17 = FixedToFP(in_d18,0,0,0,0x20);
                if (uVar9 != 0) {
                  *(float *)(uVar9 + 0x50) = (float)uVar17 / (float)uVar19;
                  return uVar9;
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      pppppppuVar13 = (uint *******)(puVar15 + -2);
      uVar7 = 0x230f47;
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (iVar11 == 0) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x44);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,1,0);
    }
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x4c);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (iVar11 == 1) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x4c);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,0,0);
    }
    iVar4 = *(int *)(uVar9 + 0x28);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x50);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
    iVar11 = UnityEngine.GameObject::get_activeSelf(iVar11,0);
    if (iVar11 == 1) {
      iVar4 = *(int *)(uVar9 + 0x28);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x50);
      }
      if (iVar4 == 0 || iVar11 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar11,0,0);
    }
    puVar15 = &uStack_30;
    uVar9 = uStack_40;
    uVar6 = uStack_3c;
    pppppppuVar13 = pppppppuStack_38;
    uVar7 = uStack_34;
  }
  puVar15[-1] = uVar7;
  puVar15[-2] = (uint)pppppppuVar13;
  puVar15[-3] = uVar6;
  puVar15[-4] = uVar9;
  uVar9 = 0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
    uVar6 = GameWorld::get_TotalEnemyCount(iVar11,0);
    uVar9 = UserStateUI::GetInstance(0,0);
    if ((int)uVar6 < 1) {
      if (uVar9 != 0) {
        fVar16 = 0.0;
LAB_002310f8:
        *(float *)(uVar9 + 0x18) = fVar16;
        return uVar9;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
        uVar6 = GameWorld::get_EnemyID(iVar11,0);
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) &&
           ((iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0 &&
            (uVar5 = GameWorld::get_TotalEnemyCount(iVar11,0), uVar9 != 0)))) {
          uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar17 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          fVar16 = (float)uVar17 / (float)uVar19;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  puVar15[-5] = 0x231107;
  puVar15[-6] = (uint)(puVar15 + -2);
  puVar15[-7] = uVar6;
  puVar15[-8] = uVar9;
  uVar9 = 0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar5;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uVar7);
  uVar5 = GameSubUI::GetGameUI(uVar7,0);
  iVar4 = func_0x001ce94c(uVar5,*(undefined4 *)PTR_DAT_0127edc0);
  iVar11 = 0;
  if (iVar4 != 0) {
    iVar11 = *(int *)(iVar4 + 0x48);
  }
  if (iVar4 != 0 && iVar11 != 0) {
    uVar9 = puVar15[-8];
    uVar6 = puVar15[-7];
    puVar15[-5] = puVar15[-5];
    puVar15[-6] = puVar15[-6];
    puVar15[-7] = (uint)unaff_r6;
    puVar15[-8] = uVar6;
    puVar15[-9] = uVar9;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*pcRam01423e94)(iVar11,1);
    return uVar9;
  }
  uVar6 = func_0x00e899f0();
  puVar15[-9] = 0x231171;
  puVar15[-10] = (uint)(puVar15 + -6);
  puVar15[-0xb] = uVar7;
  CoopHUDBattle::OnUpdate();
  uVar7 = puVar15[-0xb];
  puVar15[-9] = puVar15[-9];
  puVar15[-10] = puVar15[-10];
  puVar15[-0xb] = 0x141e8f0;
  puVar15[-0xc] = uVar7;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    uVar9 = *(uint *)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && uVar9 != 0) {
    if (*(uint *)(uVar9 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar9 + 0x54) == 0) {
      return 0;
    }
    uVar9 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar6 + 0x10) != 0) &&
       (uVar5 = Player::get_Kills(*(int *)(uVar6 + 0x10),0), uVar9 != 0)) {
      *(undefined4 *)(uVar9 + 0x48) = uVar5;
      return uVar9;
    }
  }
  uVar7 = func_0x00e899f0();
  puVar15[-0xd] = 0x2311dd;
  puVar15[-0xe] = (uint)(puVar15 + -10);
  puVar15[-0xf] = uVar9;
  puVar15[-0x10] = uVar6;
  uVar9 = 0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar7);
  iVar4 = *(int *)(uVar7 + 0x18);
  iVar11 = 0;
  if (iVar4 != 0) {
    iVar11 = *(int *)(iVar4 + 0x60);
  }
  if (iVar4 == 0 || iVar11 == 0) {
LAB_002312e4:
    func_0x00e899f0();
  }
  else {
    UnityEngine.GameObject::SetActive(iVar11,1,0);
    iVar4 = *(int *)(uVar7 + 0x18);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 100);
    }
    if (iVar4 == 0 || iVar11 == 0) goto LAB_002312e4;
    UnityEngine.GameObject::SetActive(iVar11,1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = Lobby::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_002312e4;
    uVar9 = 0;
    iVar11 = Lobby::get_WinCondition(iVar11,0);
    if (iVar11 != 0) {
      *(undefined1 *)(uVar7 + 0x20) = 0;
      iVar4 = *(int *)(uVar7 + 0x18);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 0x84);
      }
      if (iVar4 != 0 && iVar11 != 0) {
LAB_002312a6:
        UnityEngine.GameObject::SetActive(iVar11,1,0);
        uVar9 = UserStateUI::GetInstance(0,0);
        if ((*(int *)(uVar7 + 0x10) != 0) &&
           (uVar5 = Player::get_Team(*(int *)(uVar7 + 0x10),0), uVar9 != 0)) {
          UserStateUI::SetTeam(uVar9,uVar5,0);
          iVar11 = *(int *)(uVar7 + 0x18);
          uVar6 = 0;
          if (iVar11 != 0) {
            uVar6 = *(uint *)(iVar11 + 0x34);
          }
          if (iVar11 != 0 && uVar6 != 0) {
            puVar12 = (uint *)puVar15[-0x10];
            uVar9 = puVar15[-0xf];
            puVar14 = (uint *)puVar15[-0xe];
            uVar7 = puVar15[-0xd];
            puVar15 = puVar15 + -0xc;
            do {
              puVar15[-1] = uVar7;
              puVar15[-2] = (uint)puVar14;
              puVar15[-3] = (uint)unaff_r6;
              puVar15[-4] = uVar9;
              puVar15[-5] = (uint)puVar12;
              puVar14 = puVar15 + -2;
              puVar15[-6] = unaff_r11;
              puVar15[-7] = unaff_r10;
              puVar15[-8] = unaff_r8;
              puVar15[-0x1e] = uVar6;
              puVar12 = (uint *)0x141beec;
              if (cRam0141beec == '\0') {
                uVar5 = func_0x00e8e7f8(0x4e,0);
                *(undefined4 *)PTR_DAT_0127c78c = uVar5;
                uVar5 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
                uVar5 = func_0x00e8e7f8(0x4f);
                *(undefined4 *)PTR_DAT_0127c654 = uVar5;
                uVar5 = func_0x00e8e864(0x80000075);
                *(undefined4 *)PTR_DAT_0127c76c = uVar5;
                uVar5 = func_0x00e8e864(0x76);
                *(undefined4 *)PTR_DAT_0127c81c = uVar5;
                uVar5 = func_0x00e8e864(0x80000077);
                *(undefined4 *)PTR_DAT_0127c64c = uVar5;
                uVar5 = func_0x00e8e864(0x80000078);
                *(undefined4 *)PTR_DAT_0127c764 = uVar5;
                uVar5 = func_0x00e8e864(0x80000064);
                *(undefined4 *)PTR_DAT_0127c7c4 = uVar5;
                cRam0141beec = '\x01';
              }
              if (*(char *)(uVar6 + 0x23) == '\0') {
                *(undefined1 *)(uVar6 + 0x20) = 1;
                return 1;
              }
              unaff_r10 = UnityEngine.Component::get_transform(uVar6,0);
              cVar1 = *(char *)(uVar6 + 0x21);
              puVar15[-0x20] = unaff_r10;
              unaff_r8 = uVar6;
              if (cVar1 == '\0') {
                if (unaff_r10 != 0) {
                  uVar9 = 0;
                  puVar15[-0x22] = (uint)(puVar15 + -0x1b);
                  puVar15[-0x21] = (uint)(puVar15 + -0x1a);
                  puVar15[-0x23] = (uint)(puVar15 + -0x17);
                  puVar15[-0x24] = (uint)(puVar15 + -0x18);
                  puVar15[-0x1f] = (uint)PTR_DAT_0127c7d4;
                  puVar15[-0x1d] = 0;
                  for (unaff_r11 = 0; iVar11 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                      (int)unaff_r11 < iVar11; unaff_r11 = unaff_r11 + 1) {
                    iVar11 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                    puVar12 = (uint *)0x0;
                    unaff_r8 = uVar6;
                    if (iVar11 == 0) goto LAB_00037070;
                    unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(iVar11,0);
                    iVar4 = *(int *)puVar15[-0x1f];
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      iVar4 = func_0x00e97f1c();
                    }
                    iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                    if ((iVar4 != 0) || (*(char *)(uVar6 + 0x22) == '\0')) {
                      UnityEngine.Transform::get_localPosition(puVar15 + -0x16,iVar11,0);
                      uVar19 = CONCAT44(extraout_s1_00,*(undefined4 *)(uVar6 + 0x18));
                      uVar17 = CONCAT44(extraout_s3_00,*(undefined4 *)(uVar6 + 0x1c));
                      if (*(int *)(uVar6 + 0x10) == 0) {
                        uVar7 = puVar15[-0x1d];
                        unaff_r6 = puVar15 + -0x19;
                        uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                        puVar15[-0x18] = 0;
                        puVar15[-0x19] = 0;
                        puVar15[-0x17] = 0;
                        puVar15[-0x25] = 0;
                        uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
                        uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                        uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
                        UnityEngine.Vector3::_ctor
                                  (unaff_r6,(int)uVar19,(uint)uVar17 ^ 0x80000000,puVar15[-0x14]);
                        puVar3 = (undefined4 *)puVar15[-0x24];
                        puVar10 = (undefined4 *)puVar15[-0x23];
                      }
                      else {
                        uVar7 = puVar15[-0x1d];
                        unaff_r6 = puVar15 + -0x1c;
                        puVar15[-0x1b] = 0;
                        uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
                        puVar15[-0x1c] = 0;
                        puVar15[-0x1a] = 0;
                        puVar15[-0x25] = 0;
                        uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
                        uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                        uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
                        UnityEngine.Vector3::_ctor
                                  (unaff_r6,(int)uVar19,(uint)uVar17 ^ 0x80000000,puVar15[-0x14]);
                        puVar3 = (undefined4 *)puVar15[-0x22];
                        puVar10 = (undefined4 *)puVar15[-0x21];
                      }
                      uVar5 = *puVar3;
                      uVar6 = *unaff_r6;
                      uVar8 = *puVar10;
                      puVar15[-0x25] = 0;
                      UnityEngine.Transform::set_localPosition(iVar11,uVar6,uVar5,uVar8);
                      uVar6 = puVar15[-0x1e];
                      uVar7 = uVar7 + 1;
                      if (!(*(int *)(uVar6 + 0x14) < 1 || (int)uVar7 < *(int *)(uVar6 + 0x14))) {
                        uVar9 = uVar9 + 1;
                        uVar7 = 0;
                      }
                      unaff_r10 = puVar15[-0x20];
                      puVar15[-0x1d] = uVar7;
                    }
                  }
LAB_0003700a:
                  uVar5 = UnityEngine.Component::get_gameObject(uVar6,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar11 = NGUITools::FindInParents<UIInput>
                                     (0,uVar5,*(undefined4 *)PTR_DAT_0127c7c4);
                  uVar7 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
                  if (uVar7 != 1) {
                    return uVar7;
                  }
                  puVar12 = (uint *)0x0;
                  unaff_r8 = uVar6;
                  if (iVar11 != 0) {
                    uVar9 = UIDraggablePanel::UpdateScrollbars(iVar11,1);
                    return uVar9;
                  }
                }
              }
              else {
                unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                System.Collections.Generic.List<Cookie>::_ctor
                          (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                if (unaff_r10 != 0) {
                  puVar15[-0x1d] = (uint)PTR_DAT_0127c7d4;
                  for (puVar12 = (uint *)0x0;
                      iVar11 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                      (int)puVar12 < iVar11; puVar12 = (uint *)((int)puVar12 + 1)) {
                    uVar9 = UnityEngine.Transform::GetChild(unaff_r10,puVar12,0);
                    iVar11 = UnityEngine.Object::op_Implicit(0,uVar9,0);
                    if (iVar11 != 0) {
                      if (*(char *)(uVar6 + 0x22) != '\0') {
                        if (uVar9 == 0) goto LAB_00037070;
                        unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(uVar9,0);
                        iVar11 = *(int *)puVar15[-0x1d];
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          iVar11 = func_0x00e97f1c();
                        }
                        iVar11 = NGUITools::GetActive(iVar11,unaff_r6);
                        if (iVar11 != 1) goto LAB_00036c3c;
                      }
                      if (unaff_r11 == 0) goto LAB_00037070;
                      func_0x00e97d5c(puVar15 + -10,0x16,unaff_r11);
                      (**(code **)puVar15[-9])(puVar15[-10],uVar9);
                    }
LAB_00036c3c:
                  }
                  uVar9 = *(uint *)PTR_DAT_0127c81c;
                  puVar12 = (uint *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                  System.Comparison<Graphic>::_ctor(puVar12,0,uVar9,*(undefined4 *)PTR_DAT_0127c64c)
                  ;
                  if (unaff_r11 != 0) {
                    System.Collections.Generic.List<Graphic>::Sort
                              (unaff_r11,puVar12,*(undefined4 *)PTR_DAT_0127c764);
                    puVar15[-0x1f] = unaff_r11;
                    func_0x00e97d5c(puVar15 + -10,0x14,unaff_r11);
                    uVar7 = (**(code **)puVar15[-9])(puVar15[-10]);
                    puVar15[-0x20] = uVar7;
                    if (0 < (int)uVar7) {
                      uVar9 = 0;
                      puVar15[-0x22] = (uint)(puVar15 + -0x12);
                      puVar15[-0x21] = (uint)(puVar15 + -0x11);
                      puVar15[-0x23] = (uint)(puVar15 + -0xe);
                      puVar15[-0x24] = (uint)(puVar15 + -0xf);
                      unaff_r11 = 0;
                      unaff_r6 = (uint *)0x0;
                      do {
                        func_0x00e97d5c(puVar15 + -10,0x1f,puVar15[-0x1f]);
                        unaff_r10 = (**(code **)puVar15[-9])(puVar15[-10],unaff_r6);
                        unaff_r8 = uVar6;
                        if (unaff_r10 == 0) goto LAB_00037070;
                        puVar12 = (uint *)UnityEngine.Component::get_gameObject(unaff_r10,0);
                        iVar11 = *(int *)puVar15[-0x1d];
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          iVar11 = func_0x00e97f1c();
                        }
                        iVar11 = NGUITools::GetActive(iVar11,puVar12);
                        if ((iVar11 != 0) || (*(char *)(uVar6 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar15 + -0xd,unaff_r10,0);
                          uVar19 = CONCAT44(extraout_s1,*(undefined4 *)(uVar6 + 0x18));
                          uVar17 = CONCAT44(extraout_s3,*(undefined4 *)(uVar6 + 0x1c));
                          if (*(int *)(uVar6 + 0x10) == 0) {
                            puVar12 = puVar15 + -0x10;
                            uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                            puVar15[-0xf] = 0;
                            puVar15[-0x10] = 0;
                            puVar15[-0xe] = 0;
                            puVar15[-0x25] = 0;
                            uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
                            uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                            uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (puVar12,(int)uVar19,(uint)uVar17 ^ 0x80000000,puVar15[-0xb]);
                            puVar3 = (undefined4 *)puVar15[-0x24];
                            puVar10 = (undefined4 *)puVar15[-0x23];
                          }
                          else {
                            puVar12 = puVar15 + -0x13;
                            uVar18 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                            puVar15[-0x12] = 0;
                            puVar15[-0x13] = 0;
                            puVar15[-0x11] = 0;
                            puVar15[-0x25] = 0;
                            uVar17 = FloatVectorMult(uVar18,uVar17,2,0x20);
                            uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                            uVar19 = FloatVectorMult(uVar18,uVar19,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (puVar12,(int)uVar19,(uint)uVar17 ^ 0x80000000,puVar15[-0xb]);
                            puVar3 = (undefined4 *)puVar15[-0x22];
                            puVar10 = (undefined4 *)puVar15[-0x21];
                          }
                          uVar5 = *puVar3;
                          uVar6 = *puVar12;
                          uVar8 = *puVar10;
                          puVar15[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(unaff_r10,uVar6,uVar5,uVar8);
                          uVar6 = puVar15[-0x1e];
                          uVar9 = uVar9 + 1;
                          if (!((int)uVar9 < *(int *)(uVar6 + 0x14) || *(int *)(uVar6 + 0x14) < 1))
                          {
                            unaff_r11 = unaff_r11 + 1;
                            uVar9 = 0;
                          }
                        }
                        unaff_r6 = (uint *)((int)unaff_r6 + 1);
                      } while ((int)unaff_r6 < (int)puVar15[-0x20]);
                    }
                    goto LAB_0003700a;
                  }
                }
              }
LAB_00037070:
              uVar7 = 0x37075;
              uVar6 = func_0x00e899f0();
              if (*(char *)(uVar6 + 0x20) == '\0') {
                return uVar6;
              }
              *(undefined1 *)(uVar6 + 0x20) = 0;
              puVar15 = puVar15 + -0x25;
            } while( true );
          }
        }
      }
      goto LAB_002312e4;
    }
    *(undefined1 *)(uVar7 + 0x20) = 1;
    iVar11 = UserStateUI::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_002312e4;
    UserStateUI::SetTimerType(iVar11,1,0);
    if (*(int *)(uVar7 + 0x18) == 0) goto LAB_002312e4;
    iVar11 = *(int *)(*(int *)(uVar7 + 0x18) + 0x88);
    if (iVar11 != 0) goto LAB_002312a6;
  }
  uVar6 = func_0x00e899f0();
  puVar15[-0x11] = 0x2312ed;
  puVar14 = puVar15 + -0x12;
  *puVar14 = (uint)(puVar15 + -0xe);
  register0x00000054 = (BADSPACEBASE *)(puVar15 + -0x13);
  *(uint *)register0x00000054 = uVar7;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(uVar6 + 0x18) == 0) {
    uVar7 = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(uVar6 + 0x20) == '\0') {
      return 0;
    }
    uVar6 = *(uint *)register0x00000054;
    puVar14 = (uint *)*puVar14;
    uVar7 = puVar15[-0x11];
    register0x00000054 = (BADSPACEBASE *)(puVar15 + -0x10);
  }
  *(uint *)((int)register0x00000054 + -4) = uVar7;
  *(uint **)((int)register0x00000054 + -8) = puVar14;
  *(uint *)((int)register0x00000054 + -0xc) = uVar9;
  *(uint *)((int)register0x00000054 + -0x10) = uVar6;
  uVar6 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar11;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = Lobby::GetInstance(0,0);
  if (iVar11 != 0) {
    uVar6 = Lobby::get_WinValue(iVar11,0);
    iVar11 = Lobby::GetInstance(0,0);
    if ((iVar11 != 0) && (iVar11 = Lobby::GetVSClock(iVar11,0), iVar11 != 0)) {
      uVar9 = VSClock::GetCurrentTimeSeconds(iVar11,0);
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar11 = uVar6 * 0x3c - uVar9;
        unaff_r7 = *(uint *)((int)register0x00000054 + -8);
        unaff_lr = *(uint *)((int)register0x00000054 + -4);
UserStateUI_UpdateTimerInfo:
        *(uint *)((int)register0x00000054 + -4) = unaff_lr;
        *(uint *)((int)register0x00000054 + -8) = unaff_r7;
        uVar9 = *(uint *)(iVar4 + 0x74);
        if (uVar9 != 0) {
          *(undefined4 *)(uVar9 + 0x14) = 0xffffffff;
          *(int *)(uVar9 + 0xc) = iVar11;
          *(undefined4 *)(uVar9 + 0x18) = 0;
          return uVar9;
        }
        uVar19 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xc) = 0x23e74f;
        *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
        uVar9 = *(uint *)((int)uVar19 + 0x74);
        if (uVar9 == 0) {
          iVar11 = func_0x00e899f0();
          return *(uint *)(iVar11 + 0x7c);
        }
        *(int *)(uVar9 + 0x14) = (int)((ulonglong)uVar19 >> 0x20);
        *(undefined4 *)(uVar9 + 0xc) = extraout_r2;
        *(undefined4 *)(uVar9 + 0x18) = extraout_r3;
        return uVar9;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  *(uint *)((int)register0x00000054 + -0x14) = 0x2313bd;
  *(uint **)((int)register0x00000054 + -0x18) = (uint *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x1c) = uVar9;
  *(uint *)((int)register0x00000054 + -0x20) = uVar6;
  uVar9 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(uVar7 + 0x10) != 0) &&
     (uVar5 = Player::get_Team(*(int *)(uVar7 + 0x10),0), uVar9 != 0)) {
    UserStateUI::SetTeam(uVar9,uVar5,0);
    uVar9 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar7 + 0x10) != 0) &&
       (uVar5 = Player::GetSeatID(*(int *)(uVar7 + 0x10),0), uVar9 != 0)) {
      UserStateUI::SetPlayerSeatID(uVar9,uVar5,0);
      iVar11 = *(int *)(uVar7 + 0x18);
      uVar6 = 0;
      if (iVar11 != 0) {
        uVar6 = *(uint *)(iVar11 + 0xa0);
      }
      if (iVar11 != 0 && uVar6 != 0) {
        *(undefined1 *)(uVar6 + 0x41) = 1;
        return uVar6;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  *(uint *)((int)register0x00000054 + -0x24) = 0x23141f;
  *(uint **)((int)register0x00000054 + -0x28) = (uint *)((int)register0x00000054 + -0x18);
  *(uint *)((int)register0x00000054 + -0x2c) = uVar9;
  *(uint *)((int)register0x00000054 + -0x30) = uVar7;
  uVar9 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar6);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    uVar5 = GameApp::GetGameWorld(iVar11,0);
    *(undefined4 *)(uVar6 + 0x20) = uVar5;
    iVar4 = *(int *)(uVar6 + 0x18);
    iVar11 = 0;
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x60);
    }
    if (iVar4 != 0 && iVar11 != 0) {
      UnityEngine.GameObject::SetActive(iVar11,1,0);
      iVar4 = *(int *)(uVar6 + 0x18);
      iVar11 = 0;
      if (iVar4 != 0) {
        iVar11 = *(int *)(iVar4 + 100);
      }
      if (iVar4 != 0 && iVar11 != 0) {
        UnityEngine.GameObject::SetActive(iVar11,1,0);
        iVar4 = *(int *)(uVar6 + 0x18);
        iVar11 = 0;
        if (iVar4 != 0) {
          iVar11 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 != 0 && iVar11 != 0) {
          UnityEngine.GameObject::SetActive(iVar11,1,0);
          iVar11 = UserStateUI::GetInstance(0,0);
          if (iVar11 != 0) {
            UserStateUI::SetTimerType(iVar11,3,1,0);
            iVar4 = *(int *)(uVar6 + 0x18);
            iVar11 = 0;
            if (iVar4 != 0) {
              iVar11 = *(int *)(iVar4 + 0x88);
            }
            if (iVar4 != 0 && iVar11 != 0) {
              UnityEngine.GameObject::SetActive(iVar11,1,0);
              iVar4 = *(int *)(uVar6 + 0x18);
              iVar11 = 0;
              if (iVar4 != 0) {
                iVar11 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar11 != 0) {
                UIGrid::Reposition(iVar11,0);
                uVar9 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(uVar6 + 0x10) != 0) &&
                   (uVar5 = Player::get_Team(*(int *)(uVar6 + 0x10),0), uVar9 != 0)) {
                  *(undefined4 *)(uVar9 + 0x60) = uVar5;
                  return uVar9;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  *(uint *)((int)register0x00000054 + -0x34) = 0x23152d;
  *(uint *)((int)register0x00000054 + -0x38) = (uint)((int)register0x00000054 + -0x28);
  *(uint *)((int)register0x00000054 + -0x3c) = uVar6;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(uVar7 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  uVar6 = *(uint *)((int)register0x00000054 + -0x3c);
  *(uint *)((int)register0x00000054 + -0x34) = *(uint *)((int)register0x00000054 + -0x34);
  *(uint *)((int)register0x00000054 + -0x38) = *(uint *)((int)register0x00000054 + -0x38);
  *(uint **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x40) = uVar9;
  *(uint *)((int)register0x00000054 + -0x44) = uVar6;
  *(uint *)((int)register0x00000054 + -0x48) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
  uVar9 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) &&
     (iVar11 = GameWorld::get_VIPClock(iVar11,0), iVar11 != 0)) {
    iVar11 = VSClock::GetCurrentTimeSeconds(iVar11,0);
    iVar4 = *(int *)(uVar7 + 0x20);
    uVar7 = 0;
    if (iVar4 != 0) {
      uVar5 = GameWorld::get_VIPInPlayerID(iVar4,0);
      iVar4 = GameWorld::GetPlayerByUserID(iVar4,uVar5,0);
      if (iVar4 == 0) {
        fVar16 = 0.0;
        uVar7 = 0xffffffff;
        uVar9 = 0xffffffff;
      }
      else {
        uVar7 = Player::get_Team(iVar4,0);
        uVar5 = Player::get_Hp(iVar4,0);
        uVar8 = Player::get_MaxHp(iVar4,0);
        uVar9 = 0x32 - iVar11;
        uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        fVar16 = (float)uVar19 / (float)uVar17;
      }
      iVar11 = UserStateUI::GetInstance(0,0);
      if (iVar11 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
        uVar9 = UserStateUI::UpdateTimerInfo(iVar11,uVar7,uVar9,fVar16);
        return uVar9;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  *(uint *)((int)register0x00000054 + -0x58) = 0x231663;
  *(uint **)((int)register0x00000054 + -0x5c) = (uint *)((int)register0x00000054 + -0x38);
  *(uint *)((int)register0x00000054 + -0x60) = uVar9;
  *(uint *)((int)register0x00000054 + -100) = uVar7;
  uVar9 = GameSubUI::OnDestroy(iVar11,0);
  *(undefined8 *)(iVar11 + 0x10) = 0;
  *(undefined4 *)(iVar11 + 0x18) = 0;
  *(undefined4 *)(iVar11 + 0x20) = 0;
  return uVar9;
}



// void LLVersusHUDBattle__UpdatePlayerScore (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cb38

/* WARNING: Type propagation algorithm not settling */

uint LLVersusHUDBattle::UpdatePlayerScore(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r2;
  undefined4 *puVar11;
  undefined4 extraout_r3;
  uint *puVar12;
  uint *unaff_r6;
  uint *******pppppppuVar13;
  uint *puVar14;
  uint unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint *puVar15;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 in_d16;
  undefined8 in_d18;
  uint uStack_34;
  uint uStack_30;
  uint *******pppppppuStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  uint ******ppppppuStack_18;
  uint *****pppppuStack_14;
  
  ppppppuStack_18 = (uint ******)((int)register0x00000054 + -8);
  uStack_24 = UserStateUI::GetInstance(0,0);
  if (((*(int *)(param_1 + 0x10) != 0) &&
      (iVar4 = Player::get_VSStatistics(*(int *)(param_1 + 0x10),0), iVar4 != 0)) &&
     (uVar5 = PlayerVSStatistics::get_Score(iVar4,0), uStack_24 != 0)) {
    *(undefined4 *)(uStack_24 + 0x7c) = uVar5;
    return uStack_24;
  }
  uStack_34 = func_0x00e899f0();
  pppppuStack_14 = (uint *****)0x230b71;
  pppppppuStack_2c = &ppppppuStack_18;
  iStack_20 = param_1;
  if (cRam0141e8dc == '\0') {
    uVar5 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate(uStack_34);
  uVar5 = GameSubUI::GetGameUI(uStack_34,0);
  uVar5 = func_0x001ce94c(uVar5,*(undefined4 *)PTR_DAT_0127edc0);
  *(undefined4 *)(uStack_34 + 0x28) = uVar5;
  if (*(int *)(uStack_34 + 0x14) != 0) {
    uVar6 = UserState::GetNetStage(*(int *)(uStack_34 + 0x14),0);
    puVar2 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    uVar7 = (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x76);
    if (uVar6 == uVar7) {
      uVar7 = 1;
      *(undefined1 *)(uStack_34 + 0x2c) = 1;
    }
    return uVar7;
  }
  uVar6 = func_0x00e899f0();
  uStack_28 = 0x230c19;
  uStack_30 = 0x141e8dc;
  puVar15 = &uStack_34;
  pppppppuVar13 = (uint *******)&pppppppuStack_2c;
  uVar7 = 0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate(uVar6);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_00230e22;
  iVar4 = GameWorld::get_InBossBattle(iVar4,0);
  if (iVar4 == 1) {
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x44);
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
    uVar7 = (uint)*(byte *)(uVar6 + 0x2c);
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (uVar7 != 0) {
      if (iVar4 == 1) {
        iVar8 = *(int *)(uVar6 + 0x28);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x44);
        }
        if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,0,0);
      }
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
      if (iVar4 == 1) {
        iVar8 = *(int *)(uVar6 + 0x28);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x4c);
        }
        if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,0,0);
      }
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
      if (iVar4 == 0) {
        iVar8 = *(int *)(uVar6 + 0x28);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x50);
        }
        if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,1,0);
      }
      puVar15 = &uStack_24;
      uVar6 = uStack_34;
      uVar7 = uStack_30;
      pppppppuVar13 = pppppppuStack_2c;
      uVar9 = uStack_28;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (iVar4 == 1) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x44);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x4c);
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 0) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,1,0);
    }
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x50);
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 1) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    puVar14 = &uStack_24;
    uVar6 = uStack_34;
    uVar7 = uStack_30;
    pppppppuVar13 = pppppppuStack_2c;
    uVar9 = uStack_28;
NormalCoopHUDBattle_UpdateBossHp:
    puVar14[-1] = uVar9;
    puVar14[-2] = (uint)pppppppuVar13;
    puVar14[-3] = (uint)unaff_r6;
    puVar14[-4] = uVar7;
    puVar15 = puVar14 + -5;
    *puVar15 = uVar6;
    uVar6 = 0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar4 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar4;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
      uVar7 = GameWorld::GetBoss(iVar4,0,0);
      uVar6 = UserStateUI::GetInstance(0,0);
      if (uVar7 != 0) {
        unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
        uVar5 = Enemy::get_MaxHP(uVar7,0);
        if (uVar6 != 0) {
          in_d16 = CONCAT44(uVar5,uVar5);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar17 = FixedToFP(in_d16,0,0,0,0x20);
        uVar18 = FixedToFP(in_d18,0,0,0,0x20);
        if (uVar6 != 0) {
          *(float *)(uVar6 + 0x4c) = (float)uVar18 / (float)uVar17;
          return uVar6;
        }
      }
    }
    func_0x00e899f0();
    pppppppuVar13 = (uint *******)(puVar14 + -2);
    uVar9 = 0x231003;
  }
  else {
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x44);
    }
    if (iVar8 == 0 || iVar4 == 0) {
LAB_00230e22:
      uVar9 = 0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      puVar15[-1] = uVar9;
      puVar15[-2] = (uint)pppppppuVar13;
      puVar15[-3] = (uint)unaff_r6;
      puVar15[-4] = uVar7;
      puVar14 = puVar15 + -5;
      *puVar14 = uVar6;
      uVar6 = 0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar4 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar4;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
        uVar7 = GameWorld::GetBoss(iVar4,0,0);
        uVar6 = UserStateUI::GetInstance(0,0);
        if (uVar7 != 0) {
          unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
          uVar5 = Enemy::get_MaxHP(uVar7,0);
          if (uVar6 != 0) {
            in_d16 = CONCAT44(uVar5,uVar5);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar17 = FixedToFP(in_d16,0,0,0,0x20);
            uVar18 = FixedToFP(in_d18,0,0,0,0x20);
            UserStateUI::UpdateBossHpPercent(uVar6,(float)uVar18 / (float)uVar17,0);
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
              uVar7 = GameWorld::GetBoss(iVar4,1,0);
              uVar6 = UserStateUI::GetInstance(0,0);
              if (uVar7 != 0) {
                unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
                uVar5 = Enemy::get_MaxHP(uVar7,0);
                if (uVar6 != 0) {
                  in_d16 = CONCAT44(uVar5,uVar5);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar17 = FixedToFP(in_d16,0,0,0,0x20);
                uVar18 = FixedToFP(in_d18,0,0,0,0x20);
                if (uVar6 != 0) {
                  *(float *)(uVar6 + 0x50) = (float)uVar18 / (float)uVar17;
                  return uVar6;
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      pppppppuVar13 = (uint *******)(puVar15 + -2);
      uVar9 = 0x230f47;
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 0) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x44);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,1,0);
    }
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x4c);
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 1) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    iVar8 = *(int *)(uVar6 + 0x28);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x50);
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 1) {
      iVar8 = *(int *)(uVar6 + 0x28);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    puVar15 = &uStack_24;
    uVar6 = uStack_34;
    uVar7 = uStack_30;
    pppppppuVar13 = pppppppuStack_2c;
    uVar9 = uStack_28;
  }
  puVar15[-1] = uVar9;
  puVar15[-2] = (uint)pppppppuVar13;
  puVar15[-3] = uVar7;
  puVar15[-4] = uVar6;
  uVar6 = 0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
    uVar7 = GameWorld::get_TotalEnemyCount(iVar4,0);
    uVar6 = UserStateUI::GetInstance(0,0);
    if ((int)uVar7 < 1) {
      if (uVar6 != 0) {
        fVar16 = 0.0;
LAB_002310f8:
        *(float *)(uVar6 + 0x18) = fVar16;
        return uVar6;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
        uVar7 = GameWorld::get_EnemyID(iVar4,0);
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) &&
           ((iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0 &&
            (uVar5 = GameWorld::get_TotalEnemyCount(iVar4,0), uVar6 != 0)))) {
          uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uVar18 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          fVar16 = (float)uVar18 / (float)uVar17;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar15[-5] = 0x231107;
  puVar15[-6] = (uint)(puVar15 + -2);
  puVar15[-7] = uVar7;
  puVar15[-8] = uVar6;
  uVar6 = 0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar5;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uVar9);
  uVar5 = GameSubUI::GetGameUI(uVar9,0);
  iVar8 = func_0x001ce94c(uVar5,*(undefined4 *)PTR_DAT_0127edc0);
  iVar4 = 0;
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 0x48);
  }
  if (iVar8 != 0 && iVar4 != 0) {
    uVar6 = puVar15[-8];
    uVar7 = puVar15[-7];
    puVar15[-5] = puVar15[-5];
    puVar15[-6] = puVar15[-6];
    puVar15[-7] = (uint)unaff_r6;
    puVar15[-8] = uVar7;
    puVar15[-9] = uVar6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*pcRam01423e94)(iVar4,1);
    return uVar6;
  }
  uVar7 = func_0x00e899f0();
  puVar15[-9] = 0x231171;
  puVar15[-10] = (uint)(puVar15 + -6);
  puVar15[-0xb] = uVar9;
  CoopHUDBattle::OnUpdate();
  uVar9 = puVar15[-0xb];
  puVar15[-9] = puVar15[-9];
  puVar15[-10] = puVar15[-10];
  puVar15[-0xb] = 0x141e8f0;
  puVar15[-0xc] = uVar9;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar6 = *(uint *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && uVar6 != 0) {
    if (*(uint *)(uVar6 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar6 + 0x54) == 0) {
      return 0;
    }
    uVar6 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar7 + 0x10) != 0) &&
       (uVar5 = Player::get_Kills(*(int *)(uVar7 + 0x10),0), uVar6 != 0)) {
      *(undefined4 *)(uVar6 + 0x48) = uVar5;
      return uVar6;
    }
  }
  uVar9 = func_0x00e899f0();
  puVar15[-0xd] = 0x2311dd;
  puVar15[-0xe] = (uint)(puVar15 + -10);
  puVar15[-0xf] = uVar6;
  puVar15[-0x10] = uVar7;
  uVar6 = 0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar9);
  iVar8 = *(int *)(uVar9 + 0x18);
  iVar4 = 0;
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 0x60);
  }
  if (iVar8 != 0 && iVar4 != 0) {
    UnityEngine.GameObject::SetActive(iVar4,1,0);
    iVar8 = *(int *)(uVar9 + 0x18);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 100);
    }
    if (iVar8 != 0 && iVar4 != 0) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        uVar6 = 0;
        iVar4 = Lobby::get_WinCondition(iVar4,0);
        if (iVar4 == 0) {
          *(undefined1 *)(uVar9 + 0x20) = 1;
          iVar4 = UserStateUI::GetInstance(0,0);
          if (iVar4 != 0) {
            UserStateUI::SetTimerType(iVar4,1,0);
            if (*(int *)(uVar9 + 0x18) != 0) {
              iVar4 = *(int *)(*(int *)(uVar9 + 0x18) + 0x88);
              if (iVar4 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(uVar9 + 0x20) = 0;
          iVar8 = *(int *)(uVar9 + 0x18);
          iVar4 = 0;
          if (iVar8 != 0) {
            iVar4 = *(int *)(iVar8 + 0x84);
          }
          if (iVar8 != 0 && iVar4 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar4,1,0);
            uVar6 = UserStateUI::GetInstance(0,0);
            if ((*(int *)(uVar9 + 0x10) != 0) &&
               (uVar5 = Player::get_Team(*(int *)(uVar9 + 0x10),0), uVar6 != 0)) {
              UserStateUI::SetTeam(uVar6,uVar5,0);
              iVar4 = *(int *)(uVar9 + 0x18);
              uVar7 = 0;
              if (iVar4 != 0) {
                uVar7 = *(uint *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && uVar7 != 0) {
                puVar12 = (uint *)puVar15[-0x10];
                uVar6 = puVar15[-0xf];
                puVar14 = (uint *)puVar15[-0xe];
                uVar9 = puVar15[-0xd];
                puVar15 = puVar15 + -0xc;
                do {
                  puVar15[-1] = uVar9;
                  puVar15[-2] = (uint)puVar14;
                  puVar15[-3] = (uint)unaff_r6;
                  puVar15[-4] = uVar6;
                  puVar15[-5] = (uint)puVar12;
                  puVar14 = puVar15 + -2;
                  puVar15[-6] = unaff_r11;
                  puVar15[-7] = unaff_r10;
                  puVar15[-8] = unaff_r8;
                  puVar15[-0x1e] = uVar7;
                  puVar12 = (uint *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar5 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar5;
                    uVar5 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
                    uVar5 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar5;
                    uVar5 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar5;
                    uVar5 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar5;
                    uVar5 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar5;
                    uVar5 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar5;
                    uVar5 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar5;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)(uVar7 + 0x23) == '\0') {
                    *(undefined1 *)(uVar7 + 0x20) = 1;
                    return 1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(uVar7,0);
                  cVar1 = *(char *)(uVar7 + 0x21);
                  puVar15[-0x20] = unaff_r10;
                  unaff_r8 = uVar7;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      uVar6 = 0;
                      puVar15[-0x22] = (uint)(puVar15 + -0x1b);
                      puVar15[-0x21] = (uint)(puVar15 + -0x1a);
                      puVar15[-0x23] = (uint)(puVar15 + -0x17);
                      puVar15[-0x24] = (uint)(puVar15 + -0x18);
                      puVar15[-0x1f] = (uint)PTR_DAT_0127c7d4;
                      puVar15[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar4 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , (int)unaff_r11 < iVar4; unaff_r11 = unaff_r11 + 1) {
                        iVar4 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar12 = (uint *)0x0;
                        unaff_r8 = uVar7;
                        if (iVar4 == 0) goto LAB_00037070;
                        unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(iVar4,0);
                        iVar8 = *(int *)puVar15[-0x1f];
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          iVar8 = func_0x00e97f1c();
                        }
                        iVar8 = NGUITools::GetActive(iVar8,unaff_r6);
                        if ((iVar8 != 0) || (*(char *)(uVar7 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar15 + -0x16,iVar4,0);
                          uVar17 = CONCAT44(extraout_s1_00,*(undefined4 *)(uVar7 + 0x18));
                          uVar18 = CONCAT44(extraout_s3_00,*(undefined4 *)(uVar7 + 0x1c));
                          if (*(int *)(uVar7 + 0x10) == 0) {
                            uVar9 = puVar15[-0x1d];
                            unaff_r6 = puVar15 + -0x19;
                            uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                            puVar15[-0x18] = 0;
                            puVar15[-0x19] = 0;
                            puVar15[-0x17] = 0;
                            puVar15[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
                            uVar19 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar15[-0x14]
                                      );
                            puVar3 = (undefined4 *)puVar15[-0x24];
                            puVar11 = (undefined4 *)puVar15[-0x23];
                          }
                          else {
                            uVar9 = puVar15[-0x1d];
                            unaff_r6 = puVar15 + -0x1c;
                            puVar15[-0x1b] = 0;
                            uVar19 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                            puVar15[-0x1c] = 0;
                            puVar15[-0x1a] = 0;
                            puVar15[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
                            uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar15[-0x14]
                                      );
                            puVar3 = (undefined4 *)puVar15[-0x22];
                            puVar11 = (undefined4 *)puVar15[-0x21];
                          }
                          uVar5 = *puVar3;
                          uVar7 = *unaff_r6;
                          uVar10 = *puVar11;
                          puVar15[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar4,uVar7,uVar5,uVar10);
                          uVar7 = puVar15[-0x1e];
                          uVar9 = uVar9 + 1;
                          if (!(*(int *)(uVar7 + 0x14) < 1 || (int)uVar9 < *(int *)(uVar7 + 0x14)))
                          {
                            uVar6 = uVar6 + 1;
                            uVar9 = 0;
                          }
                          unaff_r10 = puVar15[-0x20];
                          puVar15[-0x1d] = uVar9;
                        }
                      }
LAB_0003700a:
                      uVar5 = UnityEngine.Component::get_gameObject(uVar7,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = NGUITools::FindInParents<UIInput>
                                        (0,uVar5,*(undefined4 *)PTR_DAT_0127c7c4);
                      uVar9 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
                      if (uVar9 != 1) {
                        return uVar9;
                      }
                      puVar12 = (uint *)0x0;
                      unaff_r8 = uVar7;
                      if (iVar4 != 0) {
                        uVar6 = UIDraggablePanel::UpdateScrollbars(iVar4,1);
                        return uVar6;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      puVar15[-0x1d] = (uint)PTR_DAT_0127c7d4;
                      for (puVar12 = (uint *)0x0;
                          iVar4 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar12 < iVar4; puVar12 = (uint *)((int)puVar12 + 1)) {
                        uVar6 = UnityEngine.Transform::GetChild(unaff_r10,puVar12,0);
                        iVar4 = UnityEngine.Object::op_Implicit(0,uVar6,0);
                        if (iVar4 != 0) {
                          if (*(char *)(uVar7 + 0x22) != '\0') {
                            if (uVar6 == 0) goto LAB_00037070;
                            unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(uVar6,0);
                            iVar4 = *(int *)puVar15[-0x1d];
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              iVar4 = func_0x00e97f1c();
                            }
                            iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                            if (iVar4 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar15 + -10,0x16,unaff_r11);
                          (**(code **)puVar15[-9])(puVar15[-10],uVar6);
                        }
LAB_00036c3c:
                      }
                      uVar6 = *(uint *)PTR_DAT_0127c81c;
                      puVar12 = (uint *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar12,0,uVar6,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar12,*(undefined4 *)PTR_DAT_0127c764);
                        puVar15[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar15 + -10,0x14,unaff_r11);
                        uVar9 = (**(code **)puVar15[-9])(puVar15[-10]);
                        puVar15[-0x20] = uVar9;
                        if (0 < (int)uVar9) {
                          uVar6 = 0;
                          puVar15[-0x22] = (uint)(puVar15 + -0x12);
                          puVar15[-0x21] = (uint)(puVar15 + -0x11);
                          puVar15[-0x23] = (uint)(puVar15 + -0xe);
                          puVar15[-0x24] = (uint)(puVar15 + -0xf);
                          unaff_r11 = 0;
                          unaff_r6 = (uint *)0x0;
                          do {
                            func_0x00e97d5c(puVar15 + -10,0x1f,puVar15[-0x1f]);
                            unaff_r10 = (**(code **)puVar15[-9])(puVar15[-10],unaff_r6);
                            unaff_r8 = uVar7;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar12 = (uint *)UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar4 = *(int *)puVar15[-0x1d];
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              iVar4 = func_0x00e97f1c();
                            }
                            iVar4 = NGUITools::GetActive(iVar4,puVar12);
                            if ((iVar4 != 0) || (*(char *)(uVar7 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar15 + -0xd,unaff_r10,0);
                              uVar17 = CONCAT44(extraout_s1,*(undefined4 *)(uVar7 + 0x18));
                              uVar18 = CONCAT44(extraout_s3,*(undefined4 *)(uVar7 + 0x1c));
                              if (*(int *)(uVar7 + 0x10) == 0) {
                                puVar12 = puVar15 + -0x10;
                                uVar19 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar15[-0xf] = 0;
                                puVar15[-0x10] = 0;
                                puVar15[-0xe] = 0;
                                puVar15[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
                                uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar12,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar15[-0xb]);
                                puVar3 = (undefined4 *)puVar15[-0x24];
                                puVar11 = (undefined4 *)puVar15[-0x23];
                              }
                              else {
                                puVar12 = puVar15 + -0x13;
                                uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                                puVar15[-0x12] = 0;
                                puVar15[-0x13] = 0;
                                puVar15[-0x11] = 0;
                                puVar15[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar19,uVar18,2,0x20);
                                uVar19 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar12,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar15[-0xb]);
                                puVar3 = (undefined4 *)puVar15[-0x22];
                                puVar11 = (undefined4 *)puVar15[-0x21];
                              }
                              uVar5 = *puVar3;
                              uVar7 = *puVar12;
                              uVar10 = *puVar11;
                              puVar15[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar7,uVar5,uVar10)
                              ;
                              uVar7 = puVar15[-0x1e];
                              uVar6 = uVar6 + 1;
                              if (!((int)uVar6 < *(int *)(uVar7 + 0x14) ||
                                   *(int *)(uVar7 + 0x14) < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                uVar6 = 0;
                              }
                            }
                            unaff_r6 = (uint *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)puVar15[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar9 = 0x37075;
                  uVar7 = func_0x00e899f0();
                  if (*(char *)(uVar7 + 0x20) == '\0') {
                    return uVar7;
                  }
                  *(undefined1 *)(uVar7 + 0x20) = 0;
                  puVar15 = puVar15 + -0x25;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_002312e8:
  uVar7 = func_0x00e899f0();
  puVar15[-0x11] = 0x2312ed;
  puVar14 = puVar15 + -0x12;
  *puVar14 = (uint)(puVar15 + -0xe);
  puVar12 = puVar15 + -0x13;
  *puVar12 = uVar9;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(uVar7 + 0x18) == 0) {
    uVar9 = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(uVar7 + 0x20) == '\0') {
      return 0;
    }
    uVar7 = *puVar12;
    puVar14 = (uint *)*puVar14;
    uVar9 = puVar15[-0x11];
    puVar12 = puVar15 + -0x10;
  }
  puVar12[-1] = uVar9;
  puVar12[-2] = (uint)puVar14;
  puVar12[-3] = uVar6;
  puVar12[-4] = uVar7;
  uVar7 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar4;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar7 = Lobby::get_WinValue(iVar4,0);
    iVar4 = Lobby::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = Lobby::GetVSClock(iVar4,0), iVar4 != 0)) {
      uVar6 = VSClock::GetCurrentTimeSeconds(iVar4,0);
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar12[-1] = puVar12[-1];
        puVar12[-2] = puVar12[-2];
        uVar9 = *(uint *)(iVar4 + 0x74);
        if (uVar9 != 0) {
          *(undefined4 *)(uVar9 + 0x14) = 0xffffffff;
          *(uint *)(uVar9 + 0xc) = uVar7 * 0x3c - uVar6;
          *(undefined4 *)(uVar9 + 0x18) = 0;
          return uVar9;
        }
        uVar17 = func_0x00e899f0();
        puVar12[-3] = 0x23e74f;
        puVar12[-4] = (uint)(puVar12 + -2);
        uVar6 = *(uint *)((int)uVar17 + 0x74);
        if (uVar6 == 0) {
          iVar4 = func_0x00e899f0();
          return *(uint *)(iVar4 + 0x7c);
        }
        *(int *)(uVar6 + 0x14) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(uVar6 + 0xc) = extraout_r2;
        *(undefined4 *)(uVar6 + 0x18) = extraout_r3;
        return uVar6;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar12[-5] = 0x2313bd;
  puVar12[-6] = (uint)(puVar12 + -2);
  puVar12[-7] = uVar6;
  puVar12[-8] = uVar7;
  uVar6 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(uVar9 + 0x10) != 0) &&
     (uVar5 = Player::get_Team(*(int *)(uVar9 + 0x10),0), uVar6 != 0)) {
    UserStateUI::SetTeam(uVar6,uVar5,0);
    uVar6 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar9 + 0x10) != 0) &&
       (uVar5 = Player::GetSeatID(*(int *)(uVar9 + 0x10),0), uVar6 != 0)) {
      UserStateUI::SetPlayerSeatID(uVar6,uVar5,0);
      iVar4 = *(int *)(uVar9 + 0x18);
      uVar7 = 0;
      if (iVar4 != 0) {
        uVar7 = *(uint *)(iVar4 + 0xa0);
      }
      if (iVar4 != 0 && uVar7 != 0) {
        *(undefined1 *)(uVar7 + 0x41) = 1;
        return uVar7;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  puVar12[-9] = 0x23141f;
  puVar12[-10] = (uint)(puVar12 + -6);
  puVar12[-0xb] = uVar6;
  puVar12[-0xc] = uVar9;
  uVar6 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar7);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar5 = GameApp::GetGameWorld(iVar4,0);
    *(undefined4 *)(uVar7 + 0x20) = uVar5;
    iVar8 = *(int *)(uVar7 + 0x18);
    iVar4 = 0;
    if (iVar8 != 0) {
      iVar4 = *(int *)(iVar8 + 0x60);
    }
    if (iVar8 != 0 && iVar4 != 0) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      iVar8 = *(int *)(uVar7 + 0x18);
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 100);
      }
      if (iVar8 != 0 && iVar4 != 0) {
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        iVar8 = *(int *)(uVar7 + 0x18);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x84);
        }
        if (iVar8 != 0 && iVar4 != 0) {
          UnityEngine.GameObject::SetActive(iVar4,1,0);
          iVar4 = UserStateUI::GetInstance(0,0);
          if (iVar4 != 0) {
            UserStateUI::SetTimerType(iVar4,3,1,0);
            iVar8 = *(int *)(uVar7 + 0x18);
            iVar4 = 0;
            if (iVar8 != 0) {
              iVar4 = *(int *)(iVar8 + 0x88);
            }
            if (iVar8 != 0 && iVar4 != 0) {
              UnityEngine.GameObject::SetActive(iVar4,1,0);
              iVar8 = *(int *)(uVar7 + 0x18);
              iVar4 = 0;
              if (iVar8 != 0) {
                iVar4 = *(int *)(iVar8 + 0x34);
              }
              if (iVar8 != 0 && iVar4 != 0) {
                UIGrid::Reposition(iVar4,0);
                uVar6 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(uVar7 + 0x10) != 0) &&
                   (uVar5 = Player::get_Team(*(int *)(uVar7 + 0x10),0), uVar6 != 0)) {
                  *(undefined4 *)(uVar6 + 0x60) = uVar5;
                  return uVar6;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar12[-0xd] = 0x23152d;
  puVar12[-0xe] = (uint)(puVar12 + -10);
  puVar12[-0xf] = uVar7;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(uVar9 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  uVar7 = puVar12[-0xf];
  puVar12[-0xd] = puVar12[-0xd];
  puVar12[-0xe] = puVar12[-0xe];
  puVar12[-0xf] = (uint)unaff_r6;
  puVar12[-0x10] = uVar6;
  puVar12[-0x11] = uVar7;
  puVar12[-0x12] = unaff_r8;
  *(undefined8 *)(puVar12 + -0x14) = unaff_d8;
  uVar6 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
     (iVar4 = GameWorld::get_VIPClock(iVar4,0), iVar4 != 0)) {
    iVar4 = VSClock::GetCurrentTimeSeconds(iVar4,0);
    iVar8 = *(int *)(uVar9 + 0x20);
    uVar9 = 0;
    if (iVar8 != 0) {
      uVar5 = GameWorld::get_VIPInPlayerID(iVar8,0);
      iVar8 = GameWorld::GetPlayerByUserID(iVar8,uVar5,0);
      if (iVar8 == 0) {
        fVar16 = 0.0;
        uVar9 = 0xffffffff;
        uVar6 = 0xffffffff;
      }
      else {
        uVar9 = Player::get_Team(iVar8,0);
        uVar5 = Player::get_Hp(iVar8,0);
        uVar10 = Player::get_MaxHp(iVar8,0);
        uVar6 = 0x32 - iVar4;
        uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
        fVar16 = (float)uVar17 / (float)uVar18;
      }
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar12[-0x15] = 0;
        uVar6 = UserStateUI::UpdateTimerInfo(iVar4,uVar9,uVar6,fVar16);
        return uVar6;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  puVar12[-0x16] = 0x231663;
  puVar12[-0x17] = (uint)(puVar12 + -0xe);
  puVar12[-0x18] = uVar6;
  puVar12[-0x19] = uVar9;
  uVar6 = GameSubUI::OnDestroy(iVar4,0);
  *(undefined8 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x20) = 0;
  return uVar6;
}



