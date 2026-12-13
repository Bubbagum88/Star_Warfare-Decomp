// SatanMachineMissileAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineMissileAState__NextState (SatanMachineMissileAState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c80e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineMissileAState::NextState
               (SatanMachineMissileAState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  short sVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  EnemyStateRequest *pEVar5;
  NetworkManager *pNVar6;
  int iVar7;
  undefined4 uVar8;
  float extraout_r0;
  float extraout_r0_00;
  AudioManager *__this_01;
  undefined4 uVar9;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  code *UNRECOVERED_JUMPTABLE;
  void *pvVar10;
  System_String *pSVar11;
  uint uVar12;
  void *pvVar13;
  UnityEngine_Transform *method_00;
  float percent;
  undefined8 extraout_var;
  undefined1 auVar14 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_12;
  void *in_stack_ffffffdc;
  
  if (cRam00e7243e == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23ad);
    cRam00e7243e = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar7 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar7 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar9 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_001d82dc:
                    /* WARNING: Could not recover jumptable at 0x001d82e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar8,uVar9);
    return;
  }
  if (enemy == (Enemy *)0x0) {
    return;
  }
  if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e6537c + 0xac)) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4)
      != _DAT_00e6537c) {
    enemy = (Enemy *)0x0;
  }
  if ((SatanMachine *)enemy == (SatanMachine *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x13c);
  auVar14._0_4_ =
       (**(code **)((int)((SatanMachine *)enemy)->klass + 0xec))(enemy,pSVar11,8,0x3f800000);
  auVar14._4_8_ = extraout_var;
  pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
  if (pvVar13 == (void *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_8_ = extraout_var_00;
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    auVar14._0_4_ = func_0x00bbf534(uVar8,0);
    auVar14._4_8_ = extraout_var_01;
  }
  if ((*(char *)((int)pvVar13 + 0x10) == '\0') &&
     (bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,auVar14._0_4_,(void *)0x3e8ccccd), bVar1)) {
    pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    *(undefined1 *)((int)pvVar13 + 0x10) = 1;
  }
  else {
    pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
    if (pvVar13 == (void *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_8_ = extraout_var_02;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      auVar14._0_4_ = func_0x00bbf534(uVar8,0);
      auVar14._4_8_ = extraout_var_03;
    }
    if ((*(char *)((int)pvVar13 + 0x11) == '\0') &&
       (bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,auVar14._0_4_,(void *)0x3ea66666), bVar1)) {
      pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar13 + 0xc) < 2) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      *(undefined1 *)((int)pvVar13 + 0x11) = 1;
    }
    else {
      pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
      if (pvVar13 == (void *)0x0) {
        auVar14._0_4_ = func_0x00bbf674();
        auVar14._4_8_ = extraout_var_04;
      }
      if (*(uint *)((int)pvVar13 + 0xc) < 3) {
        uVar8 = func_0x00bc04b4();
        auVar14._0_4_ = func_0x00bbf534(uVar8,0);
        auVar14._4_8_ = extraout_var_05;
      }
      if ((*(char *)((int)pvVar13 + 0x12) == '\0') &&
         (bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,auVar14._0_4_,(void *)0x3ecccccd), bVar1)) {
        pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 3) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        *(undefined1 *)((int)pvVar13 + 0x12) = 1;
      }
      else {
        pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
        if (pvVar13 == (void *)0x0) {
          auVar14._0_4_ = func_0x00bbf674();
          auVar14._4_8_ = extraout_var_06;
        }
        if (*(uint *)((int)pvVar13 + 0xc) < 4) {
          uVar8 = func_0x00bc04b4();
          auVar14._0_4_ = func_0x00bbf534(uVar8,0);
          auVar14._4_8_ = extraout_var_07;
        }
        if ((*(char *)((int)pvVar13 + 0x13) == '\0') &&
           (bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,auVar14._0_4_,(void *)0x3ef33333), bVar1))
        {
          pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
          if (pvVar13 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar13 + 0xc) < 4) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          *(undefined1 *)((int)pvVar13 + 0x13) = 1;
        }
        else {
          pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
          if (pvVar13 == (void *)0x0) {
            auVar14._0_4_ = func_0x00bbf674();
            auVar14._4_8_ = extraout_var_08;
          }
          if (*(uint *)((int)pvVar13 + 0xc) < 5) {
            uVar8 = func_0x00bc04b4();
            auVar14._0_4_ = func_0x00bbf534(uVar8,0);
            auVar14._4_8_ = extraout_var_09;
          }
          if ((*(char *)((int)pvVar13 + 0x14) != '\0') ||
             (bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,auVar14._0_4_,(void *)0x3f0a3d71), !bVar1
             )) {
            pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
            if (pvVar13 == (void *)0x0) {
              auVar14._0_4_ = func_0x00bbf674();
              auVar14._4_8_ = extraout_var_10;
            }
            if (*(uint *)((int)pvVar13 + 0xc) < 6) {
              uVar8 = func_0x00bc04b4();
              auVar14._0_4_ = func_0x00bbf534(uVar8,0);
              auVar14._4_8_ = extraout_var_11;
            }
            percent = auVar14._0_4_;
            if (*(char *)((int)pvVar13 + 0x15) == '\0') {
              bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,percent,(void *)0x3f200000);
              percent = auVar14._0_4_;
              if (bVar1) {
                pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
                if (pvVar13 == (void *)0x0) {
                  func_0x00bbf674();
                }
                if (*(uint *)((int)pvVar13 + 0xc) < 6) {
                  uVar8 = func_0x00bc04b4();
                  func_0x00bbf534(uVar8,0);
                }
                *(undefined1 *)((int)pvVar13 + 0x15) = 1;
                goto SatanMachine_LaunchMissile;
              }
            }
            bVar1 = Enemy::AnimationPlayed(enemy,pSVar11,percent,(void *)0x3f800000);
            if (!bVar1) {
              return;
            }
            ((SatanMachine *)enemy)->launchMissileTimes = 0;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            ((SatanMachine *)enemy)->lastMissileTime = extraout_r0;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            ((SatanMachine *)enemy)->lastIdleTime = extraout_r0_00;
            if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UNRECOVERED_JUMPTABLE = *(code **)((int)((SatanMachine *)enemy)->klass + 0x11c);
            uVar9 = *(undefined4 *)((int)((SatanMachine *)enemy)->klass + 0x120);
            uVar8 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
            goto LAB_001d82dc;
          }
          pvVar13 = ((SatanMachine *)enemy)-><IsDoLaunchMissile>k__BackingField;
          if (pvVar13 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar13 + 0xc) < 5) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
          }
          *(undefined1 *)((int)pvVar13 + 0x14) = 1;
        }
      }
    }
  }
SatanMachine_LaunchMissile:
  if (cRam00e7241c == '\0') {
    func_0x00b9583c(0x2383);
    cRam00e7241c = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  pvVar13 = extraout_r3;
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
    pvVar13 = extraout_r3_00;
    if (!bVar1) {
      return;
    }
  }
  iVar7 = ((SatanMachine *)enemy)->launchMissileTimes;
  if (((SatanMachine *)enemy)->launchMissileMaxTimes <= iVar7) {
    return;
  }
  pvVar10 = ((SatanMachine *)enemy)->launchMissileTarget;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
    pvVar13 = extraout_r3_01;
  }
  if (*(uint *)((int)pvVar10 + 0xc) <= (uint)(iVar7 * 2)) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
    pvVar13 = extraout_r3_02;
  }
  SatanMachine::LaunchMissile
            ((SatanMachine *)enemy,0,*(int *)((int)pvVar10 + iVar7 * 8 + 0x10),pvVar13);
  pvVar10 = ((SatanMachine *)enemy)->launchMissileTarget;
  iVar7 = ((SatanMachine *)enemy)->launchMissileTimes;
  pvVar13 = extraout_r3_03;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
    pvVar13 = extraout_r3_04;
  }
  uVar12 = iVar7 << 1 | 1;
  if (*(uint *)((int)pvVar10 + 0xc) <= uVar12) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
    pvVar13 = extraout_r3_05;
  }
  SatanMachine::LaunchMissile
            ((SatanMachine *)enemy,1,*(int *)((int)pvVar10 + uVar12 * 4 + 0x10),pvVar13);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (bVar1) {
    sVar2 = Enemy::get_EnemyID(enemy,(void *)0x0);
    pvVar13 = ((SatanMachine *)enemy)->launchMissileTarget;
    iVar7 = ((SatanMachine *)enemy)->launchMissileTimes;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= (uint)(iVar7 * 2)) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar7 = *(int *)((int)pvVar13 + iVar7 * 8 + 0x10);
    pEVar5 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    EnemyStateRequest::_ctor(pEVar5,sVar2,0x5d,0,iVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar6,pEVar5,(void *)0x0);
    sVar2 = Enemy::get_EnemyID(enemy,(void *)0x0);
    pvVar13 = ((SatanMachine *)enemy)->launchMissileTarget;
    iVar7 = ((SatanMachine *)enemy)->launchMissileTimes;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar12 = iVar7 << 1 | 1;
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar7 = *(int *)((int)pvVar13 + uVar12 * 4 + 0x10);
    pEVar5 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    in_stack_ffffffdc = (void *)0x0;
    EnemyStateRequest::_ctor(pEVar5,sVar2,0x5d,1,iVar7,(void *)0x0);
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar6,pEVar5,(void *)0x0);
  }
  ((SatanMachine *)enemy)->launchMissileTimes = ((SatanMachine *)enemy)->launchMissileTimes + 1;
  pSVar11 = _DAT_00e71a98;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = ((SatanMachine *)enemy)->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x24),method_00);
  if (__this_01 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_12;
    pos.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
  }
  AudioManager::PlaySoundAt(__this_01,pSVar11,pos,in_stack_ffffffdc);
  return;
}
