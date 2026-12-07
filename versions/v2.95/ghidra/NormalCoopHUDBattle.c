// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NormalCoopHUDBattle___ctor (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b724

int NormalCoopHUDBattle::_ctor(int param_1)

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



// void NormalCoopHUDBattle__OnCreate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cb70

/* WARNING: Type propagation algorithm not settling */

uint NormalCoopHUDBattle::OnCreate(uint param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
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
  uint uStack_24;
  uint uStack_20;
  uint *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e8dc == '\0') {
    uVar4 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141e8dc = '\x01';
  }
  CoopHUDBattle::OnCreate(param_1);
  uVar4 = GameSubUI::GetGameUI(param_1,0);
  uVar4 = func_0x001ce94c(uVar4,*(undefined4 *)PTR_DAT_0127edc0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar5 = UserState::GetNetStage(*(int *)(param_1 + 0x14),0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    uVar7 = (uint)*(byte *)(*(int *)(iVar6 + 0x50) + 0x76);
    if (uVar5 == uVar7) {
      uVar7 = 1;
      *(undefined1 *)(param_1 + 0x2c) = 1;
    }
    return uVar7;
  }
  uVar5 = func_0x00e899f0();
  uStack_18 = 0x230c19;
  uStack_20 = 0x141e8dc;
  puVar15 = &uStack_24;
  pppppppuVar13 = (uint *******)&pppppppuStack_1c;
  uVar7 = 0x141e8e0;
  uStack_24 = param_1;
  pppppppuStack_1c = (uint *******)((int)register0x00000054 + -8);
  if (cRam0141e8e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate(uVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) goto LAB_00230e22;
  iVar6 = GameWorld::get_InBossBattle(iVar6,0);
  if (iVar6 == 1) {
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x44);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
    uVar7 = (uint)*(byte *)(uVar5 + 0x2c);
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (uVar7 != 0) {
      if (iVar6 == 1) {
        iVar8 = *(int *)(uVar5 + 0x28);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0x44);
        }
        if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar6,0,0);
      }
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
      if (iVar6 == 1) {
        iVar8 = *(int *)(uVar5 + 0x28);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0x4c);
        }
        if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar6,0,0);
      }
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
      if (iVar6 == 0) {
        iVar8 = *(int *)(uVar5 + 0x28);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0x50);
        }
        if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar6,1,0);
      }
      puVar15 = (uint *)((int)register0x00000054 + -0x14);
      uVar5 = uStack_24;
      uVar7 = uStack_20;
      pppppppuVar13 = pppppppuStack_1c;
      uVar9 = uStack_18;
      goto NormalCoopHUDBattle_UpdateDoubleBossHp;
    }
    if (iVar6 == 1) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x44);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,0,0);
    }
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x4c);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (iVar6 == 0) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,1,0);
    }
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x50);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (iVar6 == 1) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,0,0);
    }
    puVar14 = (uint *)((int)register0x00000054 + -0x14);
    uVar5 = uStack_24;
    uVar7 = uStack_20;
    pppppppuVar13 = pppppppuStack_1c;
    uVar9 = uStack_18;
