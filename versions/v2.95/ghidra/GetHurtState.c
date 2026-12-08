// GetHurtState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetHurtState___ctor (GetHurtState_o* __this, const MethodInfo* method);
// RVA 0x71310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetHurtState::_ctor(GetHurtState *__this,void *method)

{
  return;
}



// void GetHurtState__NextState (GetHurtState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7c950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetHurtState::NextState(GetHurtState *__this,Player *player,float deltaTime,void *method)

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
  Player *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r1;
  void *method_05;
  void *extraout_r1_00;
  Player *__this_04;
  void *method_06;
  Player *__this_05;
  Player *__this_06;
  Player *__this_07;
  Player *pPVar14;
  Player *__this_08;
  void *method_07;
  LocalPlayer *__this_09;
  void *pvVar15;
  Weapon *extraout_r2;
  Weapon *extraout_r2_00;
  Weapon *pWVar16;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  undefined4 extraout_r2_01;
  uint uVar17;
  ThirdPersonStandardCameraScript *pTVar18;
  code *pcVar19;
  AudioManager *__this_10;
  System_String *pSVar20;
  ThirdPersonStandardCameraScript *pTVar21;
  undefined4 *puVar22;
  InputController *pIVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float deltaTime_00;
  float extraout_s0_04;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float d;
  undefined8 uVar25;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  Player *pPStack_11c;
  undefined4 uStack_118;
  undefined4 *****pppppuStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  Player *pPStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *****pppppuStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  Player *pPStack_e4;
  int ****ppppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  Player *pPStack_cc;
  undefined4 uStack_c8;
  int ****ppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  Player *pPStack_b4;
  undefined4 uStack_b0;
  ThirdPersonStandardCameraScript *pTStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  code *pcStack_98;
  AudioManager *pAStack_94;
  ThirdPersonStandardCameraScript *pTStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  ThirdPersonStandardCameraScript *pTStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [24];
  void *pvStack_60;
  undefined8 uStack_5c;
  undefined1 auStack_54 [8];
  ThirdPersonStandardCameraScript *pTStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c5e8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141c5e8 = '\x01';
    deltaTime = extraout_s0;
  }
  __this_10 = (AudioManager *)PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    deltaTime = (float)func_0x00e97f1c();
  }
  if (player != (Player *)0x0) {
    bVar3 = Player::AnimationPlayed
                      (player,*(System_String **)(*(int *)(*(int *)__this_10 + 0x50) + 0x10),
                       deltaTime,(void *)0x3f800000);
    puVar1 = PTR_DAT_0127cc68;
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&iStack_18,5,player);
      (*(code *)*puStack_14)(iStack_18,uVar4);
    }
    return;
  }
  func_0x00e899f0();
  uStack_1c = 0x80a0f;
  pTVar21 = (ThirdPersonStandardCameraScript *)0x141c5ec;
  pWVar16 = extraout_r2;
  piStack_20 = (int *)(auStack_54 + 0x4c);
  if (cRam0141c5ec == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    __this_10 = (AudioManager *)0x1;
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
    pWVar16 = extraout_r2_00;
  }
  if (__this_03 != (Player *)0x0) {
    pWVar16 = __this_03->weapon;
  }
  pcVar19 = (code *)0x0;
  if (__this_03 != (Player *)0x0 && pWVar16 != (Weapon *)0x0) {
    pIVar23 = __this_03-><inputController>k__BackingField;
    func_0x00e97d5c(&uStack_48,5);
    (*(code *)*puStack_44)(uStack_48);
    if (__this_03->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_48,0x12);
      (*(code *)*puStack_44)(uStack_48);
      if ((__this_03->playerSkill != (PlayerSkill *)0x0) &&
         (PlayerSkill::GetSkill(__this_03->playerSkill,0x1b,method_08),
         __this_03->weapon != (Weapon *)0x0)) {
        func_0x00e97d5c(&uStack_48,6);
        (*(code *)*puStack_44)(uStack_48);
        func_0x00e97d5c(&uStack_48,4,__this_03);
        pIVar5 = (InputInfo *)(*(code *)*puStack_44)(uStack_48);
        if (pIVar5 == (InputInfo *)0x1) {
          if (extraout_r0 <= 0.0) {
LAB_00080c10:
            if (__this_03->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(&uStack_48,6);
              iVar8 = (*(code *)*puStack_44)(uStack_48);
              UVar24.y = (float)(int)extraout_var;
              UVar24.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              UVar24.x = extraout_s0_00;
              if (iVar8 == 0x11) {
LAB_00080c6a:
                __this_00 = (Sniper *)__this_03->weapon;
                if (__this_00 != (Sniper *)0x0) {
                  pTVar21 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)((int)__this_00->klass + 0xa8);
                  pTVar18 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if (((pTVar21 < pTVar18) ||
                      (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (int)pTVar18 * 4 + -4) !=
                       *(int *)PTR_DAT_0127cca0)) || (__this_00 == (Sniper *)0x0)) {
LAB_00080caa:
                    if (__this_03->weapon != (Weapon *)0x0) {
                      func_0x00e97d5c(&uStack_48,6);
                      iVar8 = (*(code *)*puStack_44)(uStack_48);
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
                          func_0x00e97d5c(&uStack_48,uVar4);
                          pIVar5 = (InputInfo *)(*(code *)*puStack_44)(uStack_48,extraout_r2);
                          UVar24.y = (float)(int)extraout_var_02;
                          UVar24.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
                          UVar24.x = extraout_s0_03;
                          goto LAB_00080d92;
                        }
                      }
                      else if (__this_03->weapon != (Weapon *)0x0) {
                        func_0x00e97d5c(&uStack_48,6);
                        iVar8 = (*(code *)*puStack_44)(uStack_48);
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
                    if (pIVar23 != (InputController *)0x0) {
                      pIVar5 = pIVar23->inputInfo;
                    }
                    if (pIVar23 != (InputController *)0x0 && pIVar5 != (InputInfo *)0x0) {
                      Player::Move(__this_03,UVar24,(void *)(pIVar5->moveDirection).x);
                      pIVar5 = extraout_r0_00;
                      goto LAB_00080dae;
                    }
                  }
                }
              }
              else if (__this_03->weapon != (Weapon *)0x0) {
                func_0x00e97d5c(&uStack_48,6);
                iVar8 = (*(code *)*puStack_44)(uStack_48);
                UVar24.y = (float)(int)extraout_var_00;
                UVar24.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
                UVar24.x = extraout_s0_01;
                if (iVar8 == 0x12) goto LAB_00080c6a;
                if (__this_03->weapon == (Weapon *)0x0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_48,6);
                iVar8 = (*(code *)*puStack_44)(uStack_48);
                UVar24.y = (float)(int)extraout_var_01;
                UVar24.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
                UVar24.x = extraout_s0_02;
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
              __this_10 = (AudioManager *)0x0;
              pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
              if (pGVar7 != (GameWorld *)0x0) {
                pTVar21 = GameWorld::GetCamera(pGVar7,(void *)0x0);
                UVar24 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
                pTStack_84 = pTStack_4c;
                uStack_80 = 0x3e800000;
                uStack_7c = 0;
                UnityEngine.Vector3::op_Multiply(&pvStack_60,UVar24,d,(void *)0x0);
                if (pTVar21 != (ThirdPersonStandardCameraScript *)0x0) {
                  (pTVar21->pivotOffset).x = (float)pvStack_60;
                  (pTVar21->pivotOffset).y = (float)(undefined4)uStack_5c;
                  (pTVar21->pivotOffset).z = (float)uStack_5c._4_4_;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (pIVar23 != (InputController *)0x0) {
            pIVar5 = pIVar23->inputInfo;
          }
          if (pIVar23 != (InputController *)0x0 && pIVar5 != (InputInfo *)0x0) {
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
                pSVar20 = *(System_String **)(*(int *)(iVar8 + 0x50) + 4);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(__this_03,pvVar15);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_10 = (AudioManager *)
                            System.String::Concat((void *)0x0,pSVar20,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_48,10,__this_03);
                pTVar21 = (ThirdPersonStandardCameraScript *)*puStack_44;
                (*(code *)pTVar21)(uStack_48,__this_10,2);
                Player::PlayWalkSound(__this_03,method_05);
LAB_000810d2:
                if (pIVar23->inputInfo != (InputInfo *)0x0) {
                  if (pIVar23->inputInfo->fire == false) {
                    return;
                  }
                  if (__this_03->weapon != (Weapon *)0x0) {
                    func_0x00e97d5c(&uStack_48,0x18);
                    iVar8 = (*(code *)*puStack_44)(uStack_48);
                    puVar1 = PTR_DAT_0127cc68;
                    if (iVar8 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_48,5,__this_03);
                    (*(code *)*puStack_44)(uStack_48,uVar4);
                    return;
                  }
                }
              }
              else if (pIVar23->inputInfo != (InputInfo *)0x0) {
                iVar8 = pIVar23->inputInfo->dir;
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = AnimationString::GetFlyAniString((void *)0x0,iVar8,(void *)0x0);
                func_0x00e97d5c(&uStack_48,10,__this_03);
                (*(code *)*puStack_44)(uStack_48,pSVar9,2);
                pSVar20 = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x34);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(__this_03,method_01);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_10 = (AudioManager *)
                            System.String::Concat((void *)0x0,pSVar20,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_48,10,__this_03);
                pTVar21 = (ThirdPersonStandardCameraScript *)*puStack_44;
                uVar25 = (*(code *)pTVar21)(uStack_48,__this_10,2);
                pAVar10 = AudioManager::GetInstance
                                    ((void *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
                if (pAVar10 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar10,*(System_String **)PTR_DAT_0127d0cc,method_09);
                  __this_10 = AudioManager::GetInstance(__this_01,method_02);
                  if ((__this_03->playerTransform != (UnityEngine_Transform *)0x0) &&
                     (UVar24 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)(auStack_78 + 0xc),
                                          __this_03->playerTransform),
                     __this_10 != (AudioManager *)0x0)) {
                    puVar22 = (undefined4 *)(auStack_78 + 0xc);
                    puVar11 = (undefined4 *)PTR_DAT_0127d0d0;
                    goto LAB_00080fb8;
                  }
                }
              }
            }
            else {
              __this_03->runningPhase = -1;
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
                  pSVar20 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
                  pSVar9 = Player::GetWeaponAnimationSuffixAlter(__this_03,pvVar15);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_10 = (AudioManager *)
                              System.String::Concat((void *)0x0,pSVar20,pSVar9,(void *)0x0);
                  func_0x00e97d5c(&uStack_48,10,__this_03);
                  pTVar21 = (ThirdPersonStandardCameraScript *)*puStack_44;
                  (*(code *)pTVar21)(uStack_48,__this_10,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_48,10,__this_03);
                pcVar19 = (code *)*puStack_44;
                (*pcVar19)(uStack_48,uVar4,2);
                pSVar20 = *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
                pSVar9 = Player::GetWeaponAnimationSuffixAlter(__this_03,method_03);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_10 = (AudioManager *)
                            System.String::Concat((void *)0x0,pSVar20,pSVar9,(void *)0x0);
                func_0x00e97d5c(&uStack_48,10,__this_03);
                pTVar21 = (ThirdPersonStandardCameraScript *)*puStack_44;
                uVar25 = (*(code *)pTVar21)(uStack_48,__this_10,2);
                pAVar10 = AudioManager::GetInstance
                                    ((void *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
                if (pAVar10 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar10,*(System_String **)PTR_DAT_0127d0d4,method_10);
                  __this_10 = AudioManager::GetInstance(__this_02,method_04);
                  if ((__this_03->playerTransform != (UnityEngine_Transform *)0x0) &&
                     (UVar24 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_78,
                                          __this_03->playerTransform),
                     __this_10 != (AudioManager *)0x0)) {
                    puVar22 = (undefined4 *)auStack_78;
                    puVar11 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                    pTVar21 = (ThirdPersonStandardCameraScript *)puVar22[2];
                    pTStack_84 = pTVar21;
                    AudioManager::PlaySoundSingleAt
                              (__this_10,(System_String *)*puVar11,UVar24,(void *)*puVar22);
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
  uVar4 = 0x141c5f0;
  pcStack_98 = pcVar19;
  pAStack_94 = __this_10;
  pTStack_90 = pTVar21;
  ppiStack_8c = &piStack_20;
  if (cRam0141c5f0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141c5f0 = '\x01';
  }
  if (__this_04 != (Player *)0x0) {
    func_0x00e97d5c(&uStack_a0,4,__this_04);
    iVar8 = (*(code *)*puStack_9c)(uStack_a0);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_a0,0x11,__this_04);
    iVar8 = (*(code *)*puStack_9c)(uStack_a0);
    if (iVar8 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_a0,0xe,__this_04);
    iVar8 = (*(code *)*puStack_9c)(uStack_a0);
    puVar1 = PTR_DAT_0127cc68;
    pTVar21 = (ThirdPersonStandardCameraScript *)PTR_DAT_0127cb14;
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_a0,5,__this_04);
      (*(code *)*puStack_9c)(uStack_a0,uVar4);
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
        Player::OnWaitVSRebirth(__this_04,method_06);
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
      func_0x00e97d5c(&uStack_a0,5,__this_04);
      (*(code *)*puStack_9c)(uStack_a0,uVar4);
      if (((*(byte *)(*(int *)pTVar21 + 0xad) & 1) != 0) && (*(int *)(*(int *)pTVar21 + 0x60) == 0))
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
  uStack_a4 = 0x812f7;
  pPStack_b4 = __this_04;
  uStack_b0 = uVar4;
  pTStack_ac = pTVar21;
  pppiStack_a8 = &ppiStack_8c;
  if (cRam0141c5f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f4 = '\x01';
    deltaTime_00 = extraout_s0_04;
  }
  if (__this_05 != (Player *)0x0) {
    Player::DoGravityForce(__this_05,deltaTime_00,method_12);
    func_0x00e97d5c(&uStack_bc,4,__this_05);
    iVar8 = (*(code *)*puStack_b8)(uStack_bc);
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
       (pTVar21 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar21 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_bc,10);
      (*(code *)*puStack_b8)(uStack_bc,method_12);
      return;
    }
  }
  func_0x00e899f0();
  uStack_c0 = 0x813a3;
  uStack_c8 = 0x141c5f4;
  pPVar14 = __this_06;
  pPStack_cc = __this_05;
  ppppiStack_c4 = &pppiStack_a8;
  if (cRam0141c5f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar14 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5f8 = '\x01';
  }
  if (__this_06 != (Player *)0x0) {
    Player::GetKnocked(__this_06,pPVar14);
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
    if (((pGVar6 != (GameApp *)0x0) &&
        (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
       (pTVar21 = GameWorld::GetCamera(pGVar7,(void *)0x0),
       pTVar21 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_d8,0xb);
      (*(code *)*puStack_d4)(uStack_d8,extraout_r2_01);
      return;
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x8144d;
  pPVar14 = __this_07;
  pPStack_e4 = __this_06;
  ppppiStack_e0 = (int ****)&ppppiStack_c4;
  if (cRam0141c5fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    pPVar14 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c5fc = '\x01';
  }
  if (__this_07 != (Player *)0x0) {
    bVar3 = Player::DoVSLose(__this_07,pPVar14);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_f0,4,__this_07);
    iVar8 = (*(code *)*puStack_ec)(uStack_f0);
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
  uStack_f4 = 0x814e1;
  uStack_fc = 0x141c5f8;
  uStack_100 = 0x141c5fc;
  uVar4 = 0x141c600;
  pPStack_104 = __this_07;
  pppppuStack_f8 = &ppppiStack_e0;
  if (cRam0141c600 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar12;
    cRam0141c600 = '\x01';
  }
  if (__this_08 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_10c,4,__this_08);
  iVar8 = (*(code *)*puStack_108)(uStack_10c);
  if (iVar8 == 1) {
    func_0x00e97d5c(&uStack_10c,0x10,__this_08);
    iVar8 = (*(code *)*puStack_108)(uStack_10c);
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
        uStack_110 = 0x81653;
        pPStack_11c = __this_08;
        uStack_118 = uVar4;
        pppppuStack_114 = &pppppuStack_f8;
        if (cRam0141c604 == '\0') {
          uVar4 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar4;
          cRam0141c604 = '\x01';
        }
        if (__this_09 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_124,4,__this_09);
        uVar25 = (*(code *)*puStack_120)(uStack_124);
        if (((int)uVar25 == 1) &&
           (bVar3 = Player::DoWaitVSRebirth((Player *)__this_09,(void *)((ulonglong)uVar25 >> 0x20))
           , bVar3)) {
          uVar17 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar17 <= *(byte *)((int)__this_09->klass + 0xa8)) &&
             (pvVar15 = *(void **)(*(int *)((int)__this_09->klass + 0x58) + uVar17 * 4 + -4),
             pvVar15 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_09,pvVar15);
          }
        }
        return;
      }
      bVar3 = GameMode::IsVSMode(pGVar13,(void *)0x0);
      puVar2 = PTR_DAT_0127cc68;
      if (bVar3) {
        Player::OnWaitVSRebirth(__this_08,method_07);
        puVar1 = PTR_DAT_0127cc68;
        iVar8 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)puVar1;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_10c,5,__this_08);
        (*(code *)*puStack_108)(uStack_10c,uVar4);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_10c,5,__this_08);
        (*(code *)*puStack_108)(uStack_10c,uVar4);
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



