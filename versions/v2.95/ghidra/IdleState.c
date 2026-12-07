// IdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IdleState___ctor (IdleState_o* __this, const MethodInfo* method);
// RVA 0x71300

void IdleState::_ctor(void)

{
  return;
}



// void IdleState__NextState (IdleState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7ca10

void IdleState::NextState(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *extraout_r1_04;
  int extraout_r2;
  int iVar8;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint uVar9;
  code *pcVar10;
  code *unaff_r4;
  int unaff_r5;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 *puVar13;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 ****ppppuStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_cc;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  code *pcStack_94;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  code *pcStack_80;
  int iStack_7c;
  code *pcStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [3];
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pcVar12 = (code *)0x141c5ec;
  iVar8 = param_3;
  if (cRam0141c5ec == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8f1d0(0x183);
    *(undefined4 *)PTR_DAT_0127d0cc = uVar3;
    uVar3 = func_0x00e8f1d0(0x184);
    *(undefined4 *)PTR_DAT_0127d0d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x185);
    *(undefined4 *)PTR_DAT_0127d0d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x186);
    *(undefined4 *)PTR_DAT_0127d0d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x187);
    cRam0141c5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127d0dc = uVar3;
    iVar8 = extraout_r2;
  }
  if (param_2 != 0) {
    iVar8 = *(int *)(param_2 + 0x1c);
  }
  if (param_2 != 0 && iVar8 != 0) {
    iVar8 = *(int *)(param_2 + 0x11c);
    func_0x00e97d5c(&uStack_30,5);
    (*(code *)*puStack_2c)(uStack_30);
    if (*(int *)(param_2 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_30,0x12);
      (*(code *)*puStack_2c)(uStack_30);
      if ((*(int *)(param_2 + 0x48) != 0) &&
         (fVar4 = (float)PlayerSkill::GetSkill(*(int *)(param_2 + 0x48),0x1b),
         *(int *)(param_2 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_30,6);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,4,param_2);
        iVar5 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar5 == 1) {
          if (fVar4 <= 0.0) {
LAB_00080c10:
            if (*(int *)(param_2 + 0x1c) != 0) {
              func_0x00e97d5c(&uStack_30,6);
              iVar5 = (*(code *)*puStack_2c)(uStack_30);
              if (iVar5 == 0x11) {
LAB_00080c6a:
                piVar6 = *(int **)(param_2 + 0x1c);
                if (piVar6 != (int *)0x0) {
                  pcVar12 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
                  pcVar10 = (code *)(uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if ((((pcVar12 < pcVar10) ||
                       (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar10 * 4 + -4) !=
                        *(int *)PTR_DAT_0127cca0)) || (piVar6 == (int *)0x0)) ||
                     (iVar5 = Sniper::AttackDoneReadyZoomOut(piVar6,0), iVar5 == 1))
                  goto LAB_00080caa;
LAB_00080d92:
                  if (iVar8 != 0) {
                    iVar5 = *(int *)(iVar8 + 8);
                  }
                  if (iVar8 != 0 && iVar5 != 0) {
                    iVar5 = Player::Move(param_2,*(undefined4 *)(iVar5 + 0xc),
                                         *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14)
                                        );
                    goto LAB_00080dae;
                  }
                }
              }
              else if (*(int *)(param_2 + 0x1c) != 0) {
                func_0x00e97d5c(&uStack_30,6);
                iVar5 = (*(code *)*puStack_2c)(uStack_30);
                if (iVar5 == 0x12) goto LAB_00080c6a;
                if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_30,6);
                iVar5 = (*(code *)*puStack_2c)(uStack_30);
                if (iVar5 == 0x29) goto LAB_00080c6a;
LAB_00080caa:
                if (*(int *)(param_2 + 0x1c) != 0) {
                  func_0x00e97d5c(&uStack_30,6);
                  iVar5 = (*(code *)*puStack_2c)(uStack_30);
                  if (iVar5 == 3) {
LAB_00080ce6:
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
                       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 != 0)) {
                      uVar3 = 8;
LAB_00080d84:
                      func_0x00e97d5c(&uStack_30,uVar3);
                      iVar5 = (*(code *)*puStack_2c)(uStack_30,param_3);
                      goto LAB_00080d92;
                    }
                  }
                  else if (*(int *)(param_2 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_30,6);
                    iVar5 = (*(code *)*puStack_2c)(uStack_30);
                    if (iVar5 == 0xe) goto LAB_00080ce6;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if (((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) ||
                       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 == 0)) goto LAB_0008113e;
                    uVar3 = 10;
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
              unaff_r5 = 0;
              iVar5 = GameApp::GetGameWorld(iVar5,0);
              if (iVar5 != 0) {
                pcVar12 = (code *)GameWorld::GetCamera(iVar5,0);
                UnityEngine.Vector3::get_up(&uStack_3c,0,0);
                pcStack_6c = pcStack_34;
                uStack_68 = 0x3e800000;
                uStack_64 = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_48,0,uStack_3c,uStack_38);
                if (pcVar12 != (code *)0x0) {
                  *(undefined4 *)(pcVar12 + 0x44) = uStack_48;
                  *(undefined8 *)(pcVar12 + 0x48) = uStack_44;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (iVar8 != 0) {
            iVar5 = *(int *)(iVar8 + 8);
          }
          if (iVar8 != 0 && iVar5 != 0) {
            iVar5 = InputInfo::IsMoving(iVar5,0);
            puVar1 = PTR_DAT_0127c980;
            if (iVar5 == 1) {
              if (fVar4 <= 0.0) {
                iVar5 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(param_2);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = System.String::Concat(0,uVar11,uVar3,0);
                func_0x00e97d5c(&uStack_30,10,param_2);
                pcVar12 = (code *)*puStack_2c;
                (*pcVar12)(uStack_30,unaff_r5,2);
                Player::PlayWalkSound(param_2);
LAB_000810d2:
                if (*(int *)(iVar8 + 8) != 0) {
                  if (*(char *)(*(int *)(iVar8 + 8) + 8) == '\0') {
                    return;
                  }
                  if (*(int *)(param_2 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_30,0x18);
                    iVar8 = (*(code *)*puStack_2c)(uStack_30);
                    puVar1 = PTR_DAT_0127cc68;
                    if (iVar8 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_30,5,param_2);
                    (*(code *)*puStack_2c)(uStack_30,uVar3);
                    return;
                  }
                }
              }
              else if (*(int *)(iVar8 + 8) != 0) {
                uVar3 = *(undefined4 *)(*(int *)(iVar8 + 8) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = AnimationString::GetFlyAniString(0,uVar3,0);
                func_0x00e97d5c(&uStack_30,10,param_2);
                (*(code *)*puStack_2c)(uStack_30,uVar3,2);
                uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x34);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(param_2);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = System.String::Concat(0,uVar11,uVar3,0);
                func_0x00e97d5c(&uStack_30,10,param_2);
                pcVar12 = (code *)*puStack_2c;
                (*pcVar12)(uStack_30,unaff_r5,2);
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0cc);
                  unaff_r5 = AudioManager::GetInstance();
                  if ((*(int *)(param_2 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position(auStack_54,*(int *)(param_2 + 0xc),0),
                     unaff_r5 != 0)) {
                    puVar13 = auStack_54;
                    puVar7 = (undefined4 *)PTR_DAT_0127d0d0;
                    goto LAB_00080fb8;
                  }
                }
              }
            }
            else {
              *(undefined4 *)(param_2 + 0xe4) = 0xffffffff;
              puVar1 = PTR_DAT_0127c980;
              if (fVar4 <= 0.0) {
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0dc);
                  puVar1 = PTR_DAT_0127c980;
                  iVar5 = *(int *)PTR_DAT_0127c980;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *(int *)puVar1;
                  }
                  uVar11 = **(undefined4 **)(iVar5 + 0x50);
                  uVar3 = Player::GetWeaponAnimationSuffixAlter(param_2);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  unaff_r5 = System.String::Concat(0,uVar11,uVar3,0);
                  func_0x00e97d5c(&uStack_30,10,param_2);
                  pcVar12 = (code *)*puStack_2c;
                  (*pcVar12)(uStack_30,unaff_r5,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_30,10,param_2);
                unaff_r4 = (code *)*puStack_2c;
                (*unaff_r4)(uStack_30,uVar3,2);
                uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(param_2);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = System.String::Concat(0,uVar11,uVar3,0);
                func_0x00e97d5c(&uStack_30,10,param_2);
                pcVar12 = (code *)*puStack_2c;
                (*pcVar12)(uStack_30,unaff_r5,2);
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0d4);
                  unaff_r5 = AudioManager::GetInstance();
                  if ((*(int *)(param_2 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position(auStack_60,*(int *)(param_2 + 0xc),0),
                     unaff_r5 != 0)) {
                    puVar13 = auStack_60;
                    puVar7 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                    pcVar12 = (code *)puVar13[2];
                    pcStack_6c = pcVar12;
                    AudioManager::PlaySoundSingleAt(unaff_r5,*puVar7,*puVar13,puVar13[1]);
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
  uStack_70 = 0x81143;
  uVar3 = 0x141c5f0;
  pcStack_80 = unaff_r4;
  iStack_7c = unaff_r5;
  pcStack_78 = pcVar12;
  puStack_74 = auStack_54 + 0x13;
  if (cRam0141c5f0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141c5f0 = '\x01';
  }
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStack_88,4,extraout_r1);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_88,0x11,extraout_r1);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_88,0xe,extraout_r1);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    puVar1 = PTR_DAT_0127cc68;
    pcVar12 = (code *)PTR_DAT_0127cb14;
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_88,5,extraout_r1);
      (*(code *)*puStack_84)(uStack_88,uVar3);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
      iVar8 = GameMode::IsVSMode(iVar8,0);
      puVar1 = PTR_DAT_0127cc68;
      if (iVar8 == 1) {
        Player::OnWaitVSRebirth(extraout_r1);
        puVar1 = PTR_DAT_0127cc68;
        iVar8 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_88,5,extraout_r1);
      (*(code *)*puStack_84)(uStack_88,uVar3);
      if (((*(byte *)(*(int *)pcVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar12 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
        GameWorld::set_State(iVar8,3,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_8c = 0x812f7;
  iStack_9c = extraout_r1;
  uStack_98 = uVar3;
  pcStack_94 = pcVar12;
  ppuStack_90 = &puStack_74;
  if (cRam0141c5f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f4 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    Player::DoGravityForce(extraout_r1_00,extraout_r2_00);
    func_0x00e97d5c(&uStack_a4,4,extraout_r1_00);
    iVar8 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetCamera(iVar8,0), iVar8 != 0)) {
      func_0x00e97d5c(&uStack_a4,10);
      (*(code *)*puStack_a0)(uStack_a4,extraout_r2_00);
      return;
    }
  }
  func_0x00e899f0();
  uStack_a8 = 0x813a3;
  uStack_b0 = 0x141c5f4;
  iStack_b4 = extraout_r1_00;
  pppuStack_ac = &ppuStack_90;
  if (cRam0141c5f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f8 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    Player::GetKnocked(extraout_r1_01);
    func_0x00e97d5c(&uStack_c0,4,extraout_r1_01);
    iVar8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
       (iVar8 = GameWorld::GetCamera(iVar8,0), iVar8 != 0)) {
      func_0x00e97d5c(&uStack_c0,0xb);
      (*(code *)*puStack_bc)(uStack_c0,extraout_r2_01);
      return;
    }
  }
  func_0x00e899f0();
  uStack_c4 = 0x8144d;
  iStack_cc = extraout_r1_01;
  pppiStack_c8 = (int ***)&pppuStack_ac;
  if (cRam0141c5fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1_02 != 0) {
    iVar8 = Player::DoVSLose(extraout_r1_02);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_d8,4,extraout_r1_02);
    iVar8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) {
      GameWorld::set_State(iVar8,3,0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x814e1;
  uStack_e4 = 0x141c5f8;
  uStack_e8 = 0x141c5fc;
  uVar3 = 0x141c600;
  iStack_ec = extraout_r1_02;
  ppppuStack_e0 = &pppiStack_c8;
  if (cRam0141c600 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_03 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_f4,4,extraout_r1_03);
  iVar8 = (*(code *)*puStack_f0)(uStack_f4);
  if (iVar8 == 1) {
    func_0x00e97d5c(&uStack_f4,0x10,extraout_r1_03);
    iVar8 = (*(code *)*puStack_f0)(uStack_f4);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_f8 = 0x81653;
        iStack_104 = extraout_r1_03;
        uStack_100 = uVar3;
        ppppuStack_fc = &ppppuStack_e0;
        if (cRam0141c604 == '\0') {
          uVar3 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_04 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_10c,4,extraout_r1_04);
        iVar8 = (*(code *)*puStack_108)(uStack_10c);
        if ((iVar8 == 1) && (iVar8 = Player::DoWaitVSRebirth(extraout_r1_04), iVar8 == 1)) {
          uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar9 <= *(byte *)(*extraout_r1_04 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_04 + 0x58) + uVar9 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_04);
          }
        }
        return;
      }
      iVar8 = GameMode::IsVSMode(iVar8,0);
      puVar2 = PTR_DAT_0127cc68;
      if (iVar8 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_03);
        puVar1 = PTR_DAT_0127cc68;
        iVar8 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_f4,5,extraout_r1_03);
        (*(code *)*puStack_f0)(uStack_f4,uVar3);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_f4,5,extraout_r1_03);
        (*(code *)*puStack_f0)(uStack_f4,uVar3);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance(0,0);
        if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_0008164e;
        GameWorld::set_State(iVar8,3,0);
      }
    }
  }
  return;
}



