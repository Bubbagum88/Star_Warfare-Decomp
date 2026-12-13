// AttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AttackState__NextState (AttackState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x3f562c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttackState::NextState(AttackState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  InputController *pIVar2;
  Sniper *__this_00;
  PlayerSkill *__this_01;
  float extraout_r0;
  int iVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  ThirdPersonStandardCameraScript *pTVar6;
  Weapon *pWVar7;
  AudioManager *pAVar8;
  void *__this_02;
  UnityEngine_Transform *pUVar9;
  undefined4 *puVar10;
  void *__this_03;
  void *__this_04;
  int iVar11;
  void *pvVar12;
  System_String *pSVar13;
  System_String *pSVar14;
  WeaponAdjuster *pWVar15;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 uVar16;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  code *pcVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  void *pvVar20;
  InputInfo *pIVar21;
  Sniper *pSVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar23;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined1 auVar25 [12];
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined1 auVar26 [12];
  undefined8 extraout_var_13;
  UnityEngine_Vector3 axis;
  undefined8 extraout_var_14;
  UnityEngine_Vector3 axis_00;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined1 auVar27 [12];
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined1 auVar28 [12];
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined1 auVar29 [12];
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined1 auVar30 [12];
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  float d;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *apvStack_5c [3];
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  
  if (cRam00e72d18 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x5b1);
    cRam00e72d18 = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674(deltaTime);
    pIVar2 = Player::get_inputController((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
    __this_00 = (Sniper *)Player::GetWeapon((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pIVar2 = Player::get_inputController(player,(void *)0x0);
    __this_00 = (Sniper *)Player::GetWeapon(player,(void *)0x0);
  }
  __this_01 = Player::GetSkills(player,(void *)0x0);
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar3 == 1) {
    if (0.0 < extraout_r0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pTVar6 = GameWorld::GetCamera(pGVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar24 = UnityEngine.Vector3::get_up(&UStack_44,(void *)0x0);
      UVar24 = UnityEngine.Vector3::op_Multiply(apvStack_50,UVar24,d,(void *)0x0);
      if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
        UVar24.x = (float)func_0x00bbf674();
        UVar24.y = (float)(int)extraout_var;
        UVar24.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      ThirdPersonStandardCameraScript::SetPivotOffset(pTVar6,UVar24,apvStack_50[0]);
    }
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = Player::GetWeapon(player,(void *)0x0);
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    if (iVar3 == 0x11) {
LAB_004058d8:
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar7 = Player::GetWeapon(player,(void *)0x0);
      if (pWVar7 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)pWVar7->klass + 0x18c))
                        (pWVar7,*(undefined4 *)((int)pWVar7->klass + 400));
      motion.y = (float)(int)extraout_var_00;
      motion.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      motion.x = extraout_s0;
      if (iVar3 == 1) {
        if (__this_00 == (Sniper *)0x0) {
          func_0x00bbf674();
        }
        goto LAB_00405928;
      }
    }
    else {
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar7 = Player::GetWeapon(player,(void *)0x0);
      if (pWVar7 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                        (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
      if (iVar3 == 0x12) goto LAB_004058d8;
      if (__this_00 == (Sniper *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      if (iVar3 == 0x29) goto LAB_004058d8;
LAB_00405928:
      iVar3 = (**(code **)((int)__this_00->klass + 0xec))
                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xf0));
      if ((((iVar3 == 1) &&
           (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
           iVar3 != 0xc)) &&
          (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
          iVar3 != 0x10)) &&
         (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar3 != 8))
      {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pTVar6 = GameWorld::GetCamera(pGVar5,(void *)0x0);
        if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        pcVar17 = *(code **)((int)pTVar6->klass + 0xec);
        uVar16 = *(undefined4 *)((int)pTVar6->klass + 0xf0);
      }
      else {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pWVar7 = Player::GetWeapon(player,(void *)0x0);
        if (pWVar7 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                          (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
        if (iVar3 != 3) {
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pWVar7 = Player::GetWeapon(player,(void *)0x0);
          if (pWVar7 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                            (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
          if (iVar3 != 0xe) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pWVar7 = Player::GetWeapon(player,(void *)0x0);
            if (pWVar7 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                              (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
            motion.y = (float)(int)extraout_var_09;
            motion.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
            motion.x = extraout_s0_04;
            if (iVar3 != 0x11) {
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              pWVar7 = Player::GetWeapon(player,(void *)0x0);
              if (pWVar7 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
              motion.y = (float)(int)extraout_var_10;
              motion.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
              motion.x = extraout_s0_05;
              if (iVar3 != 0x12) {
                if (player == (Player *)0x0) {
                  func_0x00bbf674();
                }
                pWVar7 = Player::GetWeapon(player,(void *)0x0);
                if (pWVar7 == (Weapon *)0x0) {
                  func_0x00bbf674();
                }
                iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                  (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
                motion.y = (float)(int)extraout_var_11;
                motion.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
                motion.x = extraout_s0_06;
                if (iVar3 != 0x29) {
                  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar4 == (GameApp *)0x0) {
                    func_0x00bbf674();
                  }
                  pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
                  if (pGVar5 == (GameWorld *)0x0) {
                    func_0x00bbf674();
                  }
                  pTVar6 = GameWorld::GetCamera(pGVar5,(void *)0x0);
                  if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
                    func_0x00bbf674();
                  }
                  pcVar17 = *(code **)((int)pTVar6->klass + 0x104);
                  uVar16 = *(undefined4 *)((int)pTVar6->klass + 0x108);
                  goto LAB_00405aa8;
                }
              }
            }
            goto LAB_00405ab4;
          }
        }
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pTVar6 = GameWorld::GetCamera(pGVar5,(void *)0x0);
        if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        pcVar17 = *(code **)((int)pTVar6->klass + 0xf4);
        uVar16 = *(undefined4 *)((int)pTVar6->klass + 0xf8);
      }
LAB_00405aa8:
      motion.x = (float)(*pcVar17)(pTVar6,method,uVar16);
      motion.y = (float)(int)extraout_var_01;
      motion.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
LAB_00405ab4:
    if (pIVar2 == (InputController *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_02;
      motion.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    pIVar21 = pIVar2->inputInfo;
    if (pIVar21 == (InputInfo *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_03;
      motion.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    pvVar20 = (void *)(pIVar21->moveDirection).x;
    if (player == (Player *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_04;
      motion.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    Player::Move(player,motion,pvVar20);
    if (pIVar2 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar21 = pIVar2->inputInfo;
    if (pIVar21 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = InputInfo::IsMoving(pIVar21,(void *)0x0);
    if (bVar1) {
      if (0.0 < extraout_r0) {
        pAVar8 = AudioManager::GetInstance((void *)0x1,method_00);
        pvVar20 = extraout_r2;
        if (pAVar8 == (AudioManager *)0x0) {
          func_0x00bbf674();
          pvVar20 = extraout_r2_00;
        }
        AudioManager::StopSound(pAVar8,_DAT_00e70c94,pvVar20);
        pAVar8 = AudioManager::GetInstance(__this_02,method_01);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = Player::GetTransform(player,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pos = UnityEngine.Transform::get_position(&UStack_44,pUVar9);
        if (pAVar8 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_05;
          pos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        }
        puVar10 = (undefined4 *)&DAT_00e70c98;
        goto LAB_00405c60;
      }
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::PlayWalkSound(player,(void *)0x0);
    }
    else {
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::ResetRunningPhase(player,(void *)0x0);
      pAVar8 = AudioManager::GetInstance(__this_03,method_02);
      pvVar20 = extraout_r2_01;
      if (pAVar8 == (AudioManager *)0x0) {
        func_0x00bbf674();
        pvVar20 = extraout_r2_02;
      }
      if (0.0 < extraout_r0) {
        AudioManager::StopSound(pAVar8,_DAT_00e70c9c,pvVar20);
        pAVar8 = AudioManager::GetInstance(__this_04,method_03);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = Player::GetTransform(player,(void *)0x0);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pos = UnityEngine.Transform::get_position(&UStack_44,pUVar9);
        if (pAVar8 == (AudioManager *)0x0) {
          pos.x = (float)func_0x00bbf674();
          pos.y = (float)(int)extraout_var_06;
          pos.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        puVar10 = (undefined4 *)&DAT_00e70ca0;
LAB_00405c60:
        AudioManager::PlaySoundSingleAt(pAVar8,(System_String *)*puVar10,pos,UStack_44.klass);
      }
      else {
        AudioManager::StopSound(pAVar8,_DAT_00e70ca4,pvVar20);
      }
    }
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0x154))(pWVar7,*(undefined4 *)((int)pWVar7->klass + 0x158));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0x13c))
            (pWVar7,method,*(undefined4 *)((int)pWVar7->klass + 0x140));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar7->klass + 0x144))(pWVar7,*(undefined4 *)((int)pWVar7->klass + 0x148));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)pWVar7->klass + 0xec))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xf0));
  uVar16 = 8;
  if (iVar3 != 0) {
    uVar16 = 2;
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar3 == 1) {
    if (__this_00 == (Sniper *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if (((iVar3 == 0x11) ||
        (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                           (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar3 == 0x12)
        ) || (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar3 == 0x29)) {
      pSVar22 = (Sniper *)0x0;
      if (((uint)*(byte *)(_DAT_00e65094 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac))
         && (pSVar22 = __this_00,
            *(int *)(*(int *)((int)__this_00->klass + 0x58) +
                     (uint)*(byte *)(_DAT_00e65094 + 0xac) * 4 + -4) != _DAT_00e65094)) {
        pSVar22 = (Sniper *)0x0;
      }
      if (pIVar2 == (InputController *)0x0) {
        func_0x00bbf674();
      }
      pIVar21 = pIVar2->inputInfo;
      if (pIVar21 == (InputInfo *)0x0) {
        func_0x00bbf674();
      }
      if (pIVar21->fire == false) {
        if (pSVar22 == (Sniper *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Sniper::AttackDoneReadyZoomOut(pSVar22,(void *)0x0);
        if (bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
          if (pGVar5 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          pTVar6 = GameWorld::GetCamera(pGVar5,(void *)0x0);
          if (pTVar6 == (ThirdPersonStandardCameraScript *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pTVar6->klass + 0x104))
                    (pTVar6,method,*(undefined4 *)((int)pTVar6->klass + 0x108));
        }
      }
      else {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::set_SniperAttack(player,false,(void *)0x0);
      }
    }
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)pWVar7->klass + 0x18c))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 400));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  if (iVar3 == 1) {
    iVar3 = (**(code **)((int)player->klass + 0xd4))
                      (player,*(undefined4 *)((int)player->klass + 0xd8));
    if (__this_00 == (Sniper *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = (**(code **)((int)__this_00->klass + 0xe4))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if (iVar3 == 1) {
      fVar23 = extraout_s0_00;
      if (iVar11 == 0x11) {
LAB_00406044:
        pSVar22 = (Sniper *)0x0;
        if (((uint)*(byte *)(_DAT_00e65094 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac))
           && (pSVar22 = __this_00,
              *(int *)(*(int *)((int)__this_00->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e65094 + 0xac) * 4 + -4) != _DAT_00e65094)) {
          pSVar22 = (Sniper *)0x0;
        }
        if (pIVar2 == (InputController *)0x0) {
          fVar23 = (float)func_0x00bbf674();
        }
        pIVar21 = pIVar2->inputInfo;
        if (pIVar21 == (InputInfo *)0x0) {
          fVar23 = (float)func_0x00bbf674();
        }
        if (pIVar21->fire == false) {
          if (player == (Player *)0x0) {
            fVar23 = (float)func_0x00bbf674();
          }
          bVar1 = Player::get_SniperAttack(player,(void *)0x0);
          if (!bVar1) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
              Player::set_SniperAttack((Player *)0x0,true,(void *)0x0);
              goto LAB_004073f4;
            }
            Player::set_SniperAttack(player,true,(void *)0x0);
            goto LAB_004073f8;
          }
        }
        if (pSVar22 == (Sniper *)0x0) {
          fVar23 = (float)func_0x00bbf674();
        }
        Sniper::Aim(pSVar22,fVar23,method);
        if (pIVar2 == (InputController *)0x0) {
          func_0x00bbf674();
        }
        pIVar21 = pIVar2->inputInfo;
        if (pIVar21 == (InputInfo *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = InputInfo::IsMoving(pIVar21,(void *)0x0);
        if (bVar1) {
          if (0.0 < extraout_r0) {
            pvVar20 = extraout_r2_03;
            if (pIVar2 == (InputController *)0x0) {
              func_0x00bbf674();
              pvVar20 = extraout_r2_04;
            }
            pIVar21 = pIVar2->inputInfo;
            if (pIVar21 == (InputInfo *)0x0) {
              func_0x00bbf674();
              pvVar20 = extraout_r2_05;
            }
            iVar3 = pIVar21->dir;
            pvVar12 = _DAT_00e65040;
            if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              pvVar12 = (void *)func_0x00ba83b8();
              pvVar20 = extraout_r2_06;
            }
            pSVar13 = AnimationString::GetFlyAniString(pvVar12,iVar3,pvVar20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)player->klass + 0x104))
                      (player,pSVar13,2,*(undefined4 *)((int)player->klass + 0x108));
            pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x34);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            goto LAB_00406a94;
          }
          if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 4);
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
        }
        else {
          if (0.0 < extraout_r0) {
            if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            uVar16 = *(undefined4 *)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)player->klass + 0x104))
                      (player,uVar16,2,*(undefined4 *)((int)player->klass + 0x108));
            pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
LAB_00406a94:
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pcVar17 = *(code **)((int)player->klass + 0x10c);
            uVar16 = *(undefined4 *)((int)player->klass + 0x110);
            goto LAB_00408290;
          }
          if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar13 = (System_String *)**(undefined4 **)((int)_DAT_00e65040 + 0x50);
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
        }
LAB_0040705c:
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pcVar17 = *(code **)((int)player->klass + 0x114);
        uVar16 = *(undefined4 *)((int)player->klass + 0x118);
        goto LAB_00408290;
      }
      iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      fVar23 = extraout_s0_01;
      if (iVar3 == 0x12) goto LAB_00406044;
      iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      fVar23 = extraout_s0_02;
      if (iVar3 == 0x29) goto LAB_00406044;
      if (player == (Player *)0x0) {
LAB_004073f4:
        func_0x00bbf674();
      }
LAB_004073f8:
      Player::Attack(player,(void *)0x0);
    }
    else {
      if (((iVar11 == 0x11) ||
          (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
          iVar3 == 0x12)) ||
         (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar3 == 0x29
         )) {
        if (pIVar2 == (InputController *)0x0) {
          func_0x00bbf674();
        }
        pIVar21 = pIVar2->inputInfo;
        if (pIVar21 == (InputInfo *)0x0) {
          func_0x00bbf674();
        }
        if (pIVar21->fire != false) {
          if (pIVar2 == (InputController *)0x0) {
            func_0x00bbf674();
          }
          pIVar21 = pIVar2->inputInfo;
          if (pIVar21 == (InputInfo *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = InputInfo::IsMoving(pIVar21,(void *)0x0);
          if (!bVar1) {
            if (extraout_r0 <= 0.0) {
              if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
                 (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar13 = (System_String *)**(undefined4 **)((int)_DAT_00e65040 + 0x50);
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
              goto LAB_0040705c;
            }
            if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            uVar16 = *(undefined4 *)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)player->klass + 0x104))
                      (player,uVar16,2,*(undefined4 *)((int)player->klass + 0x108));
            pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            goto LAB_00406a94;
          }
          if (0.0 < extraout_r0) {
            pvVar20 = extraout_r2_07;
            if (pIVar2 == (InputController *)0x0) {
              func_0x00bbf674();
              pvVar20 = extraout_r2_08;
            }
            pIVar21 = pIVar2->inputInfo;
            if (pIVar21 == (InputInfo *)0x0) {
              func_0x00bbf674();
              pvVar20 = extraout_r2_09;
            }
            iVar3 = pIVar21->dir;
            pvVar12 = _DAT_00e65040;
            if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              pvVar12 = (void *)func_0x00ba83b8();
              pvVar20 = extraout_r2_10;
            }
            pSVar13 = AnimationString::GetFlyAniString(pvVar12,iVar3,pvVar20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)player->klass + 0x104))
                      (player,pSVar13,2,*(undefined4 *)((int)player->klass + 0x108));
            pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x34);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            goto LAB_00406a94;
          }
          if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 4);
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
          goto LAB_0040705c;
        }
        if (__this_00 == (Sniper *)0x0) {
          func_0x00bbf674();
        }
        pWVar15 = Weapon::get_Adjuster((Weapon *)__this_00,(void *)0x0);
        if (pWVar15 == (WeaponAdjuster *)0x0) {
          func_0x00bbf674();
        }
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = Player::GetTransform(player,(void *)0x0);
      }
      else {
        pWVar15 = Weapon::get_Adjuster((Weapon *)__this_00,(void *)0x0);
        if (pWVar15 == (WeaponAdjuster *)0x0) {
          func_0x00bbf674();
        }
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = Player::GetTransform(player,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar24 = UnityEngine.Vector3::get_up(&UStack_44,(void *)0x0);
      axis = UnityEngine.Vector3::op_UnaryNegation(apvStack_50,UVar24,(void *)0x0);
      fVar23 = extraout_s3;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        axis.x = (float)func_0x00bbf674();
        axis.y = (float)(int)extraout_var_14;
        axis.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
        fVar23 = extraout_s3_00;
      }
      UnityEngine.Transform::RotateAround(pUVar9,axis,fVar23,apvStack_50[0]);
      if (__this_00 == (Sniper *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0x184))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x188));
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = Player::GetTransform(player,(void *)0x0);
      axis_00 = UnityEngine.Vector3::get_up(apvStack_5c,(void *)0x0);
      fVar23 = extraout_s3_01;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        axis_00.x = (float)func_0x00bbf674();
        axis_00.y = (float)(int)extraout_var_15;
        axis_00.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
        fVar23 = extraout_s3_02;
      }
      UnityEngine.Transform::RotateAround(pUVar9,axis_00,fVar23,apvStack_5c[0]);
    }
    if (pIVar2 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar21 = pIVar2->inputInfo;
    if (pIVar21 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = InputInfo::IsMoving(pIVar21,(void *)0x0);
    if (bVar1) {
      if (extraout_r0 <= 0.0) {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pWVar7 = Player::GetWeapon(player,(void *)0x0);
        if (pWVar7 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                          (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
        if (iVar3 != 0xb) {
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pWVar7 = Player::GetWeapon(player,(void *)0x0);
          if (pWVar7 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                            (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
          if (iVar3 != 0x15) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pWVar7 = Player::GetWeapon(player,(void *)0x0);
            if (pWVar7 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                              (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
            if (iVar3 != 0xc) {
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              pWVar7 = Player::GetWeapon(player,(void *)0x0);
              if (pWVar7 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
              if (iVar3 != 0x10) {
                if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
                   (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 4);
                if (player == (Player *)0x0) {
                  func_0x00bbf674();
                }
                pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
                goto LAB_00407490;
              }
            }
          }
        }
      }
      else {
        pvVar20 = extraout_r2_11;
        if (pIVar2 == (InputController *)0x0) {
          func_0x00bbf674();
          pvVar20 = extraout_r2_12;
        }
        pIVar21 = pIVar2->inputInfo;
        if (pIVar21 == (InputInfo *)0x0) {
          func_0x00bbf674();
          pvVar20 = extraout_r2_13;
        }
        iVar3 = pIVar21->dir;
        pvVar12 = _DAT_00e65040;
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          pvVar12 = (void *)func_0x00ba83b8();
          pvVar20 = extraout_r2_14;
        }
        pSVar13 = AnimationString::GetFlyAniString(pvVar12,iVar3,pvVar20);
LAB_00407490:
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)player->klass + 0x104))
                  (player,pSVar13,2,*(undefined4 *)((int)player->klass + 0x108));
      }
      if (extraout_r0 <= 0.0) {
LAB_00407808:
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0xc);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      }
      else {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pWVar7 = Player::GetWeapon(player,(void *)0x0);
        if (pWVar7 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                          (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
        if (iVar3 != 0xb) {
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pWVar7 = Player::GetWeapon(player,(void *)0x0);
          if (pWVar7 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                            (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
          if (iVar3 != 0x15) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pWVar7 = Player::GetWeapon(player,(void *)0x0);
            if (pWVar7 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                              (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
            if (iVar3 != 0xc) {
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              pWVar7 = Player::GetWeapon(player,(void *)0x0);
              if (pWVar7 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
              if (iVar3 != 0x10) goto LAB_00407808;
            }
          }
        }
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x3c);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      }
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pcVar17 = *(code **)((int)player->klass + 0x104);
      uVar19 = *(undefined4 *)((int)player->klass + 0x108);
    }
    else if (extraout_r0 <= 0.0) {
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 8);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pcVar17 = *(code **)((int)player->klass + 0x114);
      uVar19 = *(undefined4 *)((int)player->klass + 0x118);
    }
    else {
      if (__this_00 == (Sniper *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                        (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      if ((iVar3 == 0xc) ||
         (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar3 == 0x10
         )) {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pcVar17 = *(code **)((int)player->klass + 0x104);
        uVar18 = *(undefined4 *)((int)player->klass + 0x108);
        uVar19 = _DAT_00e70ca8;
      }
      else {
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar19 = *(undefined4 *)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pcVar17 = *(code **)((int)player->klass + 0x104);
        uVar18 = *(undefined4 *)((int)player->klass + 0x108);
      }
      (*pcVar17)(player,uVar19,2,uVar18);
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x38);
      pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
      pcVar17 = *(code **)((int)player->klass + 0x104);
      uVar19 = *(undefined4 *)((int)player->klass + 0x108);
    }
LAB_00407ae8:
    (*pcVar17)(player,pSVar13,uVar16,uVar19);
  }
  else {
    pWVar7 = Player::GetWeapon(player,(void *)0x0);
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar7->klass + 0xec))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xf0));
    if (iVar3 == 0) {
      if (pIVar2 == (InputController *)0x0) {
        func_0x00bbf674();
      }
      pIVar21 = pIVar2->inputInfo;
      if (pIVar21 == (InputInfo *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = InputInfo::IsMoving(pIVar21,(void *)0x0);
      if (!bVar1) {
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar3 = *(int *)((int)_DAT_00e65040 + 0x50);
        if (extraout_r0 <= 0.0) {
          puVar10 = (undefined4 *)(iVar3 + 8);
        }
        else {
          if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
            iVar3 = *(int *)((int)_DAT_00e65040 + 0x50);
          }
          puVar10 = (undefined4 *)(iVar3 + 0x38);
        }
        pSVar13 = (System_String *)*puVar10;
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar14 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)player->klass + 0xfc))
                          (player,pSVar14,*(undefined4 *)((int)player->klass + 0x100));
        auVar26._4_8_ = extraout_var_12;
        auVar26._0_4_ = extraout_s0_07;
        if (iVar3 == 1) {
          pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            auVar26._0_4_ = func_0x00ba83b8();
            auVar26._4_8_ = extraout_var_13;
          }
          pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
          bVar1 = Player::AnimationPlayed(player,pSVar13,auVar26._0_4_,(void *)0x3f800000);
          if (bVar1) {
            if (extraout_r0 <= 0.0) {
              if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
                 (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar14 = (System_String *)**(undefined4 **)((int)_DAT_00e65040 + 0x50);
              pSVar13 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              goto LAB_004073b4;
            }
            if (__this_00 == (Sniper *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
            if ((iVar3 == 0xc) ||
               (iVar3 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar3 == 0x10)) {
              if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
                 (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              uVar16 = *(undefined4 *)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)((int)player->klass + 0x10c))
                        (player,uVar16,2,*(undefined4 *)((int)player->klass + 0x110));
            }
            if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pcVar17 = *(code **)((int)player->klass + 0x10c);
            uVar19 = *(undefined4 *)((int)player->klass + 0x110);
            goto LAB_004073d0;
          }
        }
      }
      else {
        if (extraout_r0 <= 0.0) {
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pWVar7 = Player::GetWeapon(player,(void *)0x0);
          if (pWVar7 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                            (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
          if (iVar3 != 0xb) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pWVar7 = Player::GetWeapon(player,(void *)0x0);
            if (pWVar7 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                              (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
            if (iVar3 != 0x15) {
              if (player == (Player *)0x0) {
                func_0x00bbf674();
              }
              pWVar7 = Player::GetWeapon(player,(void *)0x0);
              if (pWVar7 == (Weapon *)0x0) {
                func_0x00bbf674();
              }
              iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
              if (iVar3 != 0xc) {
                if (player == (Player *)0x0) {
                  func_0x00bbf674();
                }
                pWVar7 = Player::GetWeapon(player,(void *)0x0);
                if (pWVar7 == (Weapon *)0x0) {
                  func_0x00bbf674();
                }
                iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                                  (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
                if (iVar3 != 0x10) {
                  if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
                     (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 4);
                  if (player == (Player *)0x0) {
                    func_0x00bbf674();
                  }
                  pSVar14 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
                  if (player == (Player *)0x0) {
                    func_0x00bbf674();
                  }
                  (**(code **)((int)player->klass + 0x104))
                            (player,pSVar13,2,*(undefined4 *)((int)player->klass + 0x108));
                }
              }
            }
          }
        }
        if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0xc);
        if (0.0 < extraout_r0) {
          if (player == (Player *)0x0) {
            func_0x00bbf674();
          }
          pWVar7 = Player::GetWeapon(player,(void *)0x0);
          if (pWVar7 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                            (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
          if (iVar3 != 0xc) {
            if (player == (Player *)0x0) {
              func_0x00bbf674();
            }
            pWVar7 = Player::GetWeapon(player,(void *)0x0);
            if (pWVar7 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                              (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
            if (iVar3 != 0x10) goto LAB_00406534;
          }
          if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x3c);
        }
LAB_00406534:
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar14 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)player->klass + 0xfc))
                          (player,pSVar14,*(undefined4 *)((int)player->klass + 0x100));
        auVar25._4_8_ = extraout_var_07;
        auVar25._0_4_ = extraout_s0_03;
        if (iVar3 == 1) {
          pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            auVar25._0_4_ = func_0x00ba83b8();
            auVar25._4_8_ = extraout_var_08;
          }
          pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
          bVar1 = Player::AnimationPlayed(player,pSVar13,auVar25._0_4_,(void *)0x3f800000);
          if (!bVar1) goto LAB_00407aec;
          if (extraout_r0 <= 0.0) {
            if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 4);
            pSVar13 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
LAB_004073b4:
            pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
            pcVar17 = *(code **)((int)player->klass + 0x114);
            uVar19 = *(undefined4 *)((int)player->klass + 0x118);
          }
          else {
            if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x34);
            pSVar13 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
            pcVar17 = *(code **)((int)player->klass + 0x10c);
            uVar19 = *(undefined4 *)((int)player->klass + 0x110);
          }
LAB_004073d0:
          uVar16 = 2;
          goto LAB_00407ae8;
        }
      }
    }
  }
LAB_00407aec:
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar21 = pIVar2->inputInfo;
  if (pIVar21 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  if (pIVar21->fire != false) {
    if (__this_00 == (Sniper *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)__this_00->klass + 0x174))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
    if (iVar3 != 0) {
      return;
    }
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Weapon::GetWaitForAttackAnimationStop(pWVar7,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 8);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pSVar14 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar13,pSVar14,(void *)0x0);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)player->klass + 0xfc))
                      (player,pSVar13,*(undefined4 *)((int)player->klass + 0x100));
    auVar27._4_8_ = extraout_var_16;
    auVar27._0_4_ = extraout_s0_08;
    if (iVar3 == 1) {
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_8_ = extraout_var_17;
      }
      pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 8);
      pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_8_ = extraout_var_18;
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
      bVar1 = Player::AnimationPlayed(player,pSVar13,auVar27._0_4_,(void *)0x3f800000);
      if (!bVar1) {
        return;
      }
    }
    if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0xc);
    pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    iVar3 = (**(code **)((int)player->klass + 0xfc))
                      (player,pSVar13,*(undefined4 *)((int)player->klass + 0x100));
    auVar28._4_8_ = extraout_var_19;
    auVar28._0_4_ = extraout_s0_09;
    if (iVar3 == 1) {
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00ba83b8();
        auVar28._4_8_ = extraout_var_20;
      }
      pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0xc);
      pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00ba83b8();
        auVar28._4_8_ = extraout_var_21;
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
      bVar1 = Player::AnimationPlayed(player,pSVar13,auVar28._0_4_,(void *)0x3f800000);
      if (!bVar1) {
        return;
      }
    }
    if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x38);
    pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    iVar3 = (**(code **)((int)player->klass + 0xfc))
                      (player,pSVar13,*(undefined4 *)((int)player->klass + 0x100));
    auVar29._4_8_ = extraout_var_22;
    auVar29._0_4_ = extraout_s0_10;
    if (iVar3 == 1) {
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_8_ = extraout_var_23;
      }
      pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x38);
      pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_8_ = extraout_var_24;
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
      bVar1 = Player::AnimationPlayed(player,pSVar13,auVar29._0_4_,(void *)0x3f800000);
      if (!bVar1) {
        return;
      }
    }
    if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x3c);
    pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    iVar3 = (**(code **)((int)player->klass + 0xfc))
                      (player,pSVar13,*(undefined4 *)((int)player->klass + 0x100));
    auVar30._4_8_ = extraout_var_25;
    auVar30._0_4_ = extraout_s0_11;
    if (iVar3 == 1) {
      if (((*(byte *)((int)_DAT_00e65040 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_8_ = extraout_var_26;
      }
      pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x3c);
      pSVar13 = Player::GetWeaponAnimationSuffix(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00ba83b8();
        auVar30._4_8_ = extraout_var_27;
      }
      pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
      bVar1 = Player::AnimationPlayed(player,pSVar13,auVar30._0_4_,(void *)0x3f800000);
      if (!bVar1) {
        return;
      }
    }
  }
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar16 = **(undefined4 **)(_DAT_00e65018 + 0x50);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)player->klass + 0xdc))(player,uVar16,*(undefined4 *)((int)player->klass + 0xe0))
  ;
  if (extraout_r0 <= 0.0) {
    if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = (System_String *)**(undefined4 **)((int)_DAT_00e65040 + 0x50);
    pSVar13 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    pcVar17 = *(code **)((int)player->klass + 0x114);
    uVar16 = *(undefined4 *)((int)player->klass + 0x118);
  }
  else {
    if (((*(ushort *)((int)_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
       (*(int *)((int)_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)player->klass + 0x104))
              (player,*(undefined4 *)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20),2,
               *(undefined4 *)((int)player->klass + 0x108));
    pSVar14 = *(System_String **)(*(int *)((int)_DAT_00e65040 + 0x50) + 0x20);
    pSVar13 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    pcVar17 = *(code **)((int)player->klass + 0x104);
    uVar16 = *(undefined4 *)((int)player->klass + 0x108);
  }
LAB_00408290:
  (*pcVar17)(player,pSVar13,2,uVar16);
  return;
}
