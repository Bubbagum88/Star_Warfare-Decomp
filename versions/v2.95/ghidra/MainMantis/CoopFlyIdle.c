// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis__CoopFlyIdle (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123f18

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::CoopFlyIdle(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 pos_04;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  EnemyBoss *pEVar6;
  EnemyBoss *__this_00;
  UnityEngine_AnimationState *pUVar7;
  int iVar8;
  MainMantis *__this_01;
  CoopMantis *pCVar9;
  undefined4 uVar10;
  EnemyState *pEVar11;
  int iVar12;
  Lobby *__this_02;
  GameApp *pGVar13;
  GameMode *pGVar14;
  float extraout_r0;
  EnemyStateRequest *pEVar15;
  NetworkManager *pNVar16;
  UnityEngine_Transform *pUVar17;
  EnemyStateRequest *pEVar18;
  UnityEngine_Renderer *pUVar19;
  UnityEngine_SpriteRenderer *pUVar20;
  EnemyBoss *pEVar21;
  Timer *__this_03;
  float fVar22;
  UnityEngine_Collider *pUVar23;
  MantisInitState *__this_04;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar24;
  void *extraout_r1_03;
  void *method_04;
  UnityEngine_Animation *__this_05;
  EnemyStateRequest *unaff_r4;
  EnemyBoss *__this_06;
  EnemyBoss *pEVar25;
  byte bVar26;
  EnemyStateRequest **ppEVar27;
  EnemyBoss **ppEVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s3;
  undefined4 uVar29;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 speed_00;
  UnityEngine_Vector3 speed_01;
  EnemyBoss *pEStackY_c0;
  EnemyStateRequest *pEStackY_b8;
  EnemyStateRequest *pEStackY_b4;
  EnemyBoss *pEStackY_b0;
  EnemyStateRequest *pEStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [4];
  EnemyBoss *pEStack_84;
  EnemyStateRequest *pEStack_80;
  UnityEngine_Transform UStack_7c;
  EnemyBoss *pEStack_6c;
  EnemyBoss *pEStack_68;
  UnityEngine_Transform UStack_64;
  EnemyStateRequest *in_stack_ffffffac;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d210 == '\0') {
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141d210 = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar11 = Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    puVar2 = PTR_DAT_0127cac4;
    iVar12 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127d7ec;
    if (pEVar11 == *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
      iVar12 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar2;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*(code *)*puStack_24)(pvStack_28,uVar10);
      CoopMantis::set_CanDive((CoopMantis *)__this,true,(void *)0x0);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (Lobby *)0x0) goto LAB_00128426;
    bVar4 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00128426;
      bVar4 = GameMode::IsSingle(pGVar14,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    CoopMantis::GetCoopIdleDuration((CoopMantis *)__this,(void *)0x0);
    if (extraout_r0 <= __this->mMaxCoopIdleTime) {
      return;
    }
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128426;
    pEVar15 = (EnemyStateRequest *)Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    pEVar21 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar12 = *(int *)PTR_DAT_0127d6c8;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)pEVar21;
    }
    unaff_r4 = *(EnemyStateRequest **)(*(int *)(iVar12 + 0x50) + 0xc);
    iVar12 = CoopMantis::get_CoopDiveCount((CoopMantis *)__this,(void *)0x0);
    if (pEVar15 == unaff_r4) {
      if (0 < iVar12) {
        CoopMantis::DecreaseCoopDiveCount((CoopMantis *)__this,(void *)0x0);
        CoopMantis::SetCoopDiveAttackTargetPoint((CoopMantis *)__this,(void *)0x0);
        iVar12 = *(int *)pEVar21;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)pEVar21;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*(code *)*puStack_24)(pvStack_28,uVar10);
        if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
           (CoopMantis::SetCoopDiveAttackTargetPoint(__this->mCoopMantis,(void *)0x0),
           __this->mCoopMantis != (CoopMantis *)0x0)) {
          uVar10 = *(undefined4 *)(*(int *)(*(int *)pEVar21 + 0x50) + 0x18);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28,uVar10);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
            if (!bVar4) {
              return;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_40 + 0xc),__this->enemyTransform)
              ;
              puVar3 = PTR_DAT_0127cac0;
              unaff_r4 = (EnemyStateRequest *)(uint)(byte)__this->mTargetPoint;
              pEVar15 = (EnemyStateRequest *)
                        func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1_04;
              UVar1.x = (float)extraout_s0_02;
              UVar1.z = extraout_s2_02;
              EnemyStateRequest::_ctor(pEVar15,sVar5,0x4b,UVar1,auStack_40[0xc],pvStack_30);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,pEVar15,(void *)0x0);
                if (__this->mCoopMantis != (CoopMantis *)0x0) {
                  sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                  if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                     pUVar17 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,pUVar17)
                    ;
                    if (__this->mCoopMantis != (CoopMantis *)0x0) {
                      CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                      unaff_r4 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
                      pos.y = (float)extraout_s1_05;
                      pos.x = (float)extraout_s0_03;
                      pos.z = extraout_s2_03;
                      EnemyStateRequest::_ctor
                                (unaff_r4,sVar5,0x4b,pos,auStack_40[0],(void *)auStack_40._4_4_);
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                         pNVar16 != (NetworkManager *)0x0)) goto LAB_00128620;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00128426;
      }
      goto LAB_0012842a;
    }
    if (iVar12 != 0) {
      return;
    }
    iVar12 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
    puVar2 = PTR_DAT_0127d7ec;
    if (iVar12 != 0) {
      return;
    }
    iVar12 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar2;
    }
    pEVar25 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 4);
    func_0x00e97d5c(&pvStack_28,0xd,__this);
    (*(code *)*puStack_24)(pvStack_28,pEVar25);
    func_0x00e97d5c(&pvStack_28,0x37,__this);
    (*(code *)*puStack_24)(pvStack_28);
    pEVar15 = unaff_r4;
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::ClearCoopAttackCount(__this->mCoopMantis,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::ClearCoopDiveCount(__this->mCoopMantis,(void *)0x0);
        pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 != (GameApp *)0x0) {
          pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0);
          if (pGVar14 != (GameMode *)0x0) {
            bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
            if (!bVar4) {
              return;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_7c,__this->enemyTransform);
              UVar1 = UnityEngine.Vector3::get_zero(auStack_88,(void *)0x0);
              unaff_r4 = (EnemyStateRequest *)
                         func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              speed.y = (float)extraout_s4;
              speed.x = (float)extraout_s3_01;
              speed.z = extraout_s5;
              pos_04.y = (float)extraout_s1_03;
              pos_04.x = (float)extraout_s0_01;
              pos_04.z = extraout_s2_01;
              EnemyStateRequest::_ctor(unaff_r4,sVar5,0xe,pos_04,speed,UStack_7c.klass);
              if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pEVar15 = pEStack_80;
              pEVar25 = pEStack_84;
              if (pGVar13 != (GameApp *)0x0) {
                pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
                pEVar15 = pEStack_80;
                if (pNVar16 != (NetworkManager *)0x0) goto LAB_00128620;
              }
            }
          }
        }
      }
    }
    goto LAB_00128628;
  }
