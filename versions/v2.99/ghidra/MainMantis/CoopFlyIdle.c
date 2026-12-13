// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__CoopFlyIdle (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2772b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::CoopFlyIdle(MainMantis *__this,void *method)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  EnemyState *pEVar5;
  Lobby *__this_00;
  GameApp *pGVar6;
  GameMode *pGVar7;
  float extraout_r0;
  int iVar8;
  EnemyStateRequest *pEVar9;
  NetworkManager *pNVar10;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar11;
  void *method_02;
  void *method_03;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UnityEngine_Transform *pUVar12;
  CoopMantis *pCVar13;
  EnemyState *pEVar14;
  undefined4 uVar15;
  byte state;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 pos_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 speed_00;
  UnityEngine_Vector3 speed_01;
  undefined1 auStack_50 [8];
  UnityEngine_Transform UStack_44;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  uVar4 = (uint)bRam00e7275b;
  if (uVar4 == 0) {
    func_0x00b9583c(0x19ea);
    uVar4 = 0xbeb463;
    method = (void *)0x1;
    bRam00e7275b = 1;
  }
  pCVar13 = __this->mCoopMantis;
  if (pCVar13 == (CoopMantis *)0x0) {
    func_0x00bbf674(uVar4,method);
  }
  pEVar5 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar5 == *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)__this->klass + 0x120));
    __this-><CanDive>k__BackingField = true;
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  CoopMantis::GetCoopIdleDuration((CoopMantis *)__this,(void *)0x0);
  if (extraout_r0 <= __this->mMaxCoopIdleTime) {
    return;
  }
  pCVar13 = __this->mCoopMantis;
  if (pCVar13 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  pEVar5 = Enemy::GetState((Enemy *)pCVar13,(void *)0x0);
  if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pEVar14 = *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0xc);
  iVar8 = CoopMantis::get_CoopDiveCount((CoopMantis *)__this,(void *)0x0);
  if (pEVar5 != pEVar14) {
    if (iVar8 != 0) {
      return;
    }
    iVar8 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)__this->klass + 0x120));
    (**(code **)((int)__this->klass + 0x26c))(__this,*(undefined4 *)((int)__this->klass + 0x270));
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::ClearCoopAttackCount(pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::ClearCoopDiveCount(pCVar13,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar1) {
      return;
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar12 = __this->enemyTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar12);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_38,(void *)0x0);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_01.y = (float)(int)extraout_var_01;
    pos_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    pos_01.x = extraout_s0_01;
    speed.y = (float)extraout_s4;
    speed.x = (float)extraout_s3;
    speed.z = extraout_s5;
    EnemyStateRequest::_ctor(pEVar9,sVar2,0xe,pos_01,speed,UStack_2c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
LAB_00287d40:
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    return;
  }
  if (0 < iVar8) {
    CoopMantis::DecreaseCoopDiveCount((CoopMantis *)__this,(void *)0x0);
    CoopMantis::SetCoopDiveAttackTargetPoint((CoopMantis *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18),
               *(undefined4 *)((int)__this->klass + 0x120));
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetCoopDiveAttackTargetPoint(pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    uVar15 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18);
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pCVar13->klass + 0x11c))
              (pCVar13,uVar15,*(undefined4 *)((int)pCVar13->klass + 0x120));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar1) {
      return;
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar12 = __this->enemyTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar12);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_02.y = (float)(int)extraout_var_02;
    pos_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    pos_02.x = extraout_s0_02;
    EnemyStateRequest::_ctor(pEVar9,sVar2,0x4b,pos_02,(byte)UStack_2c.klass,UStack_2c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Enemy::GetTransform((Enemy *)pCVar13,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,pUVar12);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::get_CoopTargetPoint(pCVar13,(void *)0x0);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_03.y = (float)(int)extraout_var_03;
    pos_03.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    pos_03.x = extraout_s0_03;
    EnemyStateRequest::_ctor(pEVar9,sVar2,0x4b,pos_03,(byte)UStack_38.klass,UStack_38.monitor);
    goto LAB_00287d40;
  }
  iVar8 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
  if (iVar8 < 1) {
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)__this->klass + 0x120));
    (**(code **)((int)__this->klass + 0x26c))(__this,*(undefined4 *)((int)__this->klass + 0x270));
    pCVar13 = __this->mCoopMantis;
    uVar15 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4);
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pCVar13->klass + 0x11c))
              (pCVar13,uVar15,*(undefined4 *)((int)pCVar13->klass + 0x120));
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pCVar13->klass + 0x26c))(pCVar13,*(undefined4 *)((int)pCVar13->klass + 0x270))
    ;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar1) {
      return;
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar12 = __this->enemyTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar12);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_38,(void *)0x0);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_04.y = (float)(int)extraout_var_04;
    pos_04.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    pos_04.x = extraout_s0_04;
    speed_00.y = (float)extraout_s4_00;
    speed_00.x = (float)extraout_s3_00;
    speed_00.z = extraout_s5_00;
    EnemyStateRequest::_ctor(pEVar9,sVar2,0xe,pos_04,speed_00,UStack_2c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Enemy::GetTransform((Enemy *)pCVar13,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_44,pUVar12);
    UnityEngine.Vector3::get_zero(auStack_50,(void *)0x0);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_05.y = (float)(int)extraout_var_05;
    pos_05.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    pos_05.x = extraout_s0_05;
    speed_01.y = (float)extraout_s4_01;
    speed_01.x = (float)extraout_s3_01;
    speed_01.z = extraout_s5_01;
    EnemyStateRequest::_ctor(pEVar9,sVar2,0xe,pos_05,speed_01,UStack_44.klass);
    goto LAB_00287d40;
  }
  CoopMantis::DecreaseCoopAttackCount((CoopMantis *)__this,(void *)0x0);
  if (cRam00e72759 == '\0') {
    func_0x00b9583c(0x19ec);
    cRam00e72759 = '\x01';
  }
  iVar8 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,iVar8 < 0x32,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar13,iVar8 < 0x32,(void *)0x0);
    if (__this->mCoopProbability1 <= iVar3) {
      if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14),
                 *(undefined4 *)((int)__this->klass + 0x120));
      Mantis::StartFlyShot((Mantis *)__this,method_02);
