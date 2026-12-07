// AttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AttackState___ctor (AttackState_o* __this, const MethodInfo* method);
// RVA 0x71318

void AttackState::_ctor(void)

{
  return;
}



// void AttackState__NextState (AttackState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7b18c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AttackState::NextState(undefined4 param_1,int param_2,code *param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int *extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  code *pcVar13;
  code *pcVar14;
  code *unaff_r6;
  code *pcVar15;
  int *unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 ****ppppuStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 ****ppppuStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b4;
  undefined4 ****ppppuStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  int ***pppiStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  code *pcStack_168;
  undefined *puStack_164;
  code *pcStack_160;
  undefined4 ***pppuStack_15c;
  undefined4 uStack_158;
  code *pcStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 auStack_148 [3];
  undefined4 auStack_13c [3];
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined8 uStack_110;
  code *pcStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  undefined *puStack_f8;
  code *pcStack_f4;
  undefined4 **ppuStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  code *pcStack_e0;
  undefined *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  code *pcStack_b8;
  code *pcStack_b4;
  undefined4 auStack_b0 [3];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_8c [3];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [3];
  undefined4 auStack_5c [3];
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pcVar14 = (code *)(auStack_5c + 0xb);
  uVar2 = (uint)bRam0141c5e4;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (code *)0x1;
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
    *(undefined4 *)PTR_DAT_0127d0dc = uVar3;
    uVar2 = func_0x00e8f1d0(0xe2);
    bRam0141c5e4 = 1;
    *(uint *)PTR_DAT_0127ce48 = uVar2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_2 + 0x48);
  }
  puVar6 = (undefined *)0x141c5e4;
  pcVar15 = param_3;
  if (param_2 == 0 || uVar2 == 0) goto LAB_0008094a;
  unaff_r10 = *(int **)(param_2 + 0x1c);
  unaff_r6 = *(code **)(param_2 + 0x11c);
  puVar4 = (undefined *)PlayerSkill::GetSkill(uVar2,0x1b);
  func_0x00e97d5c(&uStack_38,4,param_2);
  unaff_d8 = CONCAT44(puVar4,puVar4);
  iVar5 = (*(code *)*uStack_34)(uStack_38);
  puVar6 = puVar4;
  if (iVar5 != 1) goto LAB_0007f5de;
  if ((float)puVar4 <= 0.0) {
LAB_0007f362:
    if (*(int *)(param_2 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_38,6);
      iVar5 = (*(code *)*uStack_34)(uStack_38);
      if (iVar5 == 0x11) {
LAB_0007f3bc:
        if (*(int *)(param_2 + 0x1c) != 0) {
          func_0x00e97d5c(&uStack_38,0x1b);
          iVar5 = (*(code *)*uStack_34)(uStack_38);
          if (iVar5 != 1) goto LAB_0007f4d8;
          if (unaff_r10 != (int *)0x0) goto LAB_0007f3e4;
        }
      }
      else {
        if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
        func_0x00e97d5c(&uStack_38,6);
        iVar5 = (*(code *)*uStack_34)(uStack_38);
        if (iVar5 == 0x12) goto LAB_0007f3bc;
        if (unaff_r10 == (int *)0x0) goto LAB_0008094a;
        func_0x00e97d5c(&uStack_38,6,unaff_r10);
        iVar5 = (*(code *)*uStack_34)(uStack_38);
        if (iVar5 == 0x29) goto LAB_0007f3bc;
LAB_0007f3e4:
        func_0x00e97d5c(&uStack_38,7,unaff_r10);
        iVar5 = (*(code *)*uStack_34)(uStack_38);
        if (iVar5 == 1) {
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar5 = (*(code *)*uStack_34)(uStack_38);
          if (iVar5 == 0xc) goto LAB_0007f43e;
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar5 = (*(code *)*uStack_34)(uStack_38);
          if (iVar5 == 0x10) goto LAB_0007f43e;
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar5 = (*(code *)*uStack_34)(uStack_38);
          if (iVar5 == 8) goto LAB_0007f43e;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if (((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) ||
             (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 == 0)) goto LAB_0008094a;
          uVar3 = 7;
LAB_0007f4ca:
          func_0x00e97d5c(&uStack_38,uVar3);
          iVar5 = (*(code *)*uStack_34)(uStack_38,param_3);
LAB_0007f4d8:
          if (unaff_r6 != (code *)0x0) {
            iVar5 = *(int *)(unaff_r6 + 8);
          }
          if (unaff_r6 != (code *)0x0 && iVar5 != 0) {
            Player::Move(param_2,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                         *(undefined4 *)(iVar5 + 0x14));
            if (*(int *)(unaff_r6 + 8) != 0) {
              iVar5 = InputInfo::IsMoving(*(int *)(unaff_r6 + 8),0);
              if (iVar5 == 1) {
                if ((float)puVar4 <= 0.0) {
                  Player::PlayWalkSound(param_2);
                  goto LAB_0007f5de;
                }
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0cc);
                  puVar6 = (undefined *)AudioManager::GetInstance();
                  if (*(int *)(param_2 + 0xc) != 0) {
                    UnityEngine.Transform::get_position(auStack_5c,*(int *)(param_2 + 0xc),0);
                    pcVar14 = unaff_r6;
                    if (puVar6 != (undefined *)0x0) {
                      puVar8 = auStack_5c;
                      puVar12 = (undefined4 *)PTR_DAT_0127d0d0;
                      goto LAB_0007f5b4;
                    }
                  }
                }
              }
              else {
                *(undefined4 *)(param_2 + 0xe4) = 0xffffffff;
                iVar5 = AudioManager::GetInstance();
                if (iVar5 != 0) {
                  if ((float)puVar4 <= 0.0) {
                    AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0dc);
LAB_0007f5de:
                    if (*(int *)(param_2 + 0x1c) != 0) {
                      func_0x00e97d5c(&uStack_38,0x14);
                      (*(code *)*uStack_34)(uStack_38);
                      if (*(int *)(param_2 + 0x1c) != 0) {
                        func_0x00e97d5c(&uStack_38,0x11);
                        (*(code *)*uStack_34)(uStack_38,param_3);
                        if (*(int *)(param_2 + 0x1c) != 0) {
                          func_0x00e97d5c(&uStack_38,0x12);
                          (*(code *)*uStack_34)(uStack_38);
                          pcVar14 = param_3;
                          if (*(int *)(param_2 + 0x1c) != 0) {
                            pcStack_b4 = unaff_r6;
                            func_0x00e97d5c(&uStack_38,7);
                            puVar6 = (undefined *)(*(code *)*uStack_34)(uStack_38);
                            func_0x00e97d5c(&uStack_38,4,param_2);
                            pcVar15 = (code *)0x8;
                            if (puVar6 != (undefined *)0x0) {
                              pcVar15 = (code *)0x2;
                            }
                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                            if (iVar5 != 1) goto LAB_0007f774;
                            if (unaff_r10 != (int *)0x0) {
                              func_0x00e97d5c(&uStack_38,6,unaff_r10);
                              iVar5 = (*(code *)*uStack_34)(uStack_38);
                              if (iVar5 != 0x11) {
                                func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                iVar5 = (*(code *)*uStack_34)(uStack_38);
                                if (iVar5 != 0x12) {
                                  func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                  iVar5 = (*(code *)*uStack_34)(uStack_38);
                                  if (iVar5 != 0x29) goto LAB_0007f774;
                                }
                              }
                              unaff_r6 = (code *)(uint)*(byte *)(*unaff_r10 + 0xa8);
                              pcVar13 = (code *)(uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                              piVar11 = (int *)0x0;
                              if ((pcVar13 <= unaff_r6) &&
                                 (*(int *)(*(int *)(*unaff_r10 + 0x58) + (int)pcVar13 * 4 + -4) ==
                                  *(int *)PTR_DAT_0127cca0)) {
                                piVar11 = unaff_r10;
                              }
                              iVar5 = 0;
                              if (pcStack_b4 != (code *)0x0) {
                                iVar5 = *(int *)(pcStack_b4 + 8);
                              }
                              if (pcStack_b4 != (code *)0x0 && iVar5 != 0) {
                                if (*(char *)(iVar5 + 8) == '\0') {
                                  if (piVar11 != (int *)0x0) {
                                    iVar5 = Sniper::AttackDoneReadyZoomOut(piVar11,0);
                                    if (iVar5 != 1) goto LAB_0007f774;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar5 = GameApp::GetInstance(0,0);
                                    if (iVar5 != 0) {
                                      iVar5 = GameApp::GetGameWorld(iVar5,0);
                                      if (iVar5 != 0) {
                                        iVar5 = GameWorld::GetCamera(iVar5,0);
                                        if (iVar5 != 0) {
                                          func_0x00e97d5c(&uStack_38,10);
                                          (*(code *)*uStack_34)(uStack_38,param_3);
                                          goto LAB_0007f774;
                                        }
                                      }
                                    }
                                  }
                                }
                                else {
                                  *(undefined1 *)(param_2 + 0x154) = 0;
LAB_0007f774:
                                  if (*(int *)(param_2 + 0x1c) != 0) {
                                    func_0x00e97d5c(&uStack_38,0x1b);
                                    iVar5 = (*(code *)*uStack_34)(uStack_38);
                                    if (iVar5 == 1) {
                                      func_0x00e97d5c(&uStack_38,4,param_2);
                                      puVar6 = (undefined *)(*(code *)*uStack_34)(uStack_38);
                                      if (unaff_r10 == (int *)0x0) goto LAB_0008094a;
                                      func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                      iVar5 = (*(code *)*uStack_34)(uStack_38);
                                      pcVar13 = pcStack_b4;
                                      if (puVar6 == (undefined *)0x1) {
                                        pcVar13 = param_3;
                                        if (iVar5 != 0x11) {
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 == 0x12) goto LAB_0007f7f8;
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 == 0x29) goto LAB_0007f7f8;
                                          iVar5 = Player::Attack(param_2);
                                          unaff_r6 = pcStack_b4;
                                          goto LAB_0007fee6;
                                        }
LAB_0007f7f8:
                                        unaff_r6 = pcStack_b4;
                                        iVar5 = *(int *)PTR_DAT_0127cca0;
                                        piVar11 = (int *)0x0;
                                        if (((uint)*(byte *)(iVar5 + 0xa8) <=
                                             (uint)*(byte *)(*unaff_r10 + 0xa8)) &&
                                           (*(int *)(*(int *)(*unaff_r10 + 0x58) +
                                                     (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) ==
                                            iVar5)) {
                                          piVar11 = unaff_r10;
                                        }
                                        if (pcStack_b4 != (code *)0x0) {
                                          iVar5 = *(int *)(pcStack_b4 + 8);
                                        }
                                        if (pcStack_b4 == (code *)0x0 || iVar5 == 0)
                                        goto LAB_0008094a;
                                        if ((*(char *)(iVar5 + 8) == '\0') &&
                                           (*(char *)(param_2 + 0x154) == '\0')) {
                                          *(undefined1 *)(param_2 + 0x154) = 1;
                                          iVar5 = Player::Attack(param_2);
                                          goto LAB_0007fee6;
                                        }
                                        if (piVar11 == (int *)0x0) goto LAB_0008094a;
                                        Sniper::Aim(piVar11,param_3,0);
                                        if (*(int *)(unaff_r6 + 8) == 0) goto LAB_0008094a;
                                        iVar5 = InputInfo::IsMoving(*(int *)(unaff_r6 + 8),0);
                                        if (iVar5 != 0) {
                                          if (0.0 < (float)puVar4) {
                                            iVar5 = *(int *)(unaff_r6 + 8);
                                            goto LAB_0007fa2a;
                                          }
                                          goto LAB_0007fc08;
                                        }
LAB_0007fa84:
                                        piVar11 = (int *)PTR_DAT_0127c980;
                                        iVar5 = *(int *)PTR_DAT_0127c980;
                                        if (0.0 < (float)puVar4) {
                                          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) &&
                                             (*(int *)(iVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          uVar3 = *(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x20);
                                          func_0x00e97d5c(&uStack_38,10,param_2);
                                          (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                          uVar3 = *(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x20);
LAB_0007fadc:
                                          uVar7 = Player::GetWeaponAnimationSuffixAlter(param_2);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          uVar3 = System.String::Concat(0,uVar3,uVar7,0);
                                          uVar7 = 0xb;
                                          goto LAB_000808c6;
                                        }
                                        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          goto LAB_00080884;
                                        }
                                        goto LAB_00080886;
                                      }
                                      pcVar14 = pcVar13;
                                      if (iVar5 == 0x11) {
LAB_0007fa00:
                                        if (pcVar13 != (code *)0x0) {
                                          iVar5 = *(int *)(pcVar13 + 8);
                                        }
                                        if (pcVar13 != (code *)0x0 && iVar5 != 0) {
                                          if (*(char *)(iVar5 + 8) != '\0') {
                                            iVar5 = InputInfo::IsMoving(iVar5,0);
                                            if (iVar5 == 0) goto LAB_0007fa84;
                                            if (0.0 < (float)puVar4) {
                                              iVar5 = *(int *)(pcVar13 + 8);
LAB_0007fa2a:
                                              puVar4 = PTR_DAT_0127c980;
                                              pcVar14 = pcVar13;
                                              if (iVar5 != 0) {
                                                uVar3 = *(undefined4 *)(iVar5 + 0x18);
                                                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                uVar3 = AnimationString::GetFlyAniString(0,uVar3,0);
                                                func_0x00e97d5c(&uStack_38,10,param_2);
                                                (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                                uVar3 = *(undefined4 *)
                                                         (*(int *)(*(int *)puVar4 + 0x50) + 0x34);
                                                goto LAB_0007fadc;
                                              }
                                              goto LAB_0008094a;
                                            }
LAB_0007fc08:
                                            puVar6 = PTR_DAT_0127c980;
                                            iVar5 = *(int *)PTR_DAT_0127c980;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
                                            goto LAB_0008088a;
                                          }
                                          iVar5 = Weapon::get_Adjuster(unaff_r10,0);
                                          if (iVar5 != 0) {
                                            uVar16 = CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)
                                                             );
                                            uVar17 = FloatVectorAdd(uVar16,0xbf000000bf000000,2);
                                            unaff_r6 = (code *)0x0;
                                            uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s3,
                                                                                     _UNK_0007ff58),
                                                                     2,0x20);
                                            if (0.0 < (float)puVar4) {
                                              uVar16 = CONCAT44(extraout_s1,_UNK_0007ff5c);
                                            }
                                            uVar16 = FloatVectorAdd(uVar17,uVar16,2);
                                            uVar7 = (undefined4)uVar16;
                                            iVar5 = *(int *)(param_2 + 0xc);
                                            UnityEngine.Vector3::get_up(&uStack_74,0,0);
                                            uStack_d0 = uStack_6c;
                                            uStack_cc = 0;
                                            uVar3 = UnityEngine.Vector3::op_UnaryNegation
                                                              (&uStack_80,0,uStack_74,uStack_70);
                                            puVar6 = (undefined *)0x0;
                                            if (iVar5 != 0) {
                                              uStack_cc = 0;
                                              uStack_d0 = uVar7;
                                              UnityEngine.Transform::RotateAround
                                                        (uVar3,iVar5,uStack_80,uStack_7c,uStack_78);
                                              func_0x00e97d5c(&uStack_38,0x1a,unaff_r10);
                                              (*(code *)*uStack_34)(uStack_38);
                                              puVar6 = *(undefined **)(param_2 + 0xc);
                                              uVar3 = UnityEngine.Vector3::get_up(auStack_8c,0,0);
                                              if (puVar6 != (undefined *)0x0) {
                                                puVar8 = auStack_8c;
                                                goto LAB_0007fec2;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                        iVar5 = (*(code *)*uStack_34)(uStack_38);
                                        if (iVar5 == 0x12) goto LAB_0007fa00;
                                        func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                        iVar5 = (*(code *)*uStack_34)(uStack_38);
                                        if (iVar5 == 0x29) goto LAB_0007fa00;
                                        iVar5 = Weapon::get_Adjuster(unaff_r10,0);
                                        if (iVar5 == 0) goto LAB_0008094a;
                                        uVar16 = CONCAT44(extraout_s1_00,_UNK_0007ff58);
                                        unaff_r6 = (code *)0x0;
                                        uVar17 = FloatVectorMult(CONCAT44(extraout_s3_00,
                                                                          *(undefined4 *)(iVar5 + 8)
                                                                         ),uVar16,2,0x20);
                                        if (0.0 < (float)puVar4) {
                                          uVar16 = CONCAT44(extraout_s1_00,_UNK_0007ff60);
                                        }
                                        uVar16 = FloatVectorAdd(uVar17,uVar16,2);
                                        uVar7 = (undefined4)uVar16;
                                        iVar5 = *(int *)(param_2 + 0xc);
                                        UnityEngine.Vector3::get_up(&uStack_98,0,0);
                                        uStack_d0 = uStack_90;
                                        uStack_cc = 0;
                                        uVar3 = UnityEngine.Vector3::op_UnaryNegation
                                                          (&uStack_a4,0,uStack_98,uStack_94);
                                        puVar6 = (undefined *)0x0;
                                        if (iVar5 == 0) goto LAB_0008094a;
                                        uStack_cc = 0;
                                        uStack_d0 = uVar7;
                                        UnityEngine.Transform::RotateAround
                                                  (uVar3,iVar5,uStack_a4,uStack_a0,uStack_9c);
                                        func_0x00e97d5c(&uStack_38,0x1a,unaff_r10);
                                        (*(code *)*uStack_34)(uStack_38);
                                        puVar6 = *(undefined **)(param_2 + 0xc);
                                        uVar3 = UnityEngine.Vector3::get_up(auStack_b0,0,0);
                                        if (puVar6 == (undefined *)0x0) goto LAB_0008094a;
                                        puVar8 = auStack_b0;
LAB_0007fec2:
                                        uStack_cc = 0;
                                        uStack_d0 = uVar7;
                                        iVar5 = UnityEngine.Transform::RotateAround
                                                          (uVar3,puVar6,*puVar8,puVar8[1],puVar8[2])
                                        ;
                                        unaff_r6 = pcVar13;
LAB_0007fee6:
                                        if (unaff_r6 != (code *)0x0) {
                                          iVar5 = *(int *)(unaff_r6 + 8);
                                        }
                                        pcVar14 = pcVar13;
                                        if (unaff_r6 == (code *)0x0 || iVar5 == 0)
                                        goto LAB_0008094a;
                                        iVar5 = InputInfo::IsMoving(iVar5,0);
                                        puVar1 = PTR_DAT_0127c980;
                                        if (iVar5 != 1) {
                                          if ((float)puVar4 <= 0.0) {
                                            iVar5 = *(int *)PTR_DAT_0127c980;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) == 0) ||
                                               (*(int *)(iVar5 + 0x60) != 0)) {
                                              pcStack_b4 = unaff_r6;
                                            }
                                            else {
                                              pcStack_b4 = unaff_r6;
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar1;
                                            }
                                            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
                                            uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            puVar6 = (undefined *)
                                                     System.String::Concat(0,uVar7,uVar3,0);
                                            uVar3 = 0xc;
                                          }
                                          else {
                                            func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar5 == 0xc) {
LAB_0007ff9a:
                                              uVar3 = *(undefined4 *)PTR_DAT_0127ce48;
                                              pcStack_b4 = unaff_r6;
                                            }
                                            else {
                                              func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                              iVar5 = (*(code *)*uStack_34)(uStack_38);
                                              puVar6 = PTR_DAT_0127c980;
                                              if (iVar5 == 0x10) goto LAB_0007ff9a;
                                              pcStack_b4 = unaff_r6;
                                              if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar3 = *(undefined4 *)
                                                       (*(int *)(*(int *)puVar6 + 0x50) + 0x20);
                                            }
                                            func_0x00e97d5c(&uStack_38,10,param_2);
                                            (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                            puVar6 = PTR_DAT_0127c980;
                                            iVar5 = *(int *)PTR_DAT_0127c980;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x38);
LAB_000803ac:
                                            uVar7 = Player::GetWeaponAnimationSuffix(param_2);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            puVar6 = (undefined *)
                                                     System.String::Concat(0,uVar3,uVar7,0);
                                            uVar3 = 10;
                                          }
                                          func_0x00e97d5c(&uStack_38,uVar3,param_2);
                                          unaff_r6 = (code *)*uStack_34;
                                          pcVar14 = pcVar15;
                                          goto LAB_00080442;
                                        }
                                        if ((float)puVar4 <= 0.0) {
                                          if (*(int *)(param_2 + 0x1c) != 0) {
                                            pcStack_b4 = unaff_r6;
                                            func_0x00e97d5c(&uStack_38,6);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar5 != 0xb) {
                                              if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar5 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar5 != 0x15) {
                                                if (*(int *)(param_2 + 0x1c) == 0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                if (iVar5 != 0xc) {
                                                  if (*(int *)(param_2 + 0x1c) == 0)
                                                  goto LAB_0008094a;
                                                  func_0x00e97d5c(&uStack_38,6);
                                                  iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                  puVar1 = PTR_DAT_0127c980;
                                                  if (iVar5 != 0x10) {
                                                    iVar5 = *(int *)PTR_DAT_0127c980;
                                                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar5 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar5 = *(int *)puVar1;
                                                    }
                                                    uVar7 = *(undefined4 *)
                                                             (*(int *)(iVar5 + 0x50) + 4);
                                                    uVar3 = Player::GetWeaponAnimationSuffixAlter
                                                                      (param_2);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    puVar6 = (undefined *)
                                                             System.String::Concat(0,uVar7,uVar3,0);
                                                    goto LAB_0007ff3e;
                                                  }
                                                }
                                              }
                                            }
LAB_00080028:
                                            if ((float)puVar4 <= 0.0) {
LAB_000800d2:
                                              puVar6 = PTR_DAT_0127c980;
                                              iVar5 = *(int *)PTR_DAT_0127c980;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
                                            }
                                            else {
                                              if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar5 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar5 != 0xb) {
                                                if (*(int *)(param_2 + 0x1c) == 0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                if (iVar5 != 0x15) {
                                                  if (*(int *)(param_2 + 0x1c) == 0)
                                                  goto LAB_0008094a;
                                                  func_0x00e97d5c(&uStack_38,6);
                                                  iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                  if (iVar5 != 0xc) {
                                                    if (*(int *)(param_2 + 0x1c) == 0)
                                                    goto LAB_0008094a;
                                                    func_0x00e97d5c(&uStack_38,6);
                                                    iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                    if (iVar5 != 0x10) goto LAB_000800d2;
                                                  }
                                                }
                                              }
                                              puVar6 = PTR_DAT_0127c980;
                                              iVar5 = *(int *)PTR_DAT_0127c980;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x3c)
                                              ;
                                            }
                                            goto LAB_000803ac;
                                          }
                                        }
                                        else if (*(int *)(unaff_r6 + 8) != 0) {
                                          uVar3 = *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x18);
                                          pcStack_b4 = unaff_r6;
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar6 = (undefined *)
                                                   AnimationString::GetFlyAniString(0,uVar3,0);
LAB_0007ff3e:
                                          func_0x00e97d5c(&uStack_38,10,param_2);
                                          unaff_r6 = (code *)*uStack_34;
                                          (*unaff_r6)(uStack_38,puVar6,2);
                                          goto LAB_00080028;
                                        }
                                      }
                                    }
                                    else {
                                      if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                      func_0x00e97d5c(&uStack_38,7);
                                      iVar5 = (*(code *)*uStack_34)(uStack_38);
                                      pcVar14 = pcStack_b4;
                                      if (iVar5 != 0) goto LAB_00080444;
                                      iVar5 = 0;
                                      if (pcStack_b4 != (code *)0x0) {
                                        iVar5 = *(int *)(pcStack_b4 + 8);
                                      }
                                      if (pcStack_b4 == (code *)0x0 || iVar5 == 0)
                                      goto LAB_0008094a;
                                      iVar5 = InputInfo::IsMoving(iVar5,0);
                                      pcVar13 = (code *)PTR_DAT_0127c980;
                                      if (iVar5 == 1) {
                                        if ((float)puVar4 <= 0.0) {
                                          if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 != 0xb) {
                                            if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                            func_0x00e97d5c(&uStack_38,6);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar5 != 0x15) {
                                              if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar5 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar5 != 0xc) {
                                                if (*(int *)(param_2 + 0x1c) == 0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar5 = (*(code *)*uStack_34)(uStack_38);
                                                puVar6 = PTR_DAT_0127c980;
                                                if (iVar5 != 0x10) {
                                                  iVar5 = *(int *)PTR_DAT_0127c980;
                                                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar5 = *(int *)puVar6;
                                                  }
                                                  uVar7 = *(undefined4 *)
                                                           (*(int *)(iVar5 + 0x50) + 4);
                                                  uVar3 = Player::GetWeaponAnimationSuffixAlter
                                                                    (param_2);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                                  func_0x00e97d5c(&uStack_38,10,param_2);
                                                  (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        puVar6 = PTR_DAT_0127c980;
                                        iVar5 = *(int *)PTR_DAT_0127c980;
                                        pcStack_b4 = pcVar14;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar5 = *(int *)puVar6;
                                        }
                                        pcStack_b8 = (code *)puVar6;
                                        unaff_r6 = *(code **)(*(int *)(iVar5 + 0x50) + 0xc);
                                        if (0.0 < (float)puVar4) {
                                          if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 != 0xc) {
                                            if (*(int *)(param_2 + 0x1c) == 0) goto LAB_0008094a;
                                            func_0x00e97d5c(&uStack_38,6);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar5 != 0x10) goto LAB_0008018e;
                                          }
                                          pcVar14 = pcStack_b8;
                                          iVar5 = *(int *)pcStack_b8;
                                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar5 = *(int *)pcVar14;
                                          }
                                          unaff_r6 = *(code **)(*(int *)(iVar5 + 0x50) + 0x3c);
                                        }
LAB_0008018e:
                                        uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                        pcVar15 = (code *)PTR_DAT_0127c380;
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        puVar6 = (undefined *)
                                                 System.String::Concat(0,unaff_r6,uVar3,0);
                                        func_0x00e97d5c(&uStack_38,9,param_2);
                                        iVar5 = (*(code *)*uStack_34)(uStack_38,puVar6);
                                        param_3 = pcVar14;
                                        if (iVar5 == 1) {
                                          puVar6 = (undefined *)
                                                   Player::GetWeaponAnimationSuffix(param_2);
                                          if (((*(byte *)(*(int *)pcVar15 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)pcVar15 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          uVar3 = System.String::Concat(0,unaff_r6,puVar6,0);
                                          iVar5 = Player::AnimationPlayed(param_2,uVar3,0x3f800000);
                                          pcVar13 = pcStack_b8;
                                          if (iVar5 == 1) {
                                            iVar5 = *(int *)pcStack_b8;
                                            if ((float)puVar4 <= 0.0) {
                                              if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)pcVar13;
                                              }
                                              uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
                                              goto LAB_00080302;
                                            }
                                            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)pcVar13;
                                            }
                                            uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x34);
LAB_0008024e:
                                            uVar7 = Player::GetWeaponAnimationSuffixAlter(param_2);
                                            if (((*(byte *)(*(int *)pcVar15 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)pcVar15 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            puVar6 = (undefined *)
                                                     System.String::Concat(0,uVar3,uVar7,0);
                                            uVar3 = 0xb;
                                            pcVar14 = pcVar15;
                                            goto LAB_00080334;
                                          }
                                        }
                                      }
                                      else {
                                        iVar5 = *(int *)PTR_DAT_0127c980;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar5 = *(int *)pcVar13;
                                        }
                                        iVar10 = *(int *)(iVar5 + 0x50);
                                        if ((float)puVar4 <= 0.0) {
                                          puVar8 = (undefined4 *)(iVar10 + 8);
                                        }
                                        else {
                                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar10 = *(int *)(*(int *)pcVar13 + 0x50);
                                          }
                                          puVar8 = (undefined4 *)(iVar10 + 0x38);
                                        }
                                        unaff_r6 = (code *)*puVar8;
                                        uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                        pcVar15 = (code *)PTR_DAT_0127c380;
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        puVar6 = (undefined *)
                                                 System.String::Concat(0,unaff_r6,uVar3,0);
                                        func_0x00e97d5c(&uStack_38,9,param_2);
                                        iVar5 = (*(code *)*uStack_34)(uStack_38,puVar6);
                                        param_3 = pcVar13;
                                        if (iVar5 != 1) goto LAB_00080444;
                                        puVar6 = (undefined *)
                                                 Player::GetWeaponAnimationSuffix(param_2);
                                        if (((*(byte *)(*(int *)pcVar15 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)pcVar15 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        uVar3 = System.String::Concat(0,unaff_r6,puVar6,0);
                                        iVar5 = Player::AnimationPlayed(param_2,uVar3,0x3f800000);
                                        if (iVar5 != 1) goto LAB_00080444;
                                        if (0.0 < (float)puVar4) {
                                          pcVar14 = pcVar13;
                                          if (unaff_r10 == (int *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 == 0xc) {
LAB_0007fdd4:
                                            if (((*(byte *)(*(int *)pcVar13 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)pcVar13 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = *(undefined4 *)
                                                     (*(int *)(*(int *)pcVar13 + 0x50) + 0x20);
                                            func_0x00e97d5c(&uStack_38,0xb,param_2);
                                            (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                          }
                                          else {
                                            func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar5 == 0x10) goto LAB_0007fdd4;
                                          }
                                          iVar5 = *(int *)pcVar13;
                                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar5 = *(int *)pcVar13;
                                          }
                                          uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
                                          goto LAB_0008024e;
                                        }
                                        iVar5 = *(int *)pcVar13;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar5 = *(int *)pcVar13;
                                        }
                                        uVar3 = **(undefined4 **)(iVar5 + 0x50);
LAB_00080302:
                                        uVar7 = Player::GetWeaponAnimationSuffixAlter(param_2);
                                        if (((*(byte *)(*(int *)pcVar15 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)pcVar15 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        puVar6 = (undefined *)System.String::Concat(0,uVar3,uVar7,0)
                                        ;
                                        uVar3 = 0xc;
                                        pcVar14 = pcVar15;
LAB_00080334:
                                        func_0x00e97d5c(&uStack_38,uVar3,param_2);
                                        pcVar15 = (code *)0x2;
                                        unaff_r6 = (code *)*uStack_34;
LAB_00080442:
                                        (*unaff_r6)(uStack_38,puVar6,pcVar15);
                                        param_3 = pcVar13;
                                        pcVar15 = pcVar14;
                                      }
LAB_00080444:
                                      iVar5 = 0;
                                      if (pcStack_b4 != (code *)0x0) {
                                        iVar5 = *(int *)(pcStack_b4 + 8);
                                      }
                                      pcVar14 = param_3;
                                      if (pcStack_b4 != (code *)0x0 && iVar5 != 0) {
                                        if (*(char *)(iVar5 + 8) != '\0') {
                                          if (unaff_r10 == (int *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,0x18,unaff_r10);
                                          iVar5 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar5 != 0) {
                                            return;
                                          }
                                        }
                                        if (*(int *)(param_2 + 0x1c) != 0) {
                                          iVar5 = Weapon::GetWaitForAttackAnimationStop
                                                            (*(int *)(param_2 + 0x1c),0);
                                          puVar6 = PTR_DAT_0127c980;
                                          if (iVar5 == 1) {
                                            iVar5 = *(int *)PTR_DAT_0127c980;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
                                            uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                            puVar1 = PTR_DAT_0127c380;
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                            func_0x00e97d5c(&uStack_38,9,param_2);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38,uVar3);
                                            if (iVar5 == 1) {
                                              iVar5 = *(int *)puVar6;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
                                              uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                              iVar5 = Player::AnimationPlayed
                                                                (param_2,uVar3,0x3f800000);
                                              if (iVar5 != 1) {
                                                return;
                                              }
                                            }
                                            iVar5 = *(int *)puVar6;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
                                            uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                            func_0x00e97d5c(&uStack_38,9,param_2);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38,uVar3);
                                            if (iVar5 == 1) {
                                              iVar5 = *(int *)puVar6;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
                                              uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                              iVar5 = Player::AnimationPlayed
                                                                (param_2,uVar3,0x3f800000);
                                              if (iVar5 != 1) {
                                                return;
                                              }
                                            }
                                            iVar5 = *(int *)puVar6;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x38);
                                            uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                            func_0x00e97d5c(&uStack_38,9,param_2);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38,uVar3);
                                            if (iVar5 == 1) {
                                              iVar5 = *(int *)puVar6;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x38)
                                              ;
                                              uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                              iVar5 = Player::AnimationPlayed
                                                                (param_2,uVar3,0x3f800000);
                                              if (iVar5 != 1) {
                                                return;
                                              }
                                            }
                                            iVar5 = *(int *)puVar6;
                                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar5 = *(int *)puVar6;
                                            }
                                            uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x3c);
                                            uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                            func_0x00e97d5c(&uStack_38,9,param_2);
                                            iVar5 = (*(code *)*uStack_34)(uStack_38,uVar3);
                                            if (iVar5 == 1) {
                                              iVar5 = *(int *)puVar6;
                                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                                iVar5 = *(int *)puVar6;
                                              }
                                              uVar7 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x3c)
                                              ;
                                              uVar3 = Player::GetWeaponAnimationSuffix(param_2);
                                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                              iVar5 = Player::AnimationPlayed
                                                                (param_2,uVar3,0x3f800000);
                                              if (iVar5 != 1) {
                                                return;
                                              }
                                            }
                                          }
                                          puVar6 = PTR_DAT_0127cc68;
                                          if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          uVar3 = **(undefined4 **)(*(int *)puVar6 + 0x50);
                                          func_0x00e97d5c(&uStack_38,5,param_2);
                                          (*(code *)*uStack_34)(uStack_38,uVar3);
                                          piVar11 = (int *)PTR_DAT_0127c980;
                                          iVar5 = *(int *)PTR_DAT_0127c980;
                                          if (0.0 < (float)puVar4) {
                                            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) &&
                                               (*(int *)(iVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = *(undefined4 *)
                                                     (*(int *)(*piVar11 + 0x50) + 0x20);
                                            func_0x00e97d5c(&uStack_38,10,param_2);
                                            (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                            uVar7 = *(undefined4 *)
                                                     (*(int *)(*piVar11 + 0x50) + 0x20);
                                            uVar3 = Player::GetWeaponAnimationSuffixAlter(param_2);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar3 = System.String::Concat(0,uVar7,uVar3,0);
                                            uVar7 = 10;
                                            goto LAB_000808c6;
                                          }
                                          if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) {
                                            if (*(int *)(iVar5 + 0x60) == 0) {
                                              func_0x00e97f1c();
                                            }
LAB_00080884:
                                            iVar5 = *piVar11;
                                          }
LAB_00080886:
                                          uVar3 = **(undefined4 **)(iVar5 + 0x50);
LAB_0008088a:
                                          uVar7 = Player::GetWeaponAnimationSuffixAlter(param_2);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          uVar3 = System.String::Concat(0,uVar3,uVar7,0);
                                          uVar7 = 0xc;
LAB_000808c6:
                                          func_0x00e97d5c(&uStack_38,uVar7,param_2);
                                          (*(code *)*uStack_34)(uStack_38,uVar3,2);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    AudioManager::StopSound(iVar5,*(undefined4 *)PTR_DAT_0127d0d4);
                    puVar6 = (undefined *)AudioManager::GetInstance();
                    if (*(int *)(param_2 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(auStack_68,*(int *)(param_2 + 0xc),0);
                      pcVar14 = unaff_r6;
                      if (puVar6 != (undefined *)0x0) {
                        puVar8 = auStack_68;
                        puVar12 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_0007f5b4:
                        uStack_d0 = puVar8[2];
                        AudioManager::PlaySoundSingleAt(puVar6,*puVar12,*puVar8,puVar8[1]);
                        pcVar14 = unaff_r6;
                        goto LAB_0007f5de;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_0007f43e:
          if (*(int *)(param_2 + 0x1c) != 0) {
            func_0x00e97d5c(&uStack_38,6);
            iVar5 = (*(code *)*uStack_34)(uStack_38);
            if (iVar5 == 3) {
LAB_0007f47c:
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 != 0) {
                iVar5 = GameApp::GetGameWorld(iVar5,0);
                if (iVar5 != 0) {
                  iVar5 = GameWorld::GetCamera(iVar5,0);
                  if (iVar5 != 0) {
                    uVar3 = 8;
                    goto LAB_0007f4ca;
                  }
                }
              }
            }
            else if (*(int *)(param_2 + 0x1c) != 0) {
              func_0x00e97d5c(&uStack_38,6);
              iVar5 = (*(code *)*uStack_34)(uStack_38);
              if (iVar5 == 0xe) goto LAB_0007f47c;
              if (*(int *)(param_2 + 0x1c) != 0) {
                func_0x00e97d5c(&uStack_38,6);
                iVar5 = (*(code *)*uStack_34)(uStack_38);
                if (iVar5 == 0x11) goto LAB_0007f4d8;
                if (*(int *)(param_2 + 0x1c) != 0) {
                  func_0x00e97d5c(&uStack_38,6);
                  iVar5 = (*(code *)*uStack_34)(uStack_38);
                  if (iVar5 == 0x12) goto LAB_0007f4d8;
                  if (*(int *)(param_2 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_38,6);
                    iVar5 = (*(code *)*uStack_34)(uStack_38);
                    if (iVar5 == 0x29) goto LAB_0007f4d8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar5 = GameApp::GetInstance(0,0);
                    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
                       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 != 0)) {
                      uVar3 = 10;
                      goto LAB_0007f4ca;
                    }
                  }
                }
              }
            }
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
      pcVar14 = (code *)0x0;
      iVar5 = GameApp::GetGameWorld(iVar5,0);
      if (iVar5 != 0) {
        puVar6 = (undefined *)GameWorld::GetCamera(iVar5,0);
        UnityEngine.Vector3::get_up(&uStack_44,0,0);
        uStack_d0 = uStack_3c;
        uStack_cc = 0x3e800000;
        uStack_c8 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_50,0,uStack_44,uStack_40);
        if (puVar6 != (undefined *)0x0) {
          *(undefined4 *)(puVar6 + 0x44) = uStack_50;
          *(undefined8 *)(puVar6 + 0x48) = uStack_4c;
          goto LAB_0007f362;
        }
      }
    }
  }
LAB_0008094a:
  func_0x00e899f0();
  uStack_d4 = 0x8094f;
  pcStack_e0 = pcVar14;
  puStack_dc = puVar6;
  puStack_d8 = auStack_5c + 0x15;
  if (cRam0141c5e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141c5e8 = '\x01';
  }
  puVar6 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (extraout_r1 != 0) {
    iVar5 = Player::AnimationPlayed
                      (extraout_r1,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x10),
                       0x3f800000);
    puVar6 = PTR_DAT_0127cc68;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar6 + 0x50);
      func_0x00e97d5c(&uStack_e8,5,extraout_r1);
      (*(code *)*puStack_e4)(uStack_e8,uVar3);
    }
    return;
  }
  func_0x00e899f0();
  uStack_ec = 0x80a0f;
  puStack_f8 = puVar6;
  pcVar14 = (code *)0x141c5ec;
  iVar5 = extraout_r2;
  uStack_110 = unaff_d8;
  pcStack_108 = pcVar15;
  piStack_104 = unaff_r10;
  iStack_100 = param_2;
  iStack_fc = extraout_r1;
  pcStack_f4 = unaff_r6;
  ppuStack_f0 = &puStack_d8;
  if (cRam0141c5ec == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    puVar6 = (undefined *)0x1;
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
    iVar5 = extraout_r2_00;
  }
  if (extraout_r1_00 != 0) {
    iVar5 = *(int *)(extraout_r1_00 + 0x1c);
  }
  pcVar15 = (code *)0x0;
  if (extraout_r1_00 != 0 && iVar5 != 0) {
    iVar5 = *(int *)(extraout_r1_00 + 0x11c);
    func_0x00e97d5c(&uStack_118,5);
    (*(code *)*puStack_114)(uStack_118);
    if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
      func_0x00e97d5c(&uStack_118,0x12);
      (*(code *)*puStack_114)(uStack_118);
      if ((*(int *)(extraout_r1_00 + 0x48) != 0) &&
         (fVar9 = (float)PlayerSkill::GetSkill(*(int *)(extraout_r1_00 + 0x48),0x1b),
         *(int *)(extraout_r1_00 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_118,6);
        (*(code *)*puStack_114)(uStack_118);
        func_0x00e97d5c(&uStack_118,4,extraout_r1_00);
        iVar10 = (*(code *)*puStack_114)(uStack_118);
        if (iVar10 == 1) {
          if (fVar9 <= 0.0) {
LAB_00080c10:
            if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
              func_0x00e97d5c(&uStack_118,6);
              iVar10 = (*(code *)*puStack_114)(uStack_118);
              if (iVar10 == 0x11) {
LAB_00080c6a:
                piVar11 = *(int **)(extraout_r1_00 + 0x1c);
                if (piVar11 != (int *)0x0) {
                  pcVar14 = (code *)(uint)*(byte *)(*piVar11 + 0xa8);
                  pcVar13 = (code *)(uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if ((((pcVar14 < pcVar13) ||
                       (*(int *)(*(int *)(*piVar11 + 0x58) + (int)pcVar13 * 4 + -4) !=
                        *(int *)PTR_DAT_0127cca0)) || (piVar11 == (int *)0x0)) ||
                     (iVar10 = Sniper::AttackDoneReadyZoomOut(piVar11,0), iVar10 == 1))
                  goto LAB_00080caa;
LAB_00080d92:
                  if (iVar5 != 0) {
                    iVar10 = *(int *)(iVar5 + 8);
                  }
                  if (iVar5 != 0 && iVar10 != 0) {
                    iVar10 = Player::Move(extraout_r1_00,*(undefined4 *)(iVar10 + 0xc),
                                          *(undefined4 *)(iVar10 + 0x10),
                                          *(undefined4 *)(iVar10 + 0x14));
                    goto LAB_00080dae;
                  }
                }
              }
              else if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
                func_0x00e97d5c(&uStack_118,6);
                iVar10 = (*(code *)*puStack_114)(uStack_118);
                if (iVar10 == 0x12) goto LAB_00080c6a;
                if (*(int *)(extraout_r1_00 + 0x1c) == 0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_118,6);
                iVar10 = (*(code *)*puStack_114)(uStack_118);
                if (iVar10 == 0x29) goto LAB_00080c6a;
LAB_00080caa:
                if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
                  func_0x00e97d5c(&uStack_118,6);
                  iVar10 = (*(code *)*puStack_114)(uStack_118);
                  if (iVar10 == 3) {
LAB_00080ce6:
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (((iVar10 != 0) && (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 != 0))
                       && (iVar10 = GameWorld::GetCamera(iVar10,0), iVar10 != 0)) {
                      uVar3 = 8;
LAB_00080d84:
                      func_0x00e97d5c(&uStack_118,uVar3);
                      iVar10 = (*(code *)*puStack_114)(uStack_118,extraout_r2);
                      goto LAB_00080d92;
                    }
                  }
                  else if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_118,6);
                    iVar10 = (*(code *)*puStack_114)(uStack_118);
                    if (iVar10 == 0xe) goto LAB_00080ce6;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (((iVar10 == 0) || (iVar10 = GameApp::GetGameWorld(iVar10,0), iVar10 == 0))
                       || (iVar10 = GameWorld::GetCamera(iVar10,0), iVar10 == 0)) goto LAB_0008113e;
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
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              puVar6 = (undefined *)0x0;
              iVar10 = GameApp::GetGameWorld(iVar10,0);
              if (iVar10 != 0) {
                pcVar14 = (code *)GameWorld::GetCamera(iVar10,0);
                UnityEngine.Vector3::get_up(&uStack_124,0,0);
                pcStack_154 = pcStack_11c;
                uStack_150 = 0x3e800000;
                uStack_14c = 0;
                UnityEngine.Vector3::op_Multiply(&uStack_130,0,uStack_124,uStack_120);
                if (pcVar14 != (code *)0x0) {
                  *(undefined4 *)(pcVar14 + 0x44) = uStack_130;
                  *(undefined8 *)(pcVar14 + 0x48) = uStack_12c;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (iVar5 != 0) {
            iVar10 = *(int *)(iVar5 + 8);
          }
          if (iVar5 != 0 && iVar10 != 0) {
            iVar10 = InputInfo::IsMoving(iVar10,0);
            puVar4 = PTR_DAT_0127c980;
            if (iVar10 == 1) {
              if (fVar9 <= 0.0) {
                iVar10 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar4;
                }
                uVar7 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(extraout_r1_00);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = (undefined *)System.String::Concat(0,uVar7,uVar3,0);
                func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                pcVar14 = (code *)*puStack_114;
                (*pcVar14)(uStack_118,puVar6,2);
                Player::PlayWalkSound(extraout_r1_00);
LAB_000810d2:
                if (*(int *)(iVar5 + 8) != 0) {
                  if (*(char *)(*(int *)(iVar5 + 8) + 8) == '\0') {
                    return;
                  }
                  if (*(int *)(extraout_r1_00 + 0x1c) != 0) {
                    func_0x00e97d5c(&uStack_118,0x18);
                    iVar5 = (*(code *)*puStack_114)(uStack_118);
                    puVar6 = PTR_DAT_0127cc68;
                    if (iVar5 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_118,5,extraout_r1_00);
                    (*(code *)*puStack_114)(uStack_118,uVar3);
                    return;
                  }
                }
              }
              else if (*(int *)(iVar5 + 8) != 0) {
                uVar3 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = AnimationString::GetFlyAniString(0,uVar3,0);
                func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                (*(code *)*puStack_114)(uStack_118,uVar3,2);
                uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x34);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(extraout_r1_00);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = (undefined *)System.String::Concat(0,uVar7,uVar3,0);
                func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                pcVar14 = (code *)*puStack_114;
                (*pcVar14)(uStack_118,puVar6,2);
                iVar10 = AudioManager::GetInstance();
                if (iVar10 != 0) {
                  AudioManager::StopSound(iVar10,*(undefined4 *)PTR_DAT_0127d0cc);
                  puVar6 = (undefined *)AudioManager::GetInstance();
                  if ((*(int *)(extraout_r1_00 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position
                                (auStack_13c,*(int *)(extraout_r1_00 + 0xc),0),
                     puVar6 != (undefined *)0x0)) {
                    puVar8 = auStack_13c;
                    puVar12 = (undefined4 *)PTR_DAT_0127d0d0;
                    goto LAB_00080fb8;
                  }
                }
              }
            }
            else {
              *(undefined4 *)(extraout_r1_00 + 0xe4) = 0xffffffff;
              puVar4 = PTR_DAT_0127c980;
              if (fVar9 <= 0.0) {
                iVar10 = AudioManager::GetInstance();
                if (iVar10 != 0) {
                  AudioManager::StopSound(iVar10,*(undefined4 *)PTR_DAT_0127d0dc);
                  puVar6 = PTR_DAT_0127c980;
                  iVar10 = *(int *)PTR_DAT_0127c980;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar6;
                  }
                  uVar7 = **(undefined4 **)(iVar10 + 0x50);
                  uVar3 = Player::GetWeaponAnimationSuffixAlter(extraout_r1_00);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar6 = (undefined *)System.String::Concat(0,uVar7,uVar3,0);
                  func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                  pcVar14 = (code *)*puStack_114;
                  (*pcVar14)(uStack_118,puVar6,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                pcVar15 = (code *)*puStack_114;
                (*pcVar15)(uStack_118,uVar3,2);
                uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                uVar3 = Player::GetWeaponAnimationSuffixAlter(extraout_r1_00);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar6 = (undefined *)System.String::Concat(0,uVar7,uVar3,0);
                func_0x00e97d5c(&uStack_118,10,extraout_r1_00);
                pcVar14 = (code *)*puStack_114;
                (*pcVar14)(uStack_118,puVar6,2);
                iVar10 = AudioManager::GetInstance();
                if (iVar10 != 0) {
                  AudioManager::StopSound(iVar10,*(undefined4 *)PTR_DAT_0127d0d4);
                  puVar6 = (undefined *)AudioManager::GetInstance();
                  if ((*(int *)(extraout_r1_00 + 0xc) != 0) &&
                     (UnityEngine.Transform::get_position
                                (auStack_148,*(int *)(extraout_r1_00 + 0xc),0),
                     puVar6 != (undefined *)0x0)) {
                    puVar8 = auStack_148;
                    puVar12 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                    pcVar14 = (code *)puVar8[2];
                    pcStack_154 = pcVar14;
                    AudioManager::PlaySoundSingleAt(puVar6,*puVar12,*puVar8,puVar8[1]);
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
  uStack_158 = 0x81143;
  uVar3 = 0x141c5f0;
  pcStack_168 = pcVar15;
  puStack_164 = puVar6;
  pcStack_160 = pcVar14;
  pppuStack_15c = &ppuStack_f0;
  if (cRam0141c5f0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141c5f0 = '\x01';
  }
  if (extraout_r1_01 != 0) {
    func_0x00e97d5c(&uStack_170,4,extraout_r1_01);
    iVar5 = (*(code *)*puStack_16c)(uStack_170);
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_170,0x11,extraout_r1_01);
    iVar5 = (*(code *)*puStack_16c)(uStack_170);
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_170,0xe,extraout_r1_01);
    iVar5 = (*(code *)*puStack_16c)(uStack_170);
    puVar6 = PTR_DAT_0127cc68;
    pcVar14 = (code *)PTR_DAT_0127cb14;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_170,5,extraout_r1_01);
      (*(code *)*puStack_16c)(uStack_170,uVar3);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      iVar5 = GameMode::IsVSMode(iVar5,0);
      puVar6 = PTR_DAT_0127cc68;
      if (iVar5 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_01);
        puVar6 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar6;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_170,5,extraout_r1_01);
      (*(code *)*puStack_16c)(uStack_170,uVar3);
      if (((*(byte *)(*(int *)pcVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
        GameWorld::set_State(iVar5,3,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_174 = 0x812f7;
  iStack_184 = extraout_r1_01;
  uStack_180 = uVar3;
  pcStack_17c = pcVar14;
  pppiStack_178 = (int ***)&pppuStack_15c;
  if (cRam0141c5f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f4 = '\x01';
  }
  if (extraout_r1_02 != 0) {
    Player::DoGravityForce(extraout_r1_02,extraout_r2_01);
    func_0x00e97d5c(&uStack_18c,4,extraout_r1_02);
    iVar5 = (*(code *)*puStack_188)(uStack_18c);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 != 0)) {
      func_0x00e97d5c(&uStack_18c,10);
      (*(code *)*puStack_188)(uStack_18c,extraout_r2_01);
      return;
    }
  }
  func_0x00e899f0();
  uStack_190 = 0x813a3;
  uStack_198 = 0x141c5f4;
  iStack_19c = extraout_r1_02;
  ppppuStack_194 = &pppiStack_178;
  if (cRam0141c5f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f8 = '\x01';
  }
  if (extraout_r1_03 != 0) {
    Player::GetKnocked(extraout_r1_03);
    func_0x00e97d5c(&uStack_1a8,4,extraout_r1_03);
    iVar5 = (*(code *)*puStack_1a4)(uStack_1a8);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
       (iVar5 = GameWorld::GetCamera(iVar5,0), iVar5 != 0)) {
      func_0x00e97d5c(&uStack_1a8,0xb);
      (*(code *)*puStack_1a4)(uStack_1a8,extraout_r2_02);
      return;
    }
  }
  func_0x00e899f0();
  uStack_1ac = 0x8144d;
  iStack_1b4 = extraout_r1_03;
  ppppuStack_1b0 = &ppppuStack_194;
  if (cRam0141c5fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1_04 != 0) {
    iVar5 = Player::DoVSLose(extraout_r1_04);
    if (iVar5 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_1c0,4,extraout_r1_04);
    iVar5 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar5 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
      GameWorld::set_State(iVar5,3,0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_1c4 = 0x814e1;
  uStack_1cc = 0x141c5f8;
  uStack_1d0 = 0x141c5fc;
  uVar3 = 0x141c600;
  iStack_1d4 = extraout_r1_04;
  ppppuStack_1c8 = &ppppuStack_1b0;
  if (cRam0141c600 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_05 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_1dc,4,extraout_r1_05);
  iVar5 = (*(code *)*puStack_1d8)(uStack_1dc);
  if (iVar5 == 1) {
    func_0x00e97d5c(&uStack_1dc,0x10,extraout_r1_05);
    iVar5 = (*(code *)*puStack_1d8)(uStack_1dc);
    puVar6 = PTR_DAT_0127cb14;
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_1e0 = 0x81653;
        iStack_1ec = extraout_r1_05;
        uStack_1e8 = uVar3;
        ppppuStack_1e4 = &ppppuStack_1c8;
        if (cRam0141c604 == '\0') {
          uVar3 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_06 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_1f4,4,extraout_r1_06);
        iVar5 = (*(code *)*puStack_1f0)(uStack_1f4);
        if ((iVar5 == 1) && (iVar5 = Player::DoWaitVSRebirth(extraout_r1_06), iVar5 == 1)) {
          uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar2 <= *(byte *)(*extraout_r1_06 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_06 + 0x58) + uVar2 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_06);
          }
        }
        return;
      }
      iVar5 = GameMode::IsVSMode(iVar5,0);
      puVar4 = PTR_DAT_0127cc68;
      if (iVar5 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_05);
        puVar6 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar5 = *(int *)puVar6;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_1dc,5,extraout_r1_05);
        (*(code *)*puStack_1d8)(uStack_1dc,uVar3);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_1dc,5,extraout_r1_05);
        (*(code *)*puStack_1d8)(uStack_1dc,uVar3);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_0008164e;
        GameWorld::set_State(iVar5,3,0);
      }
    }
  }
  return;
}



