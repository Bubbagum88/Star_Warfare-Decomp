// IdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IdleState___ctor (IdleState_o* __this, const MethodInfo* method);
// RVA 0x71300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IdleState::_ctor(IdleState *__this,void *method)

{
  return;
}



// void IdleState__NextState (IdleState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7ca10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IdleState::NextState(IdleState *__this,Player *player,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  InputInfo *pIVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  int iVar8;
  Sniper *__this_00;
  InputInfo *extraout_r0_00;
  System_String *pSVar9;
  AudioManager *pAVar10;
  void *__this_01;
  void *__this_02;
  undefined4 *puVar11;
  undefined4 uVar12;
  GameMode *pGVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r1;
  void *method_05;
  void *extraout_r1_00;
  Player *__this_03;
  void *method_06;
  Player *__this_04;
  Player *__this_05;
  Player *__this_06;
  Player *pPVar14;
  Player *__this_07;
  void *method_07;
  LocalPlayer *__this_08;
  void *pvVar15;
  Weapon *extraout_r2;
  Weapon *pWVar16;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  undefined4 extraout_r2_00;
  uint uVar17;
  ThirdPersonStandardCameraScript *pTVar18;
  code *unaff_r4;
  AudioManager *unaff_r5;
  System_String *pSVar19;
  ThirdPersonStandardCameraScript *pTVar20;
  undefined4 *puVar21;
  InputController *pIVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float deltaTime_00;
  float extraout_s0_03;
  UnityEngine_Vector3 UVar23;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float d;
  undefined8 uVar24;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  Player *pPStack_104;
  undefined4 uStack_100;
  undefined4 ****ppppuStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  Player *pPStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  Player *pPStack_cc;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  Player *pPStack_b4;
  undefined4 uStack_b0;
  undefined1 ***pppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  Player *pPStack_9c;
  undefined4 uStack_98;
  ThirdPersonStandardCameraScript *pTStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  code *pcStack_80;
  AudioManager *pAStack_7c;
  ThirdPersonStandardCameraScript *pTStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  ThirdPersonStandardCameraScript *pTStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  void *pvStack_48;
  undefined8 uStack_44;
  undefined1 auStack_3c [8];
  ThirdPersonStandardCameraScript *pTStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pTVar20 = (ThirdPersonStandardCameraScript *)0x141c5ec;
  pWVar16 = method;
  if (cRam0141c5ec == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    unaff_r5 = (AudioManager *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8f1d0(0x183);
    *(undefined4 *)PTR_DAT_0127d0cc = uVar4;
    uVar4 = func_0x00e8f1d0(0x184);
    *(undefined4 *)PTR_DAT_0127d0d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x185);
    *(undefined4 *)PTR_DAT_0127d0d4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x186);
    *(undefined4 *)PTR_DAT_0127d0d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x187);
    cRam0141c5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127d0dc = uVar4;
    pWVar16 = extraout_r2;
  }
  if (player != (Player *)0x0) {
    pWVar16 = player->weapon;
  }
  if (player != (Player *)0x0 && pWVar16 != (Weapon *)0x0) {
    pIVar22 = player-><inputController>k__BackingField;
    func_0x00e97d5c(&uStack_30,5);
    (*(code *)*uStack_2c)(uStack_30);
    if (player->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_30,0x12);
      (*(code *)*uStack_2c)(uStack_30);
      if ((player->playerSkill != (PlayerSkill *)0x0) &&
         (PlayerSkill::GetSkill(player->playerSkill,0x1b,method_08), player->weapon != (Weapon *)0x0
         )) {
        func_0x00e97d5c(&uStack_30,6);
        (*(code *)*uStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,4,player);
        pIVar5 = (InputInfo *)(*(code *)*uStack_2c)(uStack_30);
        if (pIVar5 == (InputInfo *)0x1) {
          if (extraout_r0 <= 0.0) {
LAB_00080c10:
            if (player->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(&uStack_30,6);
              iVar8 = (*(code *)*uStack_2c)(uStack_30);
              UVar23.y = (float)(int)extraout_var;
              UVar23.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              UVar23.x = extraout_s0;
              if (iVar8 == 0x11) {
LAB_00080c6a:
                __this_00 = (Sniper *)player->weapon;
                if (__this_00 != (Sniper *)0x0) {
                  pTVar20 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)((int)__this_00->klass + 0xa8);
                  pTVar18 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if (((pTVar20 < pTVar18) ||
                      (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (int)pTVar18 * 4 + -4) !=
                       *(int *)PTR_DAT_0127cca0)) || (__this_00 == (Sniper *)0x0)) {
LAB_00080caa:
                    if (player->weapon != (Weapon *)0x0) {
                      func_0x00e97d5c(&uStack_30,6);
                      iVar8 = (*(code *)*uStack_2c)(uStack_30);
                      if (iVar8 == 3) {
LAB_00080ce6:
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (((pGVar6 != (GameApp *)0x0) &&
                            (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0),
                            pGVar7 != (GameWorld *)0x0)) &&
                           (pTVar18 = GameWorld::GetCamera(pGVar7,(void *)0x0),
                           pTVar18 != (ThirdPersonStandardCameraScript *)0x0)) {
                          uVar4 = 8;
LAB_00080d84:
                          func_0x00e97d5c(&uStack_30,uVar4);
                          pIVar5 = (InputInfo *)(*(code *)*uStack_2c)(uStack_30,method);
                          UVar23.y = (float)(int)extraout_var_02;
                          UVar23.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                          UVar23.x = extraout_s0_02;
                          goto LAB_00080d92;
                        }
                      }
                      else if (player->weapon != (Weapon *)0x0) {
                        func_0x00e97d5c(&uStack_30,6);
                        iVar8 = (*(code *)*uStack_2c)(uStack_30);
                        if (iVar8 == 0xe) goto LAB_00080ce6;
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (((pGVar6 == (GameApp *)0x0) ||
                            (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0),
                            pGVar7 == (GameWorld *)0x0)) ||
                           (pTVar18 = GameWorld::GetCamera(pGVar7,(void *)0x0),
                           pTVar18 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_0008113e;
                        uVar4 = 10;
                        goto LAB_00080d84;
                      }
                    }
                  }
                  else {
                    bVar3 = Sniper::AttackDoneReadyZoomOut(__this_00,(void *)0x0);
                    pIVar5 = (InputInfo *)(uint)bVar3;
                    if (pIVar5 == (InputInfo *)0x1) goto LAB_00080caa;
LAB_00080d92:
                    if (pIVar22 != (InputController *)0x0) {
                      pIVar5 = pIVar22->inputInfo;
                    }
                    if (pIVar22 != (InputController *)0x0 && pIVar5 != (InputInfo *)0x0) {
                      Player::Move(player,UVar23,(void *)(pIVar5->moveDirection).x);
                      pIVar5 = extraout_r0_00;
                      goto LAB_00080dae;
                    }
                  }
                }
              }
              else if (player->weapon != (Weapon *)0x0) {
                func_0x00e97d5c(&uStack_30,6);
                iVar8 = (*(code *)*uStack_2c)(uStack_30);
                UVar23.y = (float)(int)extraout_var_00;
                UVar23.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
                UVar23.x = extraout_s0_00;
                if (iVar8 == 0x12) goto LAB_00080c6a;
                if (player->weapon == (Weapon *)0x0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_30,6);
                iVar8 = (*(code *)*uStack_2c)(uStack_30);
                UVar23.y = (float)(int)extraout_var_01;
                UVar23.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                UVar23.x = extraout_s0_01;
                if (iVar8 == 0x29) goto LAB_00080c6a;
                goto LAB_00080caa;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 != (GameApp *)0x0) {
              unaff_r5 = (AudioManager *)0x0;
              pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
              if (pGVar7 != (GameWorld *)0x0) {
                pTVar20 = GameWorld::GetCamera(pGVar7,(void *)0x0);
                UVar23 = UnityEngine.Vector3::get_up(auStack_3c,(void *)0x0);
                pTStack_6c = pTStack_34;
                uStack_68 = 0x3e800000;
                uStack_64 = 0;
                UnityEngine.Vector3::op_Multiply(&pvStack_48,UVar23,d,(void *)0x0);
                if (pTVar20 != (ThirdPersonStandardCameraScript *)0x0) {
                  (pTVar20->pivotOffset).x = (float)pvStack_48;
                  (pTVar20->pivotOffset).y = (float)(undefined4)uStack_44;
                  (pTVar20->pivotOffset).z = (float)uStack_44._4_4_;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (pIVar22 != (InputController *)0x0) {
            pIVar5 = pIVar22->inputInfo;
          }
          if (pIVar22 != (InputController *)0x0 && pIVar5 != (InputInfo *)0x0) {
            bVar3 = InputInfo::IsMoving(pIVar5,(void *)0x0);
            puVar1 = PTR_DAT_0127c980;
            if (bVar3) {
              if (extraout_r0 <= 0.0) {
                iVar8 = *(int *)PTR_DAT_0127c980;
                pvVar15 = (void *)(uint)*(byte *)(iVar8 + 0xad);
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                   (pvVar15 = *(void **)(iVar8 + 0x60), pvVar15 == (void *)0x0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                  pvVar15 = extraout_r1;
                }
                pSVar19 = *(System_String **)(*(int *)(iVar8 + 0x50) + 4);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,pvVar15);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (AudioManager *)
                           System.String::Concat((void *)0x0,pSVar19,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_30,10,player);
                pTVar20 = (ThirdPersonStandardCameraScript *)*uStack_2c;
                (*(code *)pTVar20)(uStack_30,unaff_r5,2);
                Player::PlayWalkSound(player,method_05);
LAB_000810d2:
                if (pIVar22->inputInfo != (InputInfo *)0x0) {
                  if (pIVar22->inputInfo->fire == false) {
                    return;
                  }
                  if (player->weapon != (Weapon *)0x0) {
                    func_0x00e97d5c(&uStack_30,0x18);
                    iVar8 = (*(code *)*uStack_2c)(uStack_30);
                    puVar1 = PTR_DAT_0127cc68;
                    if (iVar8 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_30,5,player);
                    (*(code *)*uStack_2c)(uStack_30,uVar4);
                    return;
                  }
                }
              }
              else if (pIVar22->inputInfo != (InputInfo *)0x0) {
                iVar8 = pIVar22->inputInfo->dir;
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = AnimationString::GetFlyAniString((void *)0x0,iVar8,(void *)0x0);
                func_0x00e97d5c(&uStack_30,10,player);
                (*(code *)*uStack_2c)(uStack_30,pSVar9,2);
                pSVar19 = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x34);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,method_01);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (AudioManager *)
                           System.String::Concat((void *)0x0,pSVar19,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_30,10,player);
                pTVar20 = (ThirdPersonStandardCameraScript *)*uStack_2c;
                uVar24 = (*(code *)pTVar20)(uStack_30,unaff_r5,2);
                pAVar10 = AudioManager::GetInstance
                                    ((void *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
                if (pAVar10 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar10,*(System_String **)PTR_DAT_0127d0cc,method_09);
                  unaff_r5 = AudioManager::GetInstance(__this_01,method_02);
                  if ((player->playerTransform != (UnityEngine_Transform *)0x0) &&
                     (UVar23 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)(auStack_60 + 0xc),
                                          player->playerTransform), unaff_r5 != (AudioManager *)0x0)
                     ) {
                    puVar21 = (undefined4 *)(auStack_60 + 0xc);
                    puVar11 = (undefined4 *)PTR_DAT_0127d0d0;
                    goto LAB_00080fb8;
                  }
                }
              }
            }
            else {
              player->runningPhase = -1;
              puVar1 = PTR_DAT_0127c980;
              if (extraout_r0 <= 0.0) {
                pAVar10 = AudioManager::GetInstance((void *)0xffffffff,method_00);
                if (pAVar10 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar10,*(System_String **)PTR_DAT_0127d0dc,method_11);
                  puVar1 = PTR_DAT_0127c980;
                  iVar8 = *(int *)PTR_DAT_0127c980;
                  pvVar15 = (void *)(uint)*(byte *)(iVar8 + 0xad);
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                     (pvVar15 = *(void **)(iVar8 + 0x60), pvVar15 == (void *)0x0)) {
                    func_0x00e97f1c();
                    iVar8 = *(int *)puVar1;
                    pvVar15 = extraout_r1_00;
                  }
                  pSVar19 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
                  pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,pvVar15);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  unaff_r5 = (AudioManager *)
                             System.String::Concat((void *)0x0,pSVar19,pSVar9,(void *)0x0);
                  func_0x00e97d5c(&uStack_30,10,player);
                  pTVar20 = (ThirdPersonStandardCameraScript *)*uStack_2c;
                  (*(code *)pTVar20)(uStack_30,unaff_r5,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_30,10,player);
                unaff_r4 = (code *)*uStack_2c;
                (*unaff_r4)(uStack_30,uVar4,2);
                pSVar19 = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,method_03);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (AudioManager *)
                           System.String::Concat((void *)0x0,pSVar19,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_30,10,player);
                pTVar20 = (ThirdPersonStandardCameraScript *)*uStack_2c;
                uVar24 = (*(code *)pTVar20)(uStack_30,unaff_r5,2);
                pAVar10 = AudioManager::GetInstance
                                    ((void *)uVar24,(void *)((ulonglong)uVar24 >> 0x20));
                if (pAVar10 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar10,*(System_String **)PTR_DAT_0127d0d4,method_10);
                  unaff_r5 = AudioManager::GetInstance(__this_02,method_04);
                  if ((player->playerTransform != (UnityEngine_Transform *)0x0) &&
                     (UVar23 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_60,
                                          player->playerTransform), unaff_r5 != (AudioManager *)0x0)
                     ) {
                    puVar21 = (undefined4 *)auStack_60;
                    puVar11 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                    pTVar20 = (ThirdPersonStandardCameraScript *)puVar21[2];
                    pTStack_6c = pTVar20;
                    AudioManager::PlaySoundSingleAt
                              (unaff_r5,(System_String *)*puVar11,UVar23,(void *)*puVar21);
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
  uVar4 = 0x141c5f0;
  pcStack_80 = unaff_r4;
  pAStack_7c = unaff_r5;
  pTStack_78 = pTVar20;
  puStack_74 = auStack_3c + 0x34;
  if (cRam0141c5f0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5f0 = '\x01';
  }
  if (__this_03 != (Player *)0x0) {
    func_0x00e97d5c(&uStack_88,4,__this_03);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_88,0x11,__this_03);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_88,0xe,__this_03);
    iVar8 = (*(code *)*puStack_84)(uStack_88);
    puVar1 = PTR_DAT_0127cc68;
    pTVar20 = (ThirdPersonStandardCameraScript *)PTR_DAT_0127cb14;
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_88,5,__this_03);
      (*(code *)*puStack_84)(uStack_88,uVar4);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
      puVar1 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_03,method_06);
        puVar1 = PTR_DAT_0127cc68;
        iVar8 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_88,5,__this_03);
      (*(code *)*puStack_84)(uStack_88,uVar4);
      if (((*(byte *)(*(int *)pTVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)pTVar20 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
        GameWorld::set_State(pGVar7,3,(void *)0x0);
        return;
      }
    }
  }
  deltaTime_00 = (float)func_0x00e899f0();
  uStack_8c = 0x812f7;
  pPStack_9c = __this_03;
  uStack_98 = uVar4;
  pTStack_94 = pTVar20;
  ppuStack_90 = &puStack_74;
  if (cRam0141c5f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f4 = '\x01';
    deltaTime_00 = extraout_s0_03;
  }
  if (__this_04 != (Player *)0x0) {
    Player::DoGravityForce(__this_04,deltaTime_00,method_12);
    func_0x00e97d5c(&uStack_a4,4,__this_04);
    iVar8 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
       (pTVar20 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar20 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_a4,10);
      (*(code *)*puStack_a0)(uStack_a4,method_12);
      return;
    }
  }
  func_0x00e899f0();
  uStack_a8 = 0x813a3;
  uStack_b0 = 0x141c5f4;
  pPVar14 = __this_05;
  pPStack_b4 = __this_04;
  pppuStack_ac = &ppuStack_90;
  if (cRam0141c5f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar14 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f8 = '\x01';
  }
  if (__this_05 != (Player *)0x0) {
    Player::GetKnocked(__this_05,pPVar14);
    func_0x00e97d5c(&uStack_c0,4,__this_05);
    iVar8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
       (pTVar20 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar20 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_c0,0xb);
      (*(code *)*puStack_bc)(uStack_c0,extraout_r2_00);
      return;
    }
  }
  func_0x00e899f0();
  uStack_c4 = 0x8144d;
  pPVar14 = __this_06;
  pPStack_cc = __this_05;
  pppiStack_c8 = (int ***)&pppuStack_ac;
  if (cRam0141c5fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar14 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5fc = '\x01';
  }
  if (__this_06 != (Player *)0x0) {
    bVar3 = Player::DoVSLose(__this_06,pPVar14);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_d8,4,__this_06);
    iVar8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar8 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
      GameWorld::set_State(pGVar7,3,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x814e1;
  uStack_e4 = 0x141c5f8;
  uStack_e8 = 0x141c5fc;
  uVar4 = 0x141c600;
  pPStack_ec = __this_06;
  ppppuStack_e0 = &pppiStack_c8;
  if (cRam0141c600 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    cRam0141c600 = '\x01';
  }
  if (__this_07 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_f4,4,__this_07);
  iVar8 = (*(code *)*puStack_f0)(uStack_f4);
  if (iVar8 == 1) {
    func_0x00e97d5c(&uStack_f4,0x10,__this_07);
    iVar8 = (*(code *)*puStack_f0)(uStack_f4);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar13 == (GameMode *)0x0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_f8 = 0x81653;
        pPStack_104 = __this_07;
        uStack_100 = uVar4;
        ppppuStack_fc = &ppppuStack_e0;
        if (cRam0141c604 == '\0') {
          uVar4 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar4;
          cRam0141c604 = '\x01';
        }
        if (__this_08 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_10c,4,__this_08);
        uVar24 = (*(code *)*puStack_108)(uStack_10c);
        if (((int)uVar24 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_08,(void *)((ulonglong)uVar24 >> 0x20))
           , bVar3)) {
          uVar17 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar17 <= *(byte *)((int)__this_08->klass + 0xa8)) &&
             (pvVar15 = *(void **)(*(int *)((int)__this_08->klass + 0x58) + uVar17 * 4 + -4),
             pvVar15 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_08,pvVar15);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_07,method_07);
        puVar1 = PTR_DAT_0127cc68;
        iVar8 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_f4,5,__this_07);
        (*(code *)*puStack_f0)(uStack_f4,uVar4);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_f4,5,__this_07);
        (*(code *)*puStack_f0)(uStack_f4,uVar4);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0))
        goto LAB_0008164e;
        GameWorld::set_State(pGVar7,3,(void *)0x0);
      }
    }
  }
  return;
}