LAB_00128426:
  func_0x00e899f0();
LAB_0012842a:
  iVar12 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
  pEVar21 = (EnemyBoss *)PTR_DAT_0127d7ec;
  if (0 < iVar12) {
    CoopMantis::DecreaseCoopAttackCount((CoopMantis *)__this,(void *)0x0);
    pEVar21 = (EnemyBoss *)&cRam0141d208;
    if (cRam0141d208 == '\0') {
      uVar10 = func_0x00e8e7f8(0x188);
      *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
      cRam0141d208 = '\x01';
    }
    pEVar25 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar6 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (__this->mCurrentPoint < 2) {
      CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)pEVar25 < 0x32,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)pEVar25 < 0x32,(void *)0x0);
        pEVar25 = (EnemyBoss *)PTR_DAT_0127d6c8;
        iVar12 = *(int *)PTR_DAT_0127d6c8;
        if ((int)pEVar6 < __this->mCoopProbability1) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)pEVar25;
          }
          pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_28,0xd,__this);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          Mantis::LaserFireStart((Mantis *)__this,method_00);
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10);
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28,pEVar6);
            pCVar9 = __this->mCoopMantis;
            pvVar24 = extraout_r1;
            if (pCVar9 != (CoopMantis *)0x0) {
LAB_00127a62:
              Mantis::LaserFireStart((Mantis *)pCVar9,pvVar24);
              bVar26 = 0x49;
              goto LAB_00127b2c;
            }
          }
        }
        else {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)pEVar25;
          }
          pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd,__this);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          Mantis::StartFlyShot((Mantis *)__this,method_02);
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x14);
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28,pEVar6);
            pCVar9 = __this->mCoopMantis;
            pvVar24 = extraout_r1_01;
            if (pCVar9 == (CoopMantis *)0x0) {
              uVar33 = func_0x00e899f0();
              goto LAB_00127ac8;
            }
