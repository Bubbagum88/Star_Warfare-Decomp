// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForFFA__RestartGame (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x2503b8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::RestartGame(NetStatisticsUIForFFA *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar5;
  int iVar6;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar7;
  Lobby *pLVar8;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  NetStatisticsUIBase *__this_02;
  NetStatisticsUIBase *__this_03;
  undefined **ppuVar11;
  AudioManager *__this_04;
  undefined *extraout_r1;
  undefined *puVar12;
  void *method_01;
  int extraout_r1_00;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar13;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  ReStartGameRequest *__this_05;
  undefined4 unaff_r5;
  char *pcVar14;
  int iVar15;
  undefined4 unaff_r6;
  int *piVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  undefined4 *puVar18;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar19;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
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
  
  iVar4 = (int)register0x00000054 + -8;
  puVar17 = (undefined1 *)((int)register0x00000054 + -0xc);
  __this_05 = (ReStartGameRequest *)&cRam0141eb8c;
  if (cRam0141eb8c == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar3) {
      return;
    }
    __this_05 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_05,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar10 != (NetworkManager *)0x0))
    {
      pvVar13 = (void *)0x0;
      __this_00 = pNVar10->sendPacketCache;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar13 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_05,pvVar13);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar12 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      pNVar10->packetNum = pNVar10->packetNum + 1;
      iVar15 = pNVar10->byteNum;
      iVar4 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar12);
      if (iVar4 != 0) {
        uVar7 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar12);
        func_0x00e97d5c(&uStack_28,4,uVar7);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar12 = PTR_DAT_0127c1ec;
          pNVar10->byteNum = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_3c.kind;
          d1.ticks._ticks = SStack_3c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar10->lastTime,(void *)0x0);
          uStack_2c = SStack_44._ticks._4_4_;
          uStack_30 = (undefined4)SStack_44._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_06,method_02);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar4 = pNVar10->packetNum;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_07,method_03);
          if (pGVar9 != (GameApp *)0x0) {
            uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pGVar9->AverageSendPacket =
                 (float)uVar19 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar4 = pNVar10->byteNum;
            __this_08._ticks._4_4_ = 0;
            __this_08._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_08,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              pGVar9->AverageSendByte =
                   (float)uVar19 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) {
                if (50.0 < pGVar9->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar9 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_48 = pGVar9->AverageSendPacket;
                  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  message = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar13,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                }
                pNVar10->packetNum = 0;
                pNVar10->byteNum = 0;
                iVar4 = *(int *)puVar12;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar10->lastTime).kind = SStack_54.kind;
                (pNVar10->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar4 = -(int)extraout_r1;
      uStack_6c = 0x1a2943;
      puVar12 = extraout_r1;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        puVar12 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar4 + 0x38),puVar12);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar4 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
            pvVar13 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar4 + 0x38),method_01);
            pvVar13 = (void *)func_0x001a2a3c(pvVar13,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar5 = *(void **)(iVar4 + 0x18);
            if (pvVar5 != (void *)0x0) {
              ppiStack_e4 = &piStack_70;
              puStack_dc = auStackY_1c0 + 0x80;
              puStack_ec = PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              puStack_e0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (pvVar13 == (void *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              func_0x00e97d5c(&uStack_114,4,pvVar13);
              uStack_100 = 3;
              iVar4 = (*(code *)*puStack_110)(uStack_114);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 4;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              if (iVar4 == 0) {
                uStack_100 = 5;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_01;
              }
              iVar6 = *(int *)(iVar15 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_100 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar5,method_00,(void *)0x0);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar15 = extraout_r2_02;
              }
              uVar19 = CONCAT44(iVar4,iVar6);
              if (iVar6 == 0) {
                uStack_100 = 9;
                uVar19 = func_0x00e899f0();
                iVar15 = extraout_r2_03;
              }
              pvVar5 = (void *)((ulonglong)uVar19 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar19,pvVar5,0,*(int *)((int)pvVar5 + 0xc),0,
                         __this_01,*(void **)(iVar15 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar13,(void *)0x0);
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
  __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
  uVar7 = 0x2544a5;
  if (cRam0141eb88 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    pGVar9 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar9,(void *)0x0);
  do {
    *(undefined4 *)(puVar17 + -4) = uVar7;
    *(int *)(puVar17 + -8) = iVar4;
    *(undefined4 *)(puVar17 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar17 + -0x10) = unaff_r5;
    *(ReStartGameRequest **)(puVar17 + -0x14) = __this_05;
    pcVar14 = &cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb90 = '\x01';
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_03 = __this_02;
    if (pGVar9 != (GameApp *)0x0) {
      pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      if (pNVar10 == (NetworkManager *)0x0) {
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
LAB_002546ae:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
      else {
        bVar3 = NetworkManager::IsConnected(pNVar10,(void *)0x0);
        pcVar14 = (char *)(uint)bVar3;
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
          if (pcVar14 != (char *)0x1) goto LAB_002546ae;
          __this_03 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_03,(void *)0x0);
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar10 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar8 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar8,false,(void *)0x0);
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar8,-1,(void *)0x0);
                ppuVar11 = &PTR_DAT_0127ea10;
                goto LAB_002546b8;
              }
            }
          }
        }
      }
    }
    __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
    *(undefined4 *)(puVar17 + -0x20) = 0x2546cd;
    *(int *)(puVar17 + -0x24) = (int)puVar17 + -8;
    *(undefined **)(puVar17 + -0x28) = puVar12;
    *(char **)(puVar17 + -0x2c) = pcVar14;
    *(NetStatisticsUIBase **)(puVar17 + -0x30) = __this_03;
    *(undefined4 *)(puVar17 + -0x34) = unaff_r8;
    pvVar13 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb94 = '\x01';
      pvVar13 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_02,(UIControl *)control,command,wparam,lparam,pvVar13);
    if (control == (NavigationBarUI *)__this_02->continueBtn) {
LAB_00254758:
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        uVar19 = func_0x00e899f0();
        pvVar13 = (void *)uVar19;
        *(undefined4 *)(puVar17 + -0x40) = 0x2547a9;
        *(int *)(puVar17 + -0x44) = (int)puVar17 + -0x24;
        *(int **)(puVar17 + -0x48) = piVar16;
        puVar18 = (undefined4 *)(puVar17 + -0x4c);
        *puVar18 = 0;
        *(char **)(puVar17 + -0x50) = &cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar4;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)(puVar17 + -0x40) = *(undefined4 *)(puVar17 + -0x40);
        *(undefined4 *)(puVar17 + -0x44) = *(undefined4 *)(puVar17 + -0x44);
        *(undefined4 *)(puVar17 + -0x48) = *(undefined4 *)(puVar17 + -0x48);
        *puVar18 = *puVar18;
        *(undefined4 *)(puVar17 + -0x50) = *(undefined4 *)(puVar17 + -0x50);
        if (cRam0141ea9c == '\0') {
          uVar7 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar7;
          uVar7 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar7;
          cRam0141ea9c = '\x01';
        }
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar13 + 0x34) = pvVar5;
        System.Object::_ctor(pvVar13,(void *)0x0);
        *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar19 >> 0x20);
        *(undefined1 *)((int)pvVar13 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != __this_02->navigationBar) {
        return;
      }
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_04,(System_String *)**(undefined4 **)(*piVar16 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)(puVar17 + -0x34);
    __this_05 = *(ReStartGameRequest **)(puVar17 + -0x30);
    unaff_r5 = *(undefined4 *)(puVar17 + -0x2c);
    unaff_r6 = *(undefined4 *)(puVar17 + -0x28);
    iVar4 = *(int *)(puVar17 + -0x24);
    uVar7 = *(undefined4 *)(puVar17 + -0x20);
    puVar17 = puVar17 + -0x1c;
  } while( true );
}
