// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__FlySound (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125f1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlySound(Mantis *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  byte state;
  short enemyID;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  Player *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar6;
  Mantis *__this_02;
  NetworkManager *__this_03;
  Mantis *__this_04;
  int iVar7;
  System_String *name;
  undefined *puVar8;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *in_r2;
  void *extraout_r2;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  undefined *unaff_r6;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined8 uVar12;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  Mantis *pMStackY_e0;
  int iStackY_dc;
  undefined *puStackY_d8;
  undefined1 **ppuStackY_d4;
  undefined4 uStackY_d0;
  UnityEngine_Transform UStack_bc;
  undefined4 *puStack_ac;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  UnityEngine_Transform UStack_20;
  
  if (cRam0141d238 == '\x01') {
    name = *(System_String **)PTR_DAT_0127dcf4;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x23b);
    *(System_String **)PTR_DAT_0127dcf4 = name;
    cRam0141d238 = '\x01';
    in_r2 = extraout_r2;
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,name,in_r2);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (undefined *)0x0;
    UnityEngine.Transform::get_position(&UStack_20,__this->enemyTransform);
    pUVar9 = __this->enemyTransform;
    if (0.5 <= (float)UStack_20.monitor) {
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = (undefined *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar9);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_74);
          uStack_80 = 0;
          UVar1.y = (float)extraout_s1_00;
          UVar1.x = (float)extraout_s0;
          UVar1.z = extraout_s2_00;
          UnityEngine.Transform::set_position(pUVar9,UVar1,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar1 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar1,d,(void *)0x0);
      uStack_80 = uStack_30;
      uStack_7c = 0x3f000000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar1,d_00,(void *)0x0);
      fVar11 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      a.y = (float)extraout_s1;
      a.x = fVar11;
      a.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_50,a,d_01,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(pUVar9,UVar1,apvStack_50[0]);
        return;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (Mantis *)uVar12;
  uStack_84 = 0x12a047;
  iVar10 = 0x141d23c;
  puStack_88 = auStack_2c + 0x24;
  if (cRam0141d23c == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    puVar8 = PTR_DAT_0127cac0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d23c = '\x01';
  }
  FlySound(__this_02,puVar8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0012a400;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_0012a400;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  bVar2 = Enemy::isAllPlayerDead((Enemy *)__this_02,(void *)0x0);
  if (bVar2) {
    return;
  }
  __this_01 = Enemy::GetTargetPlayer((Enemy *)__this_02,(void *)0x0);
  if (__this_01 == (Player *)0x0) goto LAB_0012a400;
  Player::GetUserID(__this_01,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1_01,__this_02->lastFlyTime),2,0x20);
  get_MaxFlyTime(__this_02,method_00);
  puVar8 = PTR_DAT_0127d7ec;
  if (extraout_r0_00 <= (float)uVar12) {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar10 = *(int *)puVar8;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
    state = 0x12;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_02,__this_02->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(__this_02,method_01);
    if ((float)uVar12 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this_02);
    uVar12 = (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr);
    method_02 = (void *)((ulonglong)uVar12 >> 0x20);
    if (__this_02->flyAttackRange <= (float)uVar12) {
      if (__this_02->startDiveDistance <= (float)uVar12) {
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar6 = get_Probability3(__this_02,method_03);
        puVar8 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        if (iVar10 < iVar6) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          StartFlyBoomerang(__this_02,method_04);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar8;
          }
          iVar10 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
          (*(code *)*puStack_ac)(UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
          iVar6 = Enemy::GetFarthestPlayer((Enemy *)__this_02,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(__this_02,method_02);
        if (state != 0xf) {
          iVar6 = Enemy::GetRandomPlayer((Enemy *)__this_02,(void *)0x0);
          goto LAB_0012a3ba;
        }
        iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(__this_02,method_02);
      iVar6 = Enemy::GetNearestPlayer((Enemy *)__this_02,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) {
        return;
      }
    }
  }
  Enemy::ChangeTargetPlayer((Enemy *)__this_02,iVar6,(void *)0x0);
  unaff_r6 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
    enemyID = Enemy::get_EnemyID((Enemy *)__this_02,(void *)0x0);
    iVar10 = (int)enemyID;
    pUVar9 = Enemy::GetTransform((Enemy *)__this_02,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_bc,pUVar9);
      __this_02 = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0)
      ;
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_00;
      pos.z = extraout_s2_01;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_02,enemyID,state,pos,(int)UStack_bc.klass,
                 UStack_bc.monitor);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_0012a400:
  __this_04 = (Mantis *)func_0x00e899f0();
  uStackY_d0 = 0x12a405;
  pMStackY_e0 = __this_02;
  iStackY_dc = iVar10;
  puStackY_d8 = unaff_r6;
  ppuStackY_d4 = &puStack_88;
  if (cRam0141d280 == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d280 = '\x01';
  }
  iVar10 = Enemy::GetNearestPlayer((Enemy *)__this_04,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this_04,iVar10,(void *)0x0);
  func_0x00e97d5c(&uStackY_e8,0x1c,__this_04);
  fVar11 = (float)(*(code *)*puStackY_e4)(uStackY_e8);
  puVar8 = PTR_DAT_0127d7ec;
  if (__this_04->groupAttackDistance <= fVar11) {
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability5(__this_04,method_05);
    puVar8 = PTR_DAT_0127d7ec;
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (iVar10 < iVar6) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar8;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
      func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
      (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
      return;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  else {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar8;
    }
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
  func_0x00e97d5c(&uStackY_e8,0xd,__this_04);
  (*(code *)*puStackY_e4)(uStackY_e8,uVar3);
  LaserFireStart(__this_04,method_06);
  return;
}