LAB_00127b24:
            Mantis::StartFlyShot((Mantis *)pCVar9,pvVar24);
            bVar26 = 0x4a;
LAB_00127b2c:
            pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
              if (!bVar4) {
                return;
              }
              sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
              pEVar6 = (EnemyBoss *)(int)sVar5;
              if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                UVar1 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_40 + 0xc),
                                   __this->enemyTransform);
                iVar12 = __this->mTargetPoint;
                puStack_44 = (undefined4 *)PTR_DAT_0127cac0;
                pEVar25 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
                uStack_48 = 0;
                pos_02.y = (float)extraout_s1;
                pos_02.x = (float)extraout_s0;
                pos_02.z = extraout_s2;
                auStack_50._4_4_ = (void *)(uint)(byte)iVar12;
                EnemyStateRequest::_ctor
                          ((EnemyStateRequest *)pEVar25,sVar5,bVar26,pos_02,auStack_40[0xc],
                           pvStack_30);
                if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 != (GameApp *)0x0) &&
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar16,pEVar25,(void *)0x0);
                  if (__this->mCoopMantis != (CoopMantis *)0x0) {
                    sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                    pEVar25 = (EnemyBoss *)(int)sVar5;
                    if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                       (pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                       pUVar17 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_40,pUVar17);
                      if (__this->mCoopMantis != (CoopMantis *)0x0) {
                        pEVar6 = (EnemyBoss *)
                                 CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                        pEVar21 = (EnemyBoss *)func_0x00e919f4(*puStack_44);
                        auStack_50._4_4_ = (uint)pEVar6 & 0xff;
                        uStack_48 = 0;
                        pos_03.y = (float)extraout_s1_00;
                        pos_03.x = (float)extraout_s0_00;
                        pos_03.z = extraout_s2_00;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)pEVar21,sVar5,bVar26,pos_03,auStack_40[0],
                                   (void *)auStack_40._4_4_);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                           pNVar16 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar16,pEVar21,(void *)0x0);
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
LAB_00127c76:
      func_0x00e899f0();
    }
    else {
      if ((int)pEVar6 < __this->mCoopProbability2) {
        CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          bVar26 = 0;
          CoopMantis::InitCoopDiveCount(__this->mCoopMantis,(void *)0x0);
          goto LAB_00127b2c;
        }
        goto LAB_00127c76;
      }
      CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)pEVar25 < 0x32,(void *)0x0);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
      CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)pEVar25 < 0x32,(void *)0x0);
      pEVar25 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar12 = *(int *)PTR_DAT_0127d6c8;
      uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar12 + 0xac),iVar12) & 0x100ffffffff;
      if (__this->mCoopProbability3 <= (int)pEVar6) {
LAB_00127ac8:
        pvVar24 = (void *)uVar33;
        if (((uVar33 & 0xffff00000000) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar24 = pEVar25->klass;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)((int)pvVar24 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*(code *)*puStack_24)(pvStack_28,pEVar6);
        Mantis::StartFlyShot((Mantis *)__this,method_03);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)((int)pEVar25->klass + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          pCVar9 = __this->mCoopMantis;
          pvVar24 = extraout_r1_02;
          if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127b24;
        }
        goto LAB_00127c76;
      }
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pEVar25;
      }
      pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x10);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*(code *)*puStack_24)(pvStack_28,pEVar6);
      Mantis::LaserFireStart((Mantis *)__this,method_01);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
      pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10);
      func_0x00e97d5c(&pvStack_28,0xd);
      (*(code *)*puStack_24)(pvStack_28,pEVar6);
      pCVar9 = __this->mCoopMantis;
      pvVar24 = extraout_r1_00;
      if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127a62;
    }
    __this_00 = (EnemyBoss *)func_0x00e899f0();
    UStack_64.m_UnityRuntimeReferenceData.cachedPtr = (EnemyBoss *)0x127c7f;
    ppEVar28 = &pEStack_68;
    __this_06 = (EnemyBoss *)&cRam0141d254;
    pEStack_68 = pEVar21;
    UStack_64.klass = pEVar6;
    UStack_64.monitor = pEVar25;
    UStack_64.m_UnityRuntimeReferenceData.instanceID = (int)(auStack_40 + 0x38);
    if (cRam0141d254 == '\0') {
      uVar10 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar10;
      uVar10 = func_0x00e8f1d0(0x23e);
      *(undefined4 *)PTR_DAT_0127dd00 = uVar10;
      cRam0141d254 = '\x01';
    }
    __this_00->canShot = true;
    if (__this_00[1].monitor != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this_00[1].monitor,true,(void *)0x0);
      EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd00,method_04);
      pEVar25 = (EnemyBoss *)PTR_DAT_0127c980;
      __this_06 = (EnemyBoss *)__this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((__this_06 != (EnemyBoss *)0x0) &&
         (pUVar7 = UnityEngine.Animation::get_Item
                             ((UnityEngine_Animation *)__this_06,
                              *(System_String **)(*(int *)(*(int *)pEVar25 + 0x50) + 0xf4),
                              (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_time(pUVar7,value,(void *)0x0);
        if ((__this_00->animation != (UnityEngine_Animation *)0x0) &&
           (pUVar7 = UnityEngine.Animation::get_Item
                               (__this_00->animation,
                                *(System_String **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10c),
                                (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
          ppEVar28 = (EnemyBoss **)(auStack_50 + -4);
          pEVar21 = pEStack_68;
          pEVar6 = UStack_64.klass;
          pEVar25 = UStack_64.monitor;
          UStack_7c.m_UnityRuntimeReferenceData.cachedPtr =
               (void *)UStack_64.m_UnityRuntimeReferenceData.instanceID;
          pEStack_6c = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
          goto code_r0x004f056c;
        }
      }
    }
    iVar12 = func_0x00e899f0();
    pEStack_6c = (EnemyBoss *)0x127d53;
    UStack_7c.m_UnityRuntimeReferenceData.cachedPtr = &UStack_64.m_UnityRuntimeReferenceData;
    UStack_7c.monitor = __this_00;
    UStack_7c.m_UnityRuntimeReferenceData.instanceID = (int)__this_06;
    if (cRam0141d240 == '\x01') {
      iVar8 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar8 = func_0x00e8e7f8(0xc2);
      *(int *)PTR_DAT_0127c980 = iVar8;
      cRam0141d240 = '\x01';
    }
    *(undefined1 *)(iVar12 + 0x22c) = 1;
    __this_05 = *(UnityEngine_Animation **)(iVar12 + 0x10);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_05 == (UnityEngine_Animation *)0x0) ||
       (pUVar7 = UnityEngine.Animation::get_Item
                           (__this_05,
                            *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                            (void *)0x0), pUVar7 == (UnityEngine_AnimationState *)0x0)) {
      __this_01 = (MainMantis *)func_0x00e899f0();
      if (cRam0141d20c == '\0') {
        uVar10 = func_0x00e8e7f8(0x18c);
        *(undefined4 *)PTR_DAT_0127d674 = uVar10;
        cRam0141d20c = '\x01';
      }
      CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_01,(void *)0x0);
      pvVar24 = (void *)__this_01->maxHp;
      uVar30 = FixedToFP(CONCAT44(pvVar24,pvVar24),0,0,0,0x20);
      uVar32 = FixedToFP(CONCAT44(extraout_s1_01,__this_01->hitTimesForCure),0,0,0,0x20);
      iVar12 = (int)pvVar24 - __this_01->hp;
      uVar31 = FloatVectorMult(uVar30,CONCAT44(extraout_s3,__this_01->hpPercentagePerHit),2,0x20);
      uVar30 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      fVar22 = (float)uVar30;
      uVar10 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar30 = FloatVectorMult(uVar31,uVar32,2,0x20);
      if (fVar22 <= (float)uVar30) {
        uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar30 >> 0x20),__this_01->hitTimesForCoop),0,0
                           ,0,0x20);
        uVar30 = FloatVectorMult(uVar31,uVar30,2,0x20);
        uVar29 = (undefined4)((ulonglong)uVar30 >> 0x20);
        if ((float)uVar30 < fVar22) {
          DecideCoopJoinPoint(__this_01,pvVar24);
          CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_01,true,(void *)0x0);
          CoopMantis::set_CanDive((CoopMantis *)__this_01,false,(void *)0x0);
          CoopMantis::InitCoopAttackCount((CoopMantis *)__this_01,(void *)0x0);
          if (__this_01->mCoopMantis == (CoopMantis *)0x0) {
            return;
          }
          CoopMantis::set_NeedChangeToCoop(__this_01->mCoopMantis,true,(void *)0x0);
          if (__this_01->mCoopMantis != (CoopMantis *)0x0) {
            CoopMantis::set_CanDive(__this_01->mCoopMantis,false,(void *)0x0);
            pCVar9 = __this_01->mCoopMantis;
            if (pCVar9 != (CoopMantis *)0x0) {
              pCVar9-><CoopAttackCount>k__BackingField = pCVar9->mMaxCoopAttackTimes;
              return;
            }
          }
          fVar22 = (float)func_0x00e899f0();
          uVar10 = extraout_s1_02;
          uVar29 = extraout_s3_00;
        }
        puVar2 = PTR_DAT_0127d674;
        uVar30 = FixedToFP(CONCAT44(uVar29,__this_01->hitTimesForAssist),0,0,0,0x20);
        uVar30 = FloatVectorMult(uVar31,uVar30,2,0x20);
        if (((float)uVar30 < fVar22) &&
           (pCVar9 = __this_01->mCoopMantis, pCVar9 != (CoopMantis *)0x0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
            func_0x00e97f1c(fVar22,uVar10,(float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          }
          uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_90,0xd,pCVar9);
          (*(code *)*puStack_8c)(uStack_90,uVar10);
        }
      }
      return;
    }
    pEVar21 = UStack_7c.monitor;
    pEVar6 = (EnemyBoss *)UStack_7c.m_UnityRuntimeReferenceData.instanceID;
