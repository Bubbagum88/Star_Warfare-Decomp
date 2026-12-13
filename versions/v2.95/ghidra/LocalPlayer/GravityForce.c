// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__GravityForce (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6b2e4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::GravityForce(LocalPlayer *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Vector3 pos;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  Enemy *pEVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  UnityEngine_Transform *pUVar11;
  NetworkManager *pNVar12;
  RemotePlayer *pRVar13;
  Player *__this_00;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_01;
  SendPacketCache *__this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar14;
  int iVar15;
  void *method_00;
  System_AsyncCallback *__this_03;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar16;
  void *method_01;
  int extraout_r1_03;
  void *method_02;
  void *pvVar17;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined *unaff_r6;
  int iVar18;
  int unaff_r8;
  EnemyStateRequest *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar19;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  UnityEngine_Vector3 speed;
  undefined1 auStackY_240 [128];
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  undefined1 ***pppuStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  System_DateTime SStack_d0;
  float fStack_c4;
  System_TimeSpan SStack_c0;
  System_DateTime SStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  EnemyStateRequest *pEStack_98;
  undefined *puStack_94;
  LocalPlayer *pLStack_90;
  Enemy *pEStack_8c;
  Enemy *pEStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  EnemyStateRequest *pEStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined *puStack_70;
  Enemy *pEStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [16];
  EnemyStateRequest *pEStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141c4e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x103);
    method = PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
    cRam0141c4e4 = '\x01';
  }
  pEVar7 = (Enemy *)&cRam0141c4e4;
  if (__this->mAimEnemy == (Enemy *)0x0) {
LAB_0006f50e:
    if (__this->mAimPlayer == (RemotePlayer *)0x0) {
      return;
    }
    bVar5 = Player::InPlayingState((Player *)__this->mAimPlayer,method);
    if (!bVar5) {
      return;
    }
    if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
      pEVar7 = (Enemy *)__this->mAimPlayer;
      UVar3 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_64 + 0xc),__this->playerTransform);
      if (pEVar7 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)pEVar7,UVar3,(void *)auStack_64._12_4_);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
          if (!bVar5) {
            return;
          }
          pRVar13 = __this->mAimPlayer;
          pUVar11 = extraout_r1_01;
          if (pRVar13 != (RemotePlayer *)0x0) {
            pUVar11 = __this->playerTransform;
          }
          if (pRVar13 != (RemotePlayer *)0x0 && pUVar11 != (UnityEngine_Transform *)0x0) {
            pEVar7 = (Enemy *)pRVar13->userID;
            unaff_r11 = (undefined *)0x0;
            UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,pUVar11)
            ;
            __this = (LocalPlayer *)
                     func_0x00e919f4(UVar3.x,UVar3.y,UVar3.z,*(undefined4 *)PTR_DAT_0127cc2c);
            pEStack_7c = (EnemyStateRequest *)auStack_64._8_4_;
            uStack_78 = 0;
            pos.y = (float)extraout_s1_00;
            pos.x = (float)extraout_s0_00;
            pos.z = extraout_s2_00;
            PlayerGravityForceRequest::_ctor
                      ((PlayerGravityForceRequest *)__this,(int)pEVar7,pos,(void *)auStack_64._0_4_)
            ;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r10 = (EnemyStateRequest *)auStack_64._8_4_;
            if ((pGVar9 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pEVar7 = (Enemy *)Enemy::GetState(__this->mAimEnemy,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)unaff_r6;
    }
    method = *(void **)(*(int *)(iVar8 + 0x50) + 0x14);
    if (pEVar7 == method) goto LAB_0006f50e;
    pEVar7 = __this->mAimEnemy;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pEVar7 != (Enemy *)0x0) {
      unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,pEVar7);
      (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      if (__this->mAimEnemy != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(__this->mAimEnemy,(void *)0x0);
        if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
          pEVar7 = __this->mAimEnemy;
          unaff_r6 = (undefined *)0x0;
          UVar3 = UnityEngine.Transform::get_position(&UStack_34,__this->playerTransform);
          if (pEVar7 != (Enemy *)0x0) {
            pEStack_7c = (EnemyStateRequest *)0x0;
            Enemy::SetGravityForceTarget(pEVar7,UVar3,UStack_34.klass);
            if (__this->mAimEnemy != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(__this->mAimEnemy,(void *)0x0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                method = extraout_r1;
                if (!bVar5) goto LAB_0006f50e;
                if (__this->mAimEnemy != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(__this->mAimEnemy,(void *)0x0);
                  unaff_r8 = (int)enemyID;
                  if ((__this->mAimEnemy != (Enemy *)0x0) &&
                     (pUVar11 = Enemy::GetTransform(__this->mAimEnemy,(void *)0x0),
                     pUVar11 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_4c + 0xc),pUVar11);
                    if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                      UVar3 = UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_4c,__this->playerTransform
                                        );
                      unaff_r10 = (EnemyStateRequest *)
                                  func_0x00e919f4(UVar3.x,UVar3.y,UVar3.z,
                                                  *(undefined4 *)PTR_DAT_0127cac0);
                      pEStack_7c = pEStack_3c;
                      uStack_78 = uStack_38;
                      pvStack_74 = (void *)auStack_4c._0_4_;
                      puStack_70 = (undefined *)auStack_4c._4_4_;
                      pEStack_6c = (Enemy *)auStack_4c._8_4_;
                      uStack_68 = 0;
                      speed.y = (float)extraout_s4;
                      speed.x = (float)extraout_s3;
                      speed.z = extraout_s5;
                      UVar3.y = (float)extraout_s1;
                      UVar3.x = (float)extraout_s0;
                      UVar3.z = extraout_s2;
                      EnemyStateRequest::_ctor
                                (unaff_r10,enemyID,5,UVar3,speed,(void *)auStack_4c._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pEVar7 = (Enemy *)auStack_4c._8_4_;
                      unaff_r6 = (undefined *)auStack_4c._4_4_;
                      if ((pGVar9 != (GameApp *)0x0) &&
                         (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                         pNVar12 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar12,unaff_r10,(void *)0x0);
                        method = extraout_r1_00;
                        goto LAB_0006f50e;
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
  }
  uVar19 = func_0x00e899f0();
  __this_00 = (Player *)uVar19;
  uStack_80 = 0x6f5ff;
  pLStack_90 = __this;
  pEStack_8c = pEVar7;
  pEStack_88 = (Enemy *)unaff_r6;
  puStack_84 = auStack_4c + 0x44;
  if (cRam0141c4b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
    cRam0141c4b0 = '\x01';
  }
  if (__this_00->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(__this_00->userState,(int)((ulonglong)uVar19 >> 0x20),(void *)0x0)
    ;
    if (w == __this_00->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_00,w,method_02);
    }
    puVar16 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
      if (!bVar5) {
        return;
      }
      __this_01 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_01,(byte)((ulonglong)uVar19 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pEVar7 = pEStack_88,
         pNVar12 != (NetworkManager *)0x0)) {
        pvVar17 = (void *)0x0;
        pEStack_88 = pEStack_8c;
        pEStack_8c = (Enemy *)pLStack_90;
        __this_02 = pNVar12->sendPacketCache;
        if (__this_02 == (SendPacketCache *)0x0) {
          __this_02 = (SendPacketCache *)func_0x00e899f0();
          pvVar17 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_02,__this_01,pvVar17);
        pLStack_90 = (LocalPlayer *)pEStack_8c;
        pEStack_8c = pEStack_88;
        pEStack_88 = pEVar7;
        iStack_9c = unaff_r8;
        pEStack_98 = unaff_r10;
        puStack_94 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          uVar6 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
        }
        puVar16 = PTR_DAT_0127e81c;
        uStack_a8 = 0;
        uStack_ac = 0;
        pNVar12->packetNum = pNVar12->packetNum + 1;
        iVar18 = pNVar12->byteNum;
        iVar8 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar16);
        if (iVar8 != 0) {
          uVar6 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar16);
          func_0x00e97d5c(&uStack_a4,4,uVar6);
          iVar8 = (*(code *)*puStack_a0)(uStack_a4);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar16 = PTR_DAT_0127c1ec;
            pNVar12->byteNum = iVar18 + (uint)*(byte *)(iVar8 + 0x11) + 2;
            iVar8 = *(int *)puVar16;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_b8,(void *)0x0,(void *)0x0);
            d1.kind = SStack_b8.kind;
            d1.ticks._ticks = SStack_b8.ticks._ticks;
            System.DateTime::op_Subtraction(&SStack_c0,(void *)0x0,d1,pNVar12->lastTime,(void *)0x0)
            ;
            uStack_a8 = SStack_c0._ticks._4_4_;
            uStack_ac = (undefined4)SStack_c0._ticks;
            __this_04._ticks._4_4_ = 0;
            __this_04._ticks._0_4_ = &uStack_ac;
            dVar2 = System.TimeSpan::get_TotalSeconds(__this_04,method_03);
            puVar4 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0),
                              (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar8 = pNVar12->packetNum;
            __this_05._ticks._4_4_ = 0;
            __this_05._ticks._0_4_ = &uStack_ac;
            System.TimeSpan::get_TotalSeconds(__this_05,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              pGVar9->AverageSendPacket =
                   (float)uVar19 / (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar8 = pNVar12->byteNum;
              __this_06._ticks._4_4_ = 0;
              __this_06._ticks._0_4_ = &uStack_ac;
              System.TimeSpan::get_TotalSeconds(__this_06,method_05);
              if (pGVar9 != (GameApp *)0x0) {
                uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                pGVar9->AverageSendByte =
                     (float)uVar19 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_01);
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar9 != (GameApp *)0x0) {
                  if (50.0 < pGVar9->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar9 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_c4 = pGVar9->AverageSendPacket;
                    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_c4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar17,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar12->packetNum = 0;
                  pNVar12->byteNum = 0;
                  iVar8 = *(int *)puVar16;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_d0,(void *)0x0,(void *)0x0);
                  (pNVar12->lastTime).kind = SStack_d0.kind;
                  (pNVar12->lastTime).ticks._ticks = SStack_d0.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar8 = -(int)extraout_r1_02;
        uStack_e8 = 0x1a2943;
        puVar16 = extraout_r1_02;
        ppuStack_ec = &puStack_84;
        if (cRam0141dd28 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          puVar16 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar8 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
            bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar8 + 0x38),puVar16);
            cVar1 = bVar5;
            if (!bVar5) {
              cVar1 = *(char *)(iVar8 + 0x40);
            }
            if (bVar5 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
              pvVar17 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar8 + 0x38),method_01);
              pvVar17 = (void *)func_0x001a2a3c(pvVar17,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar14 = *(void **)(iVar8 + 0x18);
              if (pvVar14 != (void *)0x0) {
                pppuStack_164 = &ppuStack_ec;
                puStack_15c = auStackY_240 + 0x80;
                puStack_16c = PTR____gxx_personality_sj0_0127c070;
                puStack_168 = &UNK_0125aa84;
                puStack_160 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_184);
                if (cVar1 == '\0') {
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                }
                if (pvVar17 == (void *)0x0) {
                  uStack_180 = 1;
                  func_0x00e899f0();
                }
                uStack_180 = 2;
                func_0x00e97d5c(&uStack_194,4,pvVar17);
                uStack_180 = 3;
                iVar8 = (*(code *)*puStack_190)(uStack_194);
                iVar18 = *(int *)((int)pvVar14 + 0x30);
                if (iVar18 == 0) {
                  uStack_180 = 4;
                  iVar18 = func_0x00e899f0();
                  iVar8 = extraout_r2_00;
                }
                if (iVar8 == 0) {
                  uStack_180 = 5;
                  iVar18 = func_0x00e899f0();
                  iVar8 = extraout_r2_01;
                }
                iVar15 = *(int *)(iVar18 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_180 = 6;
                __this_03 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_180 = 7;
                System.AsyncCallback::_ctor(__this_03,pvVar14,method_00,(void *)0x0);
                iVar18 = *(int *)((int)pvVar14 + 0x30);
                if (iVar18 == 0) {
                  uStack_180 = 8;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_03;
                  iVar18 = extraout_r2_02;
                }
                uVar19 = CONCAT44(iVar8,iVar15);
                if (iVar15 == 0) {
                  uStack_180 = 9;
                  uVar19 = func_0x00e899f0();
                  iVar18 = extraout_r2_03;
                }
                pvVar14 = (void *)((ulonglong)uVar19 >> 0x20);
                uStack_180 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar19,pvVar14,0,
                           *(int *)((int)pvVar14 + 0xc),0,__this_03,*(void **)(iVar18 + 0xc),
                           (void *)0x0);
                uStack_180 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                __Unwind_SjLj_Unregister(auStack_184);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