LAB_00286bb8:
      pCVar13 = __this->mCoopMantis;
      uVar15 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14);
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pCVar13->klass + 0x11c))
                (pCVar13,uVar15,*(undefined4 *)((int)pCVar13->klass + 0x120));
      pCVar13 = __this->mCoopMantis;
      pvVar11 = extraout_r1_01;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
        pvVar11 = extraout_r1_02;
      }
      Mantis::StartFlyShot((Mantis *)pCVar13,pvVar11);
      state = 0x4a;
      goto LAB_00286c08;
    }
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10),
               *(undefined4 *)((int)__this->klass + 0x120));
    Mantis::LaserFireStart((Mantis *)__this,method_00);
  }
  else {
    if (iVar3 < __this->mCoopProbability2) {
      state = 0;
      CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      CoopMantis::InitCoopDiveCount(pCVar13,(void *)0x0);
      goto LAB_00286c08;
    }
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,iVar8 < 0x32,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar13,iVar8 < 0x32,(void *)0x0);
    if (__this->mCoopProbability3 <= iVar3) {
      if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14),
                 *(undefined4 *)((int)__this->klass + 0x120));
      Mantis::StartFlyShot((Mantis *)__this,method_03);
      goto LAB_00286bb8;
    }
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this->klass + 0x11c))
              (__this,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10),
               *(undefined4 *)((int)__this->klass + 0x120));
    Mantis::LaserFireStart((Mantis *)__this,method_01);
  }
  pCVar13 = __this->mCoopMantis;
  uVar15 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10);
  if (pCVar13 == (CoopMantis *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pCVar13->klass + 0x11c))
            (pCVar13,uVar15,*(undefined4 *)((int)pCVar13->klass + 0x120));
  pCVar13 = __this->mCoopMantis;
  pvVar11 = extraout_r1;
  if (pCVar13 == (CoopMantis *)0x0) {
    func_0x00bbf674();
    pvVar11 = extraout_r1_00;
  }
  Mantis::LaserFireStart((Mantis *)pCVar13,pvVar11);
  state = 0x49;
LAB_00286c08:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if (bVar1) {
    sVar2 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    pUVar12 = __this->enemyTransform;
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar12);
    iVar8 = __this->mTargetPoint;
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    UStack_44.klass = UStack_2c.m_CachedPtr;
    UStack_44.m_CachedPtr = (void *)0x0;
    UStack_44.monitor = (void *)(uint)(byte)iVar8;
    EnemyStateRequest::_ctor(pEVar9,sVar2,state,pos,(byte)UStack_2c.klass,UStack_2c.monitor);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    sVar2 = Enemy::get_EnemyID((Enemy *)pCVar13,(void *)0x0);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = Enemy::GetTransform((Enemy *)pCVar13,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,pUVar12);
    pCVar13 = __this->mCoopMantis;
    if (pCVar13 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = CoopMantis::get_CoopTargetPoint(pCVar13,(void *)0x0);
    pEVar9 = (EnemyStateRequest *)func_0x00bcd2dc(_DAT_00e65064);
    pos_00.y = (float)(int)extraout_var_00;
    pos_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    pos_00.x = extraout_s0_00;
    UStack_44.monitor = (void *)(uVar4 & 0xff);
    UStack_44.klass = UStack_38.m_CachedPtr;
    UStack_44.m_CachedPtr = (void *)0x0;
    EnemyStateRequest::_ctor(pEVar9,sVar2,state,pos_00,(byte)UStack_38.klass,UStack_38.monitor);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar10,pEVar9,(void *)0x0);
  }
  return;
}