code_r0x004f056c:
    ppEVar28[-1] = pEStack_6c;
    ppEVar28[-2] = UStack_7c.m_UnityRuntimeReferenceData.cachedPtr;
    ppEVar28[-3] = pEVar25;
    ppEVar28[-4] = pEVar6;
    ppEVar28[-5] = pEVar21;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar7,0);
    return;
  }
  iVar12 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)pEVar21;
  }
  pEVar25 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 4);
  func_0x00e97d5c(&pvStack_28,0xd,__this);
  (*(code *)*puStack_24)(pvStack_28,pEVar25);
  func_0x00e97d5c(&pvStack_28,0x37,__this);
  (*(code *)*puStack_24)(pvStack_28);
  pEVar15 = unaff_r4;
  if (__this->mCoopMantis == (CoopMantis *)0x0) {
LAB_00128628:
    func_0x00e899f0();
    unaff_r4 = pEVar15;
    pEStackY_b0 = pEVar25;
  }
  else {
    pEVar25 = *(EnemyBoss **)(*(int *)(*(int *)pEVar21 + 0x50) + 4);
    func_0x00e97d5c(&pvStack_28,0xd);
    (*(code *)*puStack_24)(pvStack_28,pEVar25);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    func_0x00e97d5c(&pvStack_28,0x37);
    (*(code *)*puStack_24)(pvStack_28);
    pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0);
    if (pGVar14 == (GameMode *)0x0) goto LAB_00128628;
    bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (!bVar4) {
      return;
    }
    sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00128628;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_50 + 4),__this->enemyTransform);
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    puVar2 = PTR_DAT_0127cac0;
    pEVar18 = (EnemyStateRequest *)
              func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
    speed_00.y = (float)extraout_s4_00;
    speed_00.x = (float)extraout_s3_02;
    speed_00.z = extraout_s5_00;
    pos_00.y = (float)extraout_s1_06;
    pos_00.x = (float)extraout_s0_04;
    pos_00.z = extraout_s2_04;
    EnemyStateRequest::_ctor(pEVar18,sVar5,0xe,pos_00,speed_00,(void *)auStack_50._4_4_);
    if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar15 = in_stack_ffffffac;
    pEVar25 = (EnemyBoss *)auStack_50._0_4_;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
    if (pNVar16 == (NetworkManager *)0x0) goto LAB_00128628;
    NetworkManager::SendRequest(pNVar16,pEVar18,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_00128628;
    UnityEngine.Transform::get_position(&UStack_64,pUVar17);
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    unaff_r4 = (EnemyStateRequest *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)puVar2);
    speed_01.y = (float)extraout_s4_01;
    speed_01.x = (float)extraout_s3_03;
    speed_01.z = extraout_s5_01;
    pos_01.y = (float)extraout_s1_07;
    pos_01.x = (float)extraout_s0_05;
    pos_01.z = extraout_s2_05;
    EnemyStateRequest::_ctor(unaff_r4,sVar5,0xe,pos_01,speed_01,UStack_64.klass);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar15 = unaff_r4;
    pEVar25 = pEStack_68;
    pEVar21 = pEStack_6c;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
    pEStackY_b0 = pEStack_68;
    if (pNVar16 != (NetworkManager *)0x0) {
LAB_00128620:
      NetworkManager::SendRequest(pNVar16,unaff_r4,(void *)0x0);
      return;
    }
  }
  pEVar18 = (EnemyStateRequest *)func_0x00e899f0();
  uStackY_a8 = (EnemyStateRequest *)(EnableWallDefent + 1);
  ppEVar27 = &pEStackY_b4;
  pEVar15 = (EnemyStateRequest *)&pEStackY_ac;
  pEStackY_b4 = unaff_r4;
  pEStackY_ac = (EnemyStateRequest *)(auStack_40 + 0x38);
  if (cRam0141d218 == '\0') {
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    cRam0141d218 = '\x01';
  }
  if (((UnityEngine_GameObject *)pEVar18[0x1b].targetID != (UnityEngine_GameObject *)0x0) &&
     (pUVar19 = UnityEngine.GameObject::get_renderer
                          ((UnityEngine_GameObject *)pEVar18[0x1b].targetID,(void *)0x0),
     pUVar19 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar19,true,(void *)0x0);
    if (((UnityEngine_GameObject *)pEVar18[0x1b].targetID != (UnityEngine_GameObject *)0x0) &&
       (pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pEVar18[0x1b].targetID,
                             *(void **)PTR_DAT_0127db80),
       pUVar20 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar10 = 1;
      ppEVar27 = (EnemyStateRequest **)(auStack_88 + -0x1c);
      pEVar18 = pEStackY_b4;
      pEStackY_c0 = pEStackY_b0;
      pEVar15 = pEStackY_ac;
      pEStackY_b8 = uStackY_a8;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar12 = func_0x00e899f0();
  pEStackY_b8 = (EnemyStateRequest *)(DisableWallDefent + 1);
  pEStackY_c0 = (EnemyBoss *)&cRam0141d218;
  if (cRam0141d21c == '\0') {
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    cRam0141d21c = '\x01';
  }
  if ((*(UnityEngine_GameObject **)(iVar12 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
     (pUVar19 = UnityEngine.GameObject::get_renderer
                          (*(UnityEngine_GameObject **)(iVar12 + 0x3e4),(void *)0x0),
     pUVar19 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar19,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar12 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
       (pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (*(UnityEngine_GameObject **)(iVar12 + 0x3e4),*(void **)PTR_DAT_0127db80
                            ), pUVar20 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar10 = 0;
UnityEngine_Collider_set_enabled:
      ppEVar27[-1] = pEStackY_b8;
      ppEVar27[-2] = pEVar15;
      ppEVar27[-3] = (EnemyStateRequest *)pEVar21;
      ppEVar27[-4] = (EnemyStateRequest *)pEStackY_c0;
      ppEVar27[-5] = pEVar18;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar20,uVar10);
      return;
    }
  }
  pEVar21 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar10;
    uVar10 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar10;
    uVar10 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar10;
    uVar10 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar10;
    cRam0141d220 = '\x01';
  }
  __this_03 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_03,(void *)0x0);
  pEVar21[1].spawnCenter.x = (float)__this_03;
  puVar2 = PTR_DAT_0127cc94;
  uVar10 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].patrolTarget.z = fVar22;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  pUVar23 = (UnityEngine_Collider *)func_0x00e860a0(uVar10,2);
  pEVar21[1].collider = pUVar23;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].enemyType = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].lastTarget.x = fVar22;
  puVar2 = PTR_DAT_0127c75c;
  uVar10 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].attackDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].rushDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].shotDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].touchDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].bombRange = fVar22;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].score = iVar12;
  puVar2 = PTR_DAT_0127d73c;
  bVar26 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar24 = (void *)(uint)bVar26;
  if (((bVar26 & 1) != 0) &&
     (pvVar24 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar24 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar24 = extraout_r1_03;
  }
  EnemyBoss::_ctor(pEVar21,pvVar24);
  __this_04 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_04,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_04;
  return;
}
