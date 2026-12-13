// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__UpLoadData (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b608

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::UpLoadData(StartMenuScript *__this,void *method)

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
  System_String *pSVar5;
  void *pvVar6;
  int iVar7;
  void *method_00;
  System_AsyncCallback *__this_01;
  Lobby *pLVar8;
  System_String *pSVar9;
  float fVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  MessageBoxUI *pMVar11;
  MainMenuUI *method_01;
  UIDialog *extraout_r0_04;
  StartMenuScript *extraout_r0_05;
  float x;
  UserState *pUVar12;
  undefined **ppuVar13;
  AudioManager *pAVar14;
  UserState *pUVar15;
  UIImage *pUVar16;
  UserState *pUVar17;
  UIStateManager *pUVar18;
  UserData *__this_02;
  char *pcVar19;
  StartMenuScript *pSVar20;
  MainMenuUI *pMVar21;
  System_String *pSVar22;
  undefined4 extraout_r0_06;
  Res2DManager *pRVar23;
  uint uVar24;
  UIDialog *pUVar25;
  UnitUI *method_02;
  UIDialog *extraout_r0_07;
  int extraout_r0_08;
  float x_00;
  undefined4 uVar26;
  GameApp *pGVar27;
  NetworkManager *pNVar28;
  StartMenuScript *pSVar29;
  MainMenuUI *pMVar30;
  undefined *extraout_r1;
  undefined *puVar31;
  void *method_03;
  int extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_04;
  void *method_05;
  int extraout_r1_03;
  void *method_06;
  byte bVar32;
  void *extraout_r2;
  void *method_07;
  void *method_08;
  void *method_09;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_10;
  void *method_11;
  StartMenuScript *extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_12;
  UIManager *extraout_r2_08;
  UIManager *pUVar33;
  void *method_13;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_14;
  undefined4 *extraout_r2_11;
  void *pvVar34;
  byte bVar35;
  StartMenuScript *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar36;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  PropsStoreUI *pPVar37;
  char *pcVar38;
  TimeManager *pTVar39;
  UIDialog *pUVar40;
  AdsUI *pAVar41;
  UIDialog *__this_03;
  StartMenuScript *pSVar42;
  StartMenuScript *pSVar43;
  int iVar44;
  NetLoadingUI *pNVar45;
  UserState *unaff_r6;
  StartMenuScript *pSVar46;
  undefined1 *puVar47;
  StartMenuScript **ppSVar48;
  UnitUI *ui;
  uint unaff_r8;
  MainMenuUI *pMVar49;
  StartMenuScript *unaff_r10;
  undefined4 *method_15;
  StartMenuScript *unaff_r11;
  StartMenuScript **ppSVar50;
  StartMenuScript **ppSVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined4 uVar54;
  undefined8 uVar56;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar55;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  System_DateTime __this_12;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined1 auStack_e0 [16];
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  StartMenuScript *pSStack_28;
  undefined4 uStack_24;
  StartMenuScript *pSVar57;
  
  puVar52 = (undefined1 *)((int)register0x00000054 + -0x14);
  pSVar20 = (StartMenuScript *)((int)register0x00000054 + -8);
  pSVar42 = (StartMenuScript *)&cRam0141ed80;
  if (cRam0141ed80 == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8e7f8(0x45f);
    *(undefined4 *)PTR_DAT_0127f5bc = uVar26;
    cRam0141ed80 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar27 != (GameApp *)0x0) {
    unaff_r6 = GameApp::GetUserState(pGVar27,(void *)0x0);
    pSVar42 = (StartMenuScript *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5bc);
    UploadDataRequest::_ctor((UploadDataRequest *)pSVar42,unaff_r6,(void *)0x0);
    pNVar28 = __this->networkMgr;
    if (pNVar28 != (NetworkManager *)0x0) {
      pvVar34 = (void *)0x0;
      __this_00 = pNVar28->sendPacketCache;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar34 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pSVar42,pvVar34);
      if (cRam0141dd30 == '\0') {
        uVar26 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar26;
        uVar26 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar26;
        uVar26 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
        uVar26 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar26;
        uVar26 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar26;
        uVar26 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar26;
      }
      puVar31 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      pNVar28->packetNum = pNVar28->packetNum + 1;
      iVar44 = pNVar28->byteNum;
      iVar4 = func_0x001a2a3c(pSVar42,*(undefined4 *)puVar31);
      if (iVar4 != 0) {
        uVar26 = func_0x001a2a3c(pSVar42,*(undefined4 *)puVar31);
        func_0x00e97d5c(&pSStack_28,4,uVar26);
        iVar4 = (*uStack_24->klass)(pSStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar31 = PTR_DAT_0127c1ec;
          pNVar28->byteNum = iVar44 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar31;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_3c.kind;
          d1.ticks._ticks = SStack_3c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar28->lastTime,(void *)0x0);
          uStack_2c = SStack_44._ticks._4_4_;
          uStack_30 = (undefined4)SStack_44._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_09,method_07);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar4 = pNVar28->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_10,method_08);
          if (pGVar27 != (GameApp *)0x0) {
            uVar56 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pGVar27->AverageSendPacket =
                 (float)uVar56 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00);
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar4 = pNVar28->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_11,method_09);
            if (pGVar27 != (GameApp *)0x0) {
              uVar56 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              pGVar27->AverageSendByte =
                   (float)uVar56 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_01);
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 != (GameApp *)0x0) {
                if (50.0 < pGVar27->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar27 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_48 = pGVar27->AverageSendPacket;
                  pvVar34 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar5 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar34,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
                }
                pNVar28->packetNum = 0;
                pNVar28->byteNum = 0;
                iVar4 = *(int *)puVar31;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar28->lastTime).kind = SStack_54.kind;
                (pNVar28->lastTime).ticks._ticks = SStack_54.ticks._ticks;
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
      puVar31 = extraout_r1;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar26 = func_0x00e8e7f8(0x2f2);
        puVar31 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar26;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar4 + 0x38),puVar31);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar4 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
            pvVar34 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar4 + 0x38),method_03);
            pvVar34 = (void *)func_0x001a2a3c(pvVar34,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar6 = *(void **)(iVar4 + 0x18);
            if (pvVar6 != (void *)0x0) {
              ppiStack_e4 = &piStack_70;
              puStack_ec = PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              __Unwind_SjLj_Register(auStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar26 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar26;
                uStack_100 = 0xffffffff;
                uVar26 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar26;
                uStack_100 = 0xffffffff;
                uVar26 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar26;
                uStack_100 = 0xffffffff;
                uVar26 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar26;
                uStack_100 = 0xffffffff;
                uVar26 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar26;
              }
              if (pvVar34 == (void *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              func_0x00e97d5c(&uStack_114,4,pvVar34);
              uStack_100 = 3;
              iVar4 = (*(code *)*puStack_110)(uStack_114);
              iVar44 = *(int *)((int)pvVar6 + 0x30);
              if (iVar44 == 0) {
                uStack_100 = 4;
                iVar44 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              if (iVar4 == 0) {
                uStack_100 = 5;
                iVar44 = func_0x00e899f0();
                iVar4 = extraout_r2_01;
              }
              iVar7 = *(int *)(iVar44 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_100 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar6,method_00,(void *)0x0);
              iVar44 = *(int *)((int)pvVar6 + 0x30);
              if (iVar44 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar44 = extraout_r2_02;
              }
              uVar56 = CONCAT44(iVar4,iVar7);
              if (iVar7 == 0) {
                uStack_100 = 9;
                uVar56 = func_0x00e899f0();
                iVar44 = extraout_r2_03;
              }
              pvVar6 = (void *)((ulonglong)uVar56 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar56,pvVar6,0,*(int *)((int)pvVar6 + 0xc),0,
                         __this_01,*(void **)(iVar44 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar34,(void *)0x0);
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
  uVar26 = 0x26f6b1;
  pSVar29 = (StartMenuScript *)func_0x00e899f0();
  pMVar30 = pSVar29->mainMenuUI;
  if (pMVar30 == (MainMenuUI *)0x0) {
    return;
  }
  if (pSVar29->bGiveRewards != false) goto code_r0x001ea0f0;
  pSVar57 = (StartMenuScript *)(PopupGift + 1);
  ppSVar50 = &pSStack_28;
  pSVar46 = (StartMenuScript *)((int)register0x00000054 + -0x1c);
  pSVar43 = (StartMenuScript *)&cRam0141ed84;
  pSStack_28 = __this;
  uStack_24 = pSVar42;
  if (cRam0141ed84 == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    cRam0141ed84 = '\x01';
  }
  if (pSVar29->playerLoginData == (UserData *)0x0) {
LAB_0026f766:
    pSVar57 = (StartMenuScript *)0x26f76b;
    iVar4 = func_0x00e899f0();
    pMVar30 = *(MainMenuUI **)(iVar4 + 0x3c);
    if (pMVar30 == (MainMenuUI *)0x0) {
      return;
    }
  }
  else {
    pSVar43 = (StartMenuScript *)pSVar29->playerLoginData->saveNum;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar4 = UserState::GetSaveNum(pUVar17,(void *)0x0);
    if ((int)pSVar43 <= iVar4) {
      UpLoadData(pSVar29,method_06);
      pSVar29->playerLoginData = (UserData *)0x0;
      uStack_24 = pSStack_28;
      if (cRam0141ed88 == '\0') {
        uVar26 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar26;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_2c,7,pSVar29);
      (*pSStack_28->klass)(uStack_2c);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pMVar30 = pSVar29->mainMenuUI;
    if (pMVar30 == (MainMenuUI *)0x0) {
      return;
    }
    pSVar29 = pSStack_28;
    pSVar43 = uStack_24;
    pSVar46 = pSVar20;
    ppSVar50 = (StartMenuScript **)puVar52;
  }
  ppSVar50[-1] = pSVar57;
  ppSVar50[-2] = pSVar46;
  ppSVar50[-3] = (StartMenuScript *)unaff_r6;
  ppSVar50[-4] = pSVar43;
  ppSVar50[-5] = pSVar29;
  ppSVar50[-6] = (StartMenuScript *)unaff_r8;
  pSVar20 = (StartMenuScript *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar26 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar26;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar5 != (System_String *)0x0) {
    pSVar20 = (StartMenuScript *)
              System.String::Replace
                        (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pSVar29 = (StartMenuScript *)PTR_DAT_0127e7f0;
    unaff_r6 = (UserState *)pMVar30->msgUI;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pSVar29;
    }
    if ((unaff_r6 != (UserState *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  ((MessageBoxUI *)unaff_r6,(System_String *)pSVar20,
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar4 + 0x50) + 5),
                   ppSVar50[-9]), pMVar30->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(ppSVar50 + -8,0xe);
      (*ppSVar50[-7]->klass)(ppSVar50[-8]);
      return;
    }
  }
  uVar56 = func_0x00e899f0();
  pMVar49 = (MainMenuUI *)((ulonglong)uVar56 >> 0x20);
  pSVar42 = (StartMenuScript *)uVar56;
  ppSVar50[-10] = (StartMenuScript *)0x1e9a1f;
  ppSVar50[-0xb] = (StartMenuScript *)(ppSVar50 + -2);
  ppSVar50[-0xc] = (StartMenuScript *)unaff_r6;
  ppSVar50[-0xd] = pSVar20;
  ppSVar50[-0xe] = pSVar29;
  ppSVar50[-0xf] = unaff_r11;
  ppSVar50[-0x10] = unaff_r10;
  ppSVar50[-0x11] = (StartMenuScript *)pMVar30;
  __this = (StartMenuScript *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar26 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar26;
    uVar26 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar26;
    cRam0141e42c = '\x01';
  }
  ppSVar50[-0x17] = (StartMenuScript *)0x0;
  ppSVar50[-0x16] = *(StartMenuScript **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppSVar50[-0x15] = *(StartMenuScript **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppSVar50[-0x14] = *(StartMenuScript **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (pSVar42->propsStoreUI != (PropsStoreUI *)0x0) {
    __this = (StartMenuScript *)0x0;
    UIPanelX::Clear((UIPanelX *)pSVar42->propsStoreUI,(void *)0x0);
    pSVar42->propsStoreUI = (PropsStoreUI *)0x0;
  }
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    __this = pRVar23->vUI;
  }
  pSVar20 = extraout_r3;
  unaff_r11 = extraout_r2_04;
  if (pRVar23 != (Res2DManager *)0x0 && (UIDialog *)__this != (UIDialog *)0x0) {
    pvVar34 = (void *)((UIDialog *)__this)->m_Id;
    ppSVar50[-0x29] = (StartMenuScript *)pMVar49;
    if (pvVar34 < (void *)0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar30 = (MainMenuUI *)(((UIDialog *)__this)->m_textShowRect).m_Height;
    pMVar49 = pSVar42->mainMenuUI;
    __this = (StartMenuScript *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor((UIDialog *)__this,(UIStateManager *)pMVar49,2,(void *)0x0);
    pSVar42->propsStoreUI = (PropsStoreUI *)__this;
    if ((UIDialog *)__this != (UIDialog *)0x0) {
      UIDialog::Create((UIDialog *)__this,(void *)0x0);
      *(char *)&pSVar42->optionsUI = (char)extraout_r3;
      if (pSVar42->propsStoreUI != (PropsStoreUI *)0x0) {
        func_0x00e97d5c(ppSVar50 + -0x13,0xe);
        (*ppSVar50[-0x12]->klass)(ppSVar50[-0x13]);
        __this = (StartMenuScript *)PTR_DAT_0127e7f0;
        pMVar49 = (MainMenuUI *)pSVar42->propsStoreUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)__this;
        }
        if (pMVar49 != (MainMenuUI *)0x0) {
          __this = (StartMenuScript *)0x0;
          bVar35 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2a);
          ppSVar50[-0x2e] = (StartMenuScript *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x2b);
          ppSVar50[-0x2d] = (StartMenuScript *)0x0;
          UIDialog::AddBGFrame
                    ((UIDialog *)pMVar49,(UnitUI *)pMVar30,0,bVar35,*(byte *)(ppSVar50 + -0x2e),
                     ppSVar50[-0x2d]);
          if (pMVar30 != (MainMenuUI *)0x0) {
            pMVar49 = (MainMenuUI *)pSVar42->propsStoreUI;
            ppSVar50[-0x2e] = (StartMenuScript *)0x3;
            ppSVar50[-0x2d] = (StartMenuScript *)0x0;
            UVar55 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(ppSVar50 + -0x1b),(int)pMVar30,0,0,ppSVar50[-0x2e]);
            if (pMVar49 != (MainMenuUI *)0x0) {
              ppSVar50[-0x2e] = ppSVar50[-0x18];
              ppSVar50[-0x2d] = (StartMenuScript *)pMVar30;
              ppSVar50[-0x2c] = (StartMenuScript *)0x1;
              ppSVar50[-0x2b] = extraout_r2_04;
              ppSVar50[-0x2a] = (StartMenuScript *)0x0;
              UIDialog::AddBGImage
                        ((UIDialog *)pMVar49,UVar55,(UnitUI *)ppSVar50[-0x1b],(int)ppSVar50[-0x1a],
                         (byte)ppSVar50[-0x19],ppSVar50[-0x2e]);
              unaff_r11 = (StartMenuScript *)PTR_DAT_0127ca38;
              __this = *(StartMenuScript **)PTR_DAT_0127ca38;
              func_0x00e87108(__this);
              pSVar20 = (StartMenuScript *)func_0x00e860a0(__this,2);
              if (pSVar20 != (StartMenuScript *)0x0) {
                if ((pSVar20->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pSVar20->nPhasePrevious + 1) = 5;
                __this = unaff_r11->klass;
                func_0x00e87108(__this);
                pMVar49 = (MainMenuUI *)func_0x00e860a0(__this,2);
                if (pMVar49 != (MainMenuUI *)0x0) {
                  pNVar28 = pMVar49->networkMgr;
                  if (pNVar28 == (NetworkManager *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pNVar28 = pMVar49->networkMgr;
                  }
                  *(undefined1 *)&((UnityEngine_Rect *)&pMVar49->userState)->m_XMin = 2;
                  if (pNVar28 < (NetworkManager *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppSVar50[-0x28] = unaff_r11;
                  *(undefined1 *)((int)&((UnityEngine_Rect *)&pMVar49->userState)->m_XMin + 1) = 6;
                  pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                  if (pUVar40 != (UIDialog *)0x0) {
                    unaff_r11 = (StartMenuScript *)0x0;
                    __this = (StartMenuScript *)0x3;
                    ppSVar50[-0x2e] = (StartMenuScript *)0x3;
                    ppSVar50[-0x2d] = pSVar20;
                    ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                    UIDialog::AddButton(pUVar40,0,0,(UnitUI *)pMVar30,(int)ppSVar50[-0x2e],
                                        ppSVar50[-0x2d],ppSVar50[-0x2c]);
                    pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                    if (pUVar40 != (UIDialog *)0x0) {
                      ppSVar50[-0x2e] = (StartMenuScript *)0x3;
                      ppSVar50[-0x2d] = (StartMenuScript *)pMVar49;
                      ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                      UIDialog::AddButton(pUVar40,0,1,(UnitUI *)pMVar30,(int)ppSVar50[-0x2e],
                                          ppSVar50[-0x2d],ppSVar50[-0x2c]);
                      pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                      ppSVar50[-0x2e] = (StartMenuScript *)0x5;
                      ppSVar50[-0x2d] = (StartMenuScript *)0x0;
                      UVar55 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(ppSVar50 + -0x1f),(int)pMVar30,0,0,
                                          ppSVar50[-0x2e]);
                      __this = (StartMenuScript *)0x0;
                      if (pUVar40 != (UIDialog *)0x0) {
                        ppSVar50[-0x2e] = ppSVar50[-0x1d];
                        ppSVar50[-0x2d] = ppSVar50[-0x1c];
                        ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                        UIDialog::SetButtonPosition(pUVar40,0,UVar55,ppSVar50[-0x1f]);
                        pMVar49 = (MainMenuUI *)ppSVar50[-0x28];
                        __this = pMVar49->klass;
                        func_0x00e87108(__this);
                        pSVar20 = (StartMenuScript *)func_0x00e860a0(__this,2);
                        if (pSVar20 != (StartMenuScript *)0x0) {
                          pvVar34 = (pSVar20->m_UnityRuntimeReferenceData).cachedPtr;
                          if (pvVar34 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar34 = (pSVar20->m_UnityRuntimeReferenceData).cachedPtr;
                          }
                          *(undefined1 *)&pSVar20->nPhasePrevious = 1;
                          if (pvVar34 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pSVar20->nPhasePrevious + 1) = 3;
                          __this = pMVar49->klass;
                          func_0x00e87108(__this);
                          pMVar49 = (MainMenuUI *)func_0x00e860a0(__this,2);
                          if (pMVar49 != (MainMenuUI *)0x0) {
                            pNVar28 = pMVar49->networkMgr;
                            if (pNVar28 == (NetworkManager *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pNVar28 = pMVar49->networkMgr;
                            }
                            *(undefined1 *)&((UnityEngine_Rect *)&pMVar49->userState)->m_XMin = 2;
                            if (pNVar28 < (NetworkManager *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)
                             ((int)&((UnityEngine_Rect *)&pMVar49->userState)->m_XMin + 1) = 4;
                            pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                            if (pUVar40 != (UIDialog *)0x0) {
                              unaff_r11 = (StartMenuScript *)0x0;
                              __this = (StartMenuScript *)0x3;
                              ppSVar50[-0x2e] = (StartMenuScript *)0x3;
                              ppSVar50[-0x2d] = pSVar20;
                              ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                              UIDialog::AddButton(pUVar40,1,0,(UnitUI *)pMVar30,(int)ppSVar50[-0x2e]
                                                  ,ppSVar50[-0x2d],ppSVar50[-0x2c]);
                              pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                              if (pUVar40 != (UIDialog *)0x0) {
                                ppSVar50[-0x2e] = (StartMenuScript *)0x3;
                                ppSVar50[-0x2d] = (StartMenuScript *)pMVar49;
                                ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                                UIDialog::AddButton(pUVar40,1,1,(UnitUI *)pMVar30,
                                                    (int)ppSVar50[-0x2e],ppSVar50[-0x2d],
                                                    ppSVar50[-0x2c]);
                                pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                                ppSVar50[-0x2e] = (StartMenuScript *)0x6;
                                ppSVar50[-0x2d] = (StartMenuScript *)0x0;
                                UVar55 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(ppSVar50 + -0x23),(int)pMVar30,0,0,
                                                    ppSVar50[-0x2e]);
                                __this = (StartMenuScript *)0x0;
                                if (pUVar40 != (UIDialog *)0x0) {
                                  ppSVar50[-0x2e] = ppSVar50[-0x21];
                                  ppSVar50[-0x2d] = ppSVar50[-0x20];
                                  ppSVar50[-0x2c] = (StartMenuScript *)0x0;
                                  UIDialog::SetButtonPosition(pUVar40,1,UVar55,ppSVar50[-0x23]);
                                  ppSVar50[-0x2e] = (StartMenuScript *)0x4;
                                  ppSVar50[-0x2d] = (StartMenuScript *)0x0;
                                  UVar55 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppSVar50 + -0x27),(int)pMVar30,0,0,
                                                      ppSVar50[-0x2e]);
                                  unaff_r11 = (StartMenuScript *)(ppSVar50 + -0x17);
                                  pSVar20 = ppSVar50[-0x26];
                                  pSVar29 = ppSVar50[-0x25];
                                  pSVar46 = ppSVar50[-0x24];
                                  unaff_r11->klass = ((UnitUI *)(ppSVar50 + -0x27))->klass;
                                  ppSVar50[-0x16] = pSVar20;
                                  ppSVar50[-0x15] = pSVar29;
                                  ppSVar50[-0x14] = pSVar46;
                                  pUVar40 = (UIDialog *)pSVar42->propsStoreUI;
                                  UVar55.m_XMin = UnityEngine.Rect::get_x(UVar55,unaff_r11);
                                  UVar55.m_YMin = (float)extraout_var._0_4_;
                                  UVar55.m_Width = (float)extraout_var._4_4_;
                                  UVar55.m_Height = (float)extraout_var._8_4_;
                                  __this_04.m_XMin = UnityEngine.Rect::get_y(UVar55,unaff_r11);
                                  __this_04.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_04.m_Width = (float)extraout_var_00._4_4_;
                                  __this_04.m_Height = (float)extraout_var_00._8_4_;
                                  __this_05.m_XMin =
                                       UnityEngine.Rect::get_width(__this_04,unaff_r11);
                                  __this_05.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_05.m_Width = (float)extraout_var_01._4_4_;
                                  __this_05.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_05,unaff_r11);
                                  pMVar49 = (MainMenuUI *)0x0;
                                  __this = (StartMenuScript *)extraout_r0_04;
                                  pSVar20 = extraout_r0_05;
                                  pMVar30 = method_01;
                                  if (pUVar40 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    ppSVar50[-0x2d] = (StartMenuScript *)0x0;
                                    ppSVar50[-0x2e] = (StartMenuScript *)x;
                                    UIDialog::SetTextShowRect
                                              (pUVar40,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_01);
                                    __this = (StartMenuScript *)PTR_DAT_0127ccd8;
                                    pMVar49 = (MainMenuUI *)pSVar42->propsStoreUI;
                                    iVar4 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar4 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar4 = *(int *)__this;
                                    }
                                    if (pMVar49 != (MainMenuUI *)0x0) {
                                      iVar4 = *(int *)(iVar4 + 0x50);
                                      __this = (StartMenuScript *)0x0;
                                      iVar44 = *(int *)(iVar4 + 0x154);
                                      pSVar20 = *(StartMenuScript **)(iVar4 + 0x15c);
                                      pSVar29 = *(StartMenuScript **)(iVar4 + 0x160);
                                      pSVar5 = *(System_String **)PTR_DAT_0127d408;
                                      ppSVar50[-0x2e] =
                                           (StartMenuScript *)*(undefined4 *)(iVar4 + 0x158);
                                      ppSVar50[-0x2d] = pSVar20;
                                      ppSVar50[-0x2c] = pSVar29;
                                      ppSVar50[-0x2b] = (StartMenuScript *)0x0;
                                      ppSVar50[-0x2a] = (StartMenuScript *)0x0;
                                      UIDialog::SetText((UIDialog *)pMVar49,pSVar5,
                                                        (System_String *)ppSVar50[-0x29],color,
                                                        iVar44,ppSVar50[-0x2e]);
                                      if ((UIDialog *)pSVar42->propsStoreUI != (UIDialog *)0x0) {
                                        UIDialog::SetBlock((UIDialog *)pSVar42->propsStoreUI,false,
                                                           (void *)0x0);
                                        pPVar37 = pSVar42->propsStoreUI;
                                        func_0x00e97d5c(ppSVar50 + -0x13,0xf,pSVar42);
                                        (*ppSVar50[-0x12]->klass)(ppSVar50[-0x13],pPVar37);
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
              }
            }
          }
        }
      }
    }
  }
  uVar56 = func_0x00e899f0();
  pSVar5 = (System_String *)((ulonglong)uVar56 >> 0x20);
  iVar4 = (int)uVar56;
  ppSVar50[-0x2f] = (StartMenuScript *)0x1e9e87;
  ppSVar50[-0x30] = (StartMenuScript *)(ppSVar50 + -0xb);
  ppSVar50[-0x31] = pSVar20;
  ppSVar50[-0x32] = (StartMenuScript *)pMVar49;
  ppSVar50[-0x33] = __this;
  ppSVar48 = ppSVar50 + -0x30;
  ppSVar50[-0x34] = pSVar42;
  ppSVar50[-0x35] = (StartMenuScript *)pMVar30;
  ppSVar51 = ppSVar50 + -0x38;
  pMVar11 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar26 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar26;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar9 = UIConstant::GetMessage((void *)0x0,(int)pSVar5,(void *)0x0);
  if (pSVar9 != (System_String *)0x0) {
    pSVar5 = System.String::Replace
                       (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this = (StartMenuScript *)PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar4 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar5,*(byte *)(*(int *)(*(int *)__this + 0x50) + 0x2e),
                   (byte)extraout_r2_05,ppSVar50[-0x38]), *(int *)(iVar4 + 0x58) != 0)) {
      func_0x00e97d5c(ppSVar50 + -0x37,0xe);
      (*ppSVar50[-0x36]->klass)(ppSVar50[-0x37]);
      if (*(int *)(iVar4 + 0x5c) != 0) {
        func_0x00e97d5c(ppSVar50 + -0x37,0xd);
        (*ppSVar50[-0x36]->klass)(ppSVar50[-0x37]);
        return;
      }
    }
  }
  uVar54 = 0x1e9fc7;
  uVar56 = func_0x00e899f0();
  unaff_r8 = extraout_r2_06;
  uVar26 = extraout_r2_05;
  while( true ) {
    unaff_r6 = (UserState *)((ulonglong)uVar56 >> 0x20);
    unaff_r10 = (StartMenuScript *)uVar56;
    *(undefined4 *)((int)ppSVar51 + -4) = uVar54;
    *(StartMenuScript ***)((int)ppSVar51 + -8) = ppSVar48;
    *(System_String **)((int)ppSVar51 + -0xc) = pSVar5;
    *(MessageBoxUI **)((int)ppSVar51 + -0x10) = pMVar11;
    *(StartMenuScript **)((int)ppSVar51 + -0x14) = __this;
    pSVar20 = (StartMenuScript *)((int)ppSVar51 + -8);
    *(int *)((int)ppSVar51 + -0x18) = iVar4;
    *(undefined4 *)((int)ppSVar51 + -0x1c) = uVar26;
    puVar52 = (undefined1 *)((int)ppSVar51 + -0x28);
    pSVar42 = (StartMenuScript *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar26 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
      uVar26 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar26;
      uVar26 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar26;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = UIConstant::GetMessage((void *)0x0,(int)unaff_r6,(void *)0x0);
    if (pSVar5 != (System_String *)0x0) {
      unaff_r6 = (UserState *)
                 System.String::Replace
                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      __this = (StartMenuScript *)PTR_DAT_0127e7f0;
      pSVar42 = (StartMenuScript *)unaff_r10->fadeTimer;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pSVar42 != (StartMenuScript *)0x0) &&
         (MessageBoxUI::CreateQuery
                    ((MessageBoxUI *)pSVar42,(System_String *)unaff_r6,
                     *(byte *)(*(int *)(*(int *)__this + 0x50) + 0x2c),(byte)unaff_r8,
                     *(void **)((int)ppSVar51 + -0x28)), unaff_r10->fadeTimer != (Timer *)0x0)) {
        func_0x00e97d5c((undefined1 *)((int)ppSVar51 + -0x24),0xe);
        (*(code *)**(undefined4 **)((int)ppSVar51 + -0x20))(*(undefined4 *)((int)ppSVar51 + -0x24));
        return;
      }
    }
    uVar26 = 0x1ea0f1;
    pMVar30 = (MainMenuUI *)func_0x00e899f0();
code_r0x001ea0f0:
    *(undefined4 *)(puVar52 + -4) = uVar26;
    *(StartMenuScript **)(puVar52 + -8) = pSVar20;
    if (pMVar30->giftUI != (UIGift *)0x0) {
      func_0x00e97d5c(puVar52 + -0x10,0xe);
      (*(code *)**(undefined4 **)(puVar52 + -0xc))(*(undefined4 *)(puVar52 + -0x10));
      return;
    }
    uVar56 = func_0x00e899f0();
    pUVar17 = (UserState *)((ulonglong)uVar56 >> 0x20);
    pMVar30 = (MainMenuUI *)uVar56;
    *(undefined4 *)(puVar52 + -0x14) = 0x1ea113;
    *(undefined1 **)(puVar52 + -0x18) = puVar52 + -8;
    *(UserState **)(puVar52 + -0x1c) = unaff_r6;
    *(StartMenuScript **)(puVar52 + -0x20) = pSVar42;
    *(StartMenuScript **)(puVar52 + -0x24) = __this;
    puVar47 = puVar52 + -0x18;
    *(StartMenuScript **)(puVar52 + -0x28) = unaff_r10;
    *(uint *)(puVar52 + -0x2c) = unaff_r8;
    *(undefined8 *)(puVar52 + -0x34) = unaff_d8;
    puVar53 = puVar52 + -0x44;
    pcVar38 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar26 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar26;
      uVar26 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
      uVar26 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
      uVar26 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar26;
      uVar26 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
      uVar26 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar26;
      uVar26 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar26;
      uVar26 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar26;
      uVar26 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar26;
      uVar26 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar26;
      cRam0141e3e0 = '\x01';
    }
    pUVar15 = (UserState *)PTR_DAT_0127e7f0;
    pNVar45 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar5 = extraout_r2_07;
    if (pUVar17 == (UserState *)pMVar30->soloBtn) {
      pNVar45 = extraout_r3_00;
      if (pMVar30->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar52 + -0x3c,7);
        (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
        pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar38 = (char *)0x0;
        if (pAVar14 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar14,(System_String *)**(undefined4 **)(*(int *)pUVar17 + 0x50),(void *)0x0)
          ;
          pcVar38 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar27 != (GameApp *)0x0) {
            pNVar28 = GameApp::GetNetworkManager(pGVar27,(void *)0x0);
            if (pNVar28 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pcVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar27,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pcVar38 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar27 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              bVar3 = UserState::GetFirstLunchApp(pUVar15,(void *)0x0);
              if (bVar3) {
                ppuVar13 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar13 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar13,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar17 == (UserState *)pMVar30->coopBtn) break;
    pUVar12 = (UserState *)pMVar30->guardBtn;
    bVar3 = pUVar17 == pUVar12;
    if (!bVar3) {
      pUVar12 = (UserState *)pMVar30->vsBtn;
    }
    if (bVar3 || pUVar17 == pUVar12) {
      return;
    }
    if (pUVar17 == (UserState *)pMVar30->navigationMenu) {
      switch(extraout_r2_07) {
      case (System_String *)0x0:
        pUVar18 = pMVar30->stateMgr;
        pUVar33 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar33 = pUVar18->m_UIManager;
        }
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar33,bVar3,(void *)0x0);
          switch(extraout_r2_07) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar18 = pMVar30->stateMgr;
        pUVar33 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar33 = pUVar18->m_UIManager;
        }
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar18 = pMVar30->stateMgr;
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(puVar52 + -0x44) = 0;
          *(undefined4 *)(puVar52 + -0x40) = 0;
          iVar4 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar18,iVar4,false,false,(bool)puVar52[-0x44],*(void **)(puVar52 + -0x40));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar18 = pMVar30->stateMgr;
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar52 + -0x44) = 0;
          *(undefined4 *)(puVar52 + -0x40) = 0;
          iVar4 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar18 = pMVar30->stateMgr;
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar52 + -0x44) = 0;
          *(undefined4 *)(puVar52 + -0x40) = 0;
          iVar4 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar18 = pMVar30->stateMgr;
        pNVar45 = extraout_r3_00;
        if (pUVar18 != (UIStateManager *)0x0) {
          *(undefined4 *)(puVar52 + -0x44) = 0;
          *(undefined4 *)(puVar52 + -0x40) = 0;
          iVar4 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar26 = 0x1eb095;
      pMVar21 = (MainMenuUI *)func_0x00e899f0();
      pMVar49 = pMVar30;
      goto code_r0x001eb094;
    }
    pUVar12 = (UserState *)pMVar30->msgUI;
    if (pUVar17 != pUVar12) {
      if (pUVar17 == (UserState *)pMVar30->netLoadingUI) {
        if (extraout_r2_07 == (System_String *)0x0) {
          pMVar30->logining = false;
          return;
        }
        return;
      }
      if (pUVar17 == (UserState *)pMVar30->giftUI) {
        if (extraout_r2_07 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar15 = pUVar17;
        pNVar45 = extraout_r3_00;
        if (pGVar27 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar17 = pUVar15;
          goto LAB_001eb084;
        }
        pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0);
        pcVar38 = PTR_DAT_0127ccd8;
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar38;
        }
        pNVar45 = *(NetLoadingUI **)(*(int *)(iVar4 + 0x50) + 0x30);
        if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar56 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar38 = (char *)uVar56;
        if ((char *)pNVar45->m_Id <= pcVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar17 == (UserState *)0x0) goto LAB_001eb084;
        pvVar34 = (void *)(&(pNVar45->m_Rect).m_XMin)[(int)pcVar38];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar17,(int)pvVar34,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar17,(int)pvVar34,(void *)0x0);
        }
        pcVar19 = pcVar38 + 1;
        UserState::SetTimeSpan
                  (pUVar17,(char)pcVar19 +
                           ((char)((ulonglong)((longlong)(int)pcVar19 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar19 >> 0x1f)) * -5,(void *)0x0);
        pSVar20 = (StartMenuScript *)pMVar30->stateMgr;
        if (pSVar20 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar45 = (NetLoadingUI *)(uint)*(byte *)((int)pSVar20->klass + 0xa8);
        pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar45 < pNVar36) ||
            (*(int *)(*(int *)((int)pSVar20->klass + 0x58) + (int)pNVar36 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (pSVar20 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(pSVar20,(void *)0x0);
        if (pMVar30->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar17 == (UserState *)pMVar30->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar27 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
          pcVar38 = PTR_DAT_0127ccd8;
          if (!bVar3) {
            return;
          }
          iVar4 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)pcVar38;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar45 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar45 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar27 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            bVar3 = UserState::GetFacebook(pUVar17,(void *)0x0);
            if (bVar3) {
              return;
            }
            UserState::AddMithril(pUVar17,3,(void *)0x0);
            UserState::SetFacebook(pUVar17,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar45 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar45 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar27 != (GameApp *)0x0) {
              GameApp::Save(pGVar27,(void *)0x0);
              if (pMVar30->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar30->facebookImg,false,(void *)0x0);
                pUVar16 = pMVar30->facebookImg;
                if (pUVar16 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar16->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar17 != (UserState *)pMVar30->twitterImg) {
        if (pUVar17 != (UserState *)pMVar30->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar52 + -0x14) = *(undefined4 *)(puVar52 + -0x14);
          *(undefined4 *)(puVar52 + -0x18) = *(undefined4 *)(puVar52 + -0x18);
          *(undefined4 *)(puVar52 + -0x1c) = *(undefined4 *)(puVar52 + -0x20);
          *(undefined4 *)(puVar52 + -0x20) = *(undefined4 *)(puVar52 + -0x24);
          if (cRam0142467c == '\x01') {
            iVar4 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar4 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar4;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar45 = extraout_r3_00;
        if (pGVar27 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
          if (bVar3) {
            pNVar45 = (NetLoadingUI *)pMVar30->stateMgr;
            pUVar17 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar17,(UIStateManager *)pNVar45,method_12);
            pMVar30->adsui = (AdsUI *)pUVar17;
            if (pUVar17 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar17,method_04);
              pUVar18 = pMVar30->stateMgr;
              pUVar33 = extraout_r2_08;
              if (pUVar18 != (UIStateManager *)0x0) {
                pUVar33 = pUVar18->m_UIPopupManager;
              }
              if (pUVar18 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
                pAVar41 = pMVar30->adsui;
                func_0x00e97d5c(puVar52 + -0x3c,6);
                (*(code *)**(undefined4 **)(puVar52 + -0x38))
                          (*(undefined4 *)(puVar52 + -0x3c),pAVar41);
                if (pMVar30->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar26 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar9 != (System_String *)0x0) {
              pUVar17 = (UserState *)
                        System.String::Replace
                                  (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pcVar38 = PTR_DAT_0127e7f0;
              pNVar45 = (NetLoadingUI *)pMVar30->msgUI;
              iVar4 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)pcVar38;
              }
              if (pNVar45 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar45,(System_String *)pUVar17,
                           *(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar4 + 0x50) + 0x18),*(void **)(puVar52 + -0x44));
                if (pMVar30->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar27 == (GameApp *)0x0) goto LAB_001eb084;
      bVar3 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
      pcVar38 = PTR_DAT_0127ccd8;
      if (!bVar3) {
        return;
      }
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pcVar38;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar45 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar45 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar27 == (GameApp *)0x0) ||
         (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar3 = UserState::GetTwitter(pUVar17,(void *)0x0);
      if (bVar3) {
        return;
      }
      UserState::AddMithril(pUVar17,3,(void *)0x0);
      UserState::SetTwitter(pUVar17,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar45 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar45 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar27 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar27,(void *)0x0);
      if (pMVar30->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar30->twitterImg,false,(void *)0x0);
      pUVar16 = pMVar30->twitterImg;
      if (pUVar16 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar45 = extraout_r3_00;
    if (pUVar12 == (UserState *)0x0) goto LAB_001eb084;
    pNVar45 = (NetLoadingUI *)(uint)*(byte *)&pUVar12->stageState;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pUVar15;
    }
    iVar44 = *(int *)(iVar4 + 0x50);
    if (pNVar45 != (NetLoadingUI *)(uint)*(byte *)(iVar44 + 5)) {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pUVar15;
        iVar44 = *(int *)(iVar4 + 0x50);
      }
      if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)(iVar44 + 0x11)) {
        pUVar15 = (UserState *)pMVar30->stateMgr;
        if (pUVar15 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar17 = (UserState *)0x0;
        }
        else {
          pNVar45 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar15->klass + 0xa8);
          pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar17 = (UserState *)0x0;
          if ((pNVar36 <= pNVar45) &&
             (*(int *)(*(int *)((int)pUVar15->klass + 0x58) + (int)pNVar36 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar17 = pUVar15;
          }
        }
        if (extraout_r2_07 == (System_String *)0xa) {
          if (pUVar17 != (UserState *)0x0) {
            __this_02 = GetUserData((StartMenuScript *)pUVar17,(void *)0x0);
            if (__this_02 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_02,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar27 != (GameApp *)0x0) {
              GameApp::Save(pGVar27,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar17 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar17,(void *)0x0);
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pUVar15;
        iVar44 = *(int *)(iVar4 + 0x50);
      }
      if (pNVar45 != (NetLoadingUI *)(uint)*(byte *)(iVar44 + 0x10)) {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pUVar15;
          iVar44 = *(int *)(iVar4 + 0x50);
        }
        pUVar17 = pUVar15;
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)(iVar44 + 0x12)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar52 + -0x3c,0xd);
              (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
              iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar34 = extraout_r1_01;
              if ((iVar4 != 8) ||
                 (bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar34 = extraout_r1_02, bVar3)) {
                MainMenuUI::LoginAsUser(pMVar30,pvVar34);
                return;
              }
              pMVar30->logining = true;
              iVar4 = *(int *)pUVar15;
              pNVar45 = pMVar30->netLoadingUI;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)pUVar15;
              }
              if (pNVar45 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar45,0x12,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar4 + 0x50) + 0x14),*(void **)(puVar52 + -0x44));
                if (pMVar30->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar30->netLoadingUI,6,method_13);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_07 != (System_String *)0x9) {
              return;
            }
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar52 + -0x3c,0xd);
              (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar9 != (System_String *)0x0) {
                pSVar5 = System.String::Replace
                                   (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar4 = *(int *)pUVar15;
                pNVar45 = (NetLoadingUI *)pMVar30->msgUI;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)pUVar15;
                }
                if ((pNVar45 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar45,pSVar5,
                               *(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar4 + 0x50) + 0x13),*(void **)(puVar52 + -0x44))
                   , pMVar30->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pUVar15;
          iVar44 = *(int *)(iVar4 + 0x50);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)(iVar44 + 0xc)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar26 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar52 + -0x3c,uVar26);
          (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
          return;
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pUVar15;
          iVar44 = *(int *)(iVar4 + 0x50);
        }
        uVar56 = CONCAT44(iVar44,iVar4);
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)(iVar44 + 0xd)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0xe)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar52 + -0x3c,0xd);
            (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
            puVar31 = PTR_DAT_0127ccd8;
            iVar4 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar31;
            }
            pSVar5 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0x13)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar52 + -0x3c,0xd);
            (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
            MainMenuUI::LoginAsGuest(pMVar30,method_05);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0x18)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0x1b)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0x1c)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
        }
        pvVar34 = (void *)((ulonglong)uVar56 >> 0x20);
        if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar34 + 0x1e)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar30,pvVar34);
            pNVar45 = (NetLoadingUI *)pMVar30->msgUI;
            pSVar5 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar15 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar45,pSVar5,0,
                       *(byte *)(*(int *)(*(int *)pUVar15 + 0x50) + 0x1f),
                       *(void **)(puVar52 + -0x44));
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar56 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
          }
          if (pNVar45 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0xb)) {
            if (pSVar5 != (System_String *)0x9) {
              return;
            }
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar5 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar56 = CONCAT44(*(undefined4 *)(*(int *)pUVar15 + 0x50),*(int *)pUVar15);
          }
          if (pNVar45 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar56 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar5 == (System_String *)0xa) {
            pSVar5 = (System_String *)0xa;
            if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar52 + -0x3c,0xd);
              (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
              puVar31 = PTR_DAT_0127ccd8;
              iVar4 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar31;
              }
              pSVar5 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar5,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar5 != (System_String *)0x9) {
            return;
          }
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar56 = func_0x00e899f0();
          pSVar5 = (System_String *)0x9;
        }
        iVar4 = (int)((ulonglong)uVar56 >> 0x20);
        if (((*(byte *)((int)uVar56 + 0xad) & 1) != 0) && (*(int *)((int)uVar56 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)(*(int *)pUVar15 + 0x50);
        }
        if (pNVar45 != (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x20)) {
          return;
        }
        if (pSVar5 == (System_String *)0x9) {
          if (pMVar30->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar5 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar5 = (System_String *)0xa;
        if (pMVar30->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar52 + -0x3c,0xd);
        (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
        pUVar18 = pMVar30->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar15 = (UserState *)pMVar30->stateMgr;
      if (pUVar15 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar17 = (UserState *)0x0;
      }
      else {
        pNVar45 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar15->klass + 0xa8);
        pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar17 = (UserState *)0x0;
        if ((pNVar36 <= pNVar45) &&
           (*(int *)(*(int *)((int)pUVar15->klass + 0x58) + (int)pNVar36 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar17 = pUVar15;
        }
      }
      if (extraout_r2_07 != (System_String *)0xa) {
        if (pUVar17 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar17 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar17,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar17,(void *)0x0);
      if (pMVar30->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar52 + -0x3c,0xd);
        (*(code *)**(undefined4 **)(puVar52 + -0x38))(*(undefined4 *)(puVar52 + -0x3c));
        GotoMultiMenu((StartMenuScript *)pUVar17,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_07 == (System_String *)0x9) {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar44 = *(int *)(*(int *)pUVar15 + 0x50);
      }
      bVar35 = *(byte *)(iVar44 + 0x11);
      uVar26 = 0x1b;
    }
    else {
      if (extraout_r2_07 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar44 = *(int *)(*(int *)pUVar15 + 0x50);
      }
      bVar35 = *(byte *)(iVar44 + 0x10);
      uVar26 = 0x1a;
    }
    uVar56 = CONCAT44(uVar26,pMVar30);
    unaff_r8 = (uint)bVar35;
    unaff_d8 = *(undefined8 *)(puVar52 + -0x34);
    uVar26 = *(undefined4 *)(puVar52 + -0x2c);
    iVar4 = *(int *)(puVar52 + -0x28);
    __this = *(StartMenuScript **)(puVar52 + -0x24);
    pMVar11 = *(MessageBoxUI **)(puVar52 + -0x20);
    pSVar5 = *(System_String **)(puVar52 + -0x1c);
    ppSVar48 = *(StartMenuScript ***)(puVar52 + -0x18);
    uVar54 = *(undefined4 *)(puVar52 + -0x14);
    ppSVar51 = (StartMenuScript **)(puVar52 + -0x10);
  }
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pcVar38 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar17 = (UserState *)0x0;
  pNVar45 = extraout_r3_00;
  if (pAVar14 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar14,(System_String *)**(undefined4 **)(*(int *)pcVar38 + 0x50),(void *)0x0);
  pSVar5 = *(System_String **)(puVar52 + -0x2c);
  pMVar49 = *(MainMenuUI **)(puVar52 + -0x28);
  pcVar38 = *(char **)(puVar52 + -0x24);
  pUVar17 = *(UserState **)(puVar52 + -0x20);
  pNVar45 = *(NetLoadingUI **)(puVar52 + -0x1c);
  puVar47 = *(undefined1 **)(puVar52 + -0x18);
  uVar26 = *(undefined4 *)(puVar52 + -0x14);
  puVar53 = puVar52 + -0x10;
  pMVar21 = pMVar30;
code_r0x001eb094:
  *(undefined4 *)(puVar53 + -4) = uVar26;
  *(undefined1 **)(puVar53 + -8) = puVar47;
  *(NetLoadingUI **)(puVar53 + -0xc) = pNVar45;
  *(UserState **)(puVar53 + -0x10) = pUVar17;
  *(char **)(puVar53 + -0x14) = pcVar38;
  *(System_String **)(puVar53 + -0x18) = pSVar5;
  pcVar38 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar26 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar26;
    cRam0141e3e8 = '\x01';
  }
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 != 0xb) {
    iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar4 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar9 != (System_String *)0x0) {
        pSVar5 = System.String::Replace
                           (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pcVar38 = PTR_DAT_0127e7f0;
        pNVar45 = (NetLoadingUI *)pMVar21->msgUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)pcVar38;
        }
        if ((pNVar45 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar45,pSVar5,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x12),*(void **)(puVar53 + -0x24)),
           pMVar21->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar53 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar53 + -0x1c))(*(undefined4 *)(puVar53 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar3) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar5 = System.String::Replace
                         (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pcVar38 = PTR_DAT_0127e7f0;
      pNVar45 = (NetLoadingUI *)pMVar21->msgUI;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pcVar38;
      }
      if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar45,pSVar5,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar4 + 0x50) + 0x12),*(void **)(puVar53 + -0x24));
      if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(puVar53 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar53 + -0x2c) = puVar53 + -8;
    *(NetLoadingUI **)(puVar53 + -0x30) = pNVar45;
    *(char **)(puVar53 + -0x34) = pcVar38;
    *(MainMenuUI **)(puVar53 + -0x38) = pMVar21;
    *(StartMenuScript **)(puVar53 + -0x3c) = unaff_r11;
    *(MainMenuUI **)(puVar53 + -0x40) = pMVar49;
    *(System_String **)(puVar53 + -0x44) = pSVar5;
    pMVar30 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar34 = extraout_r2_09;
    if (pMVar30 == (MainMenuUI *)0x0) {
      pNVar45 = (NetLoadingUI *)0x1;
      uVar26 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar26;
      uVar26 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar26;
      uVar26 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
      uVar26 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
      uVar26 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar26;
      pMVar30 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar30;
      pvVar34 = extraout_r2_10;
    }
    pSVar5 = MainMenuUI::GetRandomString(pMVar30,4,pvVar34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar5,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar8,pSVar9,(void *)0x0);
      if (*(NetLoadingUI **)(iVar4 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar4 + 0x5c),0x1e,method_14);
        pSVar5 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar27 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar44 = UserState::GetMithril(pUVar17,(void *)0x0);
          pMVar21 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar45 = *(NetLoadingUI **)(iVar4 + 0x5c);
          iVar7 = *(int *)PTR_DAT_0127e7f0;
          if (iVar44 < 20000) {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)pMVar21;
            }
            if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar44 = 2;
            bVar35 = *(byte *)(*(int *)(iVar7 + 0x50) + 0xb);
            bVar32 = *(byte *)(*(int *)(iVar7 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)pMVar21;
            }
            if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar44 = 0x17;
            bVar35 = *(byte *)(*(int *)(iVar7 + 0x50) + 0xb);
            bVar32 = *(byte *)(*(int *)(iVar7 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar45,iVar44,bVar32,bVar35,*(void **)(puVar53 + -0x48));
          if (((*(byte *)(*(int *)pSVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar27 != (GameApp *)0x0) {
            pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
            *(NetworkManager **)(iVar4 + 0xc) = pNVar28;
            pNVar45 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar45,(void *)0x0);
            if (pNVar45 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar45->m_Parent)->instanceID = (int)pSVar9;
              pNVar45->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar4 + 0x10) != 0) {
                (pNVar45->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar4 + 0x10) + 0xc);
                pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar27 != (GameApp *)0x0) {
                  pSVar22 = GameApp::get_UUID(pGVar27,(void *)0x0);
                  (pNVar45->m_Rect).m_YMin = (float)pSVar22;
                  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar27 != (GameApp *)0x0) &&
                     (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0),
                     pUVar17 != (UserState *)0x0)) {
                    fVar10 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
                    (pNVar45->m_Rect).m_Width = fVar10;
                    (pNVar45->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar4 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar4 + 0xc),pNVar45,(void *)0x0);
                      pMVar21 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar21 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar21->m_beginTime).ticks._ticks = extraout_r0_06;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar8 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar8,true,(void *)0x0);
                          iVar4 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar53 + -0x28) = *(undefined4 *)(puVar53 + -0x28);
                          *(undefined4 *)(puVar53 + -0x2c) = *(undefined4 *)(puVar53 + -0x2c);
                          *(undefined4 *)(puVar53 + -0x30) = *(undefined4 *)(puVar53 + -0x34);
                          *(undefined4 *)(puVar53 + -0x34) = *(undefined4 *)(puVar53 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar26 = func_0x00e8f1d0(0x7c5,iVar4,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar26;
                            cRam01424638 = '\x01';
                          }
                          if (iVar4 == 0) {
                            uVar26 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar53 + -0x3c,3,iVar4);
                            uVar26 = (*(code *)**(undefined4 **)(puVar53 + -0x38))
                                               (*(undefined4 *)(puVar53 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar26,0);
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
LAB_001eb5d6:
    iVar44 = func_0x00e899f0();
    *(undefined4 *)(puVar53 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar53 + -0x50) = puVar53 + -0x2c;
    *(System_String **)(puVar53 + -0x54) = pSVar5;
    *(MainMenuUI **)(puVar53 + -0x58) = pMVar21;
    if (cRam0141e3f8 == '\0') {
      uVar26 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar26;
      uVar26 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
      uVar26 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar26;
      uVar26 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar26;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar53 + -0x60) = 0;
    *(undefined4 *)(puVar53 + -100) = 0;
    *(undefined4 *)(puVar53 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar17 = *(UserState **)(iVar44 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar53 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar53 + -0x5c) = *(undefined4 *)(puVar53 + -0x68);
    *(undefined8 *)(puVar53 + -100) = *(undefined8 *)(puVar53 + -0x70);
    __this_12.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_12.ticks._ticks._0_4_ = puVar53 + -100;
    __this_12.kind = 0;
    pSVar5 = System.DateTime::ToString(__this_12,format,*(void **)(puVar53 + -0x70));
    if (pUVar17 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar17,pSVar5,(void *)0x0);
      if (*(UserState **)(iVar44 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar44 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar27 != (GameApp *)0x0) {
          GameApp::Save(pGVar27,(void *)0x0);
          return;
        }
      }
    }
    uVar56 = func_0x00e899f0();
    __this_03 = (UIDialog *)((ulonglong)uVar56 >> 0x20);
    iVar7 = (int)uVar56;
    *(undefined4 *)(puVar53 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar53 + -0x78) = puVar53 + -0x50;
    *(NetLoadingUI **)(puVar53 + -0x7c) = pNVar45;
    *(UserState **)(puVar53 + -0x80) = pUVar17;
    *(int *)(puVar53 + -0x84) = iVar44;
    *(int *)(puVar53 + -0x88) = iVar4;
    *(System_String **)(puVar53 + -0x8c) = pSVar9;
    *(UnitUI **)(puVar53 + -0x90) = ui;
    pUVar40 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar26 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar26;
      uVar26 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
      uVar26 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar26;
      uVar26 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar26;
      uVar26 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar26;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar53 + -0xa8) = 0;
    *(undefined4 *)(puVar53 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar53 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar53 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
      pUVar40 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar7 + 0x48) = 0;
    }
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar23 != (Res2DManager *)0x0) {
      pUVar40 = pRVar23->vUI;
    }
    iVar4 = extraout_r3_01;
    method_15 = extraout_r2_11;
    if (pRVar23 != (Res2DManager *)0x0 && pUVar40 != (UIDialog *)0x0) {
      uVar24 = pUVar40->m_Id;
      *(UIDialog **)(puVar53 + -0xf0) = __this_03;
      if (uVar24 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar40->m_textShowRect).m_Height;
      __this_03 = *(UIDialog **)(iVar7 + 0x3c);
      pUVar40 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar40,(UIStateManager *)__this_03,2,(void *)0x0);
      *(UIDialog **)(iVar7 + 0x48) = pUVar40;
      if (pUVar40 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar40,(void *)0x0);
        *(char *)(iVar7 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar7 + 0x48) != 0) {
          func_0x00e97d5c(puVar53 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar53 + -0x94))(*(undefined4 *)(puVar53 + -0x98));
          pUVar40 = (UIDialog *)PTR_DAT_0127e7f0;
          __this_03 = *(UIDialog **)(iVar7 + 0x48);
          iVar44 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar44 + 0xad) & 1) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar44 = *(int *)pUVar40;
          }
          if (__this_03 != (UIDialog *)0x0) {
            pUVar40 = (UIDialog *)0x0;
            bVar35 = *(byte *)(*(int *)(iVar44 + 0x50) + 0x2a);
            *(uint *)(puVar53 + -0x104) = (uint)*(byte *)(*(int *)(iVar44 + 0x50) + 0x2b);
            *(undefined4 *)(puVar53 + -0x100) = 0;
            UIDialog::AddBGFrame(__this_03,ui,0,bVar35,puVar53[-0x104],*(void **)(puVar53 + -0x100))
            ;
            if (ui != (UnitUI *)0x0) {
              __this_03 = *(UIDialog **)(iVar7 + 0x48);
              *(undefined4 *)(puVar53 + -0x104) = 3;
              *(undefined4 *)(puVar53 + -0x100) = 0;
              UVar55 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar53 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar53 + -0x104));
              if (__this_03 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar53 + -0x104) = *(undefined4 *)(puVar53 + -0xac);
                *(UnitUI **)(puVar53 + -0x100) = ui;
                *(undefined4 *)(puVar53 + -0xfc) = 1;
                *(undefined4 **)(puVar53 + -0xf8) = extraout_r2_11;
                *(undefined4 *)(puVar53 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (__this_03,UVar55,*(UnitUI **)(puVar53 + -0xb8),*(int *)(puVar53 + -0xb4),
                           (byte)*(undefined4 *)(puVar53 + -0xb0),*(void **)(puVar53 + -0x104));
                method_15 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar40 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar40);
                iVar4 = func_0x00e860a0(pUVar40,2);
                if (iVar4 != 0) {
                  uVar24 = *(uint *)(iVar4 + 0xc);
                  if (uVar24 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar24 = *(uint *)(iVar4 + 0xc);
                  }
                  *(undefined1 *)(iVar4 + 0x10) = 1;
                  if (uVar24 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar4 + 0x11) = 5;
                  pUVar40 = (UIDialog *)*method_15;
                  func_0x00e87108(pUVar40);
                  __this_03 = (UIDialog *)func_0x00e860a0(pUVar40,2);
                  if (__this_03 != (UIDialog *)0x0) {
                    pvVar34 = (void *)__this_03->m_Id;
                    if (pvVar34 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar34 = (void *)__this_03->m_Id;
                    }
                    *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                    if (pvVar34 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar53 + -0xec) = method_15;
                    *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 6;
                    pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                    if (pUVar25 != (UIDialog *)0x0) {
                      method_15 = (undefined4 *)0x0;
                      pUVar40 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar53 + -0x104) = 4;
                      *(int *)(puVar53 + -0x100) = iVar4;
                      *(undefined4 *)(puVar53 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar25,0,0,ui,*(int *)(puVar53 + -0x104),
                                          *(void **)(puVar53 + -0x100),*(void **)(puVar53 + -0xfc));
                      pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                      if (pUVar25 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar53 + -0x104) = 4;
                        *(UIDialog **)(puVar53 + -0x100) = __this_03;
                        *(undefined4 *)(puVar53 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar25,0,1,ui,*(int *)(puVar53 + -0x104),
                                            *(void **)(puVar53 + -0x100),*(void **)(puVar53 + -0xfc)
                                           );
                        pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                        *(undefined4 *)(puVar53 + -0x104) = 5;
                        *(undefined4 *)(puVar53 + -0x100) = 0;
                        UVar55 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar53 + -200),(int)ui,0,0,
                                            *(void **)(puVar53 + -0x104));
                        pUVar40 = (UIDialog *)0x0;
                        if (pUVar25 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar53 + -0x104) = *(undefined4 *)(puVar53 + -0xc0);
                          *(undefined4 *)(puVar53 + -0x100) = *(undefined4 *)(puVar53 + -0xbc);
                          *(undefined4 *)(puVar53 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar25,0,UVar55,*(void **)(puVar53 + -200));
                          __this_03 = *(UIDialog **)(puVar53 + -0xec);
                          pUVar40 = __this_03->klass;
                          func_0x00e87108(pUVar40);
                          iVar4 = func_0x00e860a0(pUVar40,2);
                          if (iVar4 != 0) {
                            if (*(uint *)(iVar4 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar4 + 0x11) = 3;
                            pUVar40 = __this_03->klass;
                            func_0x00e87108(pUVar40);
                            __this_03 = (UIDialog *)func_0x00e860a0(pUVar40,2);
                            if (__this_03 != (UIDialog *)0x0) {
                              pvVar34 = (void *)__this_03->m_Id;
                              if (pvVar34 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar34 = (void *)__this_03->m_Id;
                              }
                              *(undefined1 *)&(__this_03->m_Rect).m_XMin = 2;
                              if (pvVar34 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(__this_03->m_Rect).m_XMin + 1) = 4;
                              pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                              if (pUVar25 != (UIDialog *)0x0) {
                                method_15 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar53 + -0x104) = 4;
                                *(int *)(puVar53 + -0x100) = iVar4;
                                *(undefined4 *)(puVar53 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar25,1,0,ui,*(int *)(puVar53 + -0x104),
                                                    *(void **)(puVar53 + -0x100),
                                                    *(void **)(puVar53 + -0xfc));
                                pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                                if (pUVar25 != (UIDialog *)0x0) {
                                  iVar4 = 4;
                                  *(undefined4 *)(puVar53 + -0x104) = 4;
                                  *(UIDialog **)(puVar53 + -0x100) = __this_03;
                                  *(undefined4 *)(puVar53 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar25,1,1,ui,*(int *)(puVar53 + -0x104),
                                                      *(void **)(puVar53 + -0x100),
                                                      *(void **)(puVar53 + -0xfc));
                                  pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                                  *(undefined4 *)(puVar53 + -0x104) = 6;
                                  *(undefined4 *)(puVar53 + -0x100) = 0;
                                  UVar55 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar53 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar53 + -0x104));
                                  pUVar40 = (UIDialog *)0x0;
                                  if (pUVar25 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar53 + -0x104) =
                                         *(undefined4 *)(puVar53 + -0xd0);
                                    *(undefined4 *)(puVar53 + -0x100) =
                                         *(undefined4 *)(puVar53 + -0xcc);
                                    *(undefined4 *)(puVar53 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar25,1,UVar55,*(void **)(puVar53 + -0xd8));
                                    *(undefined4 *)(puVar53 + -0x104) = 4;
                                    *(undefined4 *)(puVar53 + -0x100) = 0;
                                    UVar55 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar53 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar53 + -0x104));
                                    method_15 = (undefined4 *)(puVar53 + -0xa8);
                                    *method_15 = ((UnitUI *)(puVar53 + -0xe8))->klass;
                                    *(undefined4 *)(puVar53 + -0xa4) =
                                         *(undefined4 *)(puVar53 + -0xe4);
                                    *(undefined4 *)(puVar53 + -0xa0) =
                                         *(undefined4 *)(puVar53 + -0xe0);
                                    *(undefined4 *)(puVar53 + -0x9c) =
                                         *(undefined4 *)(puVar53 + -0xdc);
                                    pUVar25 = *(UIDialog **)(iVar7 + 0x48);
                                    __this_06.m_XMin = UnityEngine.Rect::get_x(UVar55,method_15);
                                    __this_06.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_06.m_Width = (float)extraout_var_04._4_4_;
                                    __this_06.m_Height = (float)extraout_var_04._8_4_;
                                    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,method_15);
                                    __this_07.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_07.m_Width = (float)extraout_var_05._4_4_;
                                    __this_07.m_Height = (float)extraout_var_05._8_4_;
                                    __this_08.m_XMin =
                                         UnityEngine.Rect::get_width(__this_07,method_15);
                                    __this_08.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_08.m_Width = (float)extraout_var_06._4_4_;
                                    __this_08.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_08,method_15);
                                    __this_03 = (UIDialog *)0x0;
                                    pUVar40 = extraout_r0_07;
                                    iVar4 = extraout_r0_08;
                                    ui = method_02;
                                    if (pUVar25 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar53 + -0x100) = 0;
                                      *(float *)(puVar53 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar25,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_02);
                                      pUVar40 = (UIDialog *)PTR_DAT_0127ccd8;
                                      __this_03 = *(UIDialog **)(iVar7 + 0x48);
                                      iVar44 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar44 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar44 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar44 = *(int *)pUVar40;
                                      }
                                      if (__this_03 != (UIDialog *)0x0) {
                                        iVar44 = *(int *)(iVar44 + 0x50);
                                        pUVar40 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar44 + 0x154);
                                        iVar4 = *(int *)(iVar44 + 0x15c);
                                        uVar26 = *(undefined4 *)(iVar44 + 0x160);
                                        pSVar5 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar53 + -0x104) =
                                             *(undefined4 *)(iVar44 + 0x158);
                                        *(int *)(puVar53 + -0x100) = iVar4;
                                        *(undefined4 *)(puVar53 + -0xfc) = uVar26;
                                        *(undefined4 *)(puVar53 + -0xf8) = 0;
                                        *(undefined4 *)(puVar53 + -0xf4) = 0;
                                        UIDialog::SetText(__this_03,pSVar5,
                                                          *(System_String **)(puVar53 + -0xf0),
                                                          color_00,alignment,
                                                          *(void **)(puVar53 + -0x104));
                                        if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,
                                                             (void *)0x0);
                                          uVar26 = *(undefined4 *)(iVar7 + 0x48);
                                          func_0x00e97d5c(puVar53 + -0x98,0xf,iVar7);
                                          (*(code *)**(undefined4 **)(puVar53 + -0x94))
                                                    (*(undefined4 *)(puVar53 + -0x98),uVar26);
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
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar53 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar53 + -0x10c) = puVar53 + -0x78;
    *(int *)(puVar53 + -0x110) = iVar4;
    *(UIDialog **)(puVar53 + -0x114) = __this_03;
    *(UIDialog **)(puVar53 + -0x118) = pUVar40;
    *(undefined4 **)(puVar53 + -0x11c) = method_15;
    *(int *)(puVar53 + -0x120) = iVar7;
    *(UnitUI **)(puVar53 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar26 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar26;
      uVar26 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar26;
    }
    puVar31 = PTR_DAT_0127c380;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar31;
    }
    pvVar6 = (void *)**(undefined4 **)(iVar4 + 0x50);
    iVar4 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar2 = PTR_DAT_0127c640;
    *(short *)(puVar53 + -0x128) = (short)iVar4;
    pvVar34 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar53 + -0x128);
    pSVar5 = System.String::Concat((void *)0x0,pvVar6,pvVar34,(void *)0x0);
    iVar4 = extraout_r1_03;
    if (0 < extraout_r1_03) {
      do {
        iVar44 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar53 + -300) = (short)iVar44;
        pvVar34 = (void *)func_0x00e91990(*(undefined4 *)puVar2,puVar53 + -300);
        iVar44 = *(int *)puVar31;
        if (((*(byte *)(iVar44 + 0xad) & 1) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.String::Concat((void *)0x0,pSVar5,pvVar34,(void *)0x0);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar26 = *(undefined4 *)(puVar53 + -0x18);
  pTVar39 = *(TimeManager **)(puVar53 + -0x14);
  pSVar5 = *(System_String **)(puVar53 + -0xc);
  *(undefined4 *)(puVar53 + -4) = *(undefined4 *)(puVar53 + -4);
  *(undefined4 *)(puVar53 + -8) = *(undefined4 *)(puVar53 + -8);
  *(System_String **)(puVar53 + -0xc) = pSVar5;
  *(undefined4 *)(puVar53 + -0x10) = *(undefined4 *)(puVar53 + -0x10);
  *(TimeManager **)(puVar53 + -0x14) = pTVar39;
  *(StartMenuScript **)(puVar53 + -0x18) = unaff_r11;
  *(MainMenuUI **)(puVar53 + -0x1c) = pMVar49;
  *(undefined4 *)(puVar53 + -0x20) = uVar26;
  if (cRam0141e3e4 == '\0') {
    uVar26 = func_0x00e8e7f8(0xdc);
    pSVar5 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar26;
    uVar26 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar26;
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar26;
    uVar26 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar26;
    uVar26 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar26;
  }
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 == 0xb) {
    return;
  }
  iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar4 == 8) {
    pNVar45 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar8,(System_String *)pNVar45,(void *)0x0);
      pMVar49 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar45,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
      if (pMVar21->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar21->netLoadingUI,0x1e,method_10);
        pSVar5 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar27 != (GameApp *)0x0) &&
           (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 != (UserState *)0x0)) {
          iVar4 = UserState::GetMithril(pUVar17,(void *)0x0);
          pTVar39 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar45 = pMVar21->netLoadingUI;
          iVar44 = *(int *)PTR_DAT_0127e7f0;
          if (iVar4 < 20000) {
            if (((*(ushort *)(iVar44 + 0xac) & 0x100) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar44 = *(int *)pTVar39;
            }
            if (pNVar45 != (NetLoadingUI *)0x0) {
              iVar4 = 2;
              bVar35 = *(byte *)(*(int *)(iVar44 + 0x50) + 0xb);
              bVar32 = *(byte *)(*(int *)(iVar44 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar45,iVar4,bVar32,bVar35,*(void **)(puVar53 + -0x24));
              if (((*(byte *)(*(int *)pSVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 != (GameApp *)0x0) {
                pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
                pMVar21->networkMgr = pNVar28;
                pNVar45 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar45,(void *)0x0);
                pSVar5 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar45 != (NetLoadingUI *)0x0) {
                  pNVar45->m_Parent = pSVar5;
                  if (((*(byte *)(*(int *)pMVar49 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar49 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar9 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar5,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                  pNVar45->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar21->userState != (UserState *)0x0) {
                    (pNVar45->m_Rect).m_XMin = (float)pMVar21->userState->serverVersion;
                    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar27 != (GameApp *)0x0) {
                      pSVar9 = GameApp::get_UUID(pGVar27,(void *)0x0);
                      (pNVar45->m_Rect).m_YMin = (float)pSVar9;
                      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar27 != (GameApp *)0x0) &&
                         (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0),
                         pUVar17 != (UserState *)0x0)) {
                        fVar10 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
                        (pNVar45->m_Rect).m_Width = fVar10;
                        (pNVar45->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar21->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar21->networkMgr,pNVar45,(void *)0x0);
                          pTVar39 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar39 != (TimeManager *)0x0) {
                            pTVar39->LastSynTime = extraout_r0_02;
                            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar8 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar8-><IsGuest>k__BackingField = false;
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
          else {
            if (((*(ushort *)(iVar44 + 0xac) & 0x100) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar44 = *(int *)pTVar39;
            }
            if (pNVar45 != (NetLoadingUI *)0x0) {
              iVar4 = 0x17;
              bVar35 = *(byte *)(*(int *)(iVar44 + 0x50) + 0xb);
              bVar32 = *(byte *)(*(int *)(iVar44 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar45 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar8,(System_String *)pNVar45,(void *)0x0);
    if (pMVar21->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar21->netLoadingUI,0x1e,method_11);
    pSVar5 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar4 = UserState::GetMithril(pUVar17,(void *)0x0);
    pTVar39 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar45 = pMVar21->netLoadingUI;
    iVar44 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar4) {
      if (((*(ushort *)(iVar44 + 0xac) & 0x100) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar44 = *(int *)pTVar39;
      }
      if (pNVar45 != (NetLoadingUI *)0x0) {
        iVar4 = 0x17;
        bVar35 = *(byte *)(*(int *)(iVar44 + 0x50) + 0xb);
        bVar32 = *(byte *)(*(int *)(iVar44 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar44 + 0xac) & 0x100) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar44 = *(int *)pTVar39;
    }
    if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar4 = 2;
    bVar35 = *(byte *)(*(int *)(iVar44 + 0x50) + 0xb);
    bVar32 = *(byte *)(*(int *)(iVar44 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar45,iVar4,bVar32,bVar35,*(void **)(puVar53 + -0x24));
    if (((*(byte *)(*(int *)pSVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar27 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
    pMVar21->networkMgr = pNVar28;
    pNVar45 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar45,(void *)0x0);
    puVar2 = PTR_DAT_0127e61c;
    if (pNVar45 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar45->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar45->m_Id = (int)*(void **)puVar2;
    if (pMVar21->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar45->m_Rect).m_XMin = (float)pMVar21->userState->serverVersion;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar27 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar9 = GameApp::get_UUID(pGVar27,(void *)0x0);
    (pNVar45->m_Rect).m_YMin = (float)pSVar9;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar10 = (float)UserState::GetMithril(pUVar17,(void *)0x0);
    (pNVar45->m_Rect).m_Width = fVar10;
    (pNVar45->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar21->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar21->networkMgr,pNVar45,(void *)0x0);
    pTVar39 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar39 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar39->LastSynTime = extraout_r0_03;
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(puVar53 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar53 + -0x2c) = puVar53 + -8;
  *(System_String **)(puVar53 + -0x30) = pSVar5;
  *(NetLoadingUI **)(puVar53 + -0x34) = pNVar45;
  *(TimeManager **)(puVar53 + -0x38) = pTVar39;
  *(undefined **)(puVar53 + -0x3c) = puVar31;
  pSVar5 = (System_String *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar26;
    uVar26 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar26;
    uVar26 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar26;
    uVar26 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar26;
    uVar26 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar26;
  }
  pMVar11 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar27 == (GameApp *)0x0) ||
     (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar17->showRewardMsg == false) {
      return;
    }
    uVar26 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar26);
    pSVar5 = (System_String *)func_0x00e860a0(uVar26,5);
    if (pSVar5 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar5->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar39 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar26 = 0;
    }
    else {
      iVar44 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar44 != 1) goto LAB_001e9670;
      uVar26 = pTVar39->klass;
    }
    *(undefined4 *)((int)&pSVar5[1].klass + 2) = uVar26;
    if (((*(byte *)(*(int *)pMVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar53 + -0x48) = pUVar17->rewardNumber;
    pMVar11 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar53 + -0x48);
    if (*(uint *)&pSVar5->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (iVar44 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),pMVar11->klass),
       iVar44 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar5[1].monitor + 2) = pMVar11;
    if (*(uint *)&pSVar5->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar39 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar26 = 0;
    }
    else {
      iVar44 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar44 != 1) goto LAB_001e9670;
      uVar26 = pTVar39->klass;
    }
    *(undefined4 *)((int)&pSVar5[1].length + 2) = uVar26;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar11 = pUVar17->rewardAdsName;
    if (*(uint *)&pSVar5->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (iVar44 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),pMVar11->klass),
       iVar44 == 0)) goto LAB_001e9670;
    pSVar5[2].klass = pMVar11;
    if (*(uint *)&pSVar5->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar39 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar34 = (void *)0x0;
    }
    else {
      iVar44 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar44 != 1) goto LAB_001e9670;
      pvVar34 = pTVar39->klass;
    }
    pSVar5[2].monitor = pvVar34;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,(void *)0x0);
    pTVar39 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar4 + 0x58);
    iVar44 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar44 + 0xad) & 1) != 0) && (*(int *)(iVar44 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar44 = *(int *)pTVar39;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar5,*(byte *)(*(int *)(iVar44 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar44 + 0x50) + 0x1c),*(void **)(puVar53 + -0x4c)),
       *(int *)(iVar4 + 0x58) != 0)) {
      func_0x00e97d5c(puVar53 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar53 + -0x40))(*(undefined4 *)(puVar53 + -0x44));
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar27 != (GameApp *)0x0) {
        pTVar39 = (TimeManager *)0x0;
        pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0);
        if (pUVar17 != (UserState *)0x0) {
          pUVar17->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar44 = func_0x001c50f0();
  *(undefined4 *)(puVar53 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar53 + -0x54) = puVar53 + -0x2c;
  *(MessageBoxUI **)(puVar53 + -0x58) = pMVar11;
  *(System_String **)(puVar53 + -0x5c) = pSVar5;
  *(TimeManager **)(puVar53 + -0x60) = pTVar39;
  *(MainMenuUI **)(puVar53 + -100) = pMVar49;
  *(int *)(puVar53 + -0x68) = iVar4;
  if (cRam0141e3c4 == '\0') {
    uVar26 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar26;
    uVar26 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar26;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar27 != (GameApp *)0x0) {
    pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0);
    cVar1 = '\0';
    if (pUVar17 != (UserState *)0x0) {
      cVar1 = pUVar17->showPromotion;
    }
    if (pUVar17 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar44 + 0x58) != (UIControl *)0x0) {
      bVar3 = UIControl::get_Visible(*(UIControl **)(iVar44 + 0x58),(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      if (bVar3) {
        return;
      }
      if (pUVar17->m_promotion != (Promotion *)0x0) {
        pMVar11 = *(MessageBoxUI **)(iVar44 + 0x58);
        pSVar5 = pUVar17->m_promotion->m_msg;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar31;
        }
        if ((pMVar11 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar11,pSVar5,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x20),*(void **)(puVar53 + -0x74)),
           *(int *)(iVar44 + 0x58) != 0)) {
          func_0x00e97d5c(puVar53 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar53 + -0x6c))(*(undefined4 *)(puVar53 + -0x70));
          pUVar17->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(puVar53 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar53 + -0x7c) = puVar53 + -0x54;
  if (*(int *)(iVar4 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
