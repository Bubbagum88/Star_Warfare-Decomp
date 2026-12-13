// EnemyAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyAttackState__NextState (EnemyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x226524

/* WARNING: Removing unreachable block (ram,0x00236a4c) */
/* WARNING: Removing unreachable block (ram,0x00236a54) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAttackState::NextState
               (EnemyAttackState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float extraout_r0;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  Lobby *__this_00;
  GameApp *pGVar7;
  GameMode *__this_01;
  GameWorld *pGVar8;
  LocalPlayer *__this_02;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  undefined4 uVar10;
  code *pcVar11;
  Player *pPVar12;
  System_String *pSVar13;
  float fVar14;
  UnityEngine_Vector3 worldPosition;
  float fVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar17;
  undefined1 auVar16 [12];
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  float fVar18;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_54;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e725f5 == '\0') {
    deltaTime = (float)func_0x00b9583c(4000);
    cRam00e725f5 = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar4 = iRam00000074;
    deltaTime = (float)func_0x00bbf674();
  }
  else {
    iVar4 = enemy->hp;
  }
  if (iVar4 < 1) {
    (**(code **)((int)enemy->klass + 0x1ac))
              (deltaTime,enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar11 = *(code **)((int)enemy->klass + 0x11c);
    uVar10 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar9 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
    goto LAB_00236bfc;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar14 = enemy->lastAttackTime;
  fVar18 = enemy->attackFrequency;
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = enemy->klass;
  if (fVar18 <= extraout_r0 - fVar14) {
    (**(code **)((int)pvVar5 + 0x15c))(enemy,*(undefined4 *)((int)pvVar5 + 0x160));
  }
  else {
    iVar4 = (**(code **)((int)pvVar5 + 300))(enemy,*(undefined4 *)((int)pvVar5 + 0x130));
    if (iVar4 == 1) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)enemy->klass + 0xe4))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x68),2,
                 *(undefined4 *)((int)enemy->klass + 0xe8));
    }
  }
  (**(code **)((int)enemy->klass + 0x124))(enemy,*(undefined4 *)((int)enemy->klass + 0x128));
  bVar2 = false;
  if (enemy->targetPlayer != (Player *)0x0) {
    bVar2 = Player::InPlayingState(enemy->targetPlayer,(void *)0x0);
    pPVar12 = enemy->targetPlayer;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Player::GetTransform(pPVar12,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_68,pUVar6);
    pvVar5 = UStack_68.klass;
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = enemy->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    worldPosition = UnityEngine.Transform::get_position(&UStack_54,pUVar6);
    pUVar6 = enemy->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      worldPosition.x = (float)func_0x00bbf674();
      worldPosition.y = (float)(int)extraout_var;
      worldPosition.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    bVar2 = !bVar2;
    UnityEngine.Transform::LookAt(pUVar6,worldPosition,pvVar5);
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsSingle(__this_01,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
  if (pGVar8 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = 0;
  __this_02 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
  pvVar5 = extraout_r1;
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_68,pvVar5);
    pvStack_48 = UStack_68.klass;
    pvStack_44 = UStack_68.monitor;
    pvStack_40 = UStack_68.m_CachedPtr;
    uStack_3c = uStack_5c;
    bVar1 = 0;
    do {
      iVar4 = func_0x0097fc68(&pvStack_48,_DAT_00e68928);
      if (iVar4 == 0) {
        bVar1 = 1;
        break;
      }
      pPVar12 = (Player *)func_0x0097fd2c(&pvStack_48,_DAT_00e68924);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Player::InPlayingState(pPVar12,(void *)0x0);
    } while (!bVar3);
    func_0x0097fc48(&pvStack_48,_DAT_00e6892c);
    pvVar5 = extraout_r1_00;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    Enemy::get_SqrDistanceFromPlayer((Enemy *)0x0,method_00);
    func_0x00bbf674();
    fVar14 = fRam000000a0;
    func_0x00bbf674();
    fVar18 = extraout_r0_01;
    fVar15 = fRam000000a0;
    uVar17 = extraout_var_01;
  }
  else {
    Enemy::get_SqrDistanceFromPlayer(enemy,pvVar5);
    fVar14 = enemy->attackRange;
    fVar18 = extraout_r0_00;
    fVar15 = fVar14;
    uVar17 = extraout_var_00;
  }
  auVar16._0_4_ = fVar14 * fVar15;
  auVar16._4_8_ = uVar17;
  if (auVar16._0_4_ <= fVar18) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      auVar16._0_4_ = (float)func_0x00ba83b8();
      auVar16._4_8_ = extraout_var_02;
    }
    pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58);
    if (enemy == (Enemy *)0x0) {
      auVar16._0_4_ = (float)func_0x00bbf674();
      auVar16._4_8_ = extraout_var_03;
    }
    bVar3 = Enemy::AnimationPlayed(enemy,pSVar13,auVar16._0_4_,(void *)0x3f800000);
    fVar14 = auVar16._0_4_;
    if (!bVar3) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        fVar14 = (float)func_0x00ba83b8();
      }
      pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x68);
      if (enemy == (Enemy *)0x0) {
        fVar14 = (float)func_0x00bbf674();
      }
      bVar3 = Enemy::AnimationPlayed(enemy,pSVar13,fVar14,(void *)0x3dcccccd);
      if (!(bool)(bVar2 & (bVar1 ^ 1))) goto joined_r0x00236b9c;
    }
  }
  else {
    bVar3 = (bool)(bVar2 & (bVar1 ^ 1));
joined_r0x00236b9c:
    if (!bVar3) {
      return;
    }
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pcVar11 = *(code **)((int)enemy->klass + 0x11c);
  uVar10 = *(undefined4 *)((int)enemy->klass + 0x120);
LAB_00236bfc:
  (*pcVar11)(enemy,uVar9,uVar10);
  return;
}
