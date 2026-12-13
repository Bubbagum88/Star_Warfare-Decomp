// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__UpdateNetwork (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b590

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::UpdateNetwork(StartMenuScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar6;
  int iVar7;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar8;
  ReceivedPacketCache *__this_02;
  void *pvVar9;
  System_String *pSVar10;
  Lobby *pLVar11;
  System_String *pSVar12;
  float fVar13;
  float extraout_r0_02;
  float extraout_r0_03;
  MessageBoxUI *pMVar14;
  UIDialog *method_01;
  UIDialog *extraout_r0_04;
  UIDialog *extraout_r0_05;
  float x;
  UserState *pUVar15;
  AudioManager *pAVar16;
  UserState *pUVar17;
  UIImage *pUVar18;
  UserState *pUVar19;
  UserData *__this_03;
  StartMenuScript *pSVar20;
  MainMenuUI *pMVar21;
  MainMenuUI *pMVar22;
  System_String *pSVar23;
  undefined4 extraout_r0_06;
  Res2DManager *pRVar24;
  uint uVar25;
  UnitUI *method_02;
  UIDialog *extraout_r0_07;
  int extraout_r0_08;
  float x_00;
  int iVar26;
  GameApp *pGVar27;
  NetworkManager *pNVar28;
  UIDialog *pUVar29;
  System_Collections_ArrayList *pSVar30;
  UIDialog *pUVar31;
  UIStateManager *pUVar32;
  UIDialog *ui;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_03;
  int extraout_r1_00;
  undefined **ppuVar34;
  void *method_04;
  undefined **extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_05;
  void *method_06;
  int extraout_r1_04;
  void *method_07;
  byte bVar35;
  void *extraout_r2;
  void *method_08;
  void *method_09;
  void *method_10;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_11;
  void *method_12;
  UIDialog *extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_13;
  UIManager *extraout_r2_08;
  UIManager *pUVar36;
  void *method_14;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_15;
  undefined4 *extraout_r2_11;
  byte bVar37;
  UIDialog *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar38;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  char *pcVar39;
  TimeManager *pTVar40;
  UIDialog *pUVar41;
  UIDialog *pUVar42;
  AdsUI *pAVar43;
  UIScroller *__this_04;
  UIScroller *pUVar44;
  int iVar45;
  NetLoadingUI *pNVar46;
  UserState *unaff_r6;
  undefined4 *puVar47;
  UIDialog **ppUVar48;
  UnitUI *ui_00;
  uint unaff_r8;
  MainMenuUI *pMVar49;
  UIDialog *unaff_r10;
  undefined4 *puVar50;
  UIDialog *unaff_r11;
  UIDialog **ppUVar51;
  UIDialog **ppUVar52;
  undefined4 *puVar53;
  undefined4 uVar54;
  code *pcVar55;
  UIDialog *pUVar56;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar57;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  undefined8 uVar58;
  System_DateTime __this_13;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int **ppiStack_f4;
  undefined1 auStack_f0 [16];
  int *piStack_80;
  undefined4 uStack_7c;
  System_DateTime SStack_64;
  float fStack_58;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UIDialog *pUStack_38;
  UIScroller *pUStack_34;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  
  if (cRam0141ed7c == '\x01') {
    iVar26 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar26 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar26;
    cRam0141ed7c = '\x01';
  }
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar27 != (GameApp *)0x0) {
    pNVar28 = GameApp::GetNetworkManager(pGVar27,(void *)0x0);
    __this->networkMgr = pNVar28;
    if (pNVar28 == (NetworkManager *)0x0) {
      return;
    }
    if (cRam0141dd34 == '\0') {
      uVar8 = func_0x00e8e7f8(0x300,0);
      *(undefined4 *)PTR_DAT_0127e820 = uVar8;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8f1d0(0x428);
      cRam0141dd34 = '\x01';
      *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
    }
    puVar4 = PTR_DAT_0127ea10;
    puVar3 = PTR_DAT_0127e820;
    puVar33 = PTR_DAT_0127c380;
    __this_02 = pNVar28->receivedPacketCache;
    if (__this_02 != (ReceivedPacketCache *)0x0) {
      ppuVar34 = &PTR_DAT_0127ea10;
      do {
        bVar5 = ReceivedPacketCache::isEmpty(__this_02,ppuVar34);
        if (bVar5) {
          return;
        }
        if (pNVar28->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
        pvVar9 = ReceivedPacketCache::RetrivePacket(pNVar28->receivedPacketCache,method_04);
        uVar58 = func_0x001a2a3c(pvVar9,*(undefined4 *)puVar3);
        ppuVar34 = (undefined **)((ulonglong)uVar58 >> 0x20);
        iVar26 = (int)uVar58;
        if (iVar26 != 0) {
          pSVar10 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar5 = System.String::op_Equality
                            ((void *)0x0,pSVar10,*(System_String **)puVar4,(void *)0x0);
          if ((bVar5) && (100 < *(byte *)(iVar26 + 8))) {
            return;
          }
          func_0x00e97d5c((int)register0x00000054 + -0x28,5,iVar26);
          (*uStack_24->klass)(in_stack_ffffffd8);
          ppuVar34 = extraout_r1_01;
        }
        __this_02 = pNVar28->receivedPacketCache;
      } while (__this_02 != (ReceivedPacketCache *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  pUVar29 = (UIDialog *)func_0x00e899f0();
  puVar50 = &uStack_24;
  pUVar41 = (UIDialog *)((int)register0x00000054 + -0x18);
  __this_04 = (UIScroller *)&cRam0141ed80;
  uStack_24 = __this;
  if (cRam0141ed80 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x45f);
    *(undefined4 *)PTR_DAT_0127f5bc = uVar8;
    cRam0141ed80 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar27 != (GameApp *)0x0) {
    unaff_r6 = GameApp::GetUserState(pGVar27,(void *)0x0);
    __this_04 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5bc);
    UploadDataRequest::_ctor((UploadDataRequest *)__this_04,unaff_r6,(void *)0x0);
    pSVar20 = uStack_24;
    pSVar30 = pUVar29->m_Controls;
    if (pSVar30 != (System_Collections_ArrayList *)0x0) {
      pvVar9 = (void *)0x0;
      __this_00 = (SendPacketCache *)pSVar30[2]._version;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar9 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_04,pvVar9);
      uStack_24 = pSVar20;
      if (cRam0141dd30 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        uVar8 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
        uVar8 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
        uVar8 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar8;
        uVar8 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar8;
        uVar8 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar8;
      }
      puVar33 = PTR_DAT_0127e81c;
      uStack_3c = 0;
      uStack_40 = 0;
      pSVar30[2].monitor = (void *)((int)pSVar30[2].monitor + 1);
      iVar45 = pSVar30[2]._size;
      iVar26 = func_0x001a2a3c(__this_04,*(undefined4 *)puVar33);
      if (iVar26 != 0) {
        uVar8 = func_0x001a2a3c(__this_04,*(undefined4 *)puVar33);
        func_0x00e97d5c(&pUStack_38,4,uVar8);
        iVar26 = (*pUStack_34->klass)(pUStack_38);
        if (iVar26 != 0) {
          if (*(uint *)(iVar26 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pSVar30[2]._size = iVar45 + (uint)*(byte *)(iVar26 + 0x11) + 2;
          iVar26 = *(int *)puVar33;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_4c.kind;
          d1.ticks._ticks = SStack_4c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_54,(void *)0x0,d1,*(System_DateTime *)&pSVar30[1]._items,(void *)0x0);
          uStack_3c = SStack_54._ticks._4_4_;
          uStack_40 = (undefined4)SStack_54._ticks;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_40;
          System.TimeSpan::get_TotalSeconds(__this_10,method_08);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pvVar9 = pSVar30[2].monitor;
          __this_11._ticks._4_4_ = 0;
          __this_11._ticks._0_4_ = &uStack_40;
          System.TimeSpan::get_TotalSeconds(__this_11,method_09);
          if (pGVar27 != (GameApp *)0x0) {
            uVar58 = FixedToFP(CONCAT44(pvVar9,pvVar9),0,0,0,0x20);
            pGVar27->AverageSendPacket =
                 (float)uVar58 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_00);
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar26 = pSVar30[2]._size;
            __this_12._ticks._4_4_ = 0;
            __this_12._ticks._0_4_ = &uStack_40;
            System.TimeSpan::get_TotalSeconds(__this_12,method_10);
            if (pGVar27 != (GameApp *)0x0) {
              uVar58 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
              pGVar27->AverageSendByte =
                   (float)uVar58 / (float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_01);
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 != (GameApp *)0x0) {
                if (50.0 < pGVar27->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar27 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_58 = pGVar27->AverageSendPacket;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_58);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar9,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                }
                pSVar30[2].monitor = (void *)0x0;
                pSVar30[2]._size = 0;
                iVar26 = *(int *)puVar33;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_64,(void *)0x0,(void *)0x0);
                pSVar30[2].klass = (void *)SStack_64.kind;
                pSVar30[1]._items = (void *)(undefined4)SStack_64.ticks._ticks;
                pSVar30[1]._version = SStack_64.ticks._ticks._4_4_;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar26 = -(int)extraout_r1;
      uStack_7c = 0x1a2943;
      puVar33 = extraout_r1;
      piStack_80 = (int *)((int)register0x00000054 + -0x18);
      if (cRam0141dd28 == '\0') {
        uVar8 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar8;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar26 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar26 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar26 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar26 + 0x38),puVar33);
          cVar1 = bVar5;
          if (!bVar5) {
            cVar1 = *(char *)(iVar26 + 0x40);
          }
          if (bVar5 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar26 + 0x38) != (SendPacketCache *)0x0) {
            pvVar9 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar26 + 0x38),method_03);
            pvVar9 = (void *)func_0x001a2a3c(pvVar9,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar6 = *(void **)(iVar26 + 0x18);
            if (pvVar6 != (void *)0x0) {
              ppiStack_f4 = &piStack_80;
              puStack_fc = PTR____gxx_personality_sj0_0127c070;
              puStack_f8 = &UNK_0125aa84;
              __Unwind_SjLj_Register(auStack_114);
              if (cVar1 == '\0') {
                uStack_110 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar8;
                uStack_110 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
                uStack_110 = 0xffffffff;
                uVar8 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                uStack_110 = 0xffffffff;
                uVar8 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar8;
                uStack_110 = 0xffffffff;
                uVar8 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar8;
              }
              if (pvVar9 == (void *)0x0) {
                uStack_110 = 1;
                func_0x00e899f0();
              }
              uStack_110 = 2;
              func_0x00e97d5c(&uStack_124,4,pvVar9);
              uStack_110 = 3;
              iVar26 = (*(code *)*puStack_120)(uStack_124);
              iVar45 = *(int *)((int)pvVar6 + 0x30);
              if (iVar45 == 0) {
                uStack_110 = 4;
                iVar45 = func_0x00e899f0();
                iVar26 = extraout_r2_00;
              }
              if (iVar26 == 0) {
                uStack_110 = 5;
                iVar45 = func_0x00e899f0();
                iVar26 = extraout_r2_01;
              }
              iVar7 = *(int *)(iVar45 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_110 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_110 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar6,method_00,(void *)0x0);
              iVar45 = *(int *)((int)pvVar6 + 0x30);
              if (iVar45 == 0) {
                uStack_110 = 8;
                func_0x00e899f0();
                iVar26 = extraout_r1_00;
                iVar45 = extraout_r2_02;
              }
              uVar58 = CONCAT44(iVar26,iVar7);
              if (iVar7 == 0) {
                uStack_110 = 9;
                uVar58 = func_0x00e899f0();
                iVar45 = extraout_r2_03;
              }
              pvVar6 = (void *)((ulonglong)uVar58 >> 0x20);
              uStack_110 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar58,pvVar6,0,*(int *)((int)pvVar6 + 0xc),0,
                         __this_01,*(void **)(iVar45 + 0xc),(void *)0x0);
              uStack_110 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar9,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_114);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pcVar55 = PopupGift;
  pUVar31 = (UIDialog *)func_0x00e899f0();
  pUVar32 = pUVar31->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    return;
  }
  if (*(char *)((int)&(pUVar31->m_textShowRect).m_XMin + 1) != '\0') goto code_r0x001ea0f0;
  pUVar56 = (UIDialog *)(PopupGift + 1);
  ppUVar51 = &pUStack_38;
  pUVar42 = (UIDialog *)((int)register0x00000054 + -0x2c);
  pUVar44 = (UIScroller *)&cRam0141ed84;
  pUStack_38 = pUVar29;
  pUStack_34 = __this_04;
  if (cRam0141ed84 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141ed84 = '\x01';
  }
  if (pUVar31->m_DisImage == (UIImage *)0x0) {
LAB_0026f766:
    pUVar56 = (UIDialog *)0x26f76b;
    iVar26 = func_0x00e899f0();
    ui = *(UIDialog **)(iVar26 + 0x3c);
    if (ui == (UIDialog *)0x0) {
      return;
    }
  }
  else {
    pUVar44 = (UIScroller *)(pUVar31->m_DisImage->m_Rect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar26 = UserState::GetSaveNum(pUVar19,(void *)0x0);
    if ((int)pUVar44 <= iVar26) {
      UpLoadData((StartMenuScript *)pUVar31,method_07);
      pUVar31->m_DisImage = (UIImage *)0x0;
      pUStack_34 = (UIScroller *)pUStack_38;
      if (cRam0141ed88 == '\0') {
        uVar8 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_3c,7,pUVar31);
      (*pUStack_38->klass)(uStack_3c);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    ui = (UIDialog *)pUVar31->stateMgr;
    if (ui == (UIDialog *)0x0) {
      return;
    }
    pUVar31 = pUStack_38;
    pUVar44 = pUStack_34;
    pUVar42 = pUVar41;
    ppUVar51 = (UIDialog **)puVar50;
  }
  ppUVar51[-1] = pUVar56;
  ppUVar51[-2] = pUVar42;
  ppUVar51[-3] = (UIDialog *)unaff_r6;
  ppUVar51[-4] = (UIDialog *)pUVar44;
  ppUVar51[-5] = pUVar31;
  ppUVar51[-6] = (UIDialog *)unaff_r8;
  pUVar41 = (UIDialog *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar10 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar10 != (System_String *)0x0) {
    pUVar41 = (UIDialog *)
              System.String::Replace
                        (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar31 = (UIDialog *)PTR_DAT_0127e7f0;
    unaff_r6 = (UserState *)ui->m_scroller;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar31;
    }
    if ((unaff_r6 != (UserState *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  ((MessageBoxUI *)unaff_r6,(System_String *)pUVar41,
                   *(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar26 + 0x50) + 5),
                   ppUVar51[-9]), ui->m_scroller != (UIScroller *)0x0)) {
      func_0x00e97d5c(ppUVar51 + -8,0xe);
      (*ppUVar51[-7]->klass)(ppUVar51[-8]);
      return;
    }
  }
  uVar58 = func_0x00e899f0();
  pUVar42 = (UIDialog *)((ulonglong)uVar58 >> 0x20);
  pUVar56 = (UIDialog *)uVar58;
  ppUVar51[-10] = (UIDialog *)0x1e9a1f;
  ppUVar51[-0xb] = (UIDialog *)(ppUVar51 + -2);
  ppUVar51[-0xc] = (UIDialog *)unaff_r6;
  ppUVar51[-0xd] = pUVar41;
  ppUVar51[-0xe] = pUVar31;
  ppUVar51[-0xf] = unaff_r11;
  ppUVar51[-0x10] = unaff_r10;
  ppUVar51[-0x11] = ui;
  pUVar29 = (UIDialog *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar8 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e42c = '\x01';
  }
  ppUVar51[-0x17] = (UIDialog *)0x0;
  ppUVar51[-0x16] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppUVar51[-0x15] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppUVar51[-0x14] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((UIPanelX *)pUVar56->m_BGImage != (UIPanelX *)0x0) {
    pUVar29 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)pUVar56->m_BGImage,(void *)0x0);
    pUVar56->m_BGImage = (UIImage *)0x0;
  }
  pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar24 != (Res2DManager *)0x0) {
    pUVar29 = pRVar24->vUI;
  }
  pUVar41 = extraout_r3;
  unaff_r11 = extraout_r2_04;
  if (pRVar24 != (Res2DManager *)0x0 && pUVar29 != (UIDialog *)0x0) {
    uVar25 = pUVar29->m_Id;
    ppUVar51[-0x29] = pUVar42;
    if (uVar25 < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UIDialog *)(pUVar29->m_textShowRect).m_Height;
    pUVar42 = (UIDialog *)pUVar56->stateMgr;
    pUVar29 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar29,(UIStateManager *)pUVar42,2,(void *)0x0);
    pUVar56->m_BGImage = (UIImage *)pUVar29;
    if (pUVar29 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar29,(void *)0x0);
      *(char *)&pUVar56->m_text = (char)extraout_r3;
      if (pUVar56->m_BGImage != (UIImage *)0x0) {
        func_0x00e97d5c(ppUVar51 + -0x13,0xe);
        (*ppUVar51[-0x12]->klass)(ppUVar51[-0x13]);
        pUVar29 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar42 = (UIDialog *)pUVar56->m_BGImage;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar29;
        }
        if (pUVar42 != (UIDialog *)0x0) {
          pUVar29 = (UIDialog *)0x0;
          bVar37 = *(byte *)(*(int *)(iVar26 + 0x50) + 0x2a);
          ppUVar51[-0x2e] = (UIDialog *)(uint)*(byte *)(*(int *)(iVar26 + 0x50) + 0x2b);
          ppUVar51[-0x2d] = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar42,(UnitUI *)ui,0,bVar37,*(byte *)(ppUVar51 + -0x2e),ppUVar51[-0x2d]);
          if (ui != (UIDialog *)0x0) {
            pUVar42 = (UIDialog *)pUVar56->m_BGImage;
            ppUVar51[-0x2e] = (UIDialog *)0x3;
            ppUVar51[-0x2d] = (UIDialog *)0x0;
            UVar57 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(ppUVar51 + -0x1b),(int)ui,0,0,ppUVar51[-0x2e]);
            if (pUVar42 != (UIDialog *)0x0) {
              ppUVar51[-0x2e] = ppUVar51[-0x18];
              ppUVar51[-0x2d] = ui;
              ppUVar51[-0x2c] = (UIDialog *)0x1;
              ppUVar51[-0x2b] = extraout_r2_04;
              ppUVar51[-0x2a] = (UIDialog *)0x0;
              UIDialog::AddBGImage
                        (pUVar42,UVar57,(UnitUI *)ppUVar51[-0x1b],(int)ppUVar51[-0x1a],
                         (byte)ppUVar51[-0x19],ppUVar51[-0x2e]);
              unaff_r11 = (UIDialog *)PTR_DAT_0127ca38;
              pUVar29 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar29);
              pUVar41 = (UIDialog *)func_0x00e860a0(pUVar29,2);
              if (pUVar41 != (UIDialog *)0x0) {
                if ((uint)pUVar41->m_Id < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 5;
                pUVar29 = unaff_r11->klass;
                func_0x00e87108(pUVar29);
                pUVar42 = (UIDialog *)func_0x00e860a0(pUVar29,2);
                if (pUVar42 != (UIDialog *)0x0) {
                  pvVar9 = (void *)pUVar42->m_Id;
                  if (pvVar9 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar9 = (void *)pUVar42->m_Id;
                  }
                  *(undefined1 *)&(pUVar42->m_Rect).m_XMin = 2;
                  if (pvVar9 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppUVar51[-0x28] = unaff_r11;
                  *(undefined1 *)((int)&(pUVar42->m_Rect).m_XMin + 1) = 6;
                  pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                  if (pUVar31 != (UIDialog *)0x0) {
                    unaff_r11 = (UIDialog *)0x0;
                    pUVar29 = (UIDialog *)0x3;
                    ppUVar51[-0x2e] = (UIDialog *)0x3;
                    ppUVar51[-0x2d] = pUVar41;
                    ppUVar51[-0x2c] = (UIDialog *)0x0;
                    UIDialog::AddButton(pUVar31,0,0,(UnitUI *)ui,(int)ppUVar51[-0x2e],
                                        ppUVar51[-0x2d],ppUVar51[-0x2c]);
                    pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                    if (pUVar31 != (UIDialog *)0x0) {
                      ppUVar51[-0x2e] = (UIDialog *)0x3;
                      ppUVar51[-0x2d] = pUVar42;
                      ppUVar51[-0x2c] = (UIDialog *)0x0;
                      UIDialog::AddButton(pUVar31,0,1,(UnitUI *)ui,(int)ppUVar51[-0x2e],
                                          ppUVar51[-0x2d],ppUVar51[-0x2c]);
                      pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                      ppUVar51[-0x2e] = (UIDialog *)0x5;
                      ppUVar51[-0x2d] = (UIDialog *)0x0;
                      UVar57 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(ppUVar51 + -0x1f),(int)ui,0,0,ppUVar51[-0x2e]);
                      pUVar29 = (UIDialog *)0x0;
                      if (pUVar31 != (UIDialog *)0x0) {
                        ppUVar51[-0x2e] = ppUVar51[-0x1d];
                        ppUVar51[-0x2d] = ppUVar51[-0x1c];
                        ppUVar51[-0x2c] = (UIDialog *)0x0;
                        UIDialog::SetButtonPosition(pUVar31,0,UVar57,ppUVar51[-0x1f]);
                        pUVar42 = ppUVar51[-0x28];
                        pUVar29 = pUVar42->klass;
                        func_0x00e87108(pUVar29);
                        pUVar41 = (UIDialog *)func_0x00e860a0(pUVar29,2);
                        if (pUVar41 != (UIDialog *)0x0) {
                          uVar25 = pUVar41->m_Id;
                          if (uVar25 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar25 = pUVar41->m_Id;
                          }
                          *(undefined1 *)&(pUVar41->m_Rect).m_XMin = 1;
                          if (uVar25 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(pUVar41->m_Rect).m_XMin + 1) = 3;
                          pUVar29 = pUVar42->klass;
                          func_0x00e87108(pUVar29);
                          pUVar42 = (UIDialog *)func_0x00e860a0(pUVar29,2);
                          if (pUVar42 != (UIDialog *)0x0) {
                            pvVar9 = (void *)pUVar42->m_Id;
                            if (pvVar9 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar9 = (void *)pUVar42->m_Id;
                            }
                            *(undefined1 *)&(pUVar42->m_Rect).m_XMin = 2;
                            if (pvVar9 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar42->m_Rect).m_XMin + 1) = 4;
                            pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                            if (pUVar31 != (UIDialog *)0x0) {
                              unaff_r11 = (UIDialog *)0x0;
                              pUVar29 = (UIDialog *)0x3;
                              ppUVar51[-0x2e] = (UIDialog *)0x3;
                              ppUVar51[-0x2d] = pUVar41;
                              ppUVar51[-0x2c] = (UIDialog *)0x0;
                              UIDialog::AddButton(pUVar31,1,0,(UnitUI *)ui,(int)ppUVar51[-0x2e],
                                                  ppUVar51[-0x2d],ppUVar51[-0x2c]);
                              pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                              if (pUVar31 != (UIDialog *)0x0) {
                                ppUVar51[-0x2e] = (UIDialog *)0x3;
                                ppUVar51[-0x2d] = pUVar42;
                                ppUVar51[-0x2c] = (UIDialog *)0x0;
                                UIDialog::AddButton(pUVar31,1,1,(UnitUI *)ui,(int)ppUVar51[-0x2e],
                                                    ppUVar51[-0x2d],ppUVar51[-0x2c]);
                                pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                                ppUVar51[-0x2e] = (UIDialog *)0x6;
                                ppUVar51[-0x2d] = (UIDialog *)0x0;
                                UVar57 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(ppUVar51 + -0x23),(int)ui,0,0,
                                                    ppUVar51[-0x2e]);
                                pUVar29 = (UIDialog *)0x0;
                                if (pUVar31 != (UIDialog *)0x0) {
                                  ppUVar51[-0x2e] = ppUVar51[-0x21];
                                  ppUVar51[-0x2d] = ppUVar51[-0x20];
                                  ppUVar51[-0x2c] = (UIDialog *)0x0;
                                  UIDialog::SetButtonPosition(pUVar31,1,UVar57,ppUVar51[-0x23]);
                                  ppUVar51[-0x2e] = (UIDialog *)0x4;
                                  ppUVar51[-0x2d] = (UIDialog *)0x0;
                                  UVar57 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppUVar51 + -0x27),(int)ui,0,0,
                                                      ppUVar51[-0x2e]);
                                  unaff_r11 = (UIDialog *)(ppUVar51 + -0x17);
                                  pUVar41 = ppUVar51[-0x26];
                                  pUVar29 = ppUVar51[-0x25];
                                  pUVar31 = ppUVar51[-0x24];
                                  unaff_r11->klass = ((UnitUI *)(ppUVar51 + -0x27))->klass;
                                  ppUVar51[-0x16] = pUVar41;
                                  ppUVar51[-0x15] = pUVar29;
                                  ppUVar51[-0x14] = pUVar31;
                                  pUVar31 = (UIDialog *)pUVar56->m_BGImage;
                                  UVar57.m_XMin = UnityEngine.Rect::get_x(UVar57,unaff_r11);
                                  UVar57.m_YMin = (float)extraout_var._0_4_;
                                  UVar57.m_Width = (float)extraout_var._4_4_;
                                  UVar57.m_Height = (float)extraout_var._8_4_;
                                  __this_05.m_XMin = UnityEngine.Rect::get_y(UVar57,unaff_r11);
                                  __this_05.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_05.m_Width = (float)extraout_var_00._4_4_;
                                  __this_05.m_Height = (float)extraout_var_00._8_4_;
                                  __this_06.m_XMin =
                                       UnityEngine.Rect::get_width(__this_05,unaff_r11);
                                  __this_06.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_06.m_Width = (float)extraout_var_01._4_4_;
                                  __this_06.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_06,unaff_r11);
                                  pUVar42 = (UIDialog *)0x0;
                                  pUVar29 = extraout_r0_04;
                                  pUVar41 = extraout_r0_05;
                                  ui = method_01;
                                  if (pUVar31 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    ppUVar51[-0x2d] = (UIDialog *)0x0;
                                    ppUVar51[-0x2e] = (UIDialog *)x;
                                    UIDialog::SetTextShowRect
                                              (pUVar31,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_01);
                                    pUVar29 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar42 = (UIDialog *)pUVar56->m_BGImage;
                                    iVar26 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar26 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar26 = *(int *)pUVar29;
                                    }
                                    if (pUVar42 != (UIDialog *)0x0) {
                                      iVar26 = *(int *)(iVar26 + 0x50);
                                      pUVar29 = (UIDialog *)0x0;
                                      iVar45 = *(int *)(iVar26 + 0x154);
                                      pUVar41 = *(UIDialog **)(iVar26 + 0x15c);
                                      pUVar31 = *(UIDialog **)(iVar26 + 0x160);
                                      pSVar10 = *(System_String **)PTR_DAT_0127d408;
                                      ppUVar51[-0x2e] = (UIDialog *)*(undefined4 *)(iVar26 + 0x158);
                                      ppUVar51[-0x2d] = pUVar41;
                                      ppUVar51[-0x2c] = pUVar31;
                                      ppUVar51[-0x2b] = (UIDialog *)0x0;
                                      ppUVar51[-0x2a] = (UIDialog *)0x0;
                                      UIDialog::SetText(pUVar42,pSVar10,
                                                        (System_String *)ppUVar51[-0x29],color,
                                                        iVar45,ppUVar51[-0x2e]);
                                      if ((UIDialog *)pUVar56->m_BGImage != (UIDialog *)0x0) {
                                        UIDialog::SetBlock((UIDialog *)pUVar56->m_BGImage,false,
                                                           (void *)0x0);
                                        pUVar18 = pUVar56->m_BGImage;
                                        func_0x00e97d5c(ppUVar51 + -0x13,0xf,pUVar56);
                                        (*ppUVar51[-0x12]->klass)(ppUVar51[-0x13],pUVar18);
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
  uVar58 = func_0x00e899f0();
  pSVar10 = (System_String *)((ulonglong)uVar58 >> 0x20);
  iVar26 = (int)uVar58;
  ppUVar51[-0x2f] = (UIDialog *)0x1e9e87;
  ppUVar51[-0x30] = (UIDialog *)(ppUVar51 + -0xb);
  ppUVar51[-0x31] = pUVar41;
  ppUVar51[-0x32] = pUVar42;
  ppUVar51[-0x33] = pUVar29;
  ppUVar48 = ppUVar51 + -0x30;
  ppUVar51[-0x34] = pUVar56;
  ppUVar51[-0x35] = ui;
  ppUVar52 = ppUVar51 + -0x38;
  pMVar14 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = UIConstant::GetMessage((void *)0x0,(int)pSVar10,(void *)0x0);
  if (pSVar12 != (System_String *)0x0) {
    pSVar10 = System.String::Replace
                        (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar29 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar14 = *(MessageBoxUI **)(iVar26 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar14 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar14,pSVar10,*(byte *)(*(int *)(*(int *)pUVar29 + 0x50) + 0x2e),
                   (byte)extraout_r2_05,ppUVar51[-0x38]), *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(ppUVar51 + -0x37,0xe);
      (*ppUVar51[-0x36]->klass)(ppUVar51[-0x37]);
      if (*(int *)(iVar26 + 0x5c) != 0) {
        func_0x00e97d5c(ppUVar51 + -0x37,0xd);
        (*ppUVar51[-0x36]->klass)(ppUVar51[-0x37]);
        return;
      }
    }
  }
  uVar54 = 0x1e9fc7;
  uVar58 = func_0x00e899f0();
  unaff_r8 = extraout_r2_06;
  uVar8 = extraout_r2_05;
  while( true ) {
    unaff_r6 = (UserState *)((ulonglong)uVar58 >> 0x20);
    unaff_r10 = (UIDialog *)uVar58;
    ppUVar52[-1] = (UIDialog *)uVar54;
    ppUVar52[-2] = (UIDialog *)ppUVar48;
    ppUVar52[-3] = (UIDialog *)pSVar10;
    ppUVar52[-4] = (UIDialog *)pMVar14;
    ppUVar52[-5] = pUVar29;
    pUVar41 = (UIDialog *)(ppUVar52 + -2);
    ppUVar52[-6] = (UIDialog *)iVar26;
    ppUVar52[-7] = (UIDialog *)uVar8;
    puVar50 = ppUVar52 + -10;
    __this_04 = (UIScroller *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar8 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
      uVar8 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
      uVar8 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar8;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = UIConstant::GetMessage((void *)0x0,(int)unaff_r6,(void *)0x0);
    if (pSVar10 != (System_String *)0x0) {
      unaff_r6 = (UserState *)
                 System.String::Replace
                           (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar29 = (UIDialog *)PTR_DAT_0127e7f0;
      __this_04 = unaff_r10->m_scroller;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((__this_04 != (UIScroller *)0x0) &&
         (MessageBoxUI::CreateQuery
                    ((MessageBoxUI *)__this_04,(System_String *)unaff_r6,
                     *(byte *)(*(int *)(*(int *)pUVar29 + 0x50) + 0x2c),(byte)unaff_r8,ppUVar52[-10]
                    ), unaff_r10->m_scroller != (UIScroller *)0x0)) {
        func_0x00e97d5c(ppUVar52 + -9,0xe);
        (*ppUVar52[-8]->klass)(ppUVar52[-9]);
        return;
      }
    }
    pcVar55 = MainMenuUI::ShowGift;
    pUVar32 = (UIStateManager *)func_0x00e899f0();
code_r0x001ea0f0:
    puVar50[-1] = pcVar55 + 1;
    puVar50[-2] = pUVar41;
    if (pUVar32[2].klass != (void *)0x0) {
      func_0x00e97d5c(puVar50 + -4,0xe);
      (**(code **)puVar50[-3])(puVar50[-4]);
      return;
    }
    uVar58 = func_0x00e899f0();
    pUVar19 = (UserState *)((ulonglong)uVar58 >> 0x20);
    pMVar22 = (MainMenuUI *)uVar58;
    puVar50[-5] = 0x1ea113;
    puVar50[-6] = puVar50 + -2;
    puVar50[-7] = unaff_r6;
    puVar50[-8] = __this_04;
    puVar50[-9] = pUVar29;
    puVar47 = puVar50 + -6;
    puVar50[-10] = unaff_r10;
    puVar50[-0xb] = unaff_r8;
    *(undefined8 *)(puVar50 + -0xd) = unaff_d8;
    puVar53 = puVar50 + -0x11;
    pcVar39 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar8 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
      uVar8 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar8;
      uVar8 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar8;
      uVar8 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
      uVar8 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar8;
      uVar8 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar8;
      cRam0141e3e0 = '\x01';
    }
    pUVar17 = (UserState *)PTR_DAT_0127e7f0;
    pNVar46 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar10 = extraout_r2_07;
    if (pUVar19 == (UserState *)pMVar22->soloBtn) {
      pNVar46 = extraout_r3_00;
      if (pMVar22->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar50 + -0xf,7);
        (**(code **)puVar50[-0xe])(puVar50[-0xf]);
        pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar19 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar39 = (char *)0x0;
        if (pAVar16 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar16,(System_String *)**(undefined4 **)(*(int *)pUVar19 + 0x50),(void *)0x0)
          ;
          pcVar39 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar27 != (GameApp *)0x0) {
            pNVar28 = GameApp::GetNetworkManager(pGVar27,(void *)0x0);
            if (pNVar28 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pcVar39 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar39 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar27,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pcVar39 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar39 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar27 != (GameApp *)0x0) &&
               (pUVar17 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar17 != (UserState *)0x0))
            {
              bVar5 = UserState::GetFirstLunchApp(pUVar17,(void *)0x0);
              if (bVar5) {
                ppuVar34 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar34 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar34,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar19 == (UserState *)pMVar22->coopBtn) break;
    pUVar15 = (UserState *)pMVar22->guardBtn;
    bVar5 = pUVar19 == pUVar15;
    if (!bVar5) {
      pUVar15 = (UserState *)pMVar22->vsBtn;
    }
    if (bVar5 || pUVar19 == pUVar15) {
      return;
    }
    if (pUVar19 == (UserState *)pMVar22->navigationMenu) {
      switch(extraout_r2_07) {
      case (System_String *)0x0:
        pUVar32 = pMVar22->stateMgr;
        pUVar36 = (UIManager *)0x0;
        if (pUVar32 != (UIStateManager *)0x0) {
          pUVar36 = pUVar32->m_UIManager;
        }
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0 && pUVar36 != (UIManager *)0x0) {
          bVar5 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar36,bVar5,(void *)0x0);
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
        pUVar32 = pMVar22->stateMgr;
        pUVar36 = (UIManager *)0x0;
        if (pUVar32 != (UIStateManager *)0x0) {
          pUVar36 = pUVar32->m_UIManager;
        }
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0 && pUVar36 != (UIManager *)0x0) {
          bVar5 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar32 = pMVar22->stateMgr;
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          puVar50[-0x11] = 0;
          puVar50[-0x10] = 0;
          iVar26 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar32,iVar26,false,false,*(bool *)(puVar50 + -0x11),(void *)puVar50[-0x10]);
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar32 = pMVar22->stateMgr;
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0) {
          puVar50[-0x11] = 0;
          puVar50[-0x10] = 0;
          iVar26 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar32 = pMVar22->stateMgr;
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0) {
          puVar50[-0x11] = 0;
          puVar50[-0x10] = 0;
          iVar26 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar32 = pMVar22->stateMgr;
        pNVar46 = extraout_r3_00;
        if (pUVar32 != (UIStateManager *)0x0) {
          puVar50[-0x11] = 0;
          puVar50[-0x10] = 0;
          iVar26 = 0xb;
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
      pcVar55 = MainMenuUI::Login + 1;
      pMVar21 = (MainMenuUI *)func_0x00e899f0();
      pMVar49 = pMVar22;
      goto code_r0x001eb094;
    }
    pUVar15 = (UserState *)pMVar22->msgUI;
    if (pUVar19 != pUVar15) {
      if (pUVar19 == (UserState *)pMVar22->netLoadingUI) {
        if (extraout_r2_07 == (System_String *)0x0) {
          pMVar22->logining = false;
          return;
        }
        return;
      }
      if (pUVar19 == (UserState *)pMVar22->giftUI) {
        if (extraout_r2_07 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar17 = pUVar19;
        pNVar46 = extraout_r3_00;
        if (pGVar27 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar19 = pUVar17;
          goto LAB_001eb084;
        }
        pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0);
        pcVar39 = PTR_DAT_0127ccd8;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pcVar39;
        }
        pNVar46 = *(NetLoadingUI **)(*(int *)(iVar26 + 0x50) + 0x30);
        if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar58 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar39 = (char *)uVar58;
        if ((char *)pNVar46->m_Id <= pcVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar19 == (UserState *)0x0) goto LAB_001eb084;
        pvVar9 = (void *)(&(pNVar46->m_Rect).m_XMin)[(int)pcVar39];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar19,(int)pvVar9,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar19,(int)pvVar9,(void *)0x0);
        }
        pcVar2 = pcVar39 + 1;
        UserState::SetTimeSpan
                  (pUVar19,(char)pcVar2 +
                           ((char)((ulonglong)((longlong)(int)pcVar2 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar2 >> 0x1f)) * -5,(void *)0x0);
        pSVar20 = (StartMenuScript *)pMVar22->stateMgr;
        if (pSVar20 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar46 = (NetLoadingUI *)(uint)*(byte *)((int)pSVar20->klass + 0xa8);
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar46 < pNVar38) ||
            (*(int *)(*(int *)((int)pSVar20->klass + 0x58) + (int)pNVar38 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (pSVar20 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(pSVar20,(void *)0x0);
        if (pMVar22->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar19 == (UserState *)pMVar22->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar27 != (GameApp *)0x0) {
          bVar5 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
          pcVar39 = PTR_DAT_0127ccd8;
          if (!bVar5) {
            return;
          }
          iVar26 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)pcVar39;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar46 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar46 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar27 != (GameApp *)0x0) &&
             (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 != (UserState *)0x0)) {
            bVar5 = UserState::GetFacebook(pUVar19,(void *)0x0);
            if (bVar5) {
              return;
            }
            UserState::AddMithril(pUVar19,3,(void *)0x0);
            UserState::SetFacebook(pUVar19,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar46 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar46 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar27 != (GameApp *)0x0) {
              GameApp::Save(pGVar27,(void *)0x0);
              if (pMVar22->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar22->facebookImg,false,(void *)0x0);
                pUVar18 = pMVar22->facebookImg;
                if (pUVar18 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar18->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar19 != (UserState *)pMVar22->twitterImg) {
        if (pUVar19 != (UserState *)pMVar22->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar50[-5] = puVar50[-5];
          puVar50[-6] = puVar50[-6];
          puVar50[-7] = puVar50[-8];
          puVar50[-8] = puVar50[-9];
          if (cRam0142467c == '\x01') {
            iVar26 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar26 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar26;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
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
        pNVar46 = extraout_r3_00;
        if (pGVar27 != (GameApp *)0x0) {
          bVar5 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
          if (bVar5) {
            pNVar46 = (NetLoadingUI *)pMVar22->stateMgr;
            pUVar19 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar19,(UIStateManager *)pNVar46,method_13);
            pMVar22->adsui = (AdsUI *)pUVar19;
            if (pUVar19 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar19,method_05);
              pUVar32 = pMVar22->stateMgr;
              pUVar36 = extraout_r2_08;
              if (pUVar32 != (UIStateManager *)0x0) {
                pUVar36 = pUVar32->m_UIPopupManager;
              }
              if (pUVar32 != (UIStateManager *)0x0 && pUVar36 != (UIManager *)0x0) {
                pAVar43 = pMVar22->adsui;
                func_0x00e97d5c(puVar50 + -0xf,6);
                (**(code **)puVar50[-0xe])(puVar50[-0xf],pAVar43);
                if (pMVar22->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar8 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar12 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar12 != (System_String *)0x0) {
              pUVar19 = (UserState *)
                        System.String::Replace
                                  (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pcVar39 = PTR_DAT_0127e7f0;
              pNVar46 = (NetLoadingUI *)pMVar22->msgUI;
              iVar26 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pcVar39;
              }
              if (pNVar46 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar46,(System_String *)pUVar19,
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x18),(void *)puVar50[-0x11]);
                if (pMVar22->msgUI == (MessageBoxUI *)0x0) {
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
      bVar5 = GameApp::IsConnectedToInternet(pGVar27,(void *)0x0);
      pcVar39 = PTR_DAT_0127ccd8;
      if (!bVar5) {
        return;
      }
      iVar26 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pcVar39;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar46 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar46 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar27 == (GameApp *)0x0) ||
         (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar5 = UserState::GetTwitter(pUVar19,(void *)0x0);
      if (bVar5) {
        return;
      }
      UserState::AddMithril(pUVar19,3,(void *)0x0);
      UserState::SetTwitter(pUVar19,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar46 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar46 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar27 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar27,(void *)0x0);
      if (pMVar22->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar22->twitterImg,false,(void *)0x0);
      pUVar18 = pMVar22->twitterImg;
      if (pUVar18 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar46 = extraout_r3_00;
    if (pUVar15 == (UserState *)0x0) goto LAB_001eb084;
    pNVar46 = (NetLoadingUI *)(uint)*(byte *)&pUVar15->stageState;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar17;
    }
    iVar45 = *(int *)(iVar26 + 0x50);
    if (pNVar46 != (NetLoadingUI *)(uint)*(byte *)(iVar45 + 5)) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar17;
        iVar45 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)(iVar45 + 0x11)) {
        pUVar17 = (UserState *)pMVar22->stateMgr;
        if (pUVar17 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar19 = (UserState *)0x0;
        }
        else {
          pNVar46 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
          pNVar38 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar19 = (UserState *)0x0;
          if ((pNVar38 <= pNVar46) &&
             (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar38 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar19 = pUVar17;
          }
        }
        if (extraout_r2_07 == (System_String *)0xa) {
          if (pUVar19 != (UserState *)0x0) {
            __this_03 = GetUserData((StartMenuScript *)pUVar19,(void *)0x0);
            if (__this_03 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_03,(void *)0x0);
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
          if (pUVar19 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar19,(void *)0x0);
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar17;
        iVar45 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar46 != (NetLoadingUI *)(uint)*(byte *)(iVar45 + 0x10)) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar17;
          iVar45 = *(int *)(iVar26 + 0x50);
        }
        pUVar19 = pUVar17;
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)(iVar45 + 0x12)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar50 + -0xf,0xd);
              (**(code **)puVar50[-0xe])(puVar50[-0xf]);
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar9 = extraout_r1_02;
              if ((iVar26 != 8) ||
                 (bVar5 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar9 = extraout_r1_03, bVar5)) {
                MainMenuUI::LoginAsUser(pMVar22,pvVar9);
                return;
              }
              pMVar22->logining = true;
              iVar26 = *(int *)pUVar17;
              pNVar46 = pMVar22->netLoadingUI;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pUVar17;
              }
              if (pNVar46 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar46,0x12,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x14),(void *)puVar50[-0x11]);
                if (pMVar22->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar22->netLoadingUI,6,method_14);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_07 != (System_String *)0x9) {
              return;
            }
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar50 + -0xf,0xd);
              (**(code **)puVar50[-0xe])(puVar50[-0xf]);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar12 != (System_String *)0x0) {
                pSVar10 = System.String::Replace
                                    (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar26 = *(int *)pUVar17;
                pNVar46 = (NetLoadingUI *)pMVar22->msgUI;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar26 = *(int *)pUVar17;
                }
                if ((pNVar46 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar46,pSVar10,
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x13),(void *)puVar50[-0x11]),
                   pMVar22->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar17;
          iVar45 = *(int *)(iVar26 + 0x50);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)(iVar45 + 0xc)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar8 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar50 + -0xf,uVar8);
          (**(code **)puVar50[-0xe])(puVar50[-0xf]);
          return;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar17;
          iVar45 = *(int *)(iVar26 + 0x50);
        }
        uVar58 = CONCAT44(iVar45,iVar26);
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)(iVar45 + 0xd)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0xe)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar50 + -0xf,0xd);
            (**(code **)puVar50[-0xe])(puVar50[-0xf]);
            puVar33 = PTR_DAT_0127ccd8;
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar33;
            }
            pSVar10 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0x13)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar50 + -0xf,0xd);
            (**(code **)puVar50[-0xe])(puVar50[-0xf]);
            MainMenuUI::LoginAsGuest(pMVar22,method_06);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0x18)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0x1b)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0x1c)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
        }
        pvVar9 = (void *)((ulonglong)uVar58 >> 0x20);
        if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar9 + 0x1e)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar22,pvVar9);
            pNVar46 = (NetLoadingUI *)pMVar22->msgUI;
            pSVar10 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar46,pSVar10,0,
                       *(byte *)(*(int *)(*(int *)pUVar17 + 0x50) + 0x1f),(void *)puVar50[-0x11]);
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar58 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar46 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0xb)) {
            if (pSVar10 != (System_String *)0x9) {
              return;
            }
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar10 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar58 = CONCAT44(*(undefined4 *)(*(int *)pUVar17 + 0x50),*(int *)pUVar17);
          }
          if (pNVar46 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar58 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar10 == (System_String *)0xa) {
            pSVar10 = (System_String *)0xa;
            if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar50 + -0xf,0xd);
              (**(code **)puVar50[-0xe])(puVar50[-0xf]);
              puVar33 = PTR_DAT_0127ccd8;
              iVar26 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar33;
              }
              pSVar10 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar10,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar10 != (System_String *)0x9) {
            return;
          }
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar58 = func_0x00e899f0();
          pSVar10 = (System_String *)0x9;
        }
        iVar26 = (int)((ulonglong)uVar58 >> 0x20);
        if (((*(byte *)((int)uVar58 + 0xad) & 1) != 0) && (*(int *)((int)uVar58 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pUVar17 + 0x50);
        }
        if (pNVar46 != (NetLoadingUI *)(uint)*(byte *)(iVar26 + 0x20)) {
          return;
        }
        if (pSVar10 == (System_String *)0x9) {
          if (pMVar22->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar10 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar10 = (System_String *)0xa;
        if (pMVar22->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar50 + -0xf,0xd);
        (**(code **)puVar50[-0xe])(puVar50[-0xf]);
        pUVar32 = pMVar22->stateMgr;
        if (pUVar32 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar17 = (UserState *)pMVar22->stateMgr;
      if (pUVar17 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar19 = (UserState *)0x0;
      }
      else {
        pNVar46 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar17->klass + 0xa8);
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar19 = (UserState *)0x0;
        if ((pNVar38 <= pNVar46) &&
           (*(int *)(*(int *)((int)pUVar17->klass + 0x58) + (int)pNVar38 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar19 = pUVar17;
        }
      }
      if (extraout_r2_07 != (System_String *)0xa) {
        if (pUVar19 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar19 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar19,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar19,(void *)0x0);
      if (pMVar22->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar50 + -0xf,0xd);
        (**(code **)puVar50[-0xe])(puVar50[-0xf]);
        GotoMultiMenu((StartMenuScript *)pUVar19,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_07 == (System_String *)0x9) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar45 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar37 = *(byte *)(iVar45 + 0x11);
      uVar8 = 0x1b;
    }
    else {
      if (extraout_r2_07 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar45 = *(int *)(*(int *)pUVar17 + 0x50);
      }
      bVar37 = *(byte *)(iVar45 + 0x10);
      uVar8 = 0x1a;
    }
    uVar58 = CONCAT44(uVar8,pMVar22);
    unaff_r8 = (uint)bVar37;
    unaff_d8 = *(undefined8 *)(puVar50 + -0xd);
    uVar8 = puVar50[-0xb];
    iVar26 = puVar50[-10];
    pUVar29 = (UIDialog *)puVar50[-9];
    pMVar14 = (MessageBoxUI *)puVar50[-8];
    pSVar10 = (System_String *)puVar50[-7];
    ppUVar48 = (UIDialog **)puVar50[-6];
    uVar54 = puVar50[-5];
    ppUVar52 = (UIDialog **)(puVar50 + -4);
  }
  pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pcVar39 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar19 = (UserState *)0x0;
  pNVar46 = extraout_r3_00;
  if (pAVar16 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar16,(System_String *)**(undefined4 **)(*(int *)pcVar39 + 0x50),(void *)0x0);
  pSVar10 = (System_String *)puVar50[-0xb];
  pMVar49 = (MainMenuUI *)puVar50[-10];
  pcVar39 = (char *)puVar50[-9];
  pUVar19 = (UserState *)puVar50[-8];
  pNVar46 = (NetLoadingUI *)puVar50[-7];
  puVar47 = (undefined4 *)puVar50[-6];
  pcVar55 = (code *)puVar50[-5];
  puVar53 = puVar50 + -4;
  pMVar21 = pMVar22;
code_r0x001eb094:
  puVar53[-1] = pcVar55;
  puVar53[-2] = puVar47;
  puVar53[-3] = pNVar46;
  puVar53[-4] = pUVar19;
  puVar53[-5] = pcVar39;
  puVar53[-6] = pSVar10;
  pcVar39 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e3e8 = '\x01';
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 != 0xb) {
    iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar26 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar12 != (System_String *)0x0) {
        pSVar10 = System.String::Replace
                            (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pcVar39 = PTR_DAT_0127e7f0;
        pNVar46 = (NetLoadingUI *)pMVar21->msgUI;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pcVar39;
        }
        if ((pNVar46 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar46,pSVar10,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),(void *)puVar53[-9]),
           pMVar21->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar53 + -8,0xe);
          (**(code **)puVar53[-7])(puVar53[-8]);
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar5 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar5) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar12 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar10 = System.String::Replace
                          (pSVar12,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pcVar39 = PTR_DAT_0127e7f0;
      pNVar46 = (NetLoadingUI *)pMVar21->msgUI;
      iVar26 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pcVar39;
      }
      if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar46,pSVar10,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),(void *)puVar53[-9]);
      if (pMVar21->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar26 = func_0x00e899f0();
    puVar53[-10] = MainMenuUI::LoginAsGuest + 1;
    puVar53[-0xb] = puVar53 + -2;
    puVar53[-0xc] = pNVar46;
    puVar53[-0xd] = pcVar39;
    puVar53[-0xe] = pMVar21;
    puVar53[-0xf] = unaff_r11;
    puVar53[-0x10] = pMVar49;
    puVar53[-0x11] = pSVar10;
    pMVar22 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar9 = extraout_r2_09;
    if (pMVar22 == (MainMenuUI *)0x0) {
      pNVar46 = (NetLoadingUI *)0x1;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar8;
      pMVar22 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar22;
      pvVar9 = extraout_r2_10;
    }
    pSVar10 = MainMenuUI::GetRandomString(pMVar22,4,pvVar9);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar10,(void *)0x0);
    ui_00 = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar11,pSVar12,(void *)0x0);
      if (*(NetLoadingUI **)(iVar26 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar26 + 0x5c),0x1e,method_15);
        pSVar10 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar27 != (GameApp *)0x0) &&
           (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 != (UserState *)0x0)) {
          iVar45 = UserState::GetMithril(pUVar19,(void *)0x0);
          pMVar21 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar46 = *(NetLoadingUI **)(iVar26 + 0x5c);
          iVar7 = *(int *)PTR_DAT_0127e7f0;
          if (iVar45 < 20000) {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)pMVar21;
            }
            if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar45 = 2;
            bVar37 = *(byte *)(*(int *)(iVar7 + 0x50) + 0xb);
            bVar35 = *(byte *)(*(int *)(iVar7 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)pMVar21;
            }
            if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar45 = 0x17;
            bVar37 = *(byte *)(*(int *)(iVar7 + 0x50) + 0xb);
            bVar35 = *(byte *)(*(int *)(iVar7 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar46,iVar45,bVar35,bVar37,(void *)puVar53[-0x12]);
          if (((*(byte *)(*(int *)pSVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar27 != (GameApp *)0x0) {
            pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
            *(NetworkManager **)(iVar26 + 0xc) = pNVar28;
            pNVar46 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar46,(void *)0x0);
            if (pNVar46 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar46->m_Parent)->instanceID = (int)pSVar12;
              pNVar46->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar26 + 0x10) != 0) {
                (pNVar46->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar26 + 0x10) + 0xc);
                pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar27 != (GameApp *)0x0) {
                  pSVar23 = GameApp::get_UUID(pGVar27,(void *)0x0);
                  (pNVar46->m_Rect).m_YMin = (float)pSVar23;
                  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar27 != (GameApp *)0x0) &&
                     (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0),
                     pUVar19 != (UserState *)0x0)) {
                    fVar13 = (float)UserState::GetMithril(pUVar19,(void *)0x0);
                    (pNVar46->m_Rect).m_Width = fVar13;
                    (pNVar46->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar26 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar26 + 0xc),pNVar46,(void *)0x0);
                      pMVar21 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar21 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar21->m_beginTime).ticks._ticks = extraout_r0_06;
                        if (((*(byte *)(*(int *)ui_00 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui_00 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar11 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar11,true,(void *)0x0);
                          iVar26 = *(int *)PTR_DAT_0127f128;
                          puVar53[-10] = puVar53[-10];
                          puVar53[-0xb] = puVar53[-0xb];
                          puVar53[-0xc] = puVar53[-0xd];
                          puVar53[-0xd] = puVar53[-0xe];
                          if (cRam01424638 == '\0') {
                            uVar8 = func_0x00e8f1d0(0x7c5,iVar26,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                            cRam01424638 = '\x01';
                          }
                          if (iVar26 == 0) {
                            uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar53 + -0xf,3,iVar26);
                            uVar8 = (**(code **)puVar53[-0xe])(puVar53[-0xf]);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar8,0);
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
    iVar45 = func_0x00e899f0();
    puVar53[-0x13] = 0x1eb5db;
    puVar53[-0x14] = puVar53 + -0xb;
    puVar53[-0x15] = pSVar10;
    puVar53[-0x16] = pMVar21;
    if (cRam0141e3f8 == '\0') {
      uVar8 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar8;
      uVar8 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar8;
      cRam0141e3f8 = '\x01';
    }
    puVar53[-0x18] = 0;
    puVar53[-0x19] = 0;
    puVar53[-0x17] = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar19 = *(UserState **)(iVar45 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar53 + -0x1c),(void *)0x0,(void *)0x0);
    puVar53[-0x17] = puVar53[-0x1a];
    *(undefined8 *)(puVar53 + -0x19) = *(undefined8 *)(puVar53 + -0x1c);
    __this_13.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_13.ticks._ticks._0_4_ = puVar53 + -0x19;
    __this_13.kind = 0;
    pSVar10 = System.DateTime::ToString(__this_13,format,(void *)puVar53[-0x1c]);
    if (pUVar19 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar19,pSVar10,(void *)0x0);
      if (*(UserState **)(iVar45 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar45 + 0x10),(void *)0x0);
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
    uVar58 = func_0x00e899f0();
    pUVar29 = (UIDialog *)((ulonglong)uVar58 >> 0x20);
    iVar7 = (int)uVar58;
    puVar53[-0x1d] = MessageBoxUI::CreateQueryGuest + 1;
    puVar53[-0x1e] = puVar53 + -0x14;
    puVar53[-0x1f] = pNVar46;
    puVar53[-0x20] = pUVar19;
    puVar53[-0x21] = iVar45;
    puVar53[-0x22] = iVar26;
    puVar53[-0x23] = pSVar12;
    puVar53[-0x24] = ui_00;
    pUVar41 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar8 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar8;
      uVar8 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
      uVar8 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
      uVar8 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
      uVar8 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar8;
      cRam0141e430 = '\x01';
    }
    puVar53[-0x2a] = 0;
    puVar53[-0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar53[-0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar53[-0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
      pUVar41 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar7 + 0x48) = 0;
    }
    pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar24 != (Res2DManager *)0x0) {
      pUVar41 = pRVar24->vUI;
    }
    iVar26 = extraout_r3_01;
    puVar50 = extraout_r2_11;
    if (pRVar24 != (Res2DManager *)0x0 && pUVar41 != (UIDialog *)0x0) {
      uVar25 = pUVar41->m_Id;
      puVar53[-0x3c] = pUVar29;
      if (uVar25 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = (UnitUI *)(pUVar41->m_textShowRect).m_Height;
      pUVar29 = *(UIDialog **)(iVar7 + 0x3c);
      pUVar41 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar41,(UIStateManager *)pUVar29,2,(void *)0x0);
      *(UIDialog **)(iVar7 + 0x48) = pUVar41;
      if (pUVar41 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar41,(void *)0x0);
        *(char *)(iVar7 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar7 + 0x48) != 0) {
          func_0x00e97d5c(puVar53 + -0x26,0xe);
          (**(code **)puVar53[-0x25])(puVar53[-0x26]);
          pUVar41 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar29 = *(UIDialog **)(iVar7 + 0x48);
          iVar45 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar45 = *(int *)pUVar41;
          }
          if (pUVar29 != (UIDialog *)0x0) {
            pUVar41 = (UIDialog *)0x0;
            bVar37 = *(byte *)(*(int *)(iVar45 + 0x50) + 0x2a);
            puVar53[-0x41] = (uint)*(byte *)(*(int *)(iVar45 + 0x50) + 0x2b);
            puVar53[-0x40] = 0;
            UIDialog::AddBGFrame
                      (pUVar29,ui_00,0,bVar37,*(byte *)(puVar53 + -0x41),(void *)puVar53[-0x40]);
            if (ui_00 != (UnitUI *)0x0) {
              pUVar29 = *(UIDialog **)(iVar7 + 0x48);
              puVar53[-0x41] = 3;
              puVar53[-0x40] = 0;
              UVar57 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar53 + -0x2e),(int)ui_00,0,0,(void *)puVar53[-0x41])
              ;
              if (pUVar29 != (UIDialog *)0x0) {
                puVar53[-0x41] = puVar53[-0x2b];
                puVar53[-0x40] = ui_00;
                puVar53[-0x3f] = 1;
                puVar53[-0x3e] = extraout_r2_11;
                puVar53[-0x3d] = 0;
                UIDialog::AddBGImage
                          (pUVar29,UVar57,(UnitUI *)puVar53[-0x2e],puVar53[-0x2d],
                           (byte)puVar53[-0x2c],(void *)puVar53[-0x41]);
                puVar50 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar41 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar41);
                iVar26 = func_0x00e860a0(pUVar41,2);
                if (iVar26 != 0) {
                  uVar25 = *(uint *)(iVar26 + 0xc);
                  if (uVar25 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar25 = *(uint *)(iVar26 + 0xc);
                  }
                  *(undefined1 *)(iVar26 + 0x10) = 1;
                  if (uVar25 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar26 + 0x11) = 5;
                  pUVar41 = (UIDialog *)*puVar50;
                  func_0x00e87108(pUVar41);
                  pUVar29 = (UIDialog *)func_0x00e860a0(pUVar41,2);
                  if (pUVar29 != (UIDialog *)0x0) {
                    pvVar9 = (void *)pUVar29->m_Id;
                    if (pvVar9 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar9 = (void *)pUVar29->m_Id;
                    }
                    *(undefined1 *)&(pUVar29->m_Rect).m_XMin = 2;
                    if (pvVar9 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    puVar53[-0x3b] = puVar50;
                    *(undefined1 *)((int)&(pUVar29->m_Rect).m_XMin + 1) = 6;
                    pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                    if (pUVar31 != (UIDialog *)0x0) {
                      puVar50 = (undefined4 *)0x0;
                      pUVar41 = (UIDialog *)0x4;
                      puVar53[-0x41] = 4;
                      puVar53[-0x40] = iVar26;
                      puVar53[-0x3f] = 0;
                      UIDialog::AddButton(pUVar31,0,0,ui_00,puVar53[-0x41],(void *)puVar53[-0x40],
                                          (void *)puVar53[-0x3f]);
                      pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                      if (pUVar31 != (UIDialog *)0x0) {
                        puVar53[-0x41] = 4;
                        puVar53[-0x40] = pUVar29;
                        puVar53[-0x3f] = 0;
                        UIDialog::AddButton(pUVar31,0,1,ui_00,puVar53[-0x41],(void *)puVar53[-0x40],
                                            (void *)puVar53[-0x3f]);
                        pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                        puVar53[-0x41] = 5;
                        puVar53[-0x40] = 0;
                        UVar57 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar53 + -0x32),(int)ui_00,0,0,
                                            (void *)puVar53[-0x41]);
                        pUVar41 = (UIDialog *)0x0;
                        if (pUVar31 != (UIDialog *)0x0) {
                          puVar53[-0x41] = puVar53[-0x30];
                          puVar53[-0x40] = puVar53[-0x2f];
                          puVar53[-0x3f] = 0;
                          UIDialog::SetButtonPosition(pUVar31,0,UVar57,(void *)puVar53[-0x32]);
                          pUVar29 = (UIDialog *)puVar53[-0x3b];
                          pUVar41 = pUVar29->klass;
                          func_0x00e87108(pUVar41);
                          iVar26 = func_0x00e860a0(pUVar41,2);
                          if (iVar26 != 0) {
                            if (*(uint *)(iVar26 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar26 + 0x11) = 3;
                            pUVar41 = pUVar29->klass;
                            func_0x00e87108(pUVar41);
                            pUVar29 = (UIDialog *)func_0x00e860a0(pUVar41,2);
                            if (pUVar29 != (UIDialog *)0x0) {
                              pvVar9 = (void *)pUVar29->m_Id;
                              if (pvVar9 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar9 = (void *)pUVar29->m_Id;
                              }
                              *(undefined1 *)&(pUVar29->m_Rect).m_XMin = 2;
                              if (pvVar9 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar29->m_Rect).m_XMin + 1) = 4;
                              pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                              if (pUVar31 != (UIDialog *)0x0) {
                                puVar50 = (undefined4 *)0x0;
                                puVar53[-0x41] = 4;
                                puVar53[-0x40] = iVar26;
                                puVar53[-0x3f] = 0;
                                UIDialog::AddButton(pUVar31,1,0,ui_00,puVar53[-0x41],
                                                    (void *)puVar53[-0x40],(void *)puVar53[-0x3f]);
                                pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                                if (pUVar31 != (UIDialog *)0x0) {
                                  iVar26 = 4;
                                  puVar53[-0x41] = 4;
                                  puVar53[-0x40] = pUVar29;
                                  puVar53[-0x3f] = 0;
                                  UIDialog::AddButton(pUVar31,1,1,ui_00,puVar53[-0x41],
                                                      (void *)puVar53[-0x40],(void *)puVar53[-0x3f])
                                  ;
                                  pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                                  puVar53[-0x41] = 6;
                                  puVar53[-0x40] = 0;
                                  UVar57 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar53 + -0x36),(int)ui_00,0,0,
                                                      (void *)puVar53[-0x41]);
                                  pUVar41 = (UIDialog *)0x0;
                                  if (pUVar31 != (UIDialog *)0x0) {
                                    puVar53[-0x41] = puVar53[-0x34];
                                    puVar53[-0x40] = puVar53[-0x33];
                                    puVar53[-0x3f] = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar31,1,UVar57,(void *)puVar53[-0x36]);
                                    puVar53[-0x41] = 4;
                                    puVar53[-0x40] = 0;
                                    UVar57 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar53 + -0x3a),(int)ui_00,0,0,
                                                        (void *)puVar53[-0x41]);
                                    puVar50 = puVar53 + -0x2a;
                                    *puVar50 = ((UnitUI *)(puVar53 + -0x3a))->klass;
                                    puVar53[-0x29] = puVar53[-0x39];
                                    puVar53[-0x28] = puVar53[-0x38];
                                    puVar53[-0x27] = puVar53[-0x37];
                                    pUVar31 = *(UIDialog **)(iVar7 + 0x48);
                                    __this_07.m_XMin = UnityEngine.Rect::get_x(UVar57,puVar50);
                                    __this_07.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_07.m_Width = (float)extraout_var_04._4_4_;
                                    __this_07.m_Height = (float)extraout_var_04._8_4_;
                                    __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,puVar50);
                                    __this_08.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_08.m_Width = (float)extraout_var_05._4_4_;
                                    __this_08.m_Height = (float)extraout_var_05._8_4_;
                                    __this_09.m_XMin =
                                         UnityEngine.Rect::get_width(__this_08,puVar50);
                                    __this_09.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_09.m_Width = (float)extraout_var_06._4_4_;
                                    __this_09.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_09,puVar50);
                                    pUVar29 = (UIDialog *)0x0;
                                    pUVar41 = extraout_r0_07;
                                    iVar26 = extraout_r0_08;
                                    ui_00 = method_02;
                                    if (pUVar31 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      puVar53[-0x40] = 0;
                                      puVar53[-0x41] = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar31,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_02);
                                      pUVar41 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar29 = *(UIDialog **)(iVar7 + 0x48);
                                      iVar45 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar45 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar45 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar45 = *(int *)pUVar41;
                                      }
                                      if (pUVar29 != (UIDialog *)0x0) {
                                        iVar45 = *(int *)(iVar45 + 0x50);
                                        pUVar41 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar45 + 0x154);
                                        iVar26 = *(int *)(iVar45 + 0x15c);
                                        uVar8 = *(undefined4 *)(iVar45 + 0x160);
                                        pSVar10 = *(System_String **)PTR_DAT_0127d408;
                                        puVar53[-0x41] = *(undefined4 *)(iVar45 + 0x158);
                                        puVar53[-0x40] = iVar26;
                                        puVar53[-0x3f] = uVar8;
                                        puVar53[-0x3e] = 0;
                                        puVar53[-0x3d] = 0;
                                        UIDialog::SetText(pUVar29,pSVar10,
                                                          (System_String *)puVar53[-0x3c],color_00,
                                                          alignment,(void *)puVar53[-0x41]);
                                        if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,
                                                             (void *)0x0);
                                          uVar8 = *(undefined4 *)(iVar7 + 0x48);
                                          func_0x00e97d5c(puVar53 + -0x26,0xf,iVar7);
                                          (**(code **)puVar53[-0x25])(puVar53[-0x26],uVar8);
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
    puVar53[-0x42] = MainMenuUI::GetRandomString + 1;
    puVar53[-0x43] = puVar53 + -0x1e;
    puVar53[-0x44] = iVar26;
    puVar53[-0x45] = pUVar29;
    puVar53[-0x46] = pUVar41;
    puVar53[-0x47] = puVar50;
    puVar53[-0x48] = iVar7;
    puVar53[-0x49] = ui_00;
    if (cRam0141e3ec == '\0') {
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    }
    puVar33 = PTR_DAT_0127c380;
    iVar26 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar33;
    }
    pvVar6 = (void *)**(undefined4 **)(iVar26 + 0x50);
    iVar26 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar3 = PTR_DAT_0127c640;
    *(short *)(puVar53 + -0x4a) = (short)iVar26;
    pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar53 + -0x4a);
    pSVar10 = System.String::Concat((void *)0x0,pvVar6,pvVar9,(void *)0x0);
    iVar26 = extraout_r1_04;
    if (0 < extraout_r1_04) {
      do {
        iVar45 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar53 + -0x4b) = (short)iVar45;
        pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar3,puVar53 + -0x4b);
        iVar45 = *(int *)puVar33;
        if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar10 = System.String::Concat((void *)0x0,pSVar10,pvVar9,(void *)0x0);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar8 = puVar53[-6];
  pTVar40 = (TimeManager *)puVar53[-5];
  pSVar10 = (System_String *)puVar53[-3];
  puVar53[-1] = puVar53[-1];
  puVar53[-2] = puVar53[-2];
  puVar53[-3] = pSVar10;
  puVar53[-4] = puVar53[-4];
  puVar53[-5] = pTVar40;
  puVar53[-6] = unaff_r11;
  puVar53[-7] = pMVar49;
  puVar53[-8] = uVar8;
  if (cRam0141e3e4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    pSVar10 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar8;
    uVar8 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar8;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 0xb) {
    return;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 8) {
    pNVar46 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar11,(System_String *)pNVar46,(void *)0x0);
      pMVar49 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar12 = System.String::Concat
                          ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar46,
                           (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      if (pMVar21->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar21->netLoadingUI,0x1e,method_11);
        pSVar10 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar27 != (GameApp *)0x0) &&
           (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 != (UserState *)0x0)) {
          iVar26 = UserState::GetMithril(pUVar19,(void *)0x0);
          pTVar40 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar46 = pMVar21->netLoadingUI;
          iVar45 = *(int *)PTR_DAT_0127e7f0;
          if (iVar26 < 20000) {
            if (((*(ushort *)(iVar45 + 0xac) & 0x100) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar45 = *(int *)pTVar40;
            }
            if (pNVar46 != (NetLoadingUI *)0x0) {
              iVar26 = 2;
              bVar37 = *(byte *)(*(int *)(iVar45 + 0x50) + 0xb);
              bVar35 = *(byte *)(*(int *)(iVar45 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar46,iVar26,bVar35,bVar37,(void *)puVar53[-9]);
              if (((*(byte *)(*(int *)pSVar10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar27 != (GameApp *)0x0) {
                pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
                pMVar21->networkMgr = pNVar28;
                pNVar46 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar46,(void *)0x0);
                pSVar10 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar46 != (NetLoadingUI *)0x0) {
                  pNVar46->m_Parent = pSVar10;
                  if (((*(byte *)(*(int *)pMVar49 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar49 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar10,
                                       (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
                  pNVar46->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar21->userState != (UserState *)0x0) {
                    (pNVar46->m_Rect).m_XMin = (float)pMVar21->userState->serverVersion;
                    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar27 != (GameApp *)0x0) {
                      pSVar12 = GameApp::get_UUID(pGVar27,(void *)0x0);
                      (pNVar46->m_Rect).m_YMin = (float)pSVar12;
                      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar27 != (GameApp *)0x0) &&
                         (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0),
                         pUVar19 != (UserState *)0x0)) {
                        fVar13 = (float)UserState::GetMithril(pUVar19,(void *)0x0);
                        (pNVar46->m_Rect).m_Width = fVar13;
                        (pNVar46->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar21->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar21->networkMgr,pNVar46,(void *)0x0);
                          pTVar40 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar40 != (TimeManager *)0x0) {
                            pTVar40->LastSynTime = extraout_r0_02;
                            if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar11 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar11-><IsGuest>k__BackingField = false;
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
            if (((*(ushort *)(iVar45 + 0xac) & 0x100) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar45 = *(int *)pTVar40;
            }
            if (pNVar46 != (NetLoadingUI *)0x0) {
              iVar26 = 0x17;
              bVar37 = *(byte *)(*(int *)(iVar45 + 0x50) + 0xb);
              bVar35 = *(byte *)(*(int *)(iVar45 + 0x50) + 0x2e);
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
    pNVar46 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar33 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar11,(System_String *)pNVar46,(void *)0x0);
    if (pMVar21->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar21->netLoadingUI,0x1e,method_12);
    pSVar10 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar26 = UserState::GetMithril(pUVar19,(void *)0x0);
    pTVar40 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar46 = pMVar21->netLoadingUI;
    iVar45 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar26) {
      if (((*(ushort *)(iVar45 + 0xac) & 0x100) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar45 = *(int *)pTVar40;
      }
      if (pNVar46 != (NetLoadingUI *)0x0) {
        iVar26 = 0x17;
        bVar37 = *(byte *)(*(int *)(iVar45 + 0x50) + 0xb);
        bVar35 = *(byte *)(*(int *)(iVar45 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar45 + 0xac) & 0x100) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar45 = *(int *)pTVar40;
    }
    if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar26 = 2;
    bVar37 = *(byte *)(*(int *)(iVar45 + 0x50) + 0xb);
    bVar35 = *(byte *)(*(int *)(iVar45 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar46,iVar26,bVar35,bVar37,(void *)puVar53[-9]);
    if (((*(byte *)(*(int *)pSVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar27 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar28 = GameApp::CreateNetwork(pGVar27,(void *)0x0);
    pMVar21->networkMgr = pNVar28;
    pNVar46 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar46,(void *)0x0);
    puVar3 = PTR_DAT_0127e61c;
    if (pNVar46 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar46->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar46->m_Id = (int)*(void **)puVar3;
    if (pMVar21->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar46->m_Rect).m_XMin = (float)pMVar21->userState->serverVersion;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar27 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar12 = GameApp::get_UUID(pGVar27,(void *)0x0);
    (pNVar46->m_Rect).m_YMin = (float)pSVar12;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar13 = (float)UserState::GetMithril(pUVar19,(void *)0x0);
    (pNVar46->m_Rect).m_Width = fVar13;
    (pNVar46->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar21->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar21->networkMgr,pNVar46,(void *)0x0);
    pTVar40 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar40 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar40->LastSynTime = extraout_r0_03;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar26 = func_0x00e899f0();
  puVar53[-10] = 0x1e934b;
  puVar53[-0xb] = puVar53 + -2;
  puVar53[-0xc] = pSVar10;
  puVar53[-0xd] = pNVar46;
  puVar53[-0xe] = pTVar40;
  puVar53[-0xf] = puVar33;
  pSVar10 = (System_String *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar8;
  }
  pMVar14 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar27 == (GameApp *)0x0) ||
     (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar19->showRewardMsg == false) {
      return;
    }
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    pSVar10 = (System_String *)func_0x00e860a0(uVar8,5);
    if (pSVar10 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar10->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar40 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      iVar45 = func_0x00e87760(*(undefined4 *)((int)pSVar10->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar45 != 1) goto LAB_001e9670;
      uVar8 = pTVar40->klass;
    }
    *(undefined4 *)((int)&pSVar10[1].klass + 2) = uVar8;
    if (((*(byte *)(*(int *)pMVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_001e9668;
    puVar53[-0x12] = pUVar19->rewardNumber;
    pMVar14 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar53 + -0x12);
    if (*(uint *)&pSVar10->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar14 != (MessageBoxUI *)0x0) &&
       (iVar45 = func_0x00e87760(*(undefined4 *)((int)pSVar10->klass + 0x18),pMVar14->klass),
       iVar45 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar10[1].monitor + 2) = pMVar14;
    if (*(uint *)&pSVar10->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar40 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      iVar45 = func_0x00e87760(*(undefined4 *)((int)pSVar10->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar45 != 1) goto LAB_001e9670;
      uVar8 = pTVar40->klass;
    }
    *(undefined4 *)((int)&pSVar10[1].length + 2) = uVar8;
    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar27 == (GameApp *)0x0) ||
       (pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0), pUVar19 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar14 = pUVar19->rewardAdsName;
    if (*(uint *)&pSVar10->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar14 != (MessageBoxUI *)0x0) &&
       (iVar45 = func_0x00e87760(*(undefined4 *)((int)pSVar10->klass + 0x18),pMVar14->klass),
       iVar45 == 0)) goto LAB_001e9670;
    pSVar10[2].klass = pMVar14;
    if (*(uint *)&pSVar10->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar40 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar9 = (void *)0x0;
    }
    else {
      iVar45 = func_0x00e87760(*(undefined4 *)((int)pSVar10->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar45 != 1) goto LAB_001e9670;
      pvVar9 = pTVar40->klass;
    }
    pSVar10[2].monitor = pvVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,(void *)0x0);
    pTVar40 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar14 = *(MessageBoxUI **)(iVar26 + 0x58);
    iVar45 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar45 = *(int *)pTVar40;
    }
    if ((pMVar14 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar14,pSVar10,*(byte *)(*(int *)(iVar45 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar45 + 0x50) + 0x1c),(void *)puVar53[-0x13]),
       *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(puVar53 + -0x11,0xe);
      (**(code **)puVar53[-0x10])(puVar53[-0x11]);
      pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar27 != (GameApp *)0x0) {
        pTVar40 = (TimeManager *)0x0;
        pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0);
        if (pUVar19 != (UserState *)0x0) {
          pUVar19->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar45 = func_0x001c50f0();
  puVar53[-0x14] = MainMenuUI::ShowPromotion + 1;
  puVar53[-0x15] = puVar53 + -0xb;
  puVar53[-0x16] = pMVar14;
  puVar53[-0x17] = pSVar10;
  puVar53[-0x18] = pTVar40;
  puVar53[-0x19] = pMVar49;
  puVar53[-0x1a] = iVar26;
  if (cRam0141e3c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar27 != (GameApp *)0x0) {
    pUVar19 = GameApp::GetUserState(pGVar27,(void *)0x0);
    cVar1 = '\0';
    if (pUVar19 != (UserState *)0x0) {
      cVar1 = pUVar19->showPromotion;
    }
    if (pUVar19 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar45 + 0x58) != (UIControl *)0x0) {
      bVar5 = UIControl::get_Visible(*(UIControl **)(iVar45 + 0x58),(void *)0x0);
      puVar33 = PTR_DAT_0127e7f0;
      if (bVar5) {
        return;
      }
      if (pUVar19->m_promotion != (Promotion *)0x0) {
        pMVar14 = *(MessageBoxUI **)(iVar45 + 0x58);
        pSVar10 = pUVar19->m_promotion->m_msg;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar33;
        }
        if ((pMVar14 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar14,pSVar10,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x20),(void *)puVar53[-0x1d]),
           *(int *)(iVar45 + 0x58) != 0)) {
          func_0x00e97d5c(puVar53 + -0x1c,0xe);
          (**(code **)puVar53[-0x1b])(puVar53[-0x1c]);
          pUVar19->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar26 = func_0x00e899f0();
  puVar53[-0x1e] = 0x1e977f;
  puVar53[-0x1f] = puVar53 + -0x15;
  if (*(int *)(iVar26 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
