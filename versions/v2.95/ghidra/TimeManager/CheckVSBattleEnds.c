// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager__CheckVSBattleEnds (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e7c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CheckVSBattleEnds(TimeManager *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar6;
  System_String *message;
  void *pvVar7;
  int iVar8;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar9;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  VSClock *pVVar13;
  undefined4 extraout_r0_02;
  VSGameEndRequest *__this_02;
  NetworkManager *pNVar14;
  GameWorld *pGVar15;
  int iVar16;
  GetTheFlagScoreRequest *__this_03;
  undefined *extraout_r1;
  undefined *puVar17;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_05;
  void *extraout_r2_04;
  int iVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de04 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x30a);
    *(undefined4 *)PTR_DAT_0127e8bc = uVar9;
    uVar9 = func_0x00e8e7f8(0x30b);
    *(undefined4 *)PTR_DAT_0127e7cc = uVar9;
    uVar9 = func_0x00e8f1d0(0x433);
    *(undefined4 *)PTR_DAT_0127ea3c = uVar9;
    cRam0141de04 = '\x01';
  }
  puVar17 = PTR_DAT_0127cbe4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar10 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    puVar2 = PTR_DAT_0127cb14;
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
      if (bVar3) {
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
        bVar4 = Lobby::get_WinCondition(pLVar10,(void *)0x0);
        if (bVar4 == 0) {
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
          sVar5 = Lobby::get_WinValue(pLVar10,(void *)0x0);
          if (0 < sVar5) {
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127ea3c,(void *)0x0);
            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
            sVar5 = Lobby::get_WinValue(pLVar10,(void *)0x0);
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar10 == (Lobby *)0x0) ||
               (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
            goto LAB_001a836a;
            VSClock::GetCurrentTime(pVVar13,(void *)0x0);
            uVar19 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
            uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1,0x42700000),2,0x20);
            uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar10 == (Lobby *)0x0) ||
               (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
            goto LAB_001a836a;
            if ((pVVar13->sentTimeUpRequest == false) &&
               (uVar19 = FPToFixed(uVar19,0,0,3,0x20), (int)uVar19 < 1)) {
              if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if ((pLVar10 == (Lobby *)0x0) ||
                 (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
              goto LAB_001a836a;
              VSClock::StopAtEnd(pVVar13,(void *)0x0);
              __this_02 = (VSGameEndRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8bc);
              VSGameEndRequest::_ctor(__this_02,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar14 == (NetworkManager *)0x0)) goto LAB_001a836a;
              NetworkManager::SendRequest(pNVar14,__this_02,method_05);
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if ((pLVar10 == (Lobby *)0x0) ||
                 (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
              goto LAB_001a836a;
              pVVar13->sentTimeUpRequest = true;
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCatchTheFlagMode(pGVar12,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
            pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0);
            if (pVVar13 == (VSClock *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar11 != (GameApp *)0x0) &&
                (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0))
               && (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                  pVVar13 != (VSClock *)0x0)) {
              iVar16 = VSClock::GetCurrentTimeSeconds(pVVar13,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0
                  )) && (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                        pVVar13 != (VSClock *)0x0)) {
                if (pVVar13->sentTimeUpRequest != false) {
                  return;
                }
                if (0 < 0x28 - iVar16) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                   pGVar15 != (GameWorld *)0x0)) {
                  iVar16 = GameWorld::get_FlagInPlayerID(pGVar15,(void *)0x0);
                  if (iVar16 == -1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar11 != (GameApp *)0x0) &&
                      (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                      pGVar15 != (GameWorld *)0x0)) &&
                     (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                     pVVar13 != (VSClock *)0x0)) {
                    VSClock::StopAtEnd(pVVar13,(void *)0x0);
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar11 != (GameApp *)0x0) &&
                        (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                        pGVar15 != (GameWorld *)0x0)) &&
                       (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                       pVVar13 != (VSClock *)0x0)) {
                      pVVar13->sentTimeUpRequest = true;
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                         pGVar15 != (GameWorld *)0x0)) {
                        iVar16 = GameWorld::get_FlagInPlayerID(pGVar15,(void *)0x0);
                        __this_03 = (GetTheFlagScoreRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7cc);
                        GetTheFlagScoreRequest::_ctor(__this_03,iVar16,(void *)0x0);
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 != (GameApp *)0x0) &&
                           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                           pNVar14 != (NetworkManager *)0x0)) {
                          __this_00 = pNVar14->sendPacketCache;
                          pvVar6 = extraout_r2_04;
                          if (__this_00 == (SendPacketCache *)0x0) {
                            __this_00 = (SendPacketCache *)func_0x00e899f0();
                            pvVar6 = extraout_r2;
                          }
                          SendPacketCache::AddPacket(__this_00,__this_03,pvVar6);
                          if (cRam0141dd30 == '\0') {
                            uVar9 = func_0x00e8e7f8(0x2f2);
                            *(undefined4 *)PTR_DAT_0127e81c = uVar9;
                            uVar9 = func_0x00e8e7f8(10);
                            *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
                            uVar9 = func_0x00e8e7f8(0xcd);
                            *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
                            uVar9 = func_0x00e8e7f8(9);
                            *(undefined4 *)PTR_DAT_0127c378 = uVar9;
                            uVar9 = func_0x00e8e7f8(1);
                            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                            uVar9 = func_0x00e8f1d0(0x427);
                            cRam0141dd30 = '\x01';
                            *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
                          }
                          puVar17 = PTR_DAT_0127e81c;
                          uStack_2c = 0;
                          uStack_30 = 0;
                          pNVar14->packetNum = pNVar14->packetNum + 1;
                          iVar18 = pNVar14->byteNum;
                          iVar16 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar17);
                          if (iVar16 != 0) {
                            uVar9 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar17);
                            func_0x00e97d5c(&uStack_28,4,uVar9);
                            iVar16 = (*(code *)*puStack_24)(uStack_28);
                            if (iVar16 != 0) {
                              if (*(uint *)(iVar16 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              puVar17 = PTR_DAT_0127c1ec;
                              pNVar14->byteNum = iVar18 + (uint)*(byte *)(iVar16 + 0x11) + 2;
                              iVar16 = *(int *)puVar17;
                              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar16 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
                              d1.kind = SStack_3c.kind;
                              d1.ticks._ticks = SStack_3c.ticks._ticks;
                              System.DateTime::op_Subtraction
                                        (&SStack_44,(void *)0x0,d1,pNVar14->lastTime,(void *)0x0);
                              uStack_2c = SStack_44._ticks._4_4_;
                              uStack_30 = (undefined4)SStack_44._ticks;
                              __this_04._ticks._4_4_ = 0;
                              __this_04._ticks._0_4_ = &uStack_30;
                              System.TimeSpan::get_TotalSeconds(__this_04,method_02);
                              puVar2 = PTR_DAT_0127cb14;
                              if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0) <= 1.0
                                 ) {
                                return;
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              iVar16 = pNVar14->packetNum;
                              __this_05._ticks._4_4_ = 0;
                              __this_05._ticks._0_4_ = &uStack_30;
                              System.TimeSpan::get_TotalSeconds(__this_05,method_03);
                              if (pGVar11 != (GameApp *)0x0) {
                                uVar19 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                                pGVar11->AverageSendPacket =
                                     (float)uVar19 /
                                     (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00);
                                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                iVar16 = pNVar14->byteNum;
                                __this_06._ticks._4_4_ = 0;
                                __this_06._ticks._0_4_ = &uStack_30;
                                System.TimeSpan::get_TotalSeconds(__this_06,method_04);
                                if (pGVar11 != (GameApp *)0x0) {
                                  uVar19 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                                  pGVar11->AverageSendByte =
                                       (float)uVar19 /
                                       (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_01
                                                              );
                                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar11 != (GameApp *)0x0) {
                                    if (50.0 < pGVar11->AverageSendPacket) {
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                                      fStack_48 = pGVar11->AverageSendPacket;
                                      pvVar6 = (void *)func_0x00e91990(*(undefined4 *)
                                                                        PTR_DAT_0127c378,&fStack_48)
                                      ;
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      message = System.String::Concat
                                                          ((void *)0x0,*(void **)PTR_DAT_0127ea0c,
                                                           pvVar6,(void *)0x0);
                                      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                                    }
                                    pNVar14->packetNum = 0;
                                    pNVar14->byteNum = 0;
                                    iVar16 = *(int *)puVar17;
                                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar16 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                                    (pNVar14->lastTime).kind = SStack_54.kind;
                                    (pNVar14->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                                    return;
                                  }
                                }
                              }
                            }
                          }
