// GetHurtState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetHurtState___ctor (GetHurtState_o* __this, const MethodInfo* method);
// RVA 0x71310

void GetHurtState::_ctor(void)

{
  return;
}



// void GetHurtState__NextState (GetHurtState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7c950

void GetHurtState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *extraout_r1_05;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  undefined *puVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 *****pppppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *****pppppuStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  int iStack_e4;
  int ****ppppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_cc;
  undefined4 uStack_c8;
  int ****ppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  code *pcStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  code *pcStack_98;
  undefined *puStack_94;
  code *pcStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  undefined4 auStack_6c [3];
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c5e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141c5e8 = '\x01';
  }
  puVar11 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (param_2 != 0) {
    iVar3 = Player::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x10),0x3f800000);
    puVar11 = PTR_DAT_0127cc68;
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = **(undefined4 **)(*(int *)puVar11 + 0x50);
      func_0x00e97d5c(&iStack_18,5,param_2);
      (*(code *)*puStack_14)(iStack_18,uVar2);
    }
    return;
  }
  func_0x00e899f0();
  uStack_1c = 0x80a0f;
  pcVar13 = (code *)0x141c5ec;
  iVar3 = extraout_r2;
  piStack_20 = auStack_6c + 0x19;
  if (cRam0141c5ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8f1d0(0x183);
    *(undefined4 *)PTR_DAT_0127d0cc = uVar2;
    uVar2 = func_0x00e8f1d0(0x184);
    *(undefined4 *)PTR_DAT_0127d0d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x185);
    *(undefined4 *)PTR_DAT_0127d0d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x186);
    *(undefined4 *)PTR_DAT_0127d0d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x187);
    cRam0141c5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127d0dc = uVar2;
    iVar3 = extraout_r2_00;
  }
  if (extraout_r1 != 0) {
    iVar3 = *(int *)(extraout_r1 + 0x1c);
  }
  pcVar10 = (code *)0x0;
  if (extraout_r1 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(extraout_r1 + 0x11c);
    func_0x00e97d5c(&uStack_48,5);
    (*(code *)*puStack_44)(uStack_48);
    if (*(int *)(extraout_r1 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_48,0x12);
      (*(code *)*puStack_44)(uStack_48);
      if ((*(int *)(extraout_r1 + 0x48) != 0) &&
         (fVar4 = (float)PlayerSkill::GetSkill(*(int *)(extraout_r1 + 0x48),0x1b),
         *(int *)(extraout_r1 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_48,6);
        (*(code *)*puStack_44)(uStack_48);
        func_0x00e97d5c(&uStack_48,4,extraout_r1);
        iVar5 = (*(code *)*puStack_44)(uStack_48);
        if (iVar5 == 1) {
          if (fVar4 <= 0.0) {
LAB_00080c10:
            if (*(int *)(extraout_r1 + 0x1c) != 0) {
              func_0x00e97d5c(&uStack_48,6);
              iVar5 = (*(code *)*puStack_44)(uStack_48);
              if (iVar5 == 0x11) {
LAB_00080c6a:
                piVar6 = *(int **)(extraout_r1 + 0x1c);
                if (piVar6 != (int *)0x0) {
                  pcVar13 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
                  pcVar9 = (code *)(uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if ((((pcVar13 < pcVar9) ||
                       (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar9 * 4 + -4) !=
                        *(int *)PTR_DAT_0127cca0)) || (piVar6 == (int *)0x0)) ||
                     (iVar5 = Sniper::AttackDoneReadyZoomOut(piVar6,0), iVar5 == 1))
                  goto LAB_00080caa;
LAB_00080d92:
                  if (iVar3 != 0) {
                    iVar5 = *(int *)(iVar3 + 8);
                  }
                  if (iVar3 != 0 && iVar5 != 0) {
                    iVar5 = Player::Move(extraout_r1,*(undefined4 *)(iVar5 + 0xc),
                                         *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)
                                        );
                    goto LAB_00080dae;
                  }
                }
              }
              else if (*(int *)(extraout_r1 + 0x1c) != 0) {
                func_0x00e97d5c(&uStack_48,6);
                iVar5 = (*(code *)*puStack_44)(uStack_48);
                if (iVar5 == 0x12) goto LAB_00080c6a;
                if (*(int *)(extraout_r1 + 0x1c) == 0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_48,6);
                iVar5 = (*(code *)*puStack_44)(uStack_48);
                if (iVar5 == 0x29) goto LAB_00080c6a;
LAB_00080caa:
                if (*(int *)(extraout_r1 + 0x1c) != 0) {
                  func_0x00e97d5c(&uStack_48,6);
                  iVar5 = (*(code *)*puStack_44)(uStack_48);
                  if (iVar5 == 3) {
LAB_00080ce6:
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
                       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 != 0)) {
                      uVar2 = 8;
LAB_00080d84:
                      func_0x00e97d5c(&uStack_48,uVar2);
                      iVar5 = (*(code *)*puStack_44)(uStack_48,extraout_r2);
                      goto LAB_00080d92;
                    }
                  }
                  else if (*(int *)(extraout_r1 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_48,6);
                    iVar5 = (*(code *)*puStack_44)(uStack_48);
                    if (iVar5 == 0xe) goto LAB_00080ce6;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if (((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) ||
                       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 == 0)) goto LAB_0008113e;
                    uVar2 = 10;
                    goto LAB_00080d84;
                  }
                }
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 != 0) {
              puVar11 = (undefined *)0x0;
              iVar5 = GameApp::GetGameWorld(iVar5,0);
              if (iVar5 != 0) {
                pcVar13 = (code *)GameWorld::GetCamera(iVar5,0);
                UnityEngine.Vector3::get_up(&uStack_54,0,0);
                pcStack_84 = pcStack_4c;
                uStack_80 = 0x3e800000;
                uStack_7c = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_60,0,uStack_54,uStack_50);
                if (pcVar13 != (code *)0x0) {
                  *(undefined4 *)(pcVar13 + 0x44) = uStack_60;
                  *(undefined8 *)(pcVar13 + 0x48) = uStack_5c;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar3 + 8);
          }
          if (iVar3 != 0 && iVar5 != 0) {
            iVar5 = InputInfo::IsMoving(iVar5,0);
            puVar1 = PTR_DAT_0127c980;
            if (iVar5 == 1) {
              if (fVar4 <= 0.0) {
                iVar5 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
                uVar2 = Player::GetWeaponAnimationSuffixAlter(extraout_r1);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar11 = (undefined *)System.String::Concat(0,uVar12,uVar2,0);
                func_0x00e97d5c(&uStack_48,10,extraout_r1);
                pcVar13 = (code *)*puStack_44;
                (*pcVar13)(uStack_48,puVar11,2);
                Player::PlayWalkSound(extraout_r1);
LAB_000810d2:
                if (*(int *)(iVar3 + 8) != 0) {
                  if (*(char *)(*(int *)(iVar3 + 8) + 8) == '\0') {
                    return;
                  }
                  if (*(int *)(extraout_r1 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_48,0x18);
                    iVar3 = (*(code *)*puStack_44)(uStack_48);
                    puVar11 = PTR_DAT_0127cc68;
                    if (iVar3 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_48,5,extraout_r1);
                    (*(code *)*puStack_44)(uStack_48,uVar2);
                    return;
                  }
                }
              }
              else if (*(int *)(iVar3 + 8) != 0) {
                uVar2 = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar2 = AnimationString::GetFlyAniString(0,uVar2,0);
                func_0x00e97d5c(&uStack_48,10,extraout_r1);
                (*(code *)*puStack_44)(uStack_48,uVar2,2);
                uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x34);
                uVar2 = Player::GetWeaponAnimationSuffixAlter(extraout_r1);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar11 = (undefined *)System.String::Concat(0,uVar12,uVar2,0);
                func_0x00e97d5c(&uStack_48,10,extraout_r1);
                pcVar13 = (code *)*puStack_44;
                (*pcVar13)(uStack_48,puVar11,2);
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0cc);
                  puVar11 = (undefined *)AudioManager::GetInstance();
                  if ((*(int *)(extraout_r1 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position(auStack_6c,*(int *)(extraout_r1 + 0xc),0),
                     puVar11 != (undefined *)0x0)) {
                    puVar14 = auStack_6c;
                    puVar7 = (undefined4 *)PTR_DAT_0127d0d0;
                    goto LAB_00080fb8;
                  }
                }
              }
            }
            else {
              *(undefined4 *)(extraout_r1 + 0xe4) = 0xffffffff;
              puVar1 = PTR_DAT_0127c980;
              if (fVar4 <= 0.0) {
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0dc);
                  puVar11 = PTR_DAT_0127c980;
                  iVar5 = *(int *)PTR_DAT_0127c980;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar11;
                  }
                  uVar12 = **(undefined4 **)(iVar5 + 0x50);
                  uVar2 = Player::GetWeaponAnimationSuffixAlter(extraout_r1);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar11 = (undefined *)System.String::Concat(0,uVar12,uVar2,0);
                  func_0x00e97d5c(&uStack_48,10,extraout_r1);
                  pcVar13 = (code *)*puStack_44;
                  (*pcVar13)(uStack_48,puVar11,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_48,10,extraout_r1);
                pcVar10 = (code *)*puStack_44;
                (*pcVar10)(uStack_48,uVar2,2);
                uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                uVar2 = Player::GetWeaponAnimationSuffixAlter(extraout_r1);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar11 = (undefined *)System.String::Concat(0,uVar12,uVar2,0);
                func_0x00e97d5c(&uStack_48,10,extraout_r1);
                pcVar13 = (code *)*puStack_44;
                (*pcVar13)(uStack_48,puVar11,2);
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0d4);
                  puVar11 = (undefined *)AudioManager::GetInstance();
                  if ((*(int *)(extraout_r1 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position(auStack_78,*(int *)(extraout_r1 + 0xc),0),
                     puVar11 != (undefined *)0x0)) {
                    puVar14 = auStack_78;
                    puVar7 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                    pcVar13 = (code *)puVar14[2];
                    pcStack_84 = pcVar13;
                    AudioManager::PlaySoundSingleAt(puVar11,*puVar7,*puVar14,puVar14[1]);
                    goto LAB_000810d2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0008113e:
  func_0x00e899f0();
  uStack_88 = 0x81143;
  uVar2 = 0x141c5f0;
  pcStack_98 = pcVar10;
  puStack_94 = puVar11;
  pcStack_90 = pcVar13;
  ppiStack_8c = &piStack_20;
  if (cRam0141c5f0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5f0 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    func_0x00e97d5c(&uStack_a0,4,extraout_r1_00);
    iVar3 = (*(code *)*puStack_9c)(uStack_a0);
    if (iVar3 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_a0,0x11,extraout_r1_00);
    iVar3 = (*(code *)*puStack_9c)(uStack_a0);
    if (iVar3 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_a0,0xe,extraout_r1_00);
    iVar3 = (*(code *)*puStack_9c)(uStack_a0);
    puVar11 = PTR_DAT_0127cc68;
    pcVar13 = (code *)PTR_DAT_0127cb14;
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_a0,5,extraout_r1_00);
      (*(code *)*puStack_9c)(uStack_a0,uVar2);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
      iVar3 = GameMode::IsVSMode(iVar3,0);
      puVar11 = PTR_DAT_0127cc68;
      if (iVar3 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_00);
        puVar11 = PTR_DAT_0127cc68;
        iVar3 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
          if (*(int *)(iVar3 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)puVar11;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_a0,5,extraout_r1_00);
      (*(code *)*puStack_9c)(uStack_a0,uVar2);
      if (((*(byte *)(*(int *)pcVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
        GameWorld::set_State(iVar3,3,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_a4 = 0x812f7;
  iStack_b4 = extraout_r1_00;
  uStack_b0 = uVar2;
  pcStack_ac = pcVar13;
  pppiStack_a8 = &ppiStack_8c;
  if (cRam0141c5f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c5f4 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    Player::DoGravityForce(extraout_r1_01,extraout_r2_01);
    func_0x00e97d5c(&uStack_bc,4,extraout_r1_01);
    iVar3 = (*(code *)*puStack_b8)(uStack_bc);
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
       (iVar3 = GameWorld::GetCamera(iVar3,0), iVar3 != 0)) {
      func_0x00e97d5c(&uStack_bc,10);
      (*(code *)*puStack_b8)(uStack_bc,extraout_r2_01);
      return;
    }
  }
  func_0x00e899f0();
  uStack_c0 = 0x813a3;
  uStack_c8 = 0x141c5f4;
  iStack_cc = extraout_r1_01;
  ppppiStack_c4 = &pppiStack_a8;
  if (cRam0141c5f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c5f8 = '\x01';
  }
  if (extraout_r1_02 != 0) {
    Player::GetKnocked(extraout_r1_02);
    func_0x00e97d5c(&uStack_d8,4,extraout_r1_02);
    iVar3 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
       (iVar3 = GameWorld::GetCamera(iVar3,0), iVar3 != 0)) {
      func_0x00e97d5c(&uStack_d8,0xb);
      (*(code *)*puStack_d4)(uStack_d8,extraout_r2_02);
      return;
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x8144d;
  iStack_e4 = extraout_r1_02;
  ppppiStack_e0 = (int ****)&ppppiStack_c4;
  if (cRam0141c5fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1_03 != 0) {
    iVar3 = Player::DoVSLose(extraout_r1_03);
    if (iVar3 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_f0,4,extraout_r1_03);
    iVar3 = (*(code *)*puStack_ec)(uStack_f0);
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      GameWorld::set_State(iVar3,3,0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_f4 = 0x814e1;
  uStack_fc = 0x141c5f8;
  uStack_100 = 0x141c5fc;
  uVar2 = 0x141c600;
  iStack_104 = extraout_r1_03;
  pppppuStack_f8 = &ppppiStack_e0;
  if (cRam0141c600 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_04 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_10c,4,extraout_r1_04);
  iVar3 = (*(code *)*puStack_108)(uStack_10c);
  if (iVar3 == 1) {
    func_0x00e97d5c(&uStack_10c,0x10,extraout_r1_04);
    iVar3 = (*(code *)*puStack_108)(uStack_10c);
    puVar11 = PTR_DAT_0127cb14;
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_110 = 0x81653;
        iStack_11c = extraout_r1_04;
        uStack_118 = uVar2;
        pppppuStack_114 = &pppppuStack_f8;
        if (cRam0141c604 == '\0') {
          uVar2 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar2;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_05 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_124,4,extraout_r1_05);
        iVar3 = (*(code *)*puStack_120)(uStack_124);
        if ((iVar3 == 1) && (iVar3 = Player::DoWaitVSRebirth(extraout_r1_05), iVar3 == 1)) {
          uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar8 <= *(byte *)(*extraout_r1_05 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_05 + 0x58) + uVar8 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_05);
          }
        }
        return;
      }
      iVar3 = GameMode::IsVSMode(iVar3,0);
      puVar1 = PTR_DAT_0127cc68;
      if (iVar3 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_04);
        puVar11 = PTR_DAT_0127cc68;
        iVar3 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
          if (*(int *)(iVar3 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)puVar11;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_10c,5,extraout_r1_04);
        (*(code *)*puStack_108)(uStack_10c,uVar2);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_10c,5,extraout_r1_04);
        (*(code *)*puStack_108)(uStack_10c,uVar2);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) goto LAB_0008164e;
        GameWorld::set_State(iVar3,3,0);
      }
    }
  }
  return;
}



