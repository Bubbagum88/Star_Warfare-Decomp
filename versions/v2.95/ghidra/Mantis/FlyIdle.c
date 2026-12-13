// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__FlyIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyIdle(Mantis *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  byte state;
  short enemyID;
  undefined4 uVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  Player *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar7;
  UnityEngine_Transform *method_00;
  NetworkManager *__this_02;
  Mantis *__this_03;
  float fVar8;
  int iVar9;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int iVar10;
  undefined *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  undefined8 uVar11;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  Mantis *pMStackY_60;
  int iStackY_5c;
  undefined *puStackY_58;
  int iStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  iVar10 = 0x141d23c;
  if (cRam0141d23c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    method = PTR_DAT_0127cac0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d23c = '\x01';
  }
  FlySound(__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0012a400;
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0012a400;
    bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  bVar3 = Enemy::isAllPlayerDead((Enemy *)__this,(void *)0x0);
  if (bVar3) {
    return;
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0012a400;
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->lastFlyTime),2,0x20);
  get_MaxFlyTime(__this,method_01);
  puVar2 = PTR_DAT_0127d7ec;
  if (extraout_r0_00 <= (float)uVar11) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar10 = *(int *)puVar2;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
    state = 0x12;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_00,__this->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(__this,method_02);
    if ((float)uVar11 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this);
    uVar11 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    method_03 = (void *)((ulonglong)uVar11 >> 0x20);
    if (__this->flyAttackRange <= (float)uVar11) {
      if (__this->startDiveDistance <= (float)uVar11) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar7 = get_Probability3(__this,method_04);
        puVar2 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        if (iVar10 < iVar7) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar7 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
          StartFlyBoomerang(__this,method_05);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 0xc);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar7 = Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(__this,method_03);
        if (state != 0xf) {
          iVar7 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)0x0);
          goto LAB_0012a3ba;
        }
        iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(__this,method_03);
      iVar7 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) {
        return;
      }
    }
  }
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar7,(void *)0x0);
  unaff_r6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
    bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    iVar10 = (int)enemyID;
    method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_3c,method_00);
      __this = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar1.y = (float)extraout_s1_01;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,enemyID,state,UVar1,(int)UStack_3c.klass,
                 UStack_3c.monitor);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
         __this_02 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_02,__this,(void *)0x0);
        return;
      }
    }
  }
LAB_0012a400:
  __this_03 = (Mantis *)func_0x00e899f0();
  uStackY_50 = 0x12a405;
  pMStackY_60 = __this;
  iStackY_5c = iVar10;
  puStackY_58 = unaff_r6;
  iStackY_54 = (int)register0x00000054 + -8;
  if (cRam0141d280 == '\0') {
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    cRam0141d280 = '\x01';
  }
  iVar10 = Enemy::GetNearestPlayer((Enemy *)__this_03,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar10,(void *)0x0);
  func_0x00e97d5c(&uStackY_68,0x1c,__this_03);
  fVar8 = (float)(*(code *)*puStackY_64)(uStackY_68);
  puVar2 = PTR_DAT_0127d7ec;
  if (__this_03->groupAttackDistance <= fVar8) {
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar7 = get_Probability5(__this_03,method_06);
    puVar2 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar7) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
      func_0x00e97d5c(&uStackY_68,0xd,__this_03);
      (*(code *)*puStackY_64)(uStackY_68,uVar4);
      return;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
  }
  else {
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
  func_0x00e97d5c(&uStackY_68,0xd,__this_03);
  (*(code *)*puStackY_64)(uStackY_68,uVar4);
  LaserFireStart(__this_03,method_07);
  return;
}