LAB_001a293e:
                          func_0x00e899f0();
                          iVar16 = -(int)extraout_r1;
                          uStack_6c = 0x1a2943;
                          puVar17 = extraout_r1;
                          piStack_70 = (int *)((int)register0x00000054 + -8);
                          if (cRam0141dd28 == '\0') {
                            uVar9 = func_0x00e8e7f8(0x2f2);
                            puVar17 = PTR_DAT_0127e81c;
                            *(undefined4 *)PTR_DAT_0127e81c = uVar9;
                            cRam0141dd28 = '\x01';
                          }
                          if (*(int *)(iVar16 + 0x18) != 0) {
                            if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
                              return;
                            }
                            if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
                              bVar3 = SendPacketCache::isEmpty
                                                (*(SendPacketCache **)(iVar16 + 0x38),puVar17);
                              cVar1 = bVar3;
                              if (!bVar3) {
                                cVar1 = *(char *)(iVar16 + 0x40);
                              }
                              if (bVar3 || cVar1 != '\0') {
                                return;
                              }
                              if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
                                pvVar6 = SendPacketCache::SendPacket
                                                   (*(SendPacketCache **)(iVar16 + 0x38),method_01);
                                pvVar6 = (void *)func_0x001a2a3c(pvVar6,*(undefined4 *)
                                                                         PTR_DAT_0127e81c);
                                cVar1 = cRam0141dd74;
                                pvVar7 = *(void **)(iVar16 + 0x18);
                                if (pvVar7 != (void *)0x0) {
                                  ppiStack_e4 = &piStack_70;
                                  puStack_dc = auStackY_1c0 + 0x80;
                                  puStack_ec = PTR____gxx_personality_sj0_0127c070;
                                  puStack_e8 = &UNK_0125aa84;
                                  puStack_e0 = &UNK_001a2d6d;
                                  __Unwind_SjLj_Register(auStack_104);
                                  if (cVar1 == '\0') {
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(0x305);
                                    *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(0x79);
                                    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e864(0x1b9);
                                    *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8f1d0(0x42c);
                                    cRam0141dd74 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
                                  }
                                  if (pvVar6 == (void *)0x0) {
                                    uStack_100 = 1;
                                    func_0x00e899f0();
                                  }
                                  uStack_100 = 2;
                                  func_0x00e97d5c(&uStack_114,4,pvVar6);
                                  uStack_100 = 3;
                                  iVar16 = (*(code *)*puStack_110)(uStack_114);
                                  iVar18 = *(int *)((int)pvVar7 + 0x30);
                                  if (iVar18 == 0) {
                                    uStack_100 = 4;
                                    iVar18 = func_0x00e899f0();
                                    iVar16 = extraout_r2_00;
                                  }
                                  if (iVar16 == 0) {
                                    uStack_100 = 5;
                                    iVar18 = func_0x00e899f0();
                                    iVar16 = extraout_r2_01;
                                  }
                                  iVar8 = *(int *)(iVar18 + 0xc);
                                  method_00 = *(void **)PTR_DAT_0127e82c;
                                  uStack_100 = 6;
                                  __this_01 = (System_AsyncCallback *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                                  uStack_100 = 7;
                                  System.AsyncCallback::_ctor
                                            (__this_01,pvVar7,method_00,(void *)0x0);
                                  iVar18 = *(int *)((int)pvVar7 + 0x30);
                                  if (iVar18 == 0) {
                                    uStack_100 = 8;
                                    func_0x00e899f0();
                                    iVar16 = extraout_r1_00;
                                    iVar18 = extraout_r2_02;
                                  }
                                  uVar19 = CONCAT44(iVar16,iVar8);
                                  if (iVar8 == 0) {
                                    uStack_100 = 9;
                                    uVar19 = func_0x00e899f0();
                                    iVar18 = extraout_r2_03;
                                  }
                                  pvVar7 = (void *)((ulonglong)uVar19 >> 0x20);
                                  uStack_100 = 10;
                                  System.Net.Sockets.Socket::BeginSend
                                            ((System_Net_Sockets_Socket *)uVar19,pvVar7,0,
                                             *(int *)((int)pvVar7 + 0xc),0,__this_01,
                                             *(void **)(iVar18 + 0xc),(void *)0x0);
                                  uStack_100 = 0xb;
                                  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
                                  __Unwind_SjLj_Unregister(auStack_104);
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001a836a:
  func_0x00e899f0();
  return;
}
