// IdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IdleState__NextState (IdleState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x1e7208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IdleState::NextState(IdleState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  InputController *pIVar2;
  Weapon *pWVar3;
  PlayerSkill *__this_00;
  float extraout_r0;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  ThirdPersonStandardCameraScript *pTVar7;
  Sniper *__this_01;
  System_String *pSVar8;
  System_String *pSVar9;
  AudioManager *pAVar10;
  UnityEngine_Transform *pUVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  code *pcVar14;
  InputInfo *pIVar15;
  void *method_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  float d;
  void *apvStack_40 [3];
  UnityEngine_Transform UStack_34;
  
  if (cRam00e724e4 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1548);
    cRam00e724e4 = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674(deltaTime);
    pIVar2 = Player::get_inputController((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pIVar2 = Player::get_inputController(player,(void *)0x0);
  }
  pWVar3 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar3 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar3->klass + 0xdc))(pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe0));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar3 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar3->klass + 0x144))(pWVar3,*(undefined4 *)((int)pWVar3->klass + 0x148));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::GetSkills(player,(void *)0x0);
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = Player::GetWeapon(player,(void *)0x0);
  if (pWVar3 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar3->klass + 0xe4))(pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar4 == 1) {
    if (0.0 < extraout_r0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pTVar7 = GameWorld::GetCamera(pGVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar17 = UnityEngine.Vector3::get_up(&UStack_34,(void *)0x0);
      UVar17 = UnityEngine.Vector3::op_Multiply(apvStack_40,UVar17,d,(void *)0x0);
      if (pTVar7 == (ThirdPersonStandardCameraScript *)0x0) {
        UVar17.x = (float)func_0x00bbf674();
        UVar17.y = (float)(int)extraout_var;
        UVar17.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      ThirdPersonStandardCameraScript::SetPivotOffset(pTVar7,UVar17,apvStack_40[0]);
    }
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = Player::GetWeapon(player,(void *)0x0);
    if (pWVar3 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pWVar3->klass + 0xe4))
                      (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
    motion.y = (float)(int)extraout_var_00;
    motion.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    motion.x = extraout_s0;
    if (iVar4 == 0x11) {
LAB_001f755c:
      if (player == (Player *)0x0) {
        motion.x = (float)func_0x00bbf674();
        motion.y = (float)(int)extraout_var_03;
        motion.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      __this_01 = (Sniper *)Player::GetWeapon(player,(void *)0x0);
      if (__this_01 == (Sniper *)0x0) goto LAB_001f75c0;
      if ((((uint)*(byte *)((int)__this_01->klass + 0xac) < (uint)*(byte *)(_DAT_00e65094 + 0xac))
          || (*(int *)(*(int *)((int)__this_01->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e65094 + 0xac) * 4 + -4) != _DAT_00e65094)) ||
         (bVar1 = Sniper::AttackDoneReadyZoomOut(__this_01,(void *)0x0), bVar1)) goto LAB_001f75c0;
    }
    else {
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = Player::GetWeapon(player,(void *)0x0);
      if (pWVar3 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = (**(code **)((int)pWVar3->klass + 0xe4))
                        (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
      motion.y = (float)(int)extraout_var_01;
      motion.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      motion.x = extraout_s0_00;
      if (iVar4 == 0x12) goto LAB_001f755c;
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = Player::GetWeapon(player,(void *)0x0);
      if (pWVar3 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = (**(code **)((int)pWVar3->klass + 0xe4))
                        (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
      motion.y = (float)(int)extraout_var_02;
      motion.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      motion.x = extraout_s0_01;
      if (iVar4 == 0x29) goto LAB_001f755c;
LAB_001f75c0:
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar3 = Player::GetWeapon(player,(void *)0x0);
      if (pWVar3 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = (**(code **)((int)pWVar3->klass + 0xe4))
                        (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
      if (iVar4 == 3) {
LAB_001f7648:
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pTVar7 = GameWorld::GetCamera(pGVar6,(void *)0x0);
        if (pTVar7 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        pcVar14 = *(code **)((int)pTVar7->klass + 0xf4);
        uVar13 = *(undefined4 *)((int)pTVar7->klass + 0xf8);
      }
      else {
        if (player == (Player *)0x0) {
          func_0x00bbf674();
        }
        pWVar3 = Player::GetWeapon(player,(void *)0x0);
        if (pWVar3 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = (**(code **)((int)pWVar3->klass + 0xe4))
                          (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
        if (iVar4 == 0xe) goto LAB_001f7648;
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        pTVar7 = GameWorld::GetCamera(pGVar6,(void *)0x0);
        if (pTVar7 == (ThirdPersonStandardCameraScript *)0x0) {
          func_0x00bbf674();
        }
        pcVar14 = *(code **)((int)pTVar7->klass + 0x104);
        uVar13 = *(undefined4 *)((int)pTVar7->klass + 0x108);
      }
      motion.x = (float)(*pcVar14)(pTVar7,method,uVar13);
      motion.y = (float)(int)extraout_var_04;
      motion.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    if (pIVar2 == (InputController *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_05;
      motion.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    pIVar15 = pIVar2->inputInfo;
    if (pIVar15 == (InputInfo *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_06;
      motion.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    method_00 = (void *)(pIVar15->moveDirection).x;
    if (player == (Player *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_07;
      motion.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    }
    Player::Move(player,motion,method_00);
  }
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar15 = pIVar2->inputInfo;
  if (pIVar15 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  fVar16 = (pIVar15->moveDirection).x;
  bVar1 = fVar16 == 0.0;
  if (bVar1) {
    fVar16 = (pIVar15->moveDirection).z;
  }
  if (bVar1 && (bVar1 && fVar16 == 0.0)) {
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::ResetRunningPhase(player,(void *)0x0);
    if (extraout_r0 <= 0.0) {
      pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar10 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::StopSound(pAVar10,_DAT_00e70ca4,(void *)0x0);
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar9,(void *)0x0);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)player->klass + 0x104))
                (player,pSVar8,2,*(undefined4 *)((int)player->klass + 0x108));
      goto LAB_001f7d54;
    }
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar13 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)player->klass + 0x104))
              (player,uVar13,2,*(undefined4 *)((int)player->klass + 0x108));
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar9,(void *)0x0);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)player->klass + 0x104))
              (player,pSVar8,2,*(undefined4 *)((int)player->klass + 0x108));
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar10 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::StopSound(pAVar10,_DAT_00e70c9c,(void *)0x0);
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar11 = Player::GetTransform(player,(void *)0x0);
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position(&UStack_34,pUVar11);
    if (pAVar10 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_09;
      pos.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    }
    puVar12 = (undefined4 *)&DAT_00e70ca0;
  }
  else {
    if (extraout_r0 <= 0.0) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 4);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar9,(void *)0x0);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
        (**(code **)(iRam00000000 + 0x104))(0,pSVar8,2,*(undefined4 *)(iRam00000000 + 0x108));
        func_0x00bbf674();
      }
      else {
        (**(code **)((int)player->klass + 0x104))
                  (player,pSVar8,2,*(undefined4 *)((int)player->klass + 0x108));
      }
      Player::PlayWalkSound(player,(void *)0x0);
      goto LAB_001f7d54;
    }
    if (pIVar2 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar15 = pIVar2->inputInfo;
    if (pIVar15 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = pIVar15->dir;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = AnimationString::GetFlyAniString((void *)0x0,iVar4,(void *)0x0);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)player->klass + 0x104))
              (player,pSVar8,2,*(undefined4 *)((int)player->klass + 0x108));
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pSVar9 = Player::GetWeaponAnimationSuffixAlter(player,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar9,(void *)0x0);
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)player->klass + 0x104))
              (player,pSVar8,2,*(undefined4 *)((int)player->klass + 0x108));
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar10 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::StopSound(pAVar10,_DAT_00e70c94,(void *)0x0);
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar11 = Player::GetTransform(player,(void *)0x0);
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pos = UnityEngine.Transform::get_position(&UStack_34,pUVar11);
    if (pAVar10 == (AudioManager *)0x0) {
      pos.x = (float)func_0x00bbf674();
      pos.y = (float)(int)extraout_var_08;
      pos.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    puVar12 = (undefined4 *)&DAT_00e70c98;
  }
  AudioManager::PlaySoundSingleAt(pAVar10,(System_String *)*puVar12,pos,UStack_34.klass);
LAB_001f7d54:
  if (pIVar2 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar15 = pIVar2->inputInfo;
  if (pIVar15 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  if (pIVar15->fire != false) {
    if (player == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = Player::GetWeapon(player,(void *)0x0);
    if (pWVar3 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pWVar3->klass + 0x174))
                      (pWVar3,*(undefined4 *)((int)pWVar3->klass + 0x178));
    if (iVar4 == 1) {
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar13 = *(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0xc);
      if (player == (Player *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)player->klass + 0xdc))
                (player,uVar13,*(undefined4 *)((int)player->klass + 0xe0));
    }
  }
  return;
}