NormalCoopHUDBattle_UpdateBossHp:
    puVar14[-1] = uVar9;
    puVar14[-2] = (uint)pppppppuVar13;
    puVar14[-3] = (uint)unaff_r6;
    puVar14[-4] = uVar7;
    puVar15 = puVar14 + -5;
    *puVar15 = uVar5;
    uVar5 = 0x141e8e8;
    if (cRam0141e8e8 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar6;
      cRam0141e8e8 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
      uVar7 = GameWorld::GetBoss(iVar6,0,0);
      uVar5 = UserStateUI::GetInstance(0,0);
      if (uVar7 != 0) {
        unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
        uVar4 = Enemy::get_MaxHP(uVar7,0);
        if (uVar5 != 0) {
          in_d16 = CONCAT44(uVar4,uVar4);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar17 = FixedToFP(in_d16,0,0,0,0x20);
        uVar18 = FixedToFP(in_d18,0,0,0,0x20);
        if (uVar5 != 0) {
          *(float *)(uVar5 + 0x4c) = (float)uVar18 / (float)uVar17;
          return uVar5;
        }
      }
    }
    func_0x00e899f0();
    pppppppuVar13 = (uint *******)(puVar14 + -2);
    uVar9 = 0x231003;
  }
  else {
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x44);
    }
    if (iVar8 == 0 || iVar6 == 0) {
LAB_00230e22:
      uVar9 = 0x230e27;
      func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
      puVar15[-1] = uVar9;
      puVar15[-2] = (uint)pppppppuVar13;
      puVar15[-3] = (uint)unaff_r6;
      puVar15[-4] = uVar7;
      puVar14 = puVar15 + -5;
      *puVar14 = uVar5;
      uVar5 = 0x141e8ec;
      if (cRam0141e8ec == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127cb14;
      }
      else {
        iVar6 = func_0x00e8e7f8(0xcd);
        *(int *)PTR_DAT_0127cb14 = iVar6;
        cRam0141e8ec = '\x01';
      }
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
        uVar7 = GameWorld::GetBoss(iVar6,0,0);
        uVar5 = UserStateUI::GetInstance(0,0);
        if (uVar7 != 0) {
          unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
          uVar4 = Enemy::get_MaxHP(uVar7,0);
          if (uVar5 != 0) {
            in_d16 = CONCAT44(uVar4,uVar4);
            in_d18 = CONCAT44(unaff_r6,unaff_r6);
            uVar17 = FixedToFP(in_d16,0,0,0,0x20);
            uVar18 = FixedToFP(in_d18,0,0,0,0x20);
            UserStateUI::UpdateBossHpPercent(uVar5,(float)uVar18 / (float)uVar17,0);
            iVar6 = GameApp::GetInstance(0,0);
            if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
              uVar7 = GameWorld::GetBoss(iVar6,1,0);
              uVar5 = UserStateUI::GetInstance(0,0);
              if (uVar7 != 0) {
                unaff_r6 = (uint *)Enemy::get_HP(uVar7,0);
                uVar4 = Enemy::get_MaxHP(uVar7,0);
                if (uVar5 != 0) {
                  in_d16 = CONCAT44(uVar4,uVar4);
                  in_d18 = CONCAT44(unaff_r6,unaff_r6);
                }
                uVar17 = FixedToFP(in_d16,0,0,0,0x20);
                uVar18 = FixedToFP(in_d18,0,0,0,0x20);
                if (uVar5 != 0) {
                  *(float *)(uVar5 + 0x50) = (float)uVar18 / (float)uVar17;
                  return uVar5;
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
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (iVar6 == 0) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x44);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,1,0);
    }
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x4c);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (iVar6 == 1) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x4c);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,0,0);
    }
    iVar8 = *(int *)(uVar5 + 0x28);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x50);
    }
    if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
    iVar6 = UnityEngine.GameObject::get_activeSelf(iVar6,0);
    if (iVar6 == 1) {
      iVar8 = *(int *)(uVar5 + 0x28);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x50);
      }
      if (iVar8 == 0 || iVar6 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar6,0,0);
    }
    puVar15 = (uint *)((int)register0x00000054 + -0x14);
    uVar5 = uStack_24;
    uVar7 = uStack_20;
    pppppppuVar13 = pppppppuStack_1c;
    uVar9 = uStack_18;
  }
  puVar15[-1] = uVar9;
  puVar15[-2] = (uint)pppppppuVar13;
  puVar15[-3] = uVar7;
  puVar15[-4] = uVar5;
  uVar5 = 0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
    uVar7 = GameWorld::get_TotalEnemyCount(iVar6,0);
    uVar5 = UserStateUI::GetInstance(0,0);
    if ((int)uVar7 < 1) {
      if (uVar5 != 0) {
        fVar16 = 0.0;
LAB_002310f8:
        *(float *)(uVar5 + 0x18) = fVar16;
        return uVar5;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
        uVar7 = GameWorld::get_EnemyID(iVar6,0);
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) &&
           ((iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0 &&
            (uVar4 = GameWorld::get_TotalEnemyCount(iVar6,0), uVar5 != 0)))) {
          uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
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
  puVar15[-8] = uVar5;
  uVar5 = 0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar4;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uVar9);
  uVar4 = GameSubUI::GetGameUI(uVar9,0);
  iVar8 = func_0x001ce94c(uVar4,*(undefined4 *)PTR_DAT_0127edc0);
  iVar6 = 0;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 0x48);
  }
  if (iVar8 != 0 && iVar6 != 0) {
    uVar5 = puVar15[-8];
    uVar7 = puVar15[-7];
    puVar15[-5] = puVar15[-5];
    puVar15[-6] = puVar15[-6];
    puVar15[-7] = (uint)unaff_r6;
    puVar15[-8] = uVar7;
    puVar15[-9] = uVar5;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam01423e94)(iVar6,1);
    return uVar5;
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
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar6 + 0x1c);
  }
  if (iVar6 != 0 && uVar5 != 0) {
    if (*(uint *)(uVar5 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(uVar5 + 0x54) == 0) {
      return 0;
    }
    uVar5 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar7 + 0x10) != 0) &&
       (uVar4 = Player::get_Kills(*(int *)(uVar7 + 0x10),0), uVar5 != 0)) {
      *(undefined4 *)(uVar5 + 0x48) = uVar4;
      return uVar5;
    }
  }
  uVar9 = func_0x00e899f0();
  puVar15[-0xd] = 0x2311dd;
  puVar15[-0xe] = (uint)(puVar15 + -10);
  puVar15[-0xf] = uVar5;
  puVar15[-0x10] = uVar7;
  uVar5 = 0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar9);
  iVar8 = *(int *)(uVar9 + 0x18);
  iVar6 = 0;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 0x60);
  }
  if (iVar8 != 0 && iVar6 != 0) {
    UnityEngine.GameObject::SetActive(iVar6,1,0);
    iVar8 = *(int *)(uVar9 + 0x18);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 100);
    }
    if (iVar8 != 0 && iVar6 != 0) {
      UnityEngine.GameObject::SetActive(iVar6,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = Lobby::GetInstance(0,0);
      if (iVar6 != 0) {
        uVar5 = 0;
        iVar6 = Lobby::get_WinCondition(iVar6,0);
        if (iVar6 == 0) {
          *(undefined1 *)(uVar9 + 0x20) = 1;
          iVar6 = UserStateUI::GetInstance(0,0);
          if (iVar6 != 0) {
            UserStateUI::SetTimerType(iVar6,1,0);
            if (*(int *)(uVar9 + 0x18) != 0) {
              iVar6 = *(int *)(*(int *)(uVar9 + 0x18) + 0x88);
              if (iVar6 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(uVar9 + 0x20) = 0;
          iVar8 = *(int *)(uVar9 + 0x18);
          iVar6 = 0;
          if (iVar8 != 0) {
            iVar6 = *(int *)(iVar8 + 0x84);
          }
          if (iVar8 != 0 && iVar6 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar6,1,0);
            uVar5 = UserStateUI::GetInstance(0,0);
            if ((*(int *)(uVar9 + 0x10) != 0) &&
               (uVar4 = Player::get_Team(*(int *)(uVar9 + 0x10),0), uVar5 != 0)) {
              UserStateUI::SetTeam(uVar5,uVar4,0);
              iVar6 = *(int *)(uVar9 + 0x18);
              uVar7 = 0;
              if (iVar6 != 0) {
                uVar7 = *(uint *)(iVar6 + 0x34);
              }
              if (iVar6 != 0 && uVar7 != 0) {
                puVar12 = (uint *)puVar15[-0x10];
                uVar5 = puVar15[-0xf];
                puVar14 = (uint *)puVar15[-0xe];
                uVar9 = puVar15[-0xd];
                puVar15 = puVar15 + -0xc;
                do {
                  puVar15[-1] = uVar9;
                  puVar15[-2] = (uint)puVar14;
                  puVar15[-3] = (uint)unaff_r6;
                  puVar15[-4] = uVar5;
                  puVar15[-5] = (uint)puVar12;
                  puVar14 = puVar15 + -2;
                  puVar15[-6] = unaff_r11;
                  puVar15[-7] = unaff_r10;
                  puVar15[-8] = unaff_r8;
                  puVar15[-0x1e] = uVar7;
                  puVar12 = (uint *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar4 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar4;
                    uVar4 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
                    uVar4 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar4;
                    uVar4 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar4;
                    uVar4 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar4;
                    uVar4 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar4;
                    uVar4 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar4;
                    uVar4 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar4;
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
                      uVar5 = 0;
                      puVar15[-0x22] = (uint)(puVar15 + -0x1b);
                      puVar15[-0x21] = (uint)(puVar15 + -0x1a);
                      puVar15[-0x23] = (uint)(puVar15 + -0x17);
                      puVar15[-0x24] = (uint)(puVar15 + -0x18);
                      puVar15[-0x1f] = (uint)PTR_DAT_0127c7d4;
                      puVar15[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar6 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , (int)unaff_r11 < iVar6; unaff_r11 = unaff_r11 + 1) {
                        iVar6 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar12 = (uint *)0x0;
                        unaff_r8 = uVar7;
                        if (iVar6 == 0) goto LAB_00037070;
                        unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(iVar6,0);
                        iVar8 = *(int *)puVar15[-0x1f];
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          iVar8 = func_0x00e97f1c();
                        }
                        iVar8 = NGUITools::GetActive(iVar8,unaff_r6);
                        if ((iVar8 != 0) || (*(char *)(uVar7 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar15 + -0x16,iVar6,0);
                          uVar17 = CONCAT44(extraout_s1_00,*(undefined4 *)(uVar7 + 0x18));
                          uVar18 = CONCAT44(extraout_s3_00,*(undefined4 *)(uVar7 + 0x1c));
                          if (*(int *)(uVar7 + 0x10) == 0) {
                            uVar9 = puVar15[-0x1d];
                            unaff_r6 = puVar15 + -0x19;
                            uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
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
                            uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar15[-0x14]
                                      );
                            puVar3 = (undefined4 *)puVar15[-0x22];
                            puVar11 = (undefined4 *)puVar15[-0x21];
                          }
                          uVar4 = *puVar3;
                          uVar7 = *unaff_r6;
                          uVar10 = *puVar11;
                          puVar15[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar6,uVar7,uVar4,uVar10);
                          uVar7 = puVar15[-0x1e];
                          uVar9 = uVar9 + 1;
                          if (!(*(int *)(uVar7 + 0x14) < 1 || (int)uVar9 < *(int *)(uVar7 + 0x14)))
                          {
                            uVar5 = uVar5 + 1;
                            uVar9 = 0;
                          }
                          unaff_r10 = puVar15[-0x20];
                          puVar15[-0x1d] = uVar9;
                        }
                      }
LAB_0003700a:
                      uVar4 = UnityEngine.Component::get_gameObject(uVar7,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = NGUITools::FindInParents<UIInput>
                                        (0,uVar4,*(undefined4 *)PTR_DAT_0127c7c4);
                      uVar9 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
                      if (uVar9 != 1) {
                        return uVar9;
                      }
                      puVar12 = (uint *)0x0;
                      unaff_r8 = uVar7;
                      if (iVar6 != 0) {
                        uVar5 = UIDraggablePanel::UpdateScrollbars(iVar6,1);
                        return uVar5;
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
                          iVar6 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar12 < iVar6; puVar12 = (uint *)((int)puVar12 + 1)) {
                        uVar5 = UnityEngine.Transform::GetChild(unaff_r10,puVar12,0);
                        iVar6 = UnityEngine.Object::op_Implicit(0,uVar5,0);
                        if (iVar6 != 0) {
                          if (*(char *)(uVar7 + 0x22) != '\0') {
                            if (uVar5 == 0) goto LAB_00037070;
                            unaff_r6 = (uint *)UnityEngine.Component::get_gameObject(uVar5,0);
                            iVar6 = *(int *)puVar15[-0x1d];
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              iVar6 = func_0x00e97f1c();
                            }
                            iVar6 = NGUITools::GetActive(iVar6,unaff_r6);
                            if (iVar6 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar15 + -10,0x16,unaff_r11);
                          (**(code **)puVar15[-9])(puVar15[-10],uVar5);
                        }
LAB_00036c3c:
                      }
                      uVar5 = *(uint *)PTR_DAT_0127c81c;
                      puVar12 = (uint *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar12,0,uVar5,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar12,*(undefined4 *)PTR_DAT_0127c764);
                        puVar15[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar15 + -10,0x14,unaff_r11);
                        uVar9 = (**(code **)puVar15[-9])(puVar15[-10]);
                        puVar15[-0x20] = uVar9;
                        if (0 < (int)uVar9) {
                          uVar5 = 0;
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
                            iVar6 = *(int *)puVar15[-0x1d];
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              iVar6 = func_0x00e97f1c();
                            }
                            iVar6 = NGUITools::GetActive(iVar6,puVar12);
                            if ((iVar6 != 0) || (*(char *)(uVar7 + 0x22) == '\0')) {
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
                                uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar12,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar15[-0xb]);
                                puVar3 = (undefined4 *)puVar15[-0x24];
                                puVar11 = (undefined4 *)puVar15[-0x23];
                              }
                              else {
                                puVar12 = puVar15 + -0x13;
                                uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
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
                              uVar4 = *puVar3;
                              uVar7 = *puVar12;
                              uVar10 = *puVar11;
                              puVar15[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar7,uVar4,uVar10)
                              ;
                              uVar7 = puVar15[-0x1e];
                              uVar5 = uVar5 + 1;
                              if (!((int)uVar5 < *(int *)(uVar7 + 0x14) ||
                                   *(int *)(uVar7 + 0x14) < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                uVar5 = 0;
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
  puVar12[-3] = uVar5;
  puVar12[-4] = uVar7;
  uVar7 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar6;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar7 = Lobby::get_WinValue(iVar6,0);
    iVar6 = Lobby::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 != 0)) {
      uVar5 = VSClock::GetCurrentTimeSeconds(iVar6,0);
      iVar6 = UserStateUI::GetInstance(0,0);
      if (iVar6 != 0) {
        puVar12[-1] = puVar12[-1];
        puVar12[-2] = puVar12[-2];
        uVar9 = *(uint *)(iVar6 + 0x74);
        if (uVar9 != 0) {
          *(undefined4 *)(uVar9 + 0x14) = 0xffffffff;
          *(uint *)(uVar9 + 0xc) = uVar7 * 0x3c - uVar5;
          *(undefined4 *)(uVar9 + 0x18) = 0;
          return uVar9;
        }
        uVar17 = func_0x00e899f0();
        puVar12[-3] = 0x23e74f;
        puVar12[-4] = (uint)(puVar12 + -2);
        uVar5 = *(uint *)((int)uVar17 + 0x74);
        if (uVar5 == 0) {
          iVar6 = func_0x00e899f0();
          return *(uint *)(iVar6 + 0x7c);
        }
        *(int *)(uVar5 + 0x14) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(uVar5 + 0xc) = extraout_r2;
        *(undefined4 *)(uVar5 + 0x18) = extraout_r3;
        return uVar5;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar12[-5] = 0x2313bd;
  puVar12[-6] = (uint)(puVar12 + -2);
  puVar12[-7] = uVar5;
  puVar12[-8] = uVar7;
  uVar5 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(uVar9 + 0x10) != 0) &&
     (uVar4 = Player::get_Team(*(int *)(uVar9 + 0x10),0), uVar5 != 0)) {
    UserStateUI::SetTeam(uVar5,uVar4,0);
    uVar5 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(uVar9 + 0x10) != 0) &&
       (uVar4 = Player::GetSeatID(*(int *)(uVar9 + 0x10),0), uVar5 != 0)) {
      UserStateUI::SetPlayerSeatID(uVar5,uVar4,0);
      iVar6 = *(int *)(uVar9 + 0x18);
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0xa0);
      }
      if (iVar6 != 0 && uVar7 != 0) {
        *(undefined1 *)(uVar7 + 0x41) = 1;
        return uVar7;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  puVar12[-9] = 0x23141f;
  puVar12[-10] = (uint)(puVar12 + -6);
  puVar12[-0xb] = uVar5;
  puVar12[-0xc] = uVar9;
  uVar5 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(uVar7);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar4 = GameApp::GetGameWorld(iVar6,0);
    *(undefined4 *)(uVar7 + 0x20) = uVar4;
    iVar8 = *(int *)(uVar7 + 0x18);
    iVar6 = 0;
    if (iVar8 != 0) {
      iVar6 = *(int *)(iVar8 + 0x60);
    }
    if (iVar8 != 0 && iVar6 != 0) {
      UnityEngine.GameObject::SetActive(iVar6,1,0);
      iVar8 = *(int *)(uVar7 + 0x18);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 100);
      }
      if (iVar8 != 0 && iVar6 != 0) {
        UnityEngine.GameObject::SetActive(iVar6,1,0);
        iVar8 = *(int *)(uVar7 + 0x18);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0x84);
        }
        if (iVar8 != 0 && iVar6 != 0) {
          UnityEngine.GameObject::SetActive(iVar6,1,0);
          iVar6 = UserStateUI::GetInstance(0,0);
          if (iVar6 != 0) {
            UserStateUI::SetTimerType(iVar6,3,1,0);
            iVar8 = *(int *)(uVar7 + 0x18);
            iVar6 = 0;
            if (iVar8 != 0) {
              iVar6 = *(int *)(iVar8 + 0x88);
            }
            if (iVar8 != 0 && iVar6 != 0) {
              UnityEngine.GameObject::SetActive(iVar6,1,0);
              iVar8 = *(int *)(uVar7 + 0x18);
              iVar6 = 0;
              if (iVar8 != 0) {
                iVar6 = *(int *)(iVar8 + 0x34);
              }
              if (iVar8 != 0 && iVar6 != 0) {
                UIGrid::Reposition(iVar6,0);
                uVar5 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(uVar7 + 0x10) != 0) &&
                   (uVar4 = Player::get_Team(*(int *)(uVar7 + 0x10),0), uVar5 != 0)) {
                  *(undefined4 *)(uVar5 + 0x60) = uVar4;
                  return uVar5;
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
  puVar12[-0x10] = uVar5;
  puVar12[-0x11] = uVar7;
  puVar12[-0x12] = unaff_r8;
  *(undefined8 *)(puVar12 + -0x14) = unaff_d8;
  uVar5 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
     (iVar6 = GameWorld::get_VIPClock(iVar6,0), iVar6 != 0)) {
    iVar6 = VSClock::GetCurrentTimeSeconds(iVar6,0);
    iVar8 = *(int *)(uVar9 + 0x20);
    uVar9 = 0;
    if (iVar8 != 0) {
      uVar4 = GameWorld::get_VIPInPlayerID(iVar8,0);
      iVar8 = GameWorld::GetPlayerByUserID(iVar8,uVar4,0);
      if (iVar8 == 0) {
        fVar16 = 0.0;
        uVar9 = 0xffffffff;
        uVar5 = 0xffffffff;
      }
      else {
        uVar9 = Player::get_Team(iVar8,0);
        uVar4 = Player::get_Hp(iVar8,0);
        uVar10 = Player::get_MaxHp(iVar8,0);
        uVar5 = 0x32 - iVar6;
        uVar17 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
        fVar16 = (float)uVar17 / (float)uVar18;
      }
      iVar6 = UserStateUI::GetInstance(0,0);
      if (iVar6 != 0) {
        puVar12[-0x15] = 0;
        uVar5 = UserStateUI::UpdateTimerInfo(iVar6,uVar9,uVar5,fVar16);
        return uVar5;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  puVar12[-0x16] = 0x231663;
  puVar12[-0x17] = (uint)(puVar12 + -0xe);
  puVar12[-0x18] = uVar5;
  puVar12[-0x19] = uVar9;
  uVar5 = GameSubUI::OnDestroy(iVar6,0);
  *(undefined8 *)(iVar6 + 0x10) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  return uVar5;
}



// void NormalCoopHUDBattle__OnUpdate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cc18

int NormalCoopHUDBattle::OnUpdate(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 *puVar9;
  undefined4 extraout_r3;
  int unaff_r4;
  int *piVar10;
  uint unaff_r5;
  uint uVar11;
  int *unaff_r6;
  int *unaff_r7;
  int *piVar12;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar13;
  int unaff_lr;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 in_d16;
  undefined8 in_d18;
  int aiStack_210 [128];
  
  piVar10 = aiStack_210 + 0x80;
  piVar12 = aiStack_210 + 0x82;
  uVar11 = 0x141e8e0;
  if (cRam0141e8e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8e0 = '\x01';
  }
  CoopHUDBattle::OnUpdate(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_00230e22:
    unaff_r5 = uVar11;
    unaff_lr = 0x230e27;
    func_0x00e899f0();
NormalCoopHUDBattle_UpdateDoubleBossHp:
    piVar10[-1] = unaff_lr;
    piVar10[-2] = (int)piVar12;
    piVar10[-3] = (int)unaff_r6;
    piVar10[-4] = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)(piVar10 + -5);
    *(int *)register0x00000054 = param_1;
    unaff_r7 = piVar10 + -2;
    unaff_r4 = 0x141e8ec;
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
      unaff_r5 = GameWorld::GetBoss(iVar4,0,0);
      unaff_r4 = UserStateUI::GetInstance(0,0);
      if (unaff_r5 != 0) {
        unaff_r6 = (int *)Enemy::get_HP(unaff_r5,0);
        uVar3 = Enemy::get_MaxHP(unaff_r5,0);
        if (unaff_r4 != 0) {
          in_d16 = CONCAT44(uVar3,uVar3);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
          uVar15 = FixedToFP(in_d16,0,0,0,0x20);
          uVar16 = FixedToFP(in_d18,0,0,0,0x20);
          UserStateUI::UpdateBossHpPercent(unaff_r4,(float)uVar16 / (float)uVar15,0);
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
            unaff_r5 = GameWorld::GetBoss(iVar4,1,0);
            unaff_r4 = UserStateUI::GetInstance(0,0);
            if (unaff_r5 != 0) {
              unaff_r6 = (int *)Enemy::get_HP(unaff_r5,0);
              uVar3 = Enemy::get_MaxHP(unaff_r5,0);
              if (unaff_r4 != 0) {
                in_d16 = CONCAT44(uVar3,uVar3);
                in_d18 = CONCAT44(unaff_r6,unaff_r6);
              }
              uVar15 = FixedToFP(in_d16,0,0,0,0x20);
              uVar16 = FixedToFP(in_d18,0,0,0,0x20);
              if (unaff_r4 != 0) {
                *(float *)(unaff_r4 + 0x50) = (float)uVar16 / (float)uVar15;
                return unaff_r4;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x230f47;
    func_0x00e899f0();
NormalCoopHUDBattle_UpdateBossHp:
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (int *)((int)register0x00000054 + -8);
    unaff_r4 = 0x141e8e8;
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
      unaff_r5 = GameWorld::GetBoss(iVar4,0,0);
      unaff_r4 = UserStateUI::GetInstance(0,0);
      if (unaff_r5 != 0) {
        unaff_r6 = (int *)Enemy::get_HP(unaff_r5,0);
        uVar3 = Enemy::get_MaxHP(unaff_r5,0);
        if (unaff_r4 != 0) {
          in_d16 = CONCAT44(uVar3,uVar3);
          in_d18 = CONCAT44(unaff_r6,unaff_r6);
        }
        uVar15 = FixedToFP(in_d16,0,0,0,0x20);
        uVar16 = FixedToFP(in_d18,0,0,0,0x20);
        if (unaff_r4 != 0) {
          *(float *)(unaff_r4 + 0x4c) = (float)uVar16 / (float)uVar15;
          return unaff_r4;
        }
      }
    }
    unaff_lr = 0x231003;
    func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  else {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) goto LAB_00230e22;
    iVar4 = GameWorld::get_InBossBattle(iVar4,0);
    if (iVar4 == 1) {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x44);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      uVar11 = (uint)*(byte *)(param_1 + 0x2c);
      iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
      if (uVar11 != 0) {
        if (iVar4 == 1) {
          iVar5 = *(int *)(param_1 + 0x28);
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0x44);
          }
          if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(iVar4,0,0);
        }
        iVar5 = *(int *)(param_1 + 0x28);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x4c);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
        iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
        if (iVar4 == 1) {
          iVar5 = *(int *)(param_1 + 0x28);
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0x4c);
          }
          if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(iVar4,0,0);
        }
        iVar5 = *(int *)(param_1 + 0x28);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x50);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
        iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
        if (iVar4 == 0) {
          iVar5 = *(int *)(param_1 + 0x28);
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0x50);
          }
          if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
          UnityEngine.GameObject::SetActive(iVar4,1,0);
        }
        param_1 = unaff_r4;
        piVar12 = unaff_r7;
        piVar10 = (int *)register0x00000054;
        goto NormalCoopHUDBattle_UpdateDoubleBossHp;
      }
      if (iVar4 == 1) {
        iVar5 = *(int *)(param_1 + 0x28);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x44);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,0,0);
      }
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
      if (iVar4 == 0) {
        iVar5 = *(int *)(param_1 + 0x28);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x4c);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,1,0);
      }
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x50);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
      if (iVar4 == 1) {
        iVar5 = *(int *)(param_1 + 0x28);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x50);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
        UnityEngine.GameObject::SetActive(iVar4,0,0);
      }
      goto NormalCoopHUDBattle_UpdateBossHp;
    }
    iVar5 = *(int *)(param_1 + 0x28);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x44);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 0) {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x44);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,1,0);
    }
    iVar5 = *(int *)(param_1 + 0x28);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x4c);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 1) {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
    iVar5 = *(int *)(param_1 + 0x28);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x50);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
    iVar4 = UnityEngine.GameObject::get_activeSelf(iVar4,0);
    if (iVar4 == 1) {
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x50);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00230e22;
      UnityEngine.GameObject::SetActive(iVar4,0,0);
    }
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  iVar4 = 0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(iVar5,0);
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((int)unaff_r5 < 1) {
      if (iVar4 != 0) {
        fVar14 = 0.0;
LAB_002310f8:
        *(float *)(iVar4 + 0x18) = fVar14;
        return iVar4;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
        unaff_r5 = GameWorld::get_EnemyID(iVar5,0);
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) &&
           ((iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0 &&
            (uVar3 = GameWorld::get_TotalEnemyCount(iVar5,0), iVar4 != 0)))) {
          uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar14 = (float)uVar16 / (float)uVar15;
          goto LAB_002310f8;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0x14) = 0x231107;
  *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x20) = iVar4;
  iVar4 = 0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar3;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(iVar5);
  uVar3 = GameSubUI::GetGameUI(iVar5,0);
  iVar6 = func_0x001ce94c(uVar3,*(undefined4 *)PTR_DAT_0127edc0);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x48);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    iVar4 = *(int *)((int)register0x00000054 + -0x20);
    uVar11 = *(uint *)((int)register0x00000054 + -0x1c);
    *(int *)((int)register0x00000054 + -0x14) = *(int *)((int)register0x00000054 + -0x14);
    *(int *)((int)register0x00000054 + -0x18) = *(int *)((int)register0x00000054 + -0x18);
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x20) = uVar11;
    *(int *)((int)register0x00000054 + -0x24) = iVar4;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*pcRam01423e94)(iVar7,1);
    return iVar4;
  }
  iVar7 = func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0x24) = 0x231171;
  *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -0x18);
  *(int *)((int)register0x00000054 + -0x2c) = iVar5;
  CoopHUDBattle::OnUpdate();
  iVar5 = *(int *)((int)register0x00000054 + -0x2c);
  *(int *)((int)register0x00000054 + -0x24) = *(int *)((int)register0x00000054 + -0x24);
  *(int *)((int)register0x00000054 + -0x28) = *(int *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x2c) = 0x141e8f0;
  *(int *)((int)register0x00000054 + -0x30) = iVar5;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x54) == 0) {
      return 0;
    }
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar7 + 0x10) != 0) &&
       (uVar3 = Player::get_Kills(*(int *)(iVar7 + 0x10),0), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x48) = uVar3;
      return iVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0x34) = 0x2311dd;
  *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -0x28);
  *(int *)((int)register0x00000054 + -0x3c) = iVar4;
  *(int *)((int)register0x00000054 + -0x40) = iVar7;
  iVar4 = 0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar5);
  iVar6 = *(int *)(iVar5 + 0x18);
  iVar7 = 0;
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0x60);
  }
  if (iVar6 != 0 && iVar7 != 0) {
    UnityEngine.GameObject::SetActive(iVar7,1,0);
    iVar6 = *(int *)(iVar5 + 0x18);
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 100);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      UnityEngine.GameObject::SetActive(iVar7,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = Lobby::GetInstance(0,0);
      if (iVar7 != 0) {
        iVar4 = 0;
        iVar7 = Lobby::get_WinCondition(iVar7,0);
        if (iVar7 == 0) {
          *(undefined1 *)(iVar5 + 0x20) = 1;
          iVar7 = UserStateUI::GetInstance(0,0);
          if (iVar7 != 0) {
            UserStateUI::SetTimerType(iVar7,1,0);
            if (*(int *)(iVar5 + 0x18) != 0) {
              iVar7 = *(int *)(*(int *)(iVar5 + 0x18) + 0x88);
              if (iVar7 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(iVar5 + 0x20) = 0;
          iVar6 = *(int *)(iVar5 + 0x18);
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 0x84);
          }
          if (iVar6 != 0 && iVar7 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar7,1,0);
            iVar4 = UserStateUI::GetInstance(0,0);
            if ((*(int *)(iVar5 + 0x10) != 0) &&
               (uVar3 = Player::get_Team(*(int *)(iVar5 + 0x10),0), iVar4 != 0)) {
              UserStateUI::SetTeam(iVar4,uVar3,0);
              iVar6 = *(int *)(iVar5 + 0x18);
              iVar7 = 0;
              if (iVar6 != 0) {
                iVar7 = *(int *)(iVar6 + 0x34);
              }
              if (iVar6 != 0 && iVar7 != 0) {
                piVar10 = *(int **)((int)register0x00000054 + -0x40);
                iVar4 = *(int *)((int)register0x00000054 + -0x3c);
                piVar12 = *(int **)((int)register0x00000054 + -0x38);
                iVar5 = *(int *)((int)register0x00000054 + -0x34);
                piVar13 = (int *)((int)register0x00000054 + -0x30);
                do {
                  piVar13[-1] = iVar5;
                  piVar13[-2] = (int)piVar12;
                  piVar13[-3] = (int)unaff_r6;
                  piVar13[-4] = iVar4;
                  piVar13[-5] = (int)piVar10;
                  piVar12 = piVar13 + -2;
                  piVar13[-6] = unaff_r11;
                  piVar13[-7] = unaff_r10;
                  piVar13[-8] = unaff_r8;
                  piVar13[-0x1e] = iVar7;
                  piVar10 = (int *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar3 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
                    uVar3 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
                    uVar3 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)(iVar7 + 0x23) == '\0') {
                    *(undefined1 *)(iVar7 + 0x20) = 1;
                    return 1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(iVar7,0);
                  cVar1 = *(char *)(iVar7 + 0x21);
                  piVar13[-0x20] = unaff_r10;
                  unaff_r8 = iVar7;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      iVar4 = 0;
                      piVar13[-0x22] = (int)(piVar13 + -0x1b);
                      piVar13[-0x21] = (int)(piVar13 + -0x1a);
                      piVar13[-0x23] = (int)(piVar13 + -0x17);
                      piVar13[-0x24] = (int)(piVar13 + -0x18);
                      piVar13[-0x1f] = (int)PTR_DAT_0127c7d4;
                      piVar13[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar5; unaff_r11 = unaff_r11 + 1) {
                        iVar5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        piVar10 = (int *)0x0;
                        unaff_r8 = iVar7;
                        if (iVar5 == 0) goto LAB_00037070;
                        unaff_r6 = (int *)UnityEngine.Component::get_gameObject(iVar5,0);
                        iVar6 = *(int *)piVar13[-0x1f];
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          iVar6 = func_0x00e97f1c();
                        }
                        iVar6 = NGUITools::GetActive(iVar6,unaff_r6);
                        if ((iVar6 != 0) || (*(char *)(iVar7 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(piVar13 + -0x16,iVar5,0);
                          uVar15 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x18));
                          uVar16 = CONCAT44(extraout_s3_00,*(undefined4 *)(iVar7 + 0x1c));
                          if (*(int *)(iVar7 + 0x10) == 0) {
                            iVar6 = piVar13[-0x1d];
                            unaff_r6 = piVar13 + -0x19;
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            piVar13[-0x18] = 0;
                            piVar13[-0x19] = 0;
                            piVar13[-0x17] = 0;
                            piVar13[-0x25] = 0;
                            uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
                            uVar17 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                            uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar15,(uint)uVar16 ^ 0x80000000,piVar13[-0x14]
                                      );
                            puVar2 = (undefined4 *)piVar13[-0x24];
                            puVar9 = (undefined4 *)piVar13[-0x23];
                          }
                          else {
                            iVar6 = piVar13[-0x1d];
                            unaff_r6 = piVar13 + -0x1c;
                            piVar13[-0x1b] = 0;
                            uVar17 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                            piVar13[-0x1c] = 0;
                            piVar13[-0x1a] = 0;
                            piVar13[-0x25] = 0;
                            uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar15,(uint)uVar16 ^ 0x80000000,piVar13[-0x14]
                                      );
                            puVar2 = (undefined4 *)piVar13[-0x22];
                            puVar9 = (undefined4 *)piVar13[-0x21];
                          }
                          uVar3 = *puVar2;
                          iVar7 = *unaff_r6;
                          uVar8 = *puVar9;
                          piVar13[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar5,iVar7,uVar3,uVar8);
                          iVar7 = piVar13[-0x1e];
                          iVar6 = iVar6 + 1;
                          if (!(*(int *)(iVar7 + 0x14) < 1 || iVar6 < *(int *)(iVar7 + 0x14))) {
                            iVar4 = iVar4 + 1;
                            iVar6 = 0;
                          }
                          unaff_r10 = piVar13[-0x20];
                          piVar13[-0x1d] = iVar6;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(iVar7,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar5 = NGUITools::FindInParents<UIInput>
                                        (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                      if (iVar6 != 1) {
                        return iVar6;
                      }
                      piVar10 = (int *)0x0;
                      unaff_r8 = iVar7;
                      if (iVar5 != 0) {
                        iVar4 = UIDraggablePanel::UpdateScrollbars(iVar5,1);
                        return iVar4;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      piVar13[-0x1d] = (int)PTR_DAT_0127c7d4;
                      for (piVar10 = (int *)0x0;
                          iVar4 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)piVar10 < iVar4; piVar10 = (int *)((int)piVar10 + 1)) {
                        iVar4 = UnityEngine.Transform::GetChild(unaff_r10,piVar10,0);
                        iVar5 = UnityEngine.Object::op_Implicit(0,iVar4,0);
                        if (iVar5 != 0) {
                          if (*(char *)(iVar7 + 0x22) != '\0') {
                            if (iVar4 == 0) goto LAB_00037070;
                            unaff_r6 = (int *)UnityEngine.Component::get_gameObject(iVar4,0);
                            iVar5 = *(int *)piVar13[-0x1d];
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              iVar5 = func_0x00e97f1c();
                            }
                            iVar5 = NGUITools::GetActive(iVar5,unaff_r6);
                            if (iVar5 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(piVar13 + -10,0x16,unaff_r11);
                          (**(code **)piVar13[-9])(piVar13[-10],iVar4);
                        }
LAB_00036c3c:
                      }
                      iVar4 = *(int *)PTR_DAT_0127c81c;
                      piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (piVar10,0,iVar4,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,piVar10,*(undefined4 *)PTR_DAT_0127c764);
                        piVar13[-0x1f] = unaff_r11;
                        func_0x00e97d5c(piVar13 + -10,0x14,unaff_r11);
                        iVar5 = (**(code **)piVar13[-9])(piVar13[-10]);
                        piVar13[-0x20] = iVar5;
                        if (0 < iVar5) {
                          iVar4 = 0;
                          piVar13[-0x22] = (int)(piVar13 + -0x12);
                          piVar13[-0x21] = (int)(piVar13 + -0x11);
                          piVar13[-0x23] = (int)(piVar13 + -0xe);
                          piVar13[-0x24] = (int)(piVar13 + -0xf);
                          unaff_r11 = 0;
                          unaff_r6 = (int *)0x0;
                          do {
                            func_0x00e97d5c(piVar13 + -10,0x1f,piVar13[-0x1f]);
                            unaff_r10 = (**(code **)piVar13[-9])(piVar13[-10],unaff_r6);
                            unaff_r8 = iVar7;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            piVar10 = (int *)UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar5 = *(int *)piVar13[-0x1d];
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              iVar5 = func_0x00e97f1c();
                            }
                            iVar5 = NGUITools::GetActive(iVar5,piVar10);
                            if ((iVar5 != 0) || (*(char *)(iVar7 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(piVar13 + -0xd,unaff_r10,0);
                              uVar15 = CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x18));
                              uVar16 = CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x1c));
                              if (*(int *)(iVar7 + 0x10) == 0) {
                                piVar10 = piVar13 + -0x10;
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                piVar13[-0xf] = 0;
                                piVar13[-0x10] = 0;
                                piVar13[-0xe] = 0;
                                piVar13[-0x25] = 0;
                                uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
                                uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                                uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (piVar10,(int)uVar15,(uint)uVar16 ^ 0x80000000,
                                           piVar13[-0xb]);
                                puVar2 = (undefined4 *)piVar13[-0x24];
                                puVar9 = (undefined4 *)piVar13[-0x23];
                              }
                              else {
                                piVar10 = piVar13 + -0x13;
                                uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                                piVar13[-0x12] = 0;
                                piVar13[-0x13] = 0;
                                piVar13[-0x11] = 0;
                                piVar13[-0x25] = 0;
                                uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar15 = FloatVectorMult(uVar17,uVar15,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (piVar10,(int)uVar15,(uint)uVar16 ^ 0x80000000,
                                           piVar13[-0xb]);
                                puVar2 = (undefined4 *)piVar13[-0x22];
                                puVar9 = (undefined4 *)piVar13[-0x21];
                              }
                              uVar3 = *puVar2;
                              iVar5 = *piVar10;
                              uVar8 = *puVar9;
                              piVar13[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,iVar5,uVar3,uVar8);
                              iVar7 = piVar13[-0x1e];
                              iVar4 = iVar4 + 1;
                              if (!(iVar4 < *(int *)(iVar7 + 0x14) || *(int *)(iVar7 + 0x14) < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                iVar4 = 0;
                              }
                            }
                            unaff_r6 = (int *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < piVar13[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  iVar5 = 0x37075;
                  iVar7 = func_0x00e899f0();
                  if (*(char *)(iVar7 + 0x20) == '\0') {
                    return iVar7;
                  }
                  *(undefined1 *)(iVar7 + 0x20) = 0;
                  piVar13 = piVar13 + -0x25;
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
  iVar7 = func_0x00e899f0();
  *(int *)((int)register0x00000054 + -0x44) = 0x2312ed;
  piVar12 = (int *)((int)register0x00000054 + -0x48);
  *piVar12 = (int)((int)register0x00000054 + -0x38);
  piVar10 = (int *)((int)register0x00000054 + -0x4c);
  *piVar10 = iVar5;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar7 + 0x18) == 0) {
    iVar5 = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(iVar7 + 0x20) == '\0') {
      return 0;
    }
    iVar7 = *piVar10;
    piVar12 = (int *)*piVar12;
    iVar5 = *(int *)((int)register0x00000054 + -0x44);
    piVar10 = (int *)((int)register0x00000054 + -0x40);
  }
  piVar10[-1] = iVar5;
  piVar10[-2] = (int)piVar12;
  piVar10[-3] = iVar4;
  piVar10[-4] = iVar7;
  iVar5 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar5 = Lobby::get_WinValue(iVar7,0);
    iVar7 = Lobby::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = Lobby::GetVSClock(iVar7,0), iVar7 != 0)) {
      iVar4 = VSClock::GetCurrentTimeSeconds(iVar7,0);
      iVar7 = UserStateUI::GetInstance(0,0);
      if (iVar7 != 0) {
        piVar10[-1] = piVar10[-1];
        piVar10[-2] = piVar10[-2];
        iVar7 = *(int *)(iVar7 + 0x74);
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x14) = 0xffffffff;
          *(int *)(iVar7 + 0xc) = iVar5 * 0x3c - iVar4;
          *(undefined4 *)(iVar7 + 0x18) = 0;
          return iVar7;
        }
        uVar15 = func_0x00e899f0();
        piVar10[-3] = 0x23e74f;
        piVar10[-4] = (int)(piVar10 + -2);
        iVar4 = *(int *)((int)uVar15 + 0x74);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          return *(int *)(iVar4 + 0x7c);
        }
        *(int *)(iVar4 + 0x14) = (int)((ulonglong)uVar15 >> 0x20);
        *(undefined4 *)(iVar4 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar4 + 0x18) = extraout_r3;
        return iVar4;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  piVar10[-5] = 0x2313bd;
  piVar10[-6] = (int)(piVar10 + -2);
  piVar10[-7] = iVar4;
  piVar10[-8] = iVar5;
  iVar4 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar7 + 0x10) != 0) &&
     (uVar3 = Player::get_Team(*(int *)(iVar7 + 0x10),0), iVar4 != 0)) {
    UserStateUI::SetTeam(iVar4,uVar3,0);
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar7 + 0x10) != 0) &&
       (uVar3 = Player::GetSeatID(*(int *)(iVar7 + 0x10),0), iVar4 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar4,uVar3,0);
      iVar6 = *(int *)(iVar7 + 0x18);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0xa0);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x41) = 1;
        return iVar5;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  piVar10[-9] = 0x23141f;
  piVar10[-10] = (int)(piVar10 + -6);
  piVar10[-0xb] = iVar4;
  piVar10[-0xc] = iVar7;
  iVar4 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar7,0);
    *(undefined4 *)(iVar5 + 0x20) = uVar3;
    iVar6 = *(int *)(iVar5 + 0x18);
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0x60);
    }
    if (iVar6 != 0 && iVar7 != 0) {
      UnityEngine.GameObject::SetActive(iVar7,1,0);
      iVar6 = *(int *)(iVar5 + 0x18);
      iVar7 = 0;
      if (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + 100);
      }
      if (iVar6 != 0 && iVar7 != 0) {
        UnityEngine.GameObject::SetActive(iVar7,1,0);
        iVar6 = *(int *)(iVar5 + 0x18);
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 0x84);
        }
        if (iVar6 != 0 && iVar7 != 0) {
          UnityEngine.GameObject::SetActive(iVar7,1,0);
          iVar7 = UserStateUI::GetInstance(0,0);
          if (iVar7 != 0) {
            UserStateUI::SetTimerType(iVar7,3,1,0);
            iVar6 = *(int *)(iVar5 + 0x18);
            iVar7 = 0;
            if (iVar6 != 0) {
              iVar7 = *(int *)(iVar6 + 0x88);
            }
            if (iVar6 != 0 && iVar7 != 0) {
              UnityEngine.GameObject::SetActive(iVar7,1,0);
              iVar6 = *(int *)(iVar5 + 0x18);
              iVar7 = 0;
              if (iVar6 != 0) {
                iVar7 = *(int *)(iVar6 + 0x34);
              }
              if (iVar6 != 0 && iVar7 != 0) {
                UIGrid::Reposition(iVar7,0);
                iVar4 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(iVar5 + 0x10) != 0) &&
                   (uVar3 = Player::get_Team(*(int *)(iVar5 + 0x10),0), iVar4 != 0)) {
                  *(undefined4 *)(iVar4 + 0x60) = uVar3;
                  return iVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  piVar10[-0xd] = 0x23152d;
  piVar10[-0xe] = (int)(piVar10 + -10);
  piVar10[-0xf] = iVar5;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar7 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  iVar5 = piVar10[-0xf];
  piVar10[-0xd] = piVar10[-0xd];
  piVar10[-0xe] = piVar10[-0xe];
  piVar10[-0xf] = (int)unaff_r6;
  piVar10[-0x10] = iVar4;
  piVar10[-0x11] = iVar5;
  piVar10[-0x12] = unaff_r8;
  *(undefined8 *)(piVar10 + -0x14) = unaff_d8;
  iVar4 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
     (iVar5 = GameWorld::get_VIPClock(iVar5,0), iVar5 != 0)) {
    iVar5 = VSClock::GetCurrentTimeSeconds(iVar5,0);
    iVar6 = *(int *)(iVar7 + 0x20);
    iVar7 = 0;
    if (iVar6 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar6,0);
      iVar4 = GameWorld::GetPlayerByUserID(iVar6,uVar3,0);
      if (iVar4 == 0) {
        fVar14 = 0.0;
        iVar7 = -1;
        iVar4 = -1;
      }
      else {
        iVar7 = Player::get_Team(iVar4,0);
        uVar3 = Player::get_Hp(iVar4,0);
        uVar8 = Player::get_MaxHp(iVar4,0);
        iVar4 = 0x32 - iVar5;
        uVar15 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        fVar14 = (float)uVar15 / (float)uVar16;
      }
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        piVar10[-0x15] = 0;
        iVar4 = UserStateUI::UpdateTimerInfo(iVar5,iVar7,iVar4,fVar14);
        return iVar4;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  piVar10[-0x16] = 0x231663;
  piVar10[-0x17] = (int)(piVar10 + -0xe);
  piVar10[-0x18] = iVar4;
  piVar10[-0x19] = iVar7;
  iVar4 = GameSubUI::OnDestroy(iVar5,0);
  *(undefined8 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  return iVar4;
}



// void NormalCoopHUDBattle__UpdateDoubleBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ce28

/* WARNING: Type propagation algorithm not settling */

undefined4 * NormalCoopHUDBattle::UpdateDoubleBossHp(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 extraout_r2;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 extraout_r3;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 ******ppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar13;
  undefined4 **ppuVar14;
  code *pcVar15;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 *puStack_74;
  undefined4 *******pppppppuStack_70;
  code *pcStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 ******ppppppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *****pppppuStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piStack_1c = (int *)((int)register0x00000054 + -8);
  puStack_28 = (undefined4 *)0x141e8ec;
  if (cRam0141e8ec == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8ec = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::GetBoss(iVar2,0,0);
    puStack_28 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 != 0) {
      unaff_r6 = (undefined4 *)Enemy::get_HP(unaff_r5,0);
      uVar3 = Enemy::get_MaxHP(unaff_r5,0);
      if (puStack_28 != (undefined4 *)0x0) {
        in_d16 = CONCAT44(uVar3,uVar3);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
        uVar17 = FixedToFP(in_d16,0,0,0,0x20);
        uVar18 = FixedToFP(in_d18,0,0,0,0x20);
        UserStateUI::UpdateBossHpPercent(puStack_28,(float)uVar18 / (float)uVar17,0);
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
          unaff_r5 = GameWorld::GetBoss(iVar2,1,0);
          puStack_28 = (undefined4 *)UserStateUI::GetInstance(0,0);
          if (unaff_r5 != 0) {
            unaff_r6 = (undefined4 *)Enemy::get_HP(unaff_r5,0);
            uVar3 = Enemy::get_MaxHP(unaff_r5,0);
            if (puStack_28 != (undefined4 *)0x0) {
              in_d16 = CONCAT44(uVar3,uVar3);
              in_d18 = CONCAT44(unaff_r6,unaff_r6);
            }
            uVar17 = FixedToFP(in_d16,0,0,0,0x20);
            uVar18 = FixedToFP(in_d18,0,0,0,0x20);
            if (puStack_28 != (undefined4 *)0x0) {
              puStack_28[0x14] = (float)uVar18 / (float)uVar17;
              return puStack_28;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iStack_18 = 0x230f47;
  ppiStack_30 = &piStack_1c;
  puStack_38 = (undefined4 *)0x141e8e8;
  iStack_24 = unaff_r5;
  puStack_20 = unaff_r6;
  if (cRam0141e8e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::GetBoss(iVar2,0,0);
    puStack_38 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 != 0) {
      unaff_r6 = (undefined4 *)Enemy::get_HP(unaff_r5,0);
      uVar3 = Enemy::get_MaxHP(unaff_r5,0);
      if (puStack_38 != (undefined4 *)0x0) {
        in_d16 = CONCAT44(uVar3,uVar3);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
      }
      uVar17 = FixedToFP(in_d16,0,0,0,0x20);
      uVar18 = FixedToFP(in_d18,0,0,0,0x20);
      if (puStack_38 != (undefined4 *)0x0) {
        puStack_38[0x13] = (float)uVar18 / (float)uVar17;
        return puStack_38;
      }
    }
  }
  func_0x00e899f0();
  uStack_2c = 0x231003;
  pppiStack_40 = &ppiStack_30;
  puStack_48 = (undefined4 *)0x141e8e4;
  iStack_34 = unaff_r5;
  if (cRam0141e8e4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(iVar2,0);
    puStack_48 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 < 1) {
      if (puStack_48 != (undefined4 *)0x0) {
        fVar16 = 0.0;
LAB_002310f8:
        puStack_48[6] = fVar16;
        return puStack_48;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
        unaff_r5 = GameWorld::get_EnemyID(iVar2,0);
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) &&
           ((iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0 &&
            (uVar3 = GameWorld::get_TotalEnemyCount(iVar2,0), puStack_48 != (undefined4 *)0x0)))) {
          uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar18 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar16 = (float)uVar18 / (float)uVar17;
          goto LAB_002310f8;
        }
      }
    }
  }
  uStack_54 = func_0x00e899f0();
  uStack_3c = 0x231107;
  pppppuStack_50 = (undefined4 *****)&pppiStack_40;
  puStack_64 = (undefined4 *)0x141e8f0;
  puStack_44 = (undefined4 *)unaff_r5;
  if (cRam0141e8f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar3;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uStack_54);
  uVar3 = GameSubUI::GetGameUI(uStack_54,0);
  iVar4 = func_0x001ce94c(uVar3,*(undefined4 *)PTR_DAT_0127edc0);
  puStack_4c = puStack_48;
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x48);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    puStack_48 = puStack_44;
    puStack_44 = unaff_r6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar8 = (undefined4 *)(*pcRam01423e94)(iVar2,1);
    return puVar8;
  }
  puStack_68 = (undefined4 *)func_0x00e899f0();
  puStack_4c = (undefined4 *)0x231171;
  CoopHUDBattle::OnUpdate();
  uStack_58 = uStack_54;
  uStack_54 = 0x141e8f0;
  ppppppuStack_60 = &pppppuStack_50;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puStack_64 = *(undefined4 **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puStack_64 != (undefined4 *)0x0) {
    if ((uint)puStack_64[3] < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puStack_64[0x15] == 0) {
      return (undefined4 *)0x0;
    }
    puStack_64 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puStack_68[4] != 0) &&
       (uVar3 = Player::get_Kills(puStack_68[4],0), puStack_64 != (undefined4 *)0x0)) {
      puStack_64[0x12] = uVar3;
      return puStack_64;
    }
  }
  puStack_74 = (undefined4 *)func_0x00e899f0();
  uStack_5c = 0x2311dd;
  pppppppuStack_70 = &ppppppuStack_60;
  puVar8 = (undefined4 *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(puStack_74);
  iVar4 = puStack_74[6];
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x60);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    UnityEngine.GameObject::SetActive(iVar2,1,0);
    iVar4 = puStack_74[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 100);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = Lobby::GetInstance(0,0);
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)0x0;
        iVar2 = Lobby::get_WinCondition(iVar2,0);
        if (iVar2 == 0) {
          *(undefined1 *)(puStack_74 + 8) = 1;
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,1,0);
            if (puStack_74[6] != 0) {
              iVar2 = *(int *)(puStack_74[6] + 0x88);
              if (iVar2 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(puStack_74 + 8) = 0;
          iVar4 = puStack_74[6];
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(iVar4 + 0x84);
          }
          if (iVar4 != 0 && iVar2 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
            if ((puStack_74[4] != 0) &&
               (uVar3 = Player::get_Team(puStack_74[4],0), puVar8 != (undefined4 *)0x0)) {
              UserStateUI::SetTeam(puVar8,uVar3,0);
              iVar2 = puStack_74[6];
              puVar5 = (undefined4 *)0x0;
              if (iVar2 != 0) {
                puVar5 = *(undefined4 **)(iVar2 + 0x34);
              }
              if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
                puVar8 = puStack_68;
                puVar7 = puStack_64;
                ppppppuVar11 = ppppppuStack_60;
                puVar13 = &uStack_58;
                uVar3 = uStack_5c;
                do {
                  puVar13[-1] = uVar3;
                  puVar13[-2] = ppppppuVar11;
                  puVar13[-3] = unaff_r6;
                  puVar13[-4] = puVar7;
                  puVar13[-5] = puVar8;
                  ppppppuVar11 = (undefined4 ******)(puVar13 + -2);
                  puVar13[-6] = unaff_r11;
                  puVar13[-7] = unaff_r10;
                  puVar13[-8] = unaff_r8;
                  puVar13[-0x1e] = puVar5;
                  puVar8 = (undefined4 *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar3 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
                    uVar3 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
                    uVar3 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)((int)puVar5 + 0x23) == '\0') {
                    *(undefined1 *)(puVar5 + 8) = 1;
                    return (undefined4 *)0x1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(puVar5,0);
                  cVar1 = *(char *)((int)puVar5 + 0x21);
                  puVar13[-0x20] = unaff_r10;
                  unaff_r8 = puVar5;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      puVar7 = (undefined4 *)0x0;
                      puVar13[-0x22] = puVar13 + -0x1b;
                      puVar13[-0x21] = puVar13 + -0x1a;
                      puVar13[-0x23] = puVar13 + -0x17;
                      puVar13[-0x24] = puVar13 + -0x18;
                      puVar13[-0x1f] = PTR_DAT_0127c7d4;
                      puVar13[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar2; unaff_r11 = unaff_r11 + 1) {
                        iVar2 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar8 = (undefined4 *)0x0;
                        unaff_r8 = puVar5;
                        if (iVar2 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar2,0);
                        iVar4 = *(int *)puVar13[-0x1f];
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                        if ((iVar4 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar13 + -0x16,iVar2,0);
                          uVar3 = puVar5[6];
                          uVar6 = puVar5[7];
                          if (puVar5[4] == 0) {
                            iVar4 = puVar13[-0x1d];
                            unaff_r6 = puVar13 + -0x19;
                            uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            puVar13[-0x18] = 0;
                            puVar13[-0x19] = 0;
                            puVar13[-0x17] = 0;
                            puVar13[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar13[-0x14]
                                      );
                            puVar8 = (undefined4 *)puVar13[-0x24];
                            puVar5 = (undefined4 *)puVar13[-0x23];
                          }
                          else {
                            iVar4 = puVar13[-0x1d];
                            unaff_r6 = puVar13 + -0x1c;
                            puVar13[-0x1b] = 0;
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            puVar13[-0x1c] = 0;
                            puVar13[-0x1a] = 0;
                            puVar13[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar13[-0x14]
                                      );
                            puVar8 = (undefined4 *)puVar13[-0x22];
                            puVar5 = (undefined4 *)puVar13[-0x21];
                          }
                          uVar6 = *puVar8;
                          uVar3 = *unaff_r6;
                          uVar10 = *puVar5;
                          puVar13[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar2,uVar3,uVar6,uVar10);
                          puVar5 = (undefined4 *)puVar13[-0x1e];
                          iVar4 = iVar4 + 1;
                          if (!((int)puVar5[5] < 1 || iVar4 < (int)puVar5[5])) {
                            puVar7 = (undefined4 *)((int)puVar7 + 1);
                            iVar4 = 0;
                          }
                          unaff_r10 = puVar13[-0x20];
                          puVar13[-0x1d] = iVar4;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(puVar5,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = NGUITools::FindInParents<UIInput>
                                        (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      puVar8 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
                      if (puVar8 != (undefined4 *)0x1) {
                        return puVar8;
                      }
                      puVar8 = (undefined4 *)0x0;
                      unaff_r8 = puVar5;
                      if (iVar2 != 0) {
                        puVar8 = (undefined4 *)UIDraggablePanel::UpdateScrollbars(iVar2,1);
                        return puVar8;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      puVar13[-0x1d] = PTR_DAT_0127c7d4;
                      for (puVar8 = (undefined4 *)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar8 < iVar2; puVar8 = (undefined4 *)((int)puVar8 + 1)) {
                        puVar7 = (undefined4 *)UnityEngine.Transform::GetChild(unaff_r10,puVar8,0);
                        iVar2 = UnityEngine.Object::op_Implicit(0,puVar7,0);
                        if (iVar2 != 0) {
                          if (*(char *)((int)puVar5 + 0x22) != '\0') {
                            if (puVar7 == (undefined4 *)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(puVar7,0)
                            ;
                            iVar2 = *(int *)puVar13[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,unaff_r6);
                            if (iVar2 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar13 + -10,0x16,unaff_r11);
                          (**(code **)puVar13[-9])(puVar13[-10],puVar7);
                        }
LAB_00036c3c:
                      }
                      puVar7 = *(undefined4 **)PTR_DAT_0127c81c;
                      puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar8,0,puVar7,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar8,*(undefined4 *)PTR_DAT_0127c764);
                        puVar13[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar13 + -10,0x14,unaff_r11);
                        iVar2 = (**(code **)puVar13[-9])(puVar13[-10]);
                        puVar13[-0x20] = iVar2;
                        if (0 < iVar2) {
                          puVar7 = (undefined4 *)0x0;
                          puVar13[-0x22] = puVar13 + -0x12;
                          puVar13[-0x21] = puVar13 + -0x11;
                          puVar13[-0x23] = puVar13 + -0xe;
                          puVar13[-0x24] = puVar13 + -0xf;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c(puVar13 + -10,0x1f,puVar13[-0x1f]);
                            unaff_r10 = (**(code **)puVar13[-9])(puVar13[-10],unaff_r6);
                            unaff_r8 = puVar5;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar8 = (undefined4 *)
                                     UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar2 = *(int *)puVar13[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,puVar8);
                            if ((iVar2 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar13 + -0xd,unaff_r10,0);
                              uVar3 = puVar5[6];
                              uVar6 = puVar5[7];
                              if (puVar5[4] == 0) {
                                puVar8 = puVar13 + -0x10;
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar13[-0xf] = 0;
                                puVar13[-0x10] = 0;
                                puVar13[-0xe] = 0;
                                puVar13[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar8,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar13[-0xb]);
                                puVar5 = (undefined4 *)puVar13[-0x24];
                                puVar9 = (undefined4 *)puVar13[-0x23];
                              }
                              else {
                                puVar8 = puVar13 + -0x13;
                                uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                puVar13[-0x12] = 0;
                                puVar13[-0x13] = 0;
                                puVar13[-0x11] = 0;
                                puVar13[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar8,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar13[-0xb]);
                                puVar5 = (undefined4 *)puVar13[-0x22];
                                puVar9 = (undefined4 *)puVar13[-0x21];
                              }
                              uVar6 = *puVar5;
                              uVar3 = *puVar8;
                              uVar10 = *puVar9;
                              puVar13[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar3,uVar6,uVar10)
                              ;
                              puVar5 = (undefined4 *)puVar13[-0x1e];
                              puVar7 = (undefined4 *)((int)puVar7 + 1);
                              if (!((int)puVar7 < (int)puVar5[5] || (int)puVar5[5] < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                puVar7 = (undefined4 *)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)puVar13[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar3 = 0x37075;
                  puVar5 = (undefined4 *)func_0x00e899f0();
                  if (*(char *)(puVar5 + 8) == '\0') {
                    return puVar5;
                  }
                  *(undefined1 *)(puVar5 + 8) = 0;
                  puVar13 = puVar13 + -0x25;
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
  puVar5 = (undefined4 *)func_0x00e899f0();
  pcStack_6c = TDMVersusHUDBattle::OnUpdate + 1;
  pppppppuVar12 = &pppppppuStack_70;
  ppuVar14 = &puStack_74;
  VersusHUDBattle::OnUpdate();
  if (puVar5[6] == 0) {
    pcVar15 = TDMVersusHUDBattle::UpdateWinTime + 1;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(puVar5 + 8) == '\0') {
      return (undefined4 *)0x0;
    }
    ppuVar14 = &puStack_68;
    puVar5 = puStack_74;
    pppppppuVar12 = pppppppuStack_70;
    pcVar15 = pcStack_6c;
  }
  ppuVar14[-1] = (undefined4 *)pcVar15;
  ppuVar14[-2] = pppppppuVar12;
  ppuVar14[-3] = puVar8;
  ppuVar14[-4] = puVar5;
  puVar5 = (undefined4 *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar5 = (undefined4 *)Lobby::get_WinValue(iVar2,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      puVar8 = (undefined4 *)VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-1] = ppuVar14[-1];
        ppuVar14[-2] = ppuVar14[-2];
        puVar7 = *(undefined4 **)(iVar2 + 0x74);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[5] = 0xffffffff;
          puVar7[3] = (int)puVar5 * 0x3c - (int)puVar8;
          puVar7[6] = 0;
          return puVar7;
        }
        uVar17 = func_0x00e899f0();
        ppuVar14[-3] = (undefined4 *)0x23e74f;
        ppuVar14[-4] = ppuVar14 + -2;
        puVar8 = *(undefined4 **)((int)uVar17 + 0x74);
        if (puVar8 == (undefined4 *)0x0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 **)(iVar2 + 0x7c);
        }
        puVar8[5] = (int)((ulonglong)uVar17 >> 0x20);
        puVar8[3] = extraout_r2;
        puVar8[6] = extraout_r3;
        return puVar8;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-5] = (undefined4 *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppuVar14[-6] = ppuVar14 + -2;
  ppuVar14[-7] = puVar8;
  ppuVar14[-8] = puVar5;
  puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
  if ((puVar7[4] != 0) && (uVar3 = Player::get_Team(puVar7[4],0), puVar8 != (undefined4 *)0x0)) {
    UserStateUI::SetTeam(puVar8,uVar3,0);
    puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar7[4] != 0) && (uVar3 = Player::GetSeatID(puVar7[4],0), puVar8 != (undefined4 *)0x0)) {
      UserStateUI::SetPlayerSeatID(puVar8,uVar3,0);
      iVar2 = puVar7[6];
      puVar5 = (undefined4 *)0x0;
      if (iVar2 != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0xa0);
      }
      if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar5 + 0x41) = 1;
        return puVar5;
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-9] = (undefined4 *)0x23141f;
  ppuVar14[-10] = ppuVar14 + -6;
  ppuVar14[-0xb] = puVar8;
  ppuVar14[-0xc] = puVar7;
  puVar8 = (undefined4 *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar2,0);
    puVar5[8] = uVar3;
    iVar4 = puVar5[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x60);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar4 = puVar5[6];
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 100);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar4 = puVar5[6];
        iVar2 = 0;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar4 = puVar5[6];
            iVar2 = 0;
            if (iVar4 != 0) {
              iVar2 = *(int *)(iVar4 + 0x88);
            }
            if (iVar4 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar4 = puVar5[6];
              iVar2 = 0;
              if (iVar4 != 0) {
                iVar2 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
                if ((puVar5[4] != 0) &&
                   (uVar3 = Player::get_Team(puVar5[4],0), puVar8 != (undefined4 *)0x0)) {
                  puVar8[0x18] = uVar3;
                  return puVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-0xd] = (undefined4 *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppuVar14[-0xe] = ppuVar14 + -10;
  ppuVar14[-0xf] = puVar5;
  VersusHUDBattle::OnUpdate();
  if (puVar7[6] == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  puVar5 = ppuVar14[-0xf];
  ppuVar14[-0xd] = ppuVar14[-0xd];
  ppuVar14[-0xe] = ppuVar14[-0xe];
  ppuVar14[-0xf] = unaff_r6;
  ppuVar14[-0x10] = puVar8;
  ppuVar14[-0x11] = puVar5;
  ppuVar14[-0x12] = unaff_r8;
  *(undefined8 *)(ppuVar14 + -0x14) = unaff_d8;
  puVar8 = (undefined4 *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
     (iVar2 = GameWorld::get_VIPClock(iVar2,0), iVar2 != 0)) {
    iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
    iVar4 = puVar7[8];
    puVar7 = (undefined4 *)0x0;
    if (iVar4 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar4,0);
      iVar4 = GameWorld::GetPlayerByUserID(iVar4,uVar3,0);
      if (iVar4 == 0) {
        fVar16 = 0.0;
        puVar7 = (undefined4 *)0xffffffff;
        puVar8 = (undefined4 *)0xffffffff;
      }
      else {
        puVar7 = (undefined4 *)Player::get_Team(iVar4,0);
        uVar3 = Player::get_Hp(iVar4,0);
        uVar6 = Player::get_MaxHp(iVar4,0);
        puVar8 = (undefined4 *)(0x32 - iVar2);
        uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        fVar16 = (float)uVar17 / (float)uVar18;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-0x15] = (undefined4 *)0x0;
        puVar8 = (undefined4 *)UserStateUI::UpdateTimerInfo(iVar2,puVar7,puVar8,fVar16);
        return puVar8;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppuVar14[-0x16] = (undefined4 *)0x231663;
  ppuVar14[-0x17] = ppuVar14 + -0xe;
  ppuVar14[-0x18] = puVar8;
  ppuVar14[-0x19] = puVar7;
  puVar8 = (undefined4 *)GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return puVar8;
}



// void NormalCoopHUDBattle__UpdateBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22cf48

/* WARNING: Type propagation algorithm not settling */

undefined4 * NormalCoopHUDBattle::UpdateBossHp(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 extraout_r2;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 extraout_r3;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 ******ppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar13;
  undefined4 **ppuVar14;
  code *pcVar15;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 *puStack_60;
  undefined4 *******pppppppuStack_5c;
  code *pcStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 ******ppppppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *****pppppuStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 ***pppuStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  piStack_1c = (int *)((int)register0x00000054 + -8);
  puStack_24 = (undefined4 *)0x141e8e8;
  if (cRam0141e8e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::GetBoss(iVar2,0,0);
    puStack_24 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 != 0) {
      unaff_r6 = (undefined4 *)Enemy::get_HP(unaff_r5,0);
      uVar3 = Enemy::get_MaxHP(unaff_r5,0);
      if (puStack_24 != (undefined4 *)0x0) {
        in_d16 = CONCAT44(uVar3,uVar3);
        in_d18 = CONCAT44(unaff_r6,unaff_r6);
      }
      uVar17 = FixedToFP(in_d16,0,0,0,0x20);
      uVar18 = FixedToFP(in_d18,0,0,0,0x20);
      if (puStack_24 != (undefined4 *)0x0) {
        puStack_24[0x13] = (float)uVar18 / (float)uVar17;
        return puStack_24;
      }
    }
  }
  func_0x00e899f0();
  iStack_18 = 0x231003;
  pppuStack_2c = (undefined4 ***)&piStack_1c;
  puStack_34 = (undefined4 *)0x141e8e4;
  iStack_20 = unaff_r5;
  if (cRam0141e8e4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(iVar2,0);
    puStack_34 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 < 1) {
      if (puStack_34 != (undefined4 *)0x0) {
        fVar16 = 0.0;
LAB_002310f8:
        puStack_34[6] = fVar16;
        return puStack_34;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
        unaff_r5 = GameWorld::get_EnemyID(iVar2,0);
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) &&
           ((iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0 &&
            (uVar3 = GameWorld::get_TotalEnemyCount(iVar2,0), puStack_34 != (undefined4 *)0x0)))) {
          uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar18 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar16 = (float)uVar18 / (float)uVar17;
          goto LAB_002310f8;
        }
      }
    }
  }
  uStack_40 = func_0x00e899f0();
  uStack_28 = 0x231107;
  pppppuStack_3c = (undefined4 *****)&pppuStack_2c;
  puStack_50 = (undefined4 *)0x141e8f0;
  puStack_30 = (undefined4 *)unaff_r5;
  if (cRam0141e8f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar3;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uStack_40);
  uVar3 = GameSubUI::GetGameUI(uStack_40,0);
  iVar4 = func_0x001ce94c(uVar3,*(undefined4 *)PTR_DAT_0127edc0);
  puStack_38 = puStack_34;
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x48);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    puStack_34 = puStack_30;
    puStack_30 = unaff_r6;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar8 = (undefined4 *)(*pcRam01423e94)(iVar2,1);
    return puVar8;
  }
  puStack_54 = (undefined4 *)func_0x00e899f0();
  puStack_38 = (undefined4 *)0x231171;
  CoopHUDBattle::OnUpdate();
  uStack_44 = uStack_40;
  uStack_40 = 0x141e8f0;
  ppppppuStack_4c = &pppppuStack_3c;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puStack_50 = *(undefined4 **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puStack_50 != (undefined4 *)0x0) {
    if ((uint)puStack_50[3] < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puStack_50[0x15] == 0) {
      return (undefined4 *)0x0;
    }
    puStack_50 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puStack_54[4] != 0) &&
       (uVar3 = Player::get_Kills(puStack_54[4],0), puStack_50 != (undefined4 *)0x0)) {
      puStack_50[0x12] = uVar3;
      return puStack_50;
    }
  }
  puStack_60 = (undefined4 *)func_0x00e899f0();
  uStack_48 = 0x2311dd;
  pppppppuStack_5c = &ppppppuStack_4c;
  puVar8 = (undefined4 *)0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(puStack_60);
  iVar4 = puStack_60[6];
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x60);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    UnityEngine.GameObject::SetActive(iVar2,1,0);
    iVar4 = puStack_60[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 100);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = Lobby::GetInstance(0,0);
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)0x0;
        iVar2 = Lobby::get_WinCondition(iVar2,0);
        if (iVar2 == 0) {
          *(undefined1 *)(puStack_60 + 8) = 1;
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,1,0);
            if (puStack_60[6] != 0) {
              iVar2 = *(int *)(puStack_60[6] + 0x88);
              if (iVar2 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(puStack_60 + 8) = 0;
          iVar4 = puStack_60[6];
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(iVar4 + 0x84);
          }
          if (iVar4 != 0 && iVar2 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
            if ((puStack_60[4] != 0) &&
               (uVar3 = Player::get_Team(puStack_60[4],0), puVar8 != (undefined4 *)0x0)) {
              UserStateUI::SetTeam(puVar8,uVar3,0);
              iVar2 = puStack_60[6];
              puVar5 = (undefined4 *)0x0;
              if (iVar2 != 0) {
                puVar5 = *(undefined4 **)(iVar2 + 0x34);
              }
              if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
                puVar8 = puStack_54;
                puVar7 = puStack_50;
                ppppppuVar11 = ppppppuStack_4c;
                puVar13 = &uStack_44;
                uVar3 = uStack_48;
                do {
                  puVar13[-1] = uVar3;
                  puVar13[-2] = ppppppuVar11;
                  puVar13[-3] = unaff_r6;
                  puVar13[-4] = puVar7;
                  puVar13[-5] = puVar8;
                  ppppppuVar11 = (undefined4 ******)(puVar13 + -2);
                  puVar13[-6] = unaff_r11;
                  puVar13[-7] = unaff_r10;
                  puVar13[-8] = unaff_r8;
                  puVar13[-0x1e] = puVar5;
                  puVar8 = (undefined4 *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar3 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
                    uVar3 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
                    uVar3 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)((int)puVar5 + 0x23) == '\0') {
                    *(undefined1 *)(puVar5 + 8) = 1;
                    return (undefined4 *)0x1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(puVar5,0);
                  cVar1 = *(char *)((int)puVar5 + 0x21);
                  puVar13[-0x20] = unaff_r10;
                  unaff_r8 = puVar5;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      puVar7 = (undefined4 *)0x0;
                      puVar13[-0x22] = puVar13 + -0x1b;
                      puVar13[-0x21] = puVar13 + -0x1a;
                      puVar13[-0x23] = puVar13 + -0x17;
                      puVar13[-0x24] = puVar13 + -0x18;
                      puVar13[-0x1f] = PTR_DAT_0127c7d4;
                      puVar13[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar2; unaff_r11 = unaff_r11 + 1) {
                        iVar2 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar8 = (undefined4 *)0x0;
                        unaff_r8 = puVar5;
                        if (iVar2 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar2,0);
                        iVar4 = *(int *)puVar13[-0x1f];
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                        if ((iVar4 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar13 + -0x16,iVar2,0);
                          uVar3 = puVar5[6];
                          uVar6 = puVar5[7];
                          if (puVar5[4] == 0) {
                            iVar4 = puVar13[-0x1d];
                            unaff_r6 = puVar13 + -0x19;
                            uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            puVar13[-0x18] = 0;
                            puVar13[-0x19] = 0;
                            puVar13[-0x17] = 0;
                            puVar13[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar13[-0x14]
                                      );
                            puVar8 = (undefined4 *)puVar13[-0x24];
                            puVar5 = (undefined4 *)puVar13[-0x23];
                          }
                          else {
                            iVar4 = puVar13[-0x1d];
                            unaff_r6 = puVar13 + -0x1c;
                            puVar13[-0x1b] = 0;
                            uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            puVar13[-0x1c] = 0;
                            puVar13[-0x1a] = 0;
                            puVar13[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar13[-0x14]
                                      );
                            puVar8 = (undefined4 *)puVar13[-0x22];
                            puVar5 = (undefined4 *)puVar13[-0x21];
                          }
                          uVar6 = *puVar8;
                          uVar3 = *unaff_r6;
                          uVar10 = *puVar5;
                          puVar13[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar2,uVar3,uVar6,uVar10);
                          puVar5 = (undefined4 *)puVar13[-0x1e];
                          iVar4 = iVar4 + 1;
                          if (!((int)puVar5[5] < 1 || iVar4 < (int)puVar5[5])) {
                            puVar7 = (undefined4 *)((int)puVar7 + 1);
                            iVar4 = 0;
                          }
                          unaff_r10 = puVar13[-0x20];
                          puVar13[-0x1d] = iVar4;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(puVar5,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = NGUITools::FindInParents<UIInput>
                                        (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      puVar8 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
                      if (puVar8 != (undefined4 *)0x1) {
                        return puVar8;
                      }
                      puVar8 = (undefined4 *)0x0;
                      unaff_r8 = puVar5;
                      if (iVar2 != 0) {
                        puVar8 = (undefined4 *)UIDraggablePanel::UpdateScrollbars(iVar2,1);
                        return puVar8;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      puVar13[-0x1d] = PTR_DAT_0127c7d4;
                      for (puVar8 = (undefined4 *)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar8 < iVar2; puVar8 = (undefined4 *)((int)puVar8 + 1)) {
                        puVar7 = (undefined4 *)UnityEngine.Transform::GetChild(unaff_r10,puVar8,0);
                        iVar2 = UnityEngine.Object::op_Implicit(0,puVar7,0);
                        if (iVar2 != 0) {
                          if (*(char *)((int)puVar5 + 0x22) != '\0') {
                            if (puVar7 == (undefined4 *)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(puVar7,0)
                            ;
                            iVar2 = *(int *)puVar13[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,unaff_r6);
                            if (iVar2 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar13 + -10,0x16,unaff_r11);
                          (**(code **)puVar13[-9])(puVar13[-10],puVar7);
                        }
LAB_00036c3c:
                      }
                      puVar7 = *(undefined4 **)PTR_DAT_0127c81c;
                      puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar8,0,puVar7,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar8,*(undefined4 *)PTR_DAT_0127c764);
                        puVar13[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar13 + -10,0x14,unaff_r11);
                        iVar2 = (**(code **)puVar13[-9])(puVar13[-10]);
                        puVar13[-0x20] = iVar2;
                        if (0 < iVar2) {
                          puVar7 = (undefined4 *)0x0;
                          puVar13[-0x22] = puVar13 + -0x12;
                          puVar13[-0x21] = puVar13 + -0x11;
                          puVar13[-0x23] = puVar13 + -0xe;
                          puVar13[-0x24] = puVar13 + -0xf;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c(puVar13 + -10,0x1f,puVar13[-0x1f]);
                            unaff_r10 = (**(code **)puVar13[-9])(puVar13[-10],unaff_r6);
                            unaff_r8 = puVar5;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar8 = (undefined4 *)
                                     UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar2 = *(int *)puVar13[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,puVar8);
                            if ((iVar2 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar13 + -0xd,unaff_r10,0);
                              uVar3 = puVar5[6];
                              uVar6 = puVar5[7];
                              if (puVar5[4] == 0) {
                                puVar8 = puVar13 + -0x10;
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar13[-0xf] = 0;
                                puVar13[-0x10] = 0;
                                puVar13[-0xe] = 0;
                                puVar13[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar8,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar13[-0xb]);
                                puVar5 = (undefined4 *)puVar13[-0x24];
                                puVar9 = (undefined4 *)puVar13[-0x23];
                              }
                              else {
                                puVar8 = puVar13 + -0x13;
                                uVar17 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                puVar13[-0x12] = 0;
                                puVar13[-0x13] = 0;
                                puVar13[-0x11] = 0;
                                puVar13[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar8,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar13[-0xb]);
                                puVar5 = (undefined4 *)puVar13[-0x22];
                                puVar9 = (undefined4 *)puVar13[-0x21];
                              }
                              uVar6 = *puVar5;
                              uVar3 = *puVar8;
                              uVar10 = *puVar9;
                              puVar13[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar3,uVar6,uVar10)
                              ;
                              puVar5 = (undefined4 *)puVar13[-0x1e];
                              puVar7 = (undefined4 *)((int)puVar7 + 1);
                              if (!((int)puVar7 < (int)puVar5[5] || (int)puVar5[5] < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                puVar7 = (undefined4 *)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)puVar13[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar3 = 0x37075;
                  puVar5 = (undefined4 *)func_0x00e899f0();
                  if (*(char *)(puVar5 + 8) == '\0') {
                    return puVar5;
                  }
                  *(undefined1 *)(puVar5 + 8) = 0;
                  puVar13 = puVar13 + -0x25;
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
  puVar5 = (undefined4 *)func_0x00e899f0();
  pcStack_58 = TDMVersusHUDBattle::OnUpdate + 1;
  pppppppuVar12 = &pppppppuStack_5c;
  ppuVar14 = &puStack_60;
  VersusHUDBattle::OnUpdate();
  if (puVar5[6] == 0) {
    pcVar15 = TDMVersusHUDBattle::UpdateWinTime + 1;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(puVar5 + 8) == '\0') {
      return (undefined4 *)0x0;
    }
    ppuVar14 = &puStack_54;
    puVar5 = puStack_60;
    pppppppuVar12 = pppppppuStack_5c;
    pcVar15 = pcStack_58;
  }
  ppuVar14[-1] = (undefined4 *)pcVar15;
  ppuVar14[-2] = pppppppuVar12;
  ppuVar14[-3] = puVar8;
  ppuVar14[-4] = puVar5;
  puVar5 = (undefined4 *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar5 = (undefined4 *)Lobby::get_WinValue(iVar2,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      puVar8 = (undefined4 *)VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-1] = ppuVar14[-1];
        ppuVar14[-2] = ppuVar14[-2];
        puVar7 = *(undefined4 **)(iVar2 + 0x74);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[5] = 0xffffffff;
          puVar7[3] = (int)puVar5 * 0x3c - (int)puVar8;
          puVar7[6] = 0;
          return puVar7;
        }
        uVar17 = func_0x00e899f0();
        ppuVar14[-3] = (undefined4 *)0x23e74f;
        ppuVar14[-4] = ppuVar14 + -2;
        puVar8 = *(undefined4 **)((int)uVar17 + 0x74);
        if (puVar8 == (undefined4 *)0x0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 **)(iVar2 + 0x7c);
        }
        puVar8[5] = (int)((ulonglong)uVar17 >> 0x20);
        puVar8[3] = extraout_r2;
        puVar8[6] = extraout_r3;
        return puVar8;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-5] = (undefined4 *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppuVar14[-6] = ppuVar14 + -2;
  ppuVar14[-7] = puVar8;
  ppuVar14[-8] = puVar5;
  puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
  if ((puVar7[4] != 0) && (uVar3 = Player::get_Team(puVar7[4],0), puVar8 != (undefined4 *)0x0)) {
    UserStateUI::SetTeam(puVar8,uVar3,0);
    puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar7[4] != 0) && (uVar3 = Player::GetSeatID(puVar7[4],0), puVar8 != (undefined4 *)0x0)) {
      UserStateUI::SetPlayerSeatID(puVar8,uVar3,0);
      iVar2 = puVar7[6];
      puVar5 = (undefined4 *)0x0;
      if (iVar2 != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0xa0);
      }
      if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar5 + 0x41) = 1;
        return puVar5;
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-9] = (undefined4 *)0x23141f;
  ppuVar14[-10] = ppuVar14 + -6;
  ppuVar14[-0xb] = puVar8;
  ppuVar14[-0xc] = puVar7;
  puVar8 = (undefined4 *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar2,0);
    puVar5[8] = uVar3;
    iVar4 = puVar5[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x60);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar4 = puVar5[6];
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 100);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar4 = puVar5[6];
        iVar2 = 0;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar4 = puVar5[6];
            iVar2 = 0;
            if (iVar4 != 0) {
              iVar2 = *(int *)(iVar4 + 0x88);
            }
            if (iVar4 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar4 = puVar5[6];
              iVar2 = 0;
              if (iVar4 != 0) {
                iVar2 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                puVar8 = (undefined4 *)UserStateUI::GetInstance(0,0);
                if ((puVar5[4] != 0) &&
                   (uVar3 = Player::get_Team(puVar5[4],0), puVar8 != (undefined4 *)0x0)) {
                  puVar8[0x18] = uVar3;
                  return puVar8;
                }
              }
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-0xd] = (undefined4 *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppuVar14[-0xe] = ppuVar14 + -10;
  ppuVar14[-0xf] = puVar5;
  VersusHUDBattle::OnUpdate();
  if (puVar7[6] == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  puVar5 = ppuVar14[-0xf];
  ppuVar14[-0xd] = ppuVar14[-0xd];
  ppuVar14[-0xe] = ppuVar14[-0xe];
  ppuVar14[-0xf] = unaff_r6;
  ppuVar14[-0x10] = puVar8;
  ppuVar14[-0x11] = puVar5;
  ppuVar14[-0x12] = unaff_r8;
  *(undefined8 *)(ppuVar14 + -0x14) = unaff_d8;
  puVar8 = (undefined4 *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
     (iVar2 = GameWorld::get_VIPClock(iVar2,0), iVar2 != 0)) {
    iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
    iVar4 = puVar7[8];
    puVar7 = (undefined4 *)0x0;
    if (iVar4 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar4,0);
      iVar4 = GameWorld::GetPlayerByUserID(iVar4,uVar3,0);
      if (iVar4 == 0) {
        fVar16 = 0.0;
        puVar7 = (undefined4 *)0xffffffff;
        puVar8 = (undefined4 *)0xffffffff;
      }
      else {
        puVar7 = (undefined4 *)Player::get_Team(iVar4,0);
        uVar3 = Player::get_Hp(iVar4,0);
        uVar6 = Player::get_MaxHp(iVar4,0);
        puVar8 = (undefined4 *)(0x32 - iVar2);
        uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        fVar16 = (float)uVar17 / (float)uVar18;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-0x15] = (undefined4 *)0x0;
        puVar8 = (undefined4 *)UserStateUI::UpdateTimerInfo(iVar2,puVar7,puVar8,fVar16);
        return puVar8;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppuVar14[-0x16] = (undefined4 *)0x231663;
  ppuVar14[-0x17] = ppuVar14 + -0xe;
  ppuVar14[-0x18] = puVar8;
  ppuVar14[-0x19] = puVar7;
  puVar8 = (undefined4 *)GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return puVar8;
}



// void NormalCoopHUDBattle__UpdateWaveProcess (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d004

/* WARNING: Type propagation algorithm not settling */

undefined4 * NormalCoopHUDBattle::UpdateWaveProcess(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r2;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r3;
  undefined4 *puVar9;
  int unaff_r5;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  undefined4 ******ppppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 **ppuVar14;
  code *pcVar15;
  float fVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined4 *puStack_4c;
  undefined4 *******pppppppuStack_48;
  code *pcStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 ******ppppppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *****pppppuStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 ***pppuStack_18;
  undefined4 *puStack_14;
  
  puVar9 = (undefined4 *)0x141e8e4;
  if (cRam0141e8e4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e8e4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
    unaff_r5 = GameWorld::get_TotalEnemyCount(iVar2,0);
    puVar9 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if (unaff_r5 < 1) {
      if (puVar9 != (undefined4 *)0x0) {
        fVar16 = 0.0;
LAB_002310f8:
        puVar9[6] = fVar16;
        return puVar9;
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
        unaff_r5 = GameWorld::get_EnemyID(iVar2,0);
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) &&
           ((iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0 &&
            (uVar3 = GameWorld::get_TotalEnemyCount(iVar2,0), puVar9 != (undefined4 *)0x0)))) {
          uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar18 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          fVar16 = (float)uVar18 / (float)uVar17;
          goto LAB_002310f8;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  puStack_14 = (undefined4 *)0x231107;
  puVar10 = (undefined4 *)0x141e8f0;
  puStack_20 = puVar9;
  pppuStack_18 = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141e8f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar4;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(uVar3);
  uVar4 = GameSubUI::GetGameUI(uVar3,0);
  iVar5 = func_0x001ce94c(uVar4,*(undefined4 *)PTR_DAT_0127edc0);
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x48);
  }
  if (iVar5 != 0 && iVar2 != 0) {
    puStack_24 = puStack_20;
    puStack_20 = (undefined4 *)unaff_r5;
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar9 = (undefined4 *)(*pcRam01423e94)(iVar2,1);
    return puVar9;
  }
  puVar9 = (undefined4 *)func_0x00e899f0();
  puStack_24 = (undefined4 *)0x231171;
  uStack_2c = uVar3;
  pppppuStack_28 = (undefined4 *****)&pppuStack_18;
  CoopHUDBattle::OnUpdate();
  uStack_30 = uStack_2c;
  uStack_2c = 0x141e8f0;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar10 = *(undefined4 **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puVar10 != (undefined4 *)0x0) {
    if ((uint)puVar10[3] < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar10[0x15] == 0) {
      return (undefined4 *)0x0;
    }
    puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar9[4] != 0) && (uVar3 = Player::get_Kills(puVar9[4],0), puVar10 != (undefined4 *)0x0))
    {
      puVar10[0x12] = uVar3;
      return puVar10;
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  uStack_34 = 0x2311dd;
  puVar11 = (undefined4 *)0x141e8f4;
  puStack_40 = puVar9;
  puStack_3c = puVar10;
  ppppppuStack_38 = &pppppuStack_28;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar6);
  iVar5 = puVar6[6];
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x60);
  }
  if (iVar5 != 0 && iVar2 != 0) {
    UnityEngine.GameObject::SetActive(iVar2,1,0);
    iVar5 = puVar6[6];
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 100);
    }
    if (iVar5 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = Lobby::GetInstance(0,0);
      if (iVar2 != 0) {
        puVar11 = (undefined4 *)0x0;
        iVar2 = Lobby::get_WinCondition(iVar2,0);
        if (iVar2 == 0) {
          *(undefined1 *)(puVar6 + 8) = 1;
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,1,0);
            if (puVar6[6] != 0) {
              iVar2 = *(int *)(puVar6[6] + 0x88);
              if (iVar2 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(puVar6 + 8) = 0;
          iVar5 = puVar6[6];
          iVar2 = 0;
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar5 + 0x84);
          }
          if (iVar5 != 0 && iVar2 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            puVar11 = (undefined4 *)UserStateUI::GetInstance(0,0);
            if ((puVar6[4] != 0) &&
               (uVar3 = Player::get_Team(puVar6[4],0), puVar11 != (undefined4 *)0x0)) {
              UserStateUI::SetTeam(puVar11,uVar3,0);
              iVar2 = puVar6[6];
              puVar9 = (undefined4 *)0x0;
              if (iVar2 != 0) {
                puVar9 = *(undefined4 **)(iVar2 + 0x34);
              }
              if (iVar2 != 0 && puVar9 != (undefined4 *)0x0) {
                puVar10 = puStack_40;
                puVar6 = puStack_3c;
                ppppppuVar12 = ppppppuStack_38;
                puVar11 = &uStack_30;
                uVar3 = uStack_34;
                do {
                  puVar11[-1] = uVar3;
                  puVar11[-2] = ppppppuVar12;
                  puVar11[-3] = unaff_r6;
                  puVar11[-4] = puVar6;
                  puVar11[-5] = puVar10;
                  ppppppuVar12 = (undefined4 ******)(puVar11 + -2);
                  puVar11[-6] = unaff_r11;
                  puVar11[-7] = unaff_r10;
                  puVar11[-8] = unaff_r8;
                  puVar11[-0x1e] = puVar9;
                  puVar10 = (undefined4 *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar3 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
                    uVar3 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
                    uVar3 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)((int)puVar9 + 0x23) == '\0') {
                    *(undefined1 *)(puVar9 + 8) = 1;
                    return (undefined4 *)0x1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(puVar9,0);
                  cVar1 = *(char *)((int)puVar9 + 0x21);
                  puVar11[-0x20] = unaff_r10;
                  unaff_r8 = puVar9;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      puVar6 = (undefined4 *)0x0;
                      puVar11[-0x22] = puVar11 + -0x1b;
                      puVar11[-0x21] = puVar11 + -0x1a;
                      puVar11[-0x23] = puVar11 + -0x17;
                      puVar11[-0x24] = puVar11 + -0x18;
                      puVar11[-0x1f] = PTR_DAT_0127c7d4;
                      puVar11[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar2; unaff_r11 = unaff_r11 + 1) {
                        iVar2 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar10 = (undefined4 *)0x0;
                        unaff_r8 = puVar9;
                        if (iVar2 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar2,0);
                        iVar5 = *(int *)puVar11[-0x1f];
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          iVar5 = func_0x00e97f1c();
                        }
                        iVar5 = NGUITools::GetActive(iVar5,unaff_r6);
                        if ((iVar5 != 0) || (*(char *)((int)puVar9 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar11 + -0x16,iVar2,0);
                          uVar3 = puVar9[6];
                          uVar4 = puVar9[7];
                          if (puVar9[4] == 0) {
                            iVar5 = puVar11[-0x1d];
                            unaff_r6 = puVar11 + -0x19;
                            uVar17 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                            puVar11[-0x18] = 0;
                            puVar11[-0x19] = 0;
                            puVar11[-0x17] = 0;
                            puVar11[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar4),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar11[-0x14]
                                      );
                            puVar9 = (undefined4 *)puVar11[-0x24];
                            puVar10 = (undefined4 *)puVar11[-0x23];
                          }
                          else {
                            iVar5 = puVar11[-0x1d];
                            unaff_r6 = puVar11 + -0x1c;
                            puVar11[-0x1b] = 0;
                            uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                            puVar11[-0x1c] = 0;
                            puVar11[-0x1a] = 0;
                            puVar11[-0x25] = 0;
                            uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3_00,uVar4),2,0x20);
                            uVar17 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar18 ^ 0x80000000,puVar11[-0x14]
                                      );
                            puVar9 = (undefined4 *)puVar11[-0x22];
                            puVar10 = (undefined4 *)puVar11[-0x21];
                          }
                          uVar4 = *puVar9;
                          uVar3 = *unaff_r6;
                          uVar8 = *puVar10;
                          puVar11[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar2,uVar3,uVar4,uVar8);
                          puVar9 = (undefined4 *)puVar11[-0x1e];
                          iVar5 = iVar5 + 1;
                          if (!((int)puVar9[5] < 1 || iVar5 < (int)puVar9[5])) {
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                            iVar5 = 0;
                          }
                          unaff_r10 = puVar11[-0x20];
                          puVar11[-0x1d] = iVar5;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(puVar9,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = NGUITools::FindInParents<UIInput>
                                        (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      puVar10 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
                      if (puVar10 != (undefined4 *)0x1) {
                        return puVar10;
                      }
                      puVar10 = (undefined4 *)0x0;
                      unaff_r8 = puVar9;
                      if (iVar2 != 0) {
                        puVar9 = (undefined4 *)UIDraggablePanel::UpdateScrollbars(iVar2,1);
                        return puVar9;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      puVar11[-0x1d] = PTR_DAT_0127c7d4;
                      for (puVar10 = (undefined4 *)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar10 < iVar2; puVar10 = (undefined4 *)((int)puVar10 + 1)) {
                        puVar6 = (undefined4 *)UnityEngine.Transform::GetChild(unaff_r10,puVar10,0);
                        iVar2 = UnityEngine.Object::op_Implicit(0,puVar6,0);
                        if (iVar2 != 0) {
                          if (*(char *)((int)puVar9 + 0x22) != '\0') {
                            if (puVar6 == (undefined4 *)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(puVar6,0)
                            ;
                            iVar2 = *(int *)puVar11[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,unaff_r6);
                            if (iVar2 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar11 + -10,0x16,unaff_r11);
                          (**(code **)puVar11[-9])(puVar11[-10],puVar6);
                        }
LAB_00036c3c:
                      }
                      puVar6 = *(undefined4 **)PTR_DAT_0127c81c;
                      puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar10,0,puVar6,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar10,*(undefined4 *)PTR_DAT_0127c764);
                        puVar11[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar11 + -10,0x14,unaff_r11);
                        iVar2 = (**(code **)puVar11[-9])(puVar11[-10]);
                        puVar11[-0x20] = iVar2;
                        if (0 < iVar2) {
                          puVar6 = (undefined4 *)0x0;
                          puVar11[-0x22] = puVar11 + -0x12;
                          puVar11[-0x21] = puVar11 + -0x11;
                          puVar11[-0x23] = puVar11 + -0xe;
                          puVar11[-0x24] = puVar11 + -0xf;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c(puVar11 + -10,0x1f,puVar11[-0x1f]);
                            unaff_r10 = (**(code **)puVar11[-9])(puVar11[-10],unaff_r6);
                            unaff_r8 = puVar9;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar10 = (undefined4 *)
                                      UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar2 = *(int *)puVar11[-0x1d];
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,puVar10);
                            if ((iVar2 != 0) || (*(char *)((int)puVar9 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar11 + -0xd,unaff_r10,0);
                              uVar3 = puVar9[6];
                              uVar4 = puVar9[7];
                              if (puVar9[4] == 0) {
                                puVar10 = puVar11 + -0x10;
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar11[-0xf] = 0;
                                puVar11[-0x10] = 0;
                                puVar11[-0xe] = 0;
                                puVar11[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar4),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar10,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar11[-0xb]);
                                puVar9 = (undefined4 *)puVar11[-0x24];
                                puVar7 = (undefined4 *)puVar11[-0x23];
                              }
                              else {
                                puVar10 = puVar11 + -0x13;
                                uVar17 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                                puVar11[-0x12] = 0;
                                puVar11[-0x13] = 0;
                                puVar11[-0x11] = 0;
                                puVar11[-0x25] = 0;
                                uVar18 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,uVar4),2,0x20);
                                uVar17 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar10,(int)uVar17,(uint)uVar18 ^ 0x80000000,
                                           puVar11[-0xb]);
                                puVar9 = (undefined4 *)puVar11[-0x22];
                                puVar7 = (undefined4 *)puVar11[-0x21];
                              }
                              uVar4 = *puVar9;
                              uVar3 = *puVar10;
                              uVar8 = *puVar7;
                              puVar11[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar3,uVar4,uVar8);
                              puVar9 = (undefined4 *)puVar11[-0x1e];
                              puVar6 = (undefined4 *)((int)puVar6 + 1);
                              if (!((int)puVar6 < (int)puVar9[5] || (int)puVar9[5] < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                puVar6 = (undefined4 *)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)puVar11[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar3 = 0x37075;
                  puVar9 = (undefined4 *)func_0x00e899f0();
                  if (*(char *)(puVar9 + 8) == '\0') {
                    return puVar9;
                  }
                  *(undefined1 *)(puVar9 + 8) = 0;
                  puVar11 = puVar11 + -0x25;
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
  puVar9 = (undefined4 *)func_0x00e899f0();
  pcStack_44 = TDMVersusHUDBattle::OnUpdate + 1;
  pppppppuVar13 = &pppppppuStack_48;
  ppuVar14 = &puStack_4c;
  puStack_4c = puVar6;
  pppppppuStack_48 = &ppppppuStack_38;
  VersusHUDBattle::OnUpdate();
  if (puVar9[6] == 0) {
    pcVar15 = TDMVersusHUDBattle::UpdateWinTime + 1;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(puVar9 + 8) == '\0') {
      return (undefined4 *)0x0;
    }
    ppuVar14 = &puStack_40;
    puVar9 = puStack_4c;
    pppppppuVar13 = pppppppuStack_48;
    pcVar15 = pcStack_44;
  }
  ppuVar14[-1] = (undefined4 *)pcVar15;
  ppuVar14[-2] = pppppppuVar13;
  ppuVar14[-3] = puVar11;
  ppuVar14[-4] = puVar9;
  puVar9 = (undefined4 *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar9 = (undefined4 *)Lobby::get_WinValue(iVar2,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      puVar11 = (undefined4 *)VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-1] = ppuVar14[-1];
        ppuVar14[-2] = ppuVar14[-2];
        puVar10 = *(undefined4 **)(iVar2 + 0x74);
        if (puVar10 != (undefined4 *)0x0) {
          puVar10[5] = 0xffffffff;
          puVar10[3] = (int)puVar9 * 0x3c - (int)puVar11;
          puVar10[6] = 0;
          return puVar10;
        }
        uVar17 = func_0x00e899f0();
        ppuVar14[-3] = (undefined4 *)0x23e74f;
        ppuVar14[-4] = ppuVar14 + -2;
        puVar9 = *(undefined4 **)((int)uVar17 + 0x74);
        if (puVar9 == (undefined4 *)0x0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 **)(iVar2 + 0x7c);
        }
        puVar9[5] = (int)((ulonglong)uVar17 >> 0x20);
        puVar9[3] = extraout_r2;
        puVar9[6] = extraout_r3;
        return puVar9;
      }
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-5] = (undefined4 *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppuVar14[-6] = ppuVar14 + -2;
  ppuVar14[-7] = puVar11;
  ppuVar14[-8] = puVar9;
  puVar9 = (undefined4 *)UserStateUI::GetInstance(0,0);
  if ((puVar10[4] != 0) && (uVar3 = Player::get_Team(puVar10[4],0), puVar9 != (undefined4 *)0x0)) {
    UserStateUI::SetTeam(puVar9,uVar3,0);
    puVar9 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar10[4] != 0) && (uVar3 = Player::GetSeatID(puVar10[4],0), puVar9 != (undefined4 *)0x0))
    {
      UserStateUI::SetPlayerSeatID(puVar9,uVar3,0);
      iVar2 = puVar10[6];
      puVar6 = (undefined4 *)0x0;
      if (iVar2 != 0) {
        puVar6 = *(undefined4 **)(iVar2 + 0xa0);
      }
      if (iVar2 != 0 && puVar6 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar6 + 0x41) = 1;
        return puVar6;
      }
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-9] = (undefined4 *)0x23141f;
  ppuVar14[-10] = ppuVar14 + -6;
  ppuVar14[-0xb] = puVar9;
  ppuVar14[-0xc] = puVar10;
  puVar9 = (undefined4 *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar6);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar2,0);
    puVar6[8] = uVar3;
    iVar5 = puVar6[6];
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0x60);
    }
    if (iVar5 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar5 = puVar6[6];
      iVar2 = 0;
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + 100);
      }
      if (iVar5 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar5 = puVar6[6];
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0x84);
        }
        if (iVar5 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar5 = puVar6[6];
            iVar2 = 0;
            if (iVar5 != 0) {
              iVar2 = *(int *)(iVar5 + 0x88);
            }
            if (iVar5 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar5 = puVar6[6];
              iVar2 = 0;
              if (iVar5 != 0) {
                iVar2 = *(int *)(iVar5 + 0x34);
              }
              if (iVar5 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                puVar9 = (undefined4 *)UserStateUI::GetInstance(0,0);
                if ((puVar6[4] != 0) &&
                   (uVar3 = Player::get_Team(puVar6[4],0), puVar9 != (undefined4 *)0x0)) {
                  puVar9[0x18] = uVar3;
                  return puVar9;
                }
              }
            }
          }
        }
      }
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-0xd] = (undefined4 *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppuVar14[-0xe] = ppuVar14 + -10;
  ppuVar14[-0xf] = puVar6;
  VersusHUDBattle::OnUpdate();
  if (puVar10[6] == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  puVar6 = ppuVar14[-0xf];
  ppuVar14[-0xd] = ppuVar14[-0xd];
  ppuVar14[-0xe] = ppuVar14[-0xe];
  ppuVar14[-0xf] = unaff_r6;
  ppuVar14[-0x10] = puVar9;
  ppuVar14[-0x11] = puVar6;
  ppuVar14[-0x12] = unaff_r8;
  *(undefined8 *)(ppuVar14 + -0x14) = unaff_d8;
  puVar9 = (undefined4 *)0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
     (iVar2 = GameWorld::get_VIPClock(iVar2,0), iVar2 != 0)) {
    iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
    iVar5 = puVar10[8];
    puVar10 = (undefined4 *)0x0;
    if (iVar5 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar5,0);
      iVar5 = GameWorld::GetPlayerByUserID(iVar5,uVar3,0);
      if (iVar5 == 0) {
        fVar16 = 0.0;
        puVar10 = (undefined4 *)0xffffffff;
        puVar9 = (undefined4 *)0xffffffff;
      }
      else {
        puVar10 = (undefined4 *)Player::get_Team(iVar5,0);
        uVar3 = Player::get_Hp(iVar5,0);
        uVar4 = Player::get_MaxHp(iVar5,0);
        puVar9 = (undefined4 *)(0x32 - iVar2);
        uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        fVar16 = (float)uVar17 / (float)uVar18;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-0x15] = (undefined4 *)0x0;
        puVar9 = (undefined4 *)UserStateUI::UpdateTimerInfo(iVar2,puVar10,puVar9,fVar16);
        return puVar9;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppuVar14[-0x16] = (undefined4 *)0x231663;
  ppuVar14[-0x17] = ppuVar14 + -0xe;
  ppuVar14[-0x18] = puVar9;
  ppuVar14[-0x19] = puVar10;
  puVar9 = (undefined4 *)GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return puVar9;
}



