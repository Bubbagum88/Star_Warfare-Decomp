// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__StartLoading (StartMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26b110

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::StartLoading(StartMenuScript *__this,byte mode,int nMax,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar4;
  int iVar5;
  void *method_00;
  System_AsyncCallback *__this_01;
  ReceivedPacketCache *__this_02;
  System_String *pSVar6;
  Lobby *pLVar7;
  System_String *pSVar8;
  float fVar9;
  float extraout_r0_02;
  float extraout_r0_03;
  MessageBoxUI *pMVar10;
  UIDialog *pUVar11;
  UIDialog *method_01;
  UIDialog *extraout_r0_04;
  UIDialog *extraout_r0_05;
  float x;
  UserState *pUVar12;
  AudioManager *pAVar13;
  UIImage *pUVar14;
  UserState *pUVar15;
  UserData *__this_03;
  char *pcVar16;
  StartMenuScript *pSVar17;
  MainMenuUI *pMVar18;
  MainMenuUI *pMVar19;
  System_String *pSVar20;
  undefined4 extraout_r0_06;
  uint uVar21;
  UnitUI *method_02;
  UIDialog *extraout_r0_07;
  int extraout_r0_08;
  float x_00;
  Res2DManager *pRVar22;
  int iVar23;
  undefined4 uVar24;
  GameApp *pGVar25;
  NetworkManager *pNVar26;
  TimeManager *pTVar27;
  UnityEngine_Object *pUVar28;
  UnityEngine_GameObject *x_01;
  TimeScript *__this_04;
  void *pvVar29;
  UIDialog *pUVar30;
  System_Collections_ArrayList *pSVar31;
  UIDialog *pUVar32;
  UIStateManager *pUVar33;
  undefined *extraout_r1;
  undefined *puVar34;
  void *method_03;
  int extraout_r1_00;
  undefined **ppuVar35;
  void *method_04;
  undefined **extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_05;
  void *method_06;
  int extraout_r1_04;
  undefined *puVar36;
  void *extraout_r1_05;
  void *method_07;
  byte bVar37;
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
  UnityEngine_Object *extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_13;
  UIManager *extraout_r2_08;
  UIManager *pUVar38;
  void *method_14;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_15;
  undefined4 *extraout_r2_11;
  OptionsUI *pOVar39;
  byte bVar40;
  UIDialog *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar41;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  char *pcVar42;
  UIDialog *pUVar43;
  UIDialog *pUVar44;
  AdsUI *pAVar45;
  UIScroller *__this_05;
  UIScroller *pUVar46;
  int iVar47;
  NetLoadingUI *pNVar48;
  UserState *pUVar49;
  undefined4 *puVar50;
  UIDialog **ppUVar51;
  UnitUI *ui;
  UnityEngine_Object *original;
  MainMenuUI *pMVar52;
  UIDialog *unaff_r10;
  undefined4 *puVar53;
  UIDialog *unaff_r11;
  UIDialog **ppUVar54;
  UIDialog **ppUVar55;
  undefined4 *puVar56;
  undefined4 uVar57;
  code *pcVar58;
  UIDialog *pUVar59;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar60;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined8 uVar61;
  System_DateTime __this_14;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined1 auStack_148 [24];
  System_DateTime SStack_bc;
  float fStack_b0;
  System_TimeSpan SStack_ac;
  System_DateTime SStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  UIDialog *pUStack_90;
  UIScroller *pUStack_8c;
  UserState *pUStack_88;
  void *in_stack_ffffff80;
  undefined4 uStack_7c;
  UnityEngine_Object *pUStack_78;
  System_Collections_ArrayList *pSStack_50;
  undefined4 *puStack_4c;
  UIStateManager *pUStack_48;
  StartMenuScript *pSStack_44;
  UIImage *pUStack_40;
  UIImage *pUStack_3c;
  FrUIText *pFStack_38;
  FrUIText *pFStack_34;
  UIDialogButton *pUStack_30;
  UIScroller *pUStack_2c;
  UIImage *pUStack_28;
  FrUIText *pFStack_24;
  
  pUVar14 = (UIImage *)((int)register0x00000054 + -8);
  original = (UnityEngine_Object *)0x0;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar22,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  uVar61 = func_0x00e899f0();
  iVar23 = (int)((ulonglong)uVar61 >> 0x20);
  pFStack_24 = (FrUIText *)(FrClose + 1);
  if (iVar23 == 0) {
    return;
  }
  pUStack_28 = pUVar14;
  if (iVar23 == 1) {
    if (*(int *)((int)uVar61 + 0x54) != 0) goto LAB_0026f1b0;
    uVar61 = func_0x00e899f0();
  }
  if ((int)((ulonglong)uVar61 >> 0x20) == 2) {
    if (*(int *)((int)uVar61 + 0x3c) != 0) goto LAB_0026f1b0;
    uVar61 = func_0x00e899f0();
  }
  iVar23 = (int)((ulonglong)uVar61 >> 0x20);
  if (iVar23 - 3U < 2) {
    return;
  }
  if (iVar23 == 5) {
    if (*(int *)((int)uVar61 + 0x44) != 0) goto LAB_0026f1b0;
    uVar61 = func_0x00e899f0();
  }
  uVar21 = (uint)((ulonglong)uVar61 >> 0x20);
  iVar23 = (int)uVar61;
  if ((uVar21 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar21 == 8) {
LAB_0026f1a4:
    iVar23 = *(int *)(iVar23 + 0x4c);
  }
  else {
    if (uVar21 == 10) {
      if (*(int *)(iVar23 + 0x48) != 0) goto LAB_0026f1b0;
      iVar23 = func_0x00e899f0();
      goto LAB_0026f1a4;
    }
    if (uVar21 != 0xb) {
      return;
    }
    iVar23 = *(int *)(iVar23 + 0x50);
  }
  if (iVar23 != 0) {
LAB_0026f1b0:
    func_0x00e97d5c(&pUStack_30,6);
    (*pUStack_2c->klass)(pUStack_30);
    return;
  }
  uVar61 = func_0x00e899f0();
  puVar36 = (undefined *)((ulonglong)uVar61 >> 0x20);
  pSVar17 = (StartMenuScript *)uVar61;
  pFStack_34 = (FrUIText *)(FrUpdate + 1);
  pUStack_48 = (UIStateManager *)0x0;
  pUVar49 = (UserState *)&cRam0141ed78;
  puVar34 = puVar36;
  pSStack_44 = __this;
  pUStack_40 = (UIImage *)nMax;
  pUStack_3c = (UIImage *)(uint)mode;
  pFStack_38 = (FrUIText *)&pUStack_28;
  if (cRam0141ed78 == '\0') {
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(0x311);
    *(undefined4 *)PTR_DAT_0127eee4 = uVar24;
    uVar24 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar24;
    uVar24 = func_0x00e8e864(0x80000260);
    *(undefined4 *)PTR_DAT_0127f39c = uVar24;
    uVar24 = func_0x00e8f1d0(0x560);
    *(undefined4 *)PTR_DAT_0127f6b8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x561);
    puVar34 = PTR_DAT_0127f6bc;
    *(undefined4 *)PTR_DAT_0127f6bc = uVar24;
    cRam0141ed78 = '\x01';
  }
  UpdateNetwork(pSVar17,puVar34);
  uVar21 = 0;
  if (pSVar17->bConnection == false) {
LAB_0026f2dc:
    if (puVar36 == (undefined *)0x0) {
      iVar23 = 2;
      bVar3 = false;
      goto LAB_0026f37a;
    }
    if (puVar36 == (undefined *)0x1) {
      if (pSVar17->loadingUI != (LoadingUI *)0x0) {
        func_0x00e97d5c(&pSStack_50,7);
        (*(code *)*puStack_4c)(pSStack_50);
        iVar23 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pSVar17,(void *)0x0);
        pUVar49 = (UserState *)PTR_DAT_0127eee4;
        if (iVar23 != 0) {
          return;
        }
        bVar40 = pSVar17->LoadingState;
        iVar23 = *(int *)PTR_DAT_0127eee4;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar49;
        }
        uVar61 = CONCAT44(*(byte **)(iVar23 + 0x50),iVar23);
        if (bVar40 != **(byte **)(iVar23 + 0x50)) goto LAB_0026f3ac;
        pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = 0;
        if (pRVar22 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(pRVar22,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar23 = *(int *)pUVar49;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)pUVar49;
          }
          bVar40 = *(byte *)(*(int *)(iVar23 + 0x50) + 1);
          goto LAB_0026f506;
        }
      }
    }
    else {
      if (puVar36 == (undefined *)0x2) {
        if (pSVar17->mainMenuUI != (MainMenuUI *)0x0) goto LAB_0026f574;
        func_0x00e899f0(uVar21);
      }
      if (puVar36 + -3 < (undefined *)0x2) {
        return;
      }
      if (puVar36 == (undefined *)0x5) {
        if (pSVar17->makePackageUI != (MakePackageUI *)0x0) goto LAB_0026f574;
        uVar61 = func_0x00e899f0();
LAB_0026f3ac:
        bVar40 = pSVar17->LoadingState;
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)((int)pUVar49->klass + 0x50),pUVar49->klass);
        }
        puVar34 = PTR_DAT_0127cb14;
        if (bVar40 == *(byte *)((int)((ulonglong)uVar61 >> 0x20) + 1)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar21 = 0;
          if (pGVar25 != (GameApp *)0x0) {
            pvVar29 = extraout_r1_05;
            if (pGVar25->UIInit == false) {
              pUVar28 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b8,(void *)0x0);
              original = (UnityEngine_Object *)0x0;
              if ((pUVar28 != (UnityEngine_Object *)0x0) &&
                 (pUVar28->klass == *(void **)PTR_DAT_0127c750)) {
                original = pUVar28;
              }
              UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
              if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              uVar21 = 0;
              if (pGVar25 == (GameApp *)0x0) goto LAB_0026f58c;
              pvVar29 = (void *)0x1;
              pGVar25->UIInit = true;
            }
            InitUserState(pSVar17,pvVar29);
            pvVar29 = pUVar49->klass;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar29 = pUVar49->klass;
            }
            if (*(char *)(*(int *)((int)pvVar29 + 0x50) + 3) != '\0') {
              x_01 = UnityEngine.GameObject::Find
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f6bc,(void *)0x0);
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar3) {
                uVar21 = 1;
                if (x_01 == (UnityEngine_GameObject *)0x0) goto LAB_0026f58c;
                __this_04 = (TimeScript *)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (x_01,*(void **)PTR_DAT_0127f39c);
                bVar3 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar3) {
                  uVar21 = 1;
                  if (__this_04 == (TimeScript *)0x0) goto LAB_0026f58c;
                  TimeScript::GetPromotion(__this_04,(void *)0x0);
                }
              }
            }
            pvVar29 = pUVar49->klass;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar29 = pUVar49->klass;
            }
            bVar40 = *(byte *)(*(int *)((int)pvVar29 + 0x50) + 2);
LAB_0026f506:
            pSVar17->LoadingState = bVar40;
            return;
          }
        }
        else {
LAB_0026f524:
          iVar23 = (int)((ulonglong)uVar61 >> 0x20);
          bVar40 = pSVar17->LoadingState;
          if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)((int)pUVar49->klass + 0x50);
          }
          if (bVar40 != *(byte *)(iVar23 + 2)) {
            return;
          }
          uVar21 = 0;
          if (pSVar17->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(pSVar17->loadingUI,(void *)0x0);
            if (!bVar3) {
              return;
            }
            iVar23 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pSVar17,(void *)0x0);
            bVar3 = true;
LAB_0026f37a:
            UIStateManager::FrGoToPhase
                      ((UIStateManager *)pSVar17,iVar23,bVar3,false,false,(void *)0x0);
            return;
          }
        }
      }
      else {
        uVar21 = (uint)puVar36 & 0xfffffffe;
        if (uVar21 == 6) {
          return;
        }
        if (puVar36 == (undefined *)0x8) {
          pOVar39 = pSVar17->optionsUI;
        }
        else {
          if (puVar36 == (undefined *)0xa) {
            if (pSVar17->propsStoreUI != (PropsStoreUI *)0x0) goto LAB_0026f574;
            uVar61 = func_0x00e899f0();
            goto LAB_0026f524;
          }
          if (puVar36 != (undefined *)0xb) {
            return;
          }
          pOVar39 = (OptionsUI *)pSVar17->extraUI;
        }
        if (pOVar39 != (OptionsUI *)0x0) {
LAB_0026f574:
          func_0x00e97d5c(&pSStack_50,7);
          (*(code *)*puStack_4c)(pSStack_50);
          return;
        }
      }
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar21 = 0;
    if (pGVar25 != (GameApp *)0x0) {
      pUVar49 = (UserState *)0x0;
      pNVar26 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
      pSVar17->networkMgr = pNVar26;
      if (pNVar26 == (NetworkManager *)0x0) {
        pSVar17->bConnection = false;
        uVar21 = 0;
      }
      else if (pNVar26->conn == (Connection *)0x0) {
        uVar21 = 0;
        pSVar17->bConnection = false;
      }
      else {
        pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = 0;
        if (pTVar27 == (TimeManager *)0x0) goto LAB_0026f58c;
        bVar3 = TimeManager::Loop(pTVar27,(void *)0x0);
        uVar21 = (uint)bVar3;
      }
      goto LAB_0026f2dc;
    }
  }
LAB_0026f58c:
  pvVar29 = (void *)func_0x00e899f0(uVar21);
  if (cRam0141ed7c == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar23;
    cRam0141ed7c = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 != (GameApp *)0x0) {
    pNVar26 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
    *(NetworkManager **)((int)pvVar29 + 0x34) = pNVar26;
    if (pNVar26 == (NetworkManager *)0x0) {
      return;
    }
    pUStack_78 = original;
    if (cRam0141dd34 == '\0') {
      uVar24 = func_0x00e8e7f8(0x300,0);
      *(undefined4 *)PTR_DAT_0127e820 = uVar24;
      uVar24 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar24;
      uVar24 = func_0x00e8f1d0(0x428);
      cRam0141dd34 = '\x01';
      *(undefined4 *)PTR_DAT_0127ea10 = uVar24;
    }
    puVar2 = PTR_DAT_0127ea10;
    puVar36 = PTR_DAT_0127e820;
    puVar34 = PTR_DAT_0127c380;
    __this_02 = pNVar26->receivedPacketCache;
    if (__this_02 != (ReceivedPacketCache *)0x0) {
      ppuVar35 = &PTR_DAT_0127ea10;
      do {
        bVar3 = ReceivedPacketCache::isEmpty(__this_02,ppuVar35);
        if (bVar3) {
          return;
        }
        if (pNVar26->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
        pvVar29 = ReceivedPacketCache::RetrivePacket(pNVar26->receivedPacketCache,method_04);
        uVar61 = func_0x001a2a3c(pvVar29,*(undefined4 *)puVar36);
        ppuVar35 = (undefined **)((ulonglong)uVar61 >> 0x20);
        iVar23 = (int)uVar61;
        if (iVar23 != 0) {
          pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar3 = System.String::op_Equality
                            ((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
          if ((bVar3) && (100 < *(byte *)(iVar23 + 8))) {
            return;
          }
          func_0x00e97d5c((int)register0x00000054 + -0x80,5,iVar23);
          (*(code *)*uStack_7c)(in_stack_ffffff80);
          ppuVar35 = extraout_r1_01;
        }
        __this_02 = pNVar26->receivedPacketCache;
      } while (__this_02 != (ReceivedPacketCache *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  pUVar30 = (UIDialog *)func_0x00e899f0();
  pUStack_78 = (UnityEngine_Object *)&cRam0141ed7c;
  puVar53 = &uStack_7c;
  pUVar43 = (UIDialog *)((int)register0x00000054 + -0x70);
  __this_05 = (UIScroller *)&cRam0141ed80;
  uStack_7c = pvVar29;
  if (cRam0141ed80 == '\0') {
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(0x45f);
    *(undefined4 *)PTR_DAT_0127f5bc = uVar24;
    cRam0141ed80 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 != (GameApp *)0x0) {
    pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0);
    __this_05 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5bc);
    UploadDataRequest::_ctor((UploadDataRequest *)__this_05,pUVar49,(void *)0x0);
    pUVar28 = pUStack_78;
    pSVar31 = pUVar30->m_Controls;
    if (pSVar31 != (System_Collections_ArrayList *)0x0) {
      pvVar29 = (void *)0x0;
      pUStack_78 = (UnityEngine_Object *)uStack_7c;
      __this_00 = (SendPacketCache *)pSVar31[2]._version;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar29 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_05,pvVar29);
      uStack_7c = &pUStack_78->klass;
      pUStack_78 = pUVar28;
      pUStack_88 = (UserState *)original;
      if (cRam0141dd30 == '\0') {
        uVar24 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar24;
        uVar24 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar24;
        uVar24 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
        uVar24 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar24;
        uVar24 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar24;
        uVar24 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar24;
      }
      puVar34 = PTR_DAT_0127e81c;
      uStack_94 = 0;
      uStack_98 = 0;
      pSVar31[2].monitor = (void *)((int)pSVar31[2].monitor + 1);
      iVar47 = pSVar31[2]._size;
      iVar23 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar34);
      if (iVar23 != 0) {
        uVar24 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar34);
        func_0x00e97d5c(&pUStack_90,4,uVar24);
        iVar23 = (*pUStack_8c->klass)(pUStack_90);
        if (iVar23 != 0) {
          if (*(uint *)(iVar23 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar34 = PTR_DAT_0127c1ec;
          pSVar31[2]._size = iVar47 + (uint)*(byte *)(iVar23 + 0x11) + 2;
          iVar23 = *(int *)puVar34;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_a4,(void *)0x0,(void *)0x0);
          d1.kind = SStack_a4.kind;
          d1.ticks._ticks = SStack_a4.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_ac,(void *)0x0,d1,*(System_DateTime *)&pSVar31[1]._items,(void *)0x0);
          uStack_94 = SStack_ac._ticks._4_4_;
          uStack_98 = (undefined4)SStack_ac._ticks;
          __this_11._ticks._4_4_ = 0;
          __this_11._ticks._0_4_ = &uStack_98;
          System.TimeSpan::get_TotalSeconds(__this_11,method_08);
          puVar36 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pvVar29 = pSVar31[2].monitor;
          __this_12._ticks._4_4_ = 0;
          __this_12._ticks._0_4_ = &uStack_98;
          System.TimeSpan::get_TotalSeconds(__this_12,method_09);
          if (pGVar25 != (GameApp *)0x0) {
            uVar61 = FixedToFP(CONCAT44(pvVar29,pvVar29),0,0,0,0x20);
            pGVar25->AverageSendPacket =
                 (float)uVar61 / (float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_00);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar23 = pSVar31[2]._size;
            __this_13._ticks._4_4_ = 0;
            __this_13._ticks._0_4_ = &uStack_98;
            System.TimeSpan::get_TotalSeconds(__this_13,method_10);
            if (pGVar25 != (GameApp *)0x0) {
              uVar61 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
              pGVar25->AverageSendByte =
                   (float)uVar61 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_01);
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                if (50.0 < pGVar25->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar25 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_b0 = pGVar25->AverageSendPacket;
                  pvVar29 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_b0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar29,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pSVar31[2].monitor = (void *)0x0;
                pSVar31[2]._size = 0;
                iVar23 = *(int *)puVar34;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_bc,(void *)0x0,(void *)0x0);
                pSVar31[2].klass = (void *)SStack_bc.kind;
                pSVar31[1]._items = (void *)(undefined4)SStack_bc.ticks._ticks;
                pSVar31[1]._version = SStack_bc.ticks._ticks._4_4_;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar23 = -(int)extraout_r1;
      puVar34 = extraout_r1;
      if (cRam0141dd28 == '\0') {
        uVar24 = func_0x00e8e7f8(0x2f2);
        puVar34 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar24;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar23 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar23 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar23 + 0x38),puVar34);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar23 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
            pvVar29 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar23 + 0x38),method_03);
            pvVar29 = (void *)func_0x001a2a3c(pvVar29,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar4 = *(void **)(iVar23 + 0x18);
            if (pvVar4 != (void *)0x0) {
              puStack_14c = PTR____gxx_personality_sj0_0127c070;
              __Unwind_SjLj_Register(auStack_164);
              if (cVar1 == '\0') {
                uStack_160 = 0xffffffff;
                uVar24 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar24;
                uStack_160 = 0xffffffff;
                uVar24 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar24;
                uStack_160 = 0xffffffff;
                uVar24 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar24;
                uStack_160 = 0xffffffff;
                uVar24 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar24;
                uStack_160 = 0xffffffff;
                uVar24 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar24;
              }
              if (pvVar29 == (void *)0x0) {
                uStack_160 = 1;
                func_0x00e899f0();
              }
              uStack_160 = 2;
              func_0x00e97d5c(&uStack_174,4,pvVar29);
              uStack_160 = 3;
              iVar23 = (*(code *)*puStack_170)(uStack_174);
              iVar47 = *(int *)((int)pvVar4 + 0x30);
              if (iVar47 == 0) {
                uStack_160 = 4;
                iVar47 = func_0x00e899f0();
                iVar23 = extraout_r2_00;
              }
              if (iVar23 == 0) {
                uStack_160 = 5;
                iVar47 = func_0x00e899f0();
                iVar23 = extraout_r2_01;
              }
              iVar5 = *(int *)(iVar47 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_160 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_160 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar4,method_00,(void *)0x0);
              iVar47 = *(int *)((int)pvVar4 + 0x30);
              if (iVar47 == 0) {
                uStack_160 = 8;
                func_0x00e899f0();
                iVar23 = extraout_r1_00;
                iVar47 = extraout_r2_02;
              }
              uVar61 = CONCAT44(iVar23,iVar5);
              if (iVar5 == 0) {
                uStack_160 = 9;
                uVar61 = func_0x00e899f0();
                iVar47 = extraout_r2_03;
              }
              pvVar4 = (void *)((ulonglong)uVar61 >> 0x20);
              uStack_160 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar61,pvVar4,0,*(int *)((int)pvVar4 + 0xc),0,
                         __this_01,*(void **)(iVar47 + 0xc),(void *)0x0);
              uStack_160 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar29,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_164);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pcVar58 = PopupGift;
  pUVar32 = (UIDialog *)func_0x00e899f0();
  pUVar33 = pUVar32->stateMgr;
  if (pUVar33 == (UIStateManager *)0x0) {
    return;
  }
  if (*(char *)((int)&(pUVar32->m_textShowRect).m_XMin + 1) != '\0') goto code_r0x001ea0f0;
  pUVar59 = (UIDialog *)(PopupGift + 1);
  ppUVar54 = &pUStack_90;
  pUVar44 = (UIDialog *)((int)register0x00000054 + -0x84);
  pUVar46 = (UIScroller *)&cRam0141ed84;
  pUStack_90 = pUVar30;
  pUStack_8c = __this_05;
  pUStack_88 = pUVar49;
  if (cRam0141ed84 == '\0') {
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    cRam0141ed84 = '\x01';
  }
  if (pUVar32->m_DisImage == (UIImage *)0x0) {
LAB_0026f766:
    pUVar59 = (UIDialog *)0x26f76b;
    iVar23 = func_0x00e899f0();
    pUVar43 = *(UIDialog **)(iVar23 + 0x3c);
    if (pUVar43 == (UIDialog *)0x0) {
      return;
    }
  }
  else {
    pUVar46 = (UIScroller *)(pUVar32->m_DisImage->m_Rect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pUVar15 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar15 == (UserState *)0x0))
    goto LAB_0026f766;
    pUVar44 = pUVar43;
    iVar23 = UserState::GetSaveNum(pUVar15,(void *)0x0);
    if ((int)pUVar46 <= iVar23) {
      UpLoadData((StartMenuScript *)pUVar32,method_07);
      pUVar32->m_DisImage = (UIImage *)0x0;
      pUStack_88 = (UserState *)pUStack_8c;
      pUStack_8c = (UIScroller *)pUStack_90;
      if (cRam0141ed88 == '\0') {
        uVar24 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar24;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_94,7,pUVar32);
      (*pUStack_90->klass)(uStack_94);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pUVar43 = (UIDialog *)pUVar32->stateMgr;
    if (pUVar43 == (UIDialog *)0x0) {
      return;
    }
    pUVar32 = pUStack_90;
    pUVar46 = pUStack_8c;
    pUVar49 = pUStack_88;
    ppUVar54 = (UIDialog **)puVar53;
  }
  ppUVar54[-1] = pUVar59;
  ppUVar54[-2] = pUVar44;
  ppUVar54[-3] = (UIDialog *)pUVar49;
  ppUVar54[-4] = (UIDialog *)pUVar46;
  ppUVar54[-5] = pUVar32;
  ppUVar54[-6] = (UIDialog *)original;
  pUVar30 = (UIDialog *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar24 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar24;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar6 != (System_String *)0x0) {
    pUVar30 = (UIDialog *)
              System.String::Replace
                        (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
    pUVar49 = (UserState *)pUVar43->m_scroller;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pUVar32;
    }
    if ((pUVar49 != (UserState *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  ((MessageBoxUI *)pUVar49,(System_String *)pUVar30,
                   *(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar23 + 0x50) + 5),
                   ppUVar54[-9]), pUVar43->m_scroller != (UIScroller *)0x0)) {
      func_0x00e97d5c(ppUVar54 + -8,0xe);
      (*ppUVar54[-7]->klass)(ppUVar54[-8]);
      return;
    }
  }
  uVar61 = func_0x00e899f0();
  pUVar44 = (UIDialog *)((ulonglong)uVar61 >> 0x20);
  pUVar59 = (UIDialog *)uVar61;
  ppUVar54[-10] = (UIDialog *)0x1e9a1f;
  ppUVar54[-0xb] = (UIDialog *)(ppUVar54 + -2);
  ppUVar54[-0xc] = (UIDialog *)pUVar49;
  ppUVar54[-0xd] = pUVar30;
  ppUVar54[-0xe] = pUVar32;
  ppUVar54[-0xf] = unaff_r11;
  ppUVar54[-0x10] = unaff_r10;
  ppUVar54[-0x11] = pUVar43;
  pUVar30 = (UIDialog *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar24 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar24;
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar24;
    cRam0141e42c = '\x01';
  }
  ppUVar54[-0x17] = (UIDialog *)0x0;
  ppUVar54[-0x16] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppUVar54[-0x15] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppUVar54[-0x14] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((UIPanelX *)pUVar59->m_BGImage != (UIPanelX *)0x0) {
    pUVar30 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)pUVar59->m_BGImage,(void *)0x0);
    pUVar59->m_BGImage = (UIImage *)0x0;
  }
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    pUVar30 = pRVar22->vUI;
  }
  pUVar32 = extraout_r3;
  unaff_r11 = extraout_r2_04;
  if (pRVar22 != (Res2DManager *)0x0 && pUVar30 != (UIDialog *)0x0) {
    uVar21 = pUVar30->m_Id;
    ppUVar54[-0x29] = pUVar44;
    if (uVar21 < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar43 = (UIDialog *)(pUVar30->m_textShowRect).m_Height;
    pUVar44 = (UIDialog *)pUVar59->stateMgr;
    pUVar30 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar30,(UIStateManager *)pUVar44,2,(void *)0x0);
    pUVar59->m_BGImage = (UIImage *)pUVar30;
    if (pUVar30 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar30,(void *)0x0);
      *(char *)&pUVar59->m_text = (char)extraout_r3;
      if (pUVar59->m_BGImage != (UIImage *)0x0) {
        func_0x00e97d5c(ppUVar54 + -0x13,0xe);
        (*ppUVar54[-0x12]->klass)(ppUVar54[-0x13]);
        pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar44 = (UIDialog *)pUVar59->m_BGImage;
        iVar23 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar30;
        }
        if (pUVar44 != (UIDialog *)0x0) {
          pUVar30 = (UIDialog *)0x0;
          bVar40 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2a);
          ppUVar54[-0x2e] = (UIDialog *)(uint)*(byte *)(*(int *)(iVar23 + 0x50) + 0x2b);
          ppUVar54[-0x2d] = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar44,(UnitUI *)pUVar43,0,bVar40,*(byte *)(ppUVar54 + -0x2e),ppUVar54[-0x2d])
          ;
          if (pUVar43 != (UIDialog *)0x0) {
            pUVar44 = (UIDialog *)pUVar59->m_BGImage;
            ppUVar54[-0x2e] = (UIDialog *)0x3;
            ppUVar54[-0x2d] = (UIDialog *)0x0;
            UVar60 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(ppUVar54 + -0x1b),(int)pUVar43,0,0,ppUVar54[-0x2e]);
            if (pUVar44 != (UIDialog *)0x0) {
              ppUVar54[-0x2e] = ppUVar54[-0x18];
              ppUVar54[-0x2d] = pUVar43;
              ppUVar54[-0x2c] = (UIDialog *)0x1;
              ppUVar54[-0x2b] = extraout_r2_04;
              ppUVar54[-0x2a] = (UIDialog *)0x0;
              UIDialog::AddBGImage
                        (pUVar44,UVar60,(UnitUI *)ppUVar54[-0x1b],(int)ppUVar54[-0x1a],
                         (byte)ppUVar54[-0x19],ppUVar54[-0x2e]);
              unaff_r11 = (UIDialog *)PTR_DAT_0127ca38;
              pUVar30 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar30);
              pUVar32 = (UIDialog *)func_0x00e860a0(pUVar30,2);
              if (pUVar32 != (UIDialog *)0x0) {
                if ((uint)pUVar32->m_Id < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(pUVar32->m_Rect).m_XMin + 1) = 5;
                pUVar30 = unaff_r11->klass;
                func_0x00e87108(pUVar30);
                pUVar44 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                if (pUVar44 != (UIDialog *)0x0) {
                  pvVar29 = (void *)pUVar44->m_Id;
                  if (pvVar29 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar29 = (void *)pUVar44->m_Id;
                  }
                  *(undefined1 *)&(pUVar44->m_Rect).m_XMin = 2;
                  if (pvVar29 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppUVar54[-0x28] = unaff_r11;
                  *(undefined1 *)((int)&(pUVar44->m_Rect).m_XMin + 1) = 6;
                  pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                  if (pUVar11 != (UIDialog *)0x0) {
                    unaff_r11 = (UIDialog *)0x0;
                    pUVar30 = (UIDialog *)0x3;
                    ppUVar54[-0x2e] = (UIDialog *)0x3;
                    ppUVar54[-0x2d] = pUVar32;
                    ppUVar54[-0x2c] = (UIDialog *)0x0;
                    UIDialog::AddButton(pUVar11,0,0,(UnitUI *)pUVar43,(int)ppUVar54[-0x2e],
                                        ppUVar54[-0x2d],ppUVar54[-0x2c]);
                    pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                    if (pUVar11 != (UIDialog *)0x0) {
                      ppUVar54[-0x2e] = (UIDialog *)0x3;
                      ppUVar54[-0x2d] = pUVar44;
                      ppUVar54[-0x2c] = (UIDialog *)0x0;
                      UIDialog::AddButton(pUVar11,0,1,(UnitUI *)pUVar43,(int)ppUVar54[-0x2e],
                                          ppUVar54[-0x2d],ppUVar54[-0x2c]);
                      pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                      ppUVar54[-0x2e] = (UIDialog *)0x5;
                      ppUVar54[-0x2d] = (UIDialog *)0x0;
                      UVar60 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(ppUVar54 + -0x1f),(int)pUVar43,0,0,
                                          ppUVar54[-0x2e]);
                      pUVar30 = (UIDialog *)0x0;
                      if (pUVar11 != (UIDialog *)0x0) {
                        ppUVar54[-0x2e] = ppUVar54[-0x1d];
                        ppUVar54[-0x2d] = ppUVar54[-0x1c];
                        ppUVar54[-0x2c] = (UIDialog *)0x0;
                        UIDialog::SetButtonPosition(pUVar11,0,UVar60,ppUVar54[-0x1f]);
                        pUVar44 = ppUVar54[-0x28];
                        pUVar30 = pUVar44->klass;
                        func_0x00e87108(pUVar30);
                        pUVar32 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                        if (pUVar32 != (UIDialog *)0x0) {
                          uVar21 = pUVar32->m_Id;
                          if (uVar21 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar21 = pUVar32->m_Id;
                          }
                          *(undefined1 *)&(pUVar32->m_Rect).m_XMin = 1;
                          if (uVar21 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&(pUVar32->m_Rect).m_XMin + 1) = 3;
                          pUVar30 = pUVar44->klass;
                          func_0x00e87108(pUVar30);
                          pUVar44 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                          if (pUVar44 != (UIDialog *)0x0) {
                            pvVar29 = (void *)pUVar44->m_Id;
                            if (pvVar29 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar29 = (void *)pUVar44->m_Id;
                            }
                            *(undefined1 *)&(pUVar44->m_Rect).m_XMin = 2;
                            if (pvVar29 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar44->m_Rect).m_XMin + 1) = 4;
                            pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                            if (pUVar11 != (UIDialog *)0x0) {
                              unaff_r11 = (UIDialog *)0x0;
                              pUVar30 = (UIDialog *)0x3;
                              ppUVar54[-0x2e] = (UIDialog *)0x3;
                              ppUVar54[-0x2d] = pUVar32;
                              ppUVar54[-0x2c] = (UIDialog *)0x0;
                              UIDialog::AddButton(pUVar11,1,0,(UnitUI *)pUVar43,(int)ppUVar54[-0x2e]
                                                  ,ppUVar54[-0x2d],ppUVar54[-0x2c]);
                              pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                              if (pUVar11 != (UIDialog *)0x0) {
                                ppUVar54[-0x2e] = (UIDialog *)0x3;
                                ppUVar54[-0x2d] = pUVar44;
                                ppUVar54[-0x2c] = (UIDialog *)0x0;
                                UIDialog::AddButton(pUVar11,1,1,(UnitUI *)pUVar43,
                                                    (int)ppUVar54[-0x2e],ppUVar54[-0x2d],
                                                    ppUVar54[-0x2c]);
                                pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                                ppUVar54[-0x2e] = (UIDialog *)0x6;
                                ppUVar54[-0x2d] = (UIDialog *)0x0;
                                UVar60 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(ppUVar54 + -0x23),(int)pUVar43,0,0,
                                                    ppUVar54[-0x2e]);
                                pUVar30 = (UIDialog *)0x0;
                                if (pUVar11 != (UIDialog *)0x0) {
                                  ppUVar54[-0x2e] = ppUVar54[-0x21];
                                  ppUVar54[-0x2d] = ppUVar54[-0x20];
                                  ppUVar54[-0x2c] = (UIDialog *)0x0;
                                  UIDialog::SetButtonPosition(pUVar11,1,UVar60,ppUVar54[-0x23]);
                                  ppUVar54[-0x2e] = (UIDialog *)0x4;
                                  ppUVar54[-0x2d] = (UIDialog *)0x0;
                                  UVar60 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppUVar54 + -0x27),(int)pUVar43,0,0,
                                                      ppUVar54[-0x2e]);
                                  unaff_r11 = (UIDialog *)(ppUVar54 + -0x17);
                                  pUVar43 = ppUVar54[-0x26];
                                  pUVar30 = ppUVar54[-0x25];
                                  pUVar32 = ppUVar54[-0x24];
                                  unaff_r11->klass = ((UnitUI *)(ppUVar54 + -0x27))->klass;
                                  ppUVar54[-0x16] = pUVar43;
                                  ppUVar54[-0x15] = pUVar30;
                                  ppUVar54[-0x14] = pUVar32;
                                  pUVar11 = (UIDialog *)pUVar59->m_BGImage;
                                  UVar60.m_XMin = UnityEngine.Rect::get_x(UVar60,unaff_r11);
                                  UVar60.m_YMin = (float)extraout_var._0_4_;
                                  UVar60.m_Width = (float)extraout_var._4_4_;
                                  UVar60.m_Height = (float)extraout_var._8_4_;
                                  __this_06.m_XMin = UnityEngine.Rect::get_y(UVar60,unaff_r11);
                                  __this_06.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_06.m_Width = (float)extraout_var_00._4_4_;
                                  __this_06.m_Height = (float)extraout_var_00._8_4_;
                                  __this_07.m_XMin =
                                       UnityEngine.Rect::get_width(__this_06,unaff_r11);
                                  __this_07.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_07.m_Width = (float)extraout_var_01._4_4_;
                                  __this_07.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_07,unaff_r11);
                                  pUVar44 = (UIDialog *)0x0;
                                  pUVar30 = extraout_r0_04;
                                  pUVar32 = extraout_r0_05;
                                  pUVar43 = method_01;
                                  if (pUVar11 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    ppUVar54[-0x2d] = (UIDialog *)0x0;
                                    ppUVar54[-0x2e] = (UIDialog *)x;
                                    UIDialog::SetTextShowRect
                                              (pUVar11,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_01);
                                    pUVar30 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar44 = (UIDialog *)pUVar59->m_BGImage;
                                    iVar23 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar23 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar23 = *(int *)pUVar30;
                                    }
                                    if (pUVar44 != (UIDialog *)0x0) {
                                      iVar23 = *(int *)(iVar23 + 0x50);
                                      pUVar30 = (UIDialog *)0x0;
                                      iVar47 = *(int *)(iVar23 + 0x154);
                                      pUVar32 = *(UIDialog **)(iVar23 + 0x15c);
                                      pUVar11 = *(UIDialog **)(iVar23 + 0x160);
                                      pSVar6 = *(System_String **)PTR_DAT_0127d408;
                                      ppUVar54[-0x2e] = (UIDialog *)*(undefined4 *)(iVar23 + 0x158);
                                      ppUVar54[-0x2d] = pUVar32;
                                      ppUVar54[-0x2c] = pUVar11;
                                      ppUVar54[-0x2b] = (UIDialog *)0x0;
                                      ppUVar54[-0x2a] = (UIDialog *)0x0;
                                      UIDialog::SetText(pUVar44,pSVar6,
                                                        (System_String *)ppUVar54[-0x29],color,
                                                        iVar47,ppUVar54[-0x2e]);
                                      if ((UIDialog *)pUVar59->m_BGImage != (UIDialog *)0x0) {
                                        UIDialog::SetBlock((UIDialog *)pUVar59->m_BGImage,false,
                                                           (void *)0x0);
                                        pUVar14 = pUVar59->m_BGImage;
                                        func_0x00e97d5c(ppUVar54 + -0x13,0xf,pUVar59);
                                        (*ppUVar54[-0x12]->klass)(ppUVar54[-0x13],pUVar14);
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
  uVar61 = func_0x00e899f0();
  pSVar6 = (System_String *)((ulonglong)uVar61 >> 0x20);
  iVar23 = (int)uVar61;
  ppUVar54[-0x2f] = (UIDialog *)0x1e9e87;
  ppUVar54[-0x30] = (UIDialog *)(ppUVar54 + -0xb);
  ppUVar54[-0x31] = pUVar32;
  ppUVar54[-0x32] = pUVar44;
  ppUVar54[-0x33] = pUVar30;
  ppUVar51 = ppUVar54 + -0x30;
  ppUVar54[-0x34] = pUVar59;
  ppUVar54[-0x35] = pUVar43;
  ppUVar55 = ppUVar54 + -0x38;
  pMVar10 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar24;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = UIConstant::GetMessage((void *)0x0,(int)pSVar6,(void *)0x0);
  if (pSVar8 != (System_String *)0x0) {
    pSVar6 = System.String::Replace
                       (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar10 = *(MessageBoxUI **)(iVar23 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar10,pSVar6,*(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2e),
                   (byte)extraout_r2_05,ppUVar54[-0x38]), *(int *)(iVar23 + 0x58) != 0)) {
      func_0x00e97d5c(ppUVar54 + -0x37,0xe);
      (*ppUVar54[-0x36]->klass)(ppUVar54[-0x37]);
      if (*(int *)(iVar23 + 0x5c) != 0) {
        func_0x00e97d5c(ppUVar54 + -0x37,0xd);
        (*ppUVar54[-0x36]->klass)(ppUVar54[-0x37]);
        return;
      }
    }
  }
  uVar57 = 0x1e9fc7;
  uVar61 = func_0x00e899f0();
  original = extraout_r2_06;
  uVar24 = extraout_r2_05;
  while( true ) {
    pUVar49 = (UserState *)((ulonglong)uVar61 >> 0x20);
    unaff_r10 = (UIDialog *)uVar61;
    ppUVar55[-1] = (UIDialog *)uVar57;
    ppUVar55[-2] = (UIDialog *)ppUVar51;
    ppUVar55[-3] = (UIDialog *)pSVar6;
    ppUVar55[-4] = (UIDialog *)pMVar10;
    ppUVar55[-5] = pUVar30;
    pUVar43 = (UIDialog *)(ppUVar55 + -2);
    ppUVar55[-6] = (UIDialog *)iVar23;
    ppUVar55[-7] = (UIDialog *)uVar24;
    puVar53 = ppUVar55 + -10;
    __this_05 = (UIScroller *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar24 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
      uVar24 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
      uVar24 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar24;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = UIConstant::GetMessage((void *)0x0,(int)pUVar49,(void *)0x0);
    if (pSVar6 != (System_String *)0x0) {
      pUVar49 = (UserState *)
                System.String::Replace
                          (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
      __this_05 = unaff_r10->m_scroller;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((__this_05 != (UIScroller *)0x0) &&
         (MessageBoxUI::CreateQuery
                    ((MessageBoxUI *)__this_05,(System_String *)pUVar49,
                     *(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2c),(byte)original,ppUVar55[-10]
                    ), unaff_r10->m_scroller != (UIScroller *)0x0)) {
        func_0x00e97d5c(ppUVar55 + -9,0xe);
        (*ppUVar55[-8]->klass)(ppUVar55[-9]);
        return;
      }
    }
    pcVar58 = MainMenuUI::ShowGift;
    pUVar33 = (UIStateManager *)func_0x00e899f0();
code_r0x001ea0f0:
    puVar53[-1] = pcVar58 + 1;
    puVar53[-2] = pUVar43;
    if (pUVar33[2].klass != (void *)0x0) {
      func_0x00e97d5c(puVar53 + -4,0xe);
      (**(code **)puVar53[-3])(puVar53[-4]);
      return;
    }
    uVar61 = func_0x00e899f0();
    pUVar15 = (UserState *)((ulonglong)uVar61 >> 0x20);
    pMVar19 = (MainMenuUI *)uVar61;
    puVar53[-5] = 0x1ea113;
    puVar53[-6] = puVar53 + -2;
    puVar53[-7] = pUVar49;
    puVar53[-8] = __this_05;
    puVar53[-9] = pUVar30;
    puVar50 = puVar53 + -6;
    puVar53[-10] = unaff_r10;
    puVar53[-0xb] = original;
    *(undefined8 *)(puVar53 + -0xd) = unaff_d8;
    puVar56 = puVar53 + -0x11;
    pcVar42 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar24 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar24;
      uVar24 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
      uVar24 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
      uVar24 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar24;
      uVar24 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
      uVar24 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar24;
      uVar24 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar24;
      uVar24 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
      uVar24 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar24;
      uVar24 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar24;
      cRam0141e3e0 = '\x01';
    }
    pUVar49 = (UserState *)PTR_DAT_0127e7f0;
    pNVar48 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar6 = extraout_r2_07;
    if (pUVar15 == (UserState *)pMVar19->soloBtn) {
      pNVar48 = extraout_r3_00;
      if (pMVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar53 + -0xf,7);
        (**(code **)puVar53[-0xe])(puVar53[-0xf]);
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar15 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar42 = (char *)0x0;
        if (pAVar13 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar13,(System_String *)**(undefined4 **)(*(int *)pUVar15 + 0x50),(void *)0x0)
          ;
          pcVar42 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pNVar26 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
            if (pNVar26 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pcVar42 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar42 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar25,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pcVar42 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar42 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar25 != (GameApp *)0x0) &&
               (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 != (UserState *)0x0))
            {
              bVar3 = UserState::GetFirstLunchApp(pUVar49,(void *)0x0);
              if (bVar3) {
                ppuVar35 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar35 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar35,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar15 == (UserState *)pMVar19->coopBtn) break;
    pUVar12 = (UserState *)pMVar19->guardBtn;
    bVar3 = pUVar15 == pUVar12;
    if (!bVar3) {
      pUVar12 = (UserState *)pMVar19->vsBtn;
    }
    if (bVar3 || pUVar15 == pUVar12) {
      return;
    }
    if (pUVar15 == (UserState *)pMVar19->navigationMenu) {
      switch(extraout_r2_07) {
      case (System_String *)0x0:
        pUVar33 = pMVar19->stateMgr;
        pUVar38 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar38 = pUVar33->m_UIManager;
        }
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0 && pUVar38 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar38,bVar3,(void *)0x0);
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
        pUVar33 = pMVar19->stateMgr;
        pUVar38 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar38 = pUVar33->m_UIManager;
        }
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0 && pUVar38 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar33 = pMVar19->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          puVar53[-0x11] = 0;
          puVar53[-0x10] = 0;
          iVar23 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar33,iVar23,false,false,*(bool *)(puVar53 + -0x11),(void *)puVar53[-0x10]);
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar33 = pMVar19->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar53[-0x11] = 0;
          puVar53[-0x10] = 0;
          iVar23 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar33 = pMVar19->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar53[-0x11] = 0;
          puVar53[-0x10] = 0;
          iVar23 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar33 = pMVar19->stateMgr;
        pNVar48 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar53[-0x11] = 0;
          puVar53[-0x10] = 0;
          iVar23 = 0xb;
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
      pcVar58 = MainMenuUI::Login + 1;
      pMVar18 = (MainMenuUI *)func_0x00e899f0();
      pMVar52 = pMVar19;
      goto code_r0x001eb094;
    }
    pUVar12 = (UserState *)pMVar19->msgUI;
    if (pUVar15 != pUVar12) {
      if (pUVar15 == (UserState *)pMVar19->netLoadingUI) {
        if (extraout_r2_07 == (System_String *)0x0) {
          pMVar19->logining = false;
          return;
        }
        return;
      }
      if (pUVar15 == (UserState *)pMVar19->giftUI) {
        if (extraout_r2_07 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar49 = pUVar15;
        pNVar48 = extraout_r3_00;
        if (pGVar25 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar15 = pUVar49;
          goto LAB_001eb084;
        }
        pUVar15 = GameApp::GetUserState(pGVar25,(void *)0x0);
        pcVar42 = PTR_DAT_0127ccd8;
        iVar23 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pcVar42;
        }
        pNVar48 = *(NetLoadingUI **)(*(int *)(iVar23 + 0x50) + 0x30);
        if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar61 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar42 = (char *)uVar61;
        if ((char *)pNVar48->m_Id <= pcVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar15 == (UserState *)0x0) goto LAB_001eb084;
        pvVar29 = (void *)(&(pNVar48->m_Rect).m_XMin)[(int)pcVar42];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar15,(int)pvVar29,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar15,(int)pvVar29,(void *)0x0);
        }
        pcVar16 = pcVar42 + 1;
        UserState::SetTimeSpan
                  (pUVar15,(char)pcVar16 +
                           ((char)((ulonglong)((longlong)(int)pcVar16 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar16 >> 0x1f)) * -5,(void *)0x0);
        pSVar17 = (StartMenuScript *)pMVar19->stateMgr;
        if (pSVar17 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)pSVar17->klass + 0xa8);
        pNVar41 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar48 < pNVar41) ||
            (*(int *)(*(int *)((int)pSVar17->klass + 0x58) + (int)pNVar41 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (pSVar17 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(pSVar17,(void *)0x0);
        if (pMVar19->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar15 == (UserState *)pMVar19->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar25,(void *)0x0);
          pcVar42 = PTR_DAT_0127ccd8;
          if (!bVar3) {
            return;
          }
          iVar23 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)pcVar42;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar23 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar25 != (GameApp *)0x0) &&
             (pUVar15 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar15 != (UserState *)0x0)) {
            bVar3 = UserState::GetFacebook(pUVar15,(void *)0x0);
            if (bVar3) {
              return;
            }
            UserState::AddMithril(pUVar15,3,(void *)0x0);
            UserState::SetFacebook(pUVar15,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar48 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar25 != (GameApp *)0x0) {
              GameApp::Save(pGVar25,(void *)0x0);
              if (pMVar19->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar19->facebookImg,false,(void *)0x0);
                pUVar14 = pMVar19->facebookImg;
                if (pUVar14 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar14->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar15 != (UserState *)pMVar19->twitterImg) {
        if (pUVar15 != (UserState *)pMVar19->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar53[-5] = puVar53[-5];
          puVar53[-6] = puVar53[-6];
          puVar53[-7] = puVar53[-8];
          puVar53[-8] = puVar53[-9];
          if (cRam0142467c == '\x01') {
            iVar23 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar23 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar23;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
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
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar48 = extraout_r3_00;
        if (pGVar25 != (GameApp *)0x0) {
          bVar3 = GameApp::IsConnectedToInternet(pGVar25,(void *)0x0);
          if (bVar3) {
            pNVar48 = (NetLoadingUI *)pMVar19->stateMgr;
            pUVar15 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar15,(UIStateManager *)pNVar48,method_13);
            pMVar19->adsui = (AdsUI *)pUVar15;
            if (pUVar15 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar15,method_05);
              pUVar33 = pMVar19->stateMgr;
              pUVar38 = extraout_r2_08;
              if (pUVar33 != (UIStateManager *)0x0) {
                pUVar38 = pUVar33->m_UIPopupManager;
              }
              if (pUVar33 != (UIStateManager *)0x0 && pUVar38 != (UIManager *)0x0) {
                pAVar45 = pMVar19->adsui;
                func_0x00e97d5c(puVar53 + -0xf,6);
                (**(code **)puVar53[-0xe])(puVar53[-0xf],pAVar45);
                if (pMVar19->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar24 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              pUVar15 = (UserState *)
                        System.String::Replace
                                  (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pcVar42 = PTR_DAT_0127e7f0;
              pNVar48 = (NetLoadingUI *)pMVar19->msgUI;
              iVar23 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)pcVar42;
              }
              if (pNVar48 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar48,(System_String *)pUVar15,
                           *(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar23 + 0x50) + 0x18),(void *)puVar53[-0x11]);
                if (pMVar19->msgUI == (MessageBoxUI *)0x0) {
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
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar25 == (GameApp *)0x0) goto LAB_001eb084;
      bVar3 = GameApp::IsConnectedToInternet(pGVar25,(void *)0x0);
      pcVar42 = PTR_DAT_0127ccd8;
      if (!bVar3) {
        return;
      }
      iVar23 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar42;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar23 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar48 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar25 == (GameApp *)0x0) ||
         (pUVar15 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar15 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar3 = UserState::GetTwitter(pUVar15,(void *)0x0);
      if (bVar3) {
        return;
      }
      UserState::AddMithril(pUVar15,3,(void *)0x0);
      UserState::SetTwitter(pUVar15,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar48 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar48 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar25 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar25,(void *)0x0);
      if (pMVar19->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar19->twitterImg,false,(void *)0x0);
      pUVar14 = pMVar19->twitterImg;
      if (pUVar14 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar48 = extraout_r3_00;
    if (pUVar12 == (UserState *)0x0) goto LAB_001eb084;
    pNVar48 = (NetLoadingUI *)(uint)*(byte *)&pUVar12->stageState;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pUVar49;
    }
    iVar47 = *(int *)(iVar23 + 0x50);
    if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar47 + 5)) {
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pUVar49;
        iVar47 = *(int *)(iVar23 + 0x50);
      }
      if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar47 + 0x11)) {
        pUVar49 = (UserState *)pMVar19->stateMgr;
        if (pUVar49 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar15 = (UserState *)0x0;
        }
        else {
          pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar49->klass + 0xa8);
          pNVar41 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar15 = (UserState *)0x0;
          if ((pNVar41 <= pNVar48) &&
             (*(int *)(*(int *)((int)pUVar49->klass + 0x58) + (int)pNVar41 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar15 = pUVar49;
          }
        }
        if (extraout_r2_07 == (System_String *)0xa) {
          if (pUVar15 != (UserState *)0x0) {
            __this_03 = GetUserData((StartMenuScript *)pUVar15,(void *)0x0);
            if (__this_03 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_03,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar25 != (GameApp *)0x0) {
              GameApp::Save(pGVar25,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar15 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar15,(void *)0x0);
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pUVar49;
        iVar47 = *(int *)(iVar23 + 0x50);
      }
      if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar47 + 0x10)) {
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar49;
          iVar47 = *(int *)(iVar23 + 0x50);
        }
        pUVar15 = pUVar49;
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar47 + 0x12)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar53 + -0xf,0xd);
              (**(code **)puVar53[-0xe])(puVar53[-0xf]);
              iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar29 = extraout_r1_02;
              if ((iVar23 != 8) ||
                 (bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar29 = extraout_r1_03, bVar3)) {
                MainMenuUI::LoginAsUser(pMVar19,pvVar29);
                return;
              }
              pMVar19->logining = true;
              iVar23 = *(int *)pUVar49;
              pNVar48 = pMVar19->netLoadingUI;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)pUVar49;
              }
              if (pNVar48 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar48,0x12,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar23 + 0x50) + 0x14),(void *)puVar53[-0x11]);
                if (pMVar19->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar19->netLoadingUI,6,method_14);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_07 != (System_String *)0x9) {
              return;
            }
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar53 + -0xf,0xd);
              (**(code **)puVar53[-0xe])(puVar53[-0xf]);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar8 != (System_String *)0x0) {
                pSVar6 = System.String::Replace
                                   (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar23 = *(int *)pUVar49;
                pNVar48 = (NetLoadingUI *)pMVar19->msgUI;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar49;
                }
                if ((pNVar48 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar48,pSVar6,
                               *(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar23 + 0x50) + 0x13),(void *)puVar53[-0x11]),
                   pMVar19->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar49;
          iVar47 = *(int *)(iVar23 + 0x50);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar47 + 0xc)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar24 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar53 + -0xf,uVar24);
          (**(code **)puVar53[-0xe])(puVar53[-0xf]);
          return;
        }
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar49;
          iVar47 = *(int *)(iVar23 + 0x50);
        }
        uVar61 = CONCAT44(iVar47,iVar23);
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)(iVar47 + 0xd)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0xe)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar53 + -0xf,0xd);
            (**(code **)puVar53[-0xe])(puVar53[-0xf]);
            puVar34 = PTR_DAT_0127ccd8;
            iVar23 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar34;
            }
            pSVar6 = *(System_String **)(*(int *)(iVar23 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x13)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar53 + -0xf,0xd);
            (**(code **)puVar53[-0xe])(puVar53[-0xf]);
            MainMenuUI::LoginAsGuest(pMVar19,method_06);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x18)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1b)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1c)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
        }
        pvVar29 = (void *)((ulonglong)uVar61 >> 0x20);
        if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar29 + 0x1e)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar19,pvVar29);
            pNVar48 = (NetLoadingUI *)pMVar19->msgUI;
            pSVar6 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar49 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar49 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar48,pSVar6,0,
                       *(byte *)(*(int *)(*(int *)pUVar49 + 0x50) + 0x1f),(void *)puVar53[-0x11]);
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar61 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
          }
          if (pNVar48 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0xb)) {
            if (pSVar6 != (System_String *)0x9) {
              return;
            }
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar6 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar61 = CONCAT44(*(undefined4 *)(*(int *)pUVar49 + 0x50),*(int *)pUVar49);
          }
          if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar61 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar6 == (System_String *)0xa) {
            pSVar6 = (System_String *)0xa;
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar53 + -0xf,0xd);
              (**(code **)puVar53[-0xe])(puVar53[-0xf]);
              puVar34 = PTR_DAT_0127ccd8;
              iVar23 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar23 = *(int *)puVar34;
              }
              pSVar6 = *(System_String **)(*(int *)(iVar23 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar6,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar6 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar61 = func_0x00e899f0();
          pSVar6 = (System_String *)0x9;
        }
        iVar23 = (int)((ulonglong)uVar61 >> 0x20);
        if (((*(byte *)((int)uVar61 + 0xad) & 1) != 0) && (*(int *)((int)uVar61 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)(*(int *)pUVar49 + 0x50);
        }
        if (pNVar48 != (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0x20)) {
          return;
        }
        if (pSVar6 == (System_String *)0x9) {
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar6 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar6 = (System_String *)0xa;
        if (pMVar19->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar53 + -0xf,0xd);
        (**(code **)puVar53[-0xe])(puVar53[-0xf]);
        pUVar33 = pMVar19->stateMgr;
        if (pUVar33 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar49 = (UserState *)pMVar19->stateMgr;
      if (pUVar49 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar15 = (UserState *)0x0;
      }
      else {
        pNVar48 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar49->klass + 0xa8);
        pNVar41 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar15 = (UserState *)0x0;
        if ((pNVar41 <= pNVar48) &&
           (*(int *)(*(int *)((int)pUVar49->klass + 0x58) + (int)pNVar41 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar15 = pUVar49;
        }
      }
      if (extraout_r2_07 != (System_String *)0xa) {
        if (pUVar15 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar15 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar15,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar15,(void *)0x0);
      if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar53 + -0xf,0xd);
        (**(code **)puVar53[-0xe])(puVar53[-0xf]);
        GotoMultiMenu((StartMenuScript *)pUVar15,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_07 == (System_String *)0x9) {
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar47 = *(int *)(*(int *)pUVar49 + 0x50);
      }
      bVar40 = *(byte *)(iVar47 + 0x11);
      uVar24 = 0x1b;
    }
    else {
      if (extraout_r2_07 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar47 = *(int *)(*(int *)pUVar49 + 0x50);
      }
      bVar40 = *(byte *)(iVar47 + 0x10);
      uVar24 = 0x1a;
    }
    uVar61 = CONCAT44(uVar24,pMVar19);
    original = (UnityEngine_Object *)(uint)bVar40;
    unaff_d8 = *(undefined8 *)(puVar53 + -0xd);
    uVar24 = puVar53[-0xb];
    iVar23 = puVar53[-10];
    pUVar30 = (UIDialog *)puVar53[-9];
    pMVar10 = (MessageBoxUI *)puVar53[-8];
    pSVar6 = (System_String *)puVar53[-7];
    ppUVar51 = (UIDialog **)puVar53[-6];
    uVar57 = puVar53[-5];
    ppUVar55 = (UIDialog **)(puVar53 + -4);
  }
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pcVar42 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar15 = (UserState *)0x0;
  pNVar48 = extraout_r3_00;
  if (pAVar13 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar13,(System_String *)**(undefined4 **)(*(int *)pcVar42 + 0x50),(void *)0x0);
  pSVar6 = (System_String *)puVar53[-0xb];
  pMVar52 = (MainMenuUI *)puVar53[-10];
  pcVar42 = (char *)puVar53[-9];
  pUVar15 = (UserState *)puVar53[-8];
  pNVar48 = (NetLoadingUI *)puVar53[-7];
  puVar50 = (undefined4 *)puVar53[-6];
  pcVar58 = (code *)puVar53[-5];
  puVar56 = puVar53 + -4;
  pMVar18 = pMVar19;
code_r0x001eb094:
  puVar56[-1] = pcVar58;
  puVar56[-2] = puVar50;
  puVar56[-3] = pNVar48;
  puVar56[-4] = pUVar15;
  puVar56[-5] = pcVar42;
  puVar56[-6] = pSVar6;
  pcVar42 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar24;
    cRam0141e3e8 = '\x01';
  }
  iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar23 != 0xb) {
    iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar23 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        pSVar6 = System.String::Replace
                           (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pcVar42 = PTR_DAT_0127e7f0;
        pNVar48 = (NetLoadingUI *)pMVar18->msgUI;
        iVar23 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pcVar42;
        }
        if ((pNVar48 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar48,pSVar6,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar23 + 0x50) + 0x12),(void *)puVar56[-9]),
           pMVar18->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar56 + -8,0xe);
          (**(code **)puVar56[-7])(puVar56[-8]);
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
    pSVar8 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar6 = System.String::Replace
                         (pSVar8,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pcVar42 = PTR_DAT_0127e7f0;
      pNVar48 = (NetLoadingUI *)pMVar18->msgUI;
      iVar23 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pcVar42;
      }
      if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar48,pSVar6,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar23 + 0x50) + 0x12),(void *)puVar56[-9]);
      if (pMVar18->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar23 = func_0x00e899f0();
    puVar56[-10] = MainMenuUI::LoginAsGuest + 1;
    puVar56[-0xb] = puVar56 + -2;
    puVar56[-0xc] = pNVar48;
    puVar56[-0xd] = pcVar42;
    puVar56[-0xe] = pMVar18;
    puVar56[-0xf] = unaff_r11;
    puVar56[-0x10] = pMVar52;
    puVar56[-0x11] = pSVar6;
    pMVar19 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar29 = extraout_r2_09;
    if (pMVar19 == (MainMenuUI *)0x0) {
      pNVar48 = (NetLoadingUI *)0x1;
      uVar24 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar24;
      uVar24 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar24;
      uVar24 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
      uVar24 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
      uVar24 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar24;
      pMVar19 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar19;
      pvVar29 = extraout_r2_10;
    }
    pSVar6 = MainMenuUI::GetRandomString(pMVar19,4,pvVar29);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar6,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar7,pSVar8,(void *)0x0);
      if (*(NetLoadingUI **)(iVar23 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar23 + 0x5c),0x1e,method_15);
        pSVar6 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar25 != (GameApp *)0x0) &&
           (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 != (UserState *)0x0)) {
          iVar47 = UserState::GetMithril(pUVar49,(void *)0x0);
          pMVar18 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar48 = *(NetLoadingUI **)(iVar23 + 0x5c);
          iVar5 = *(int *)PTR_DAT_0127e7f0;
          if (iVar47 < 20000) {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)pMVar18;
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar47 = 2;
            bVar40 = *(byte *)(*(int *)(iVar5 + 0x50) + 0xb);
            bVar37 = *(byte *)(*(int *)(iVar5 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)pMVar18;
            }
            if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar47 = 0x17;
            bVar40 = *(byte *)(*(int *)(iVar5 + 0x50) + 0xb);
            bVar37 = *(byte *)(*(int *)(iVar5 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar48,iVar47,bVar37,bVar40,(void *)puVar56[-0x12]);
          if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pNVar26 = GameApp::CreateNetwork(pGVar25,(void *)0x0);
            *(NetworkManager **)(iVar23 + 0xc) = pNVar26;
            pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
            if (pNVar48 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar48->m_Parent)->instanceID = (int)pSVar8;
              pNVar48->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar23 + 0x10) != 0) {
                (pNVar48->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar23 + 0x10) + 0xc);
                pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar25 != (GameApp *)0x0) {
                  pSVar20 = GameApp::get_UUID(pGVar25,(void *)0x0);
                  (pNVar48->m_Rect).m_YMin = (float)pSVar20;
                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar25 != (GameApp *)0x0) &&
                     (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0),
                     pUVar49 != (UserState *)0x0)) {
                    fVar9 = (float)UserState::GetMithril(pUVar49,(void *)0x0);
                    (pNVar48->m_Rect).m_Width = fVar9;
                    (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar23 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar23 + 0xc),pNVar48,(void *)0x0);
                      pMVar18 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar18 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar18->m_beginTime).ticks._ticks = extraout_r0_06;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar7 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar7,true,(void *)0x0);
                          iVar23 = *(int *)PTR_DAT_0127f128;
                          puVar56[-10] = puVar56[-10];
                          puVar56[-0xb] = puVar56[-0xb];
                          puVar56[-0xc] = puVar56[-0xd];
                          puVar56[-0xd] = puVar56[-0xe];
                          if (cRam01424638 == '\0') {
                            uVar24 = func_0x00e8f1d0(0x7c5,iVar23,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar24;
                            cRam01424638 = '\x01';
                          }
                          if (iVar23 == 0) {
                            uVar24 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar56 + -0xf,3,iVar23);
                            uVar24 = (**(code **)puVar56[-0xe])(puVar56[-0xf]);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar24,0);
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
    iVar47 = func_0x00e899f0();
    puVar56[-0x13] = 0x1eb5db;
    puVar56[-0x14] = puVar56 + -0xb;
    puVar56[-0x15] = pSVar6;
    puVar56[-0x16] = pMVar18;
    if (cRam0141e3f8 == '\0') {
      uVar24 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar24;
      uVar24 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
      uVar24 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar24;
      uVar24 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar24;
      cRam0141e3f8 = '\x01';
    }
    puVar56[-0x18] = 0;
    puVar56[-0x19] = 0;
    puVar56[-0x17] = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar49 = *(UserState **)(iVar47 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar56 + -0x1c),(void *)0x0,(void *)0x0);
    puVar56[-0x17] = puVar56[-0x1a];
    *(undefined8 *)(puVar56 + -0x19) = *(undefined8 *)(puVar56 + -0x1c);
    __this_14.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_14.ticks._ticks._0_4_ = puVar56 + -0x19;
    __this_14.kind = 0;
    pSVar6 = System.DateTime::ToString(__this_14,format,(void *)puVar56[-0x1c]);
    if (pUVar49 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar49,pSVar6,(void *)0x0);
      if (*(UserState **)(iVar47 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar47 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          GameApp::Save(pGVar25,(void *)0x0);
          return;
        }
      }
    }
    uVar61 = func_0x00e899f0();
    pUVar30 = (UIDialog *)((ulonglong)uVar61 >> 0x20);
    iVar5 = (int)uVar61;
    puVar56[-0x1d] = MessageBoxUI::CreateQueryGuest + 1;
    puVar56[-0x1e] = puVar56 + -0x14;
    puVar56[-0x1f] = pNVar48;
    puVar56[-0x20] = pUVar49;
    puVar56[-0x21] = iVar47;
    puVar56[-0x22] = iVar23;
    puVar56[-0x23] = pSVar8;
    puVar56[-0x24] = ui;
    pUVar43 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar24 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar24;
      uVar24 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
      uVar24 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar24;
      uVar24 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
      uVar24 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar24;
      cRam0141e430 = '\x01';
    }
    puVar56[-0x2a] = 0;
    puVar56[-0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar56[-0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar56[-0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar5 + 0x48) != (UIPanelX *)0x0) {
      pUVar43 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar5 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar5 + 0x48) = 0;
    }
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar22 != (Res2DManager *)0x0) {
      pUVar43 = pRVar22->vUI;
    }
    iVar23 = extraout_r3_01;
    puVar53 = extraout_r2_11;
    if (pRVar22 != (Res2DManager *)0x0 && pUVar43 != (UIDialog *)0x0) {
      uVar21 = pUVar43->m_Id;
      puVar56[-0x3c] = pUVar30;
      if (uVar21 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar43->m_textShowRect).m_Height;
      pUVar30 = *(UIDialog **)(iVar5 + 0x3c);
      pUVar43 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar43,(UIStateManager *)pUVar30,2,(void *)0x0);
      *(UIDialog **)(iVar5 + 0x48) = pUVar43;
      if (pUVar43 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar43,(void *)0x0);
        *(char *)(iVar5 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar5 + 0x48) != 0) {
          func_0x00e97d5c(puVar56 + -0x26,0xe);
          (**(code **)puVar56[-0x25])(puVar56[-0x26]);
          pUVar43 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar30 = *(UIDialog **)(iVar5 + 0x48);
          iVar47 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar47 = *(int *)pUVar43;
          }
          if (pUVar30 != (UIDialog *)0x0) {
            pUVar43 = (UIDialog *)0x0;
            bVar40 = *(byte *)(*(int *)(iVar47 + 0x50) + 0x2a);
            puVar56[-0x41] = (uint)*(byte *)(*(int *)(iVar47 + 0x50) + 0x2b);
            puVar56[-0x40] = 0;
            UIDialog::AddBGFrame
                      (pUVar30,ui,0,bVar40,*(byte *)(puVar56 + -0x41),(void *)puVar56[-0x40]);
            if (ui != (UnitUI *)0x0) {
              pUVar30 = *(UIDialog **)(iVar5 + 0x48);
              puVar56[-0x41] = 3;
              puVar56[-0x40] = 0;
              UVar60 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar56 + -0x2e),(int)ui,0,0,(void *)puVar56[-0x41]);
              if (pUVar30 != (UIDialog *)0x0) {
                puVar56[-0x41] = puVar56[-0x2b];
                puVar56[-0x40] = ui;
                puVar56[-0x3f] = 1;
                puVar56[-0x3e] = extraout_r2_11;
                puVar56[-0x3d] = 0;
                UIDialog::AddBGImage
                          (pUVar30,UVar60,(UnitUI *)puVar56[-0x2e],puVar56[-0x2d],
                           (byte)puVar56[-0x2c],(void *)puVar56[-0x41]);
                puVar53 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar43 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar43);
                iVar23 = func_0x00e860a0(pUVar43,2);
                if (iVar23 != 0) {
                  uVar21 = *(uint *)(iVar23 + 0xc);
                  if (uVar21 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = *(uint *)(iVar23 + 0xc);
                  }
                  *(undefined1 *)(iVar23 + 0x10) = 1;
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar23 + 0x11) = 5;
                  pUVar43 = (UIDialog *)*puVar53;
                  func_0x00e87108(pUVar43);
                  pUVar30 = (UIDialog *)func_0x00e860a0(pUVar43,2);
                  if (pUVar30 != (UIDialog *)0x0) {
                    pvVar29 = (void *)pUVar30->m_Id;
                    if (pvVar29 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar29 = (void *)pUVar30->m_Id;
                    }
                    *(undefined1 *)&(pUVar30->m_Rect).m_XMin = 2;
                    if (pvVar29 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    puVar56[-0x3b] = puVar53;
                    *(undefined1 *)((int)&(pUVar30->m_Rect).m_XMin + 1) = 6;
                    pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                    if (pUVar32 != (UIDialog *)0x0) {
                      puVar53 = (undefined4 *)0x0;
                      pUVar43 = (UIDialog *)0x4;
                      puVar56[-0x41] = 4;
                      puVar56[-0x40] = iVar23;
                      puVar56[-0x3f] = 0;
                      UIDialog::AddButton(pUVar32,0,0,ui,puVar56[-0x41],(void *)puVar56[-0x40],
                                          (void *)puVar56[-0x3f]);
                      pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                      if (pUVar32 != (UIDialog *)0x0) {
                        puVar56[-0x41] = 4;
                        puVar56[-0x40] = pUVar30;
                        puVar56[-0x3f] = 0;
                        UIDialog::AddButton(pUVar32,0,1,ui,puVar56[-0x41],(void *)puVar56[-0x40],
                                            (void *)puVar56[-0x3f]);
                        pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                        puVar56[-0x41] = 5;
                        puVar56[-0x40] = 0;
                        UVar60 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar56 + -0x32),(int)ui,0,0,
                                            (void *)puVar56[-0x41]);
                        pUVar43 = (UIDialog *)0x0;
                        if (pUVar32 != (UIDialog *)0x0) {
                          puVar56[-0x41] = puVar56[-0x30];
                          puVar56[-0x40] = puVar56[-0x2f];
                          puVar56[-0x3f] = 0;
                          UIDialog::SetButtonPosition(pUVar32,0,UVar60,(void *)puVar56[-0x32]);
                          pUVar30 = (UIDialog *)puVar56[-0x3b];
                          pUVar43 = pUVar30->klass;
                          func_0x00e87108(pUVar43);
                          iVar23 = func_0x00e860a0(pUVar43,2);
                          if (iVar23 != 0) {
                            if (*(uint *)(iVar23 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar23 + 0x11) = 3;
                            pUVar43 = pUVar30->klass;
                            func_0x00e87108(pUVar43);
                            pUVar30 = (UIDialog *)func_0x00e860a0(pUVar43,2);
                            if (pUVar30 != (UIDialog *)0x0) {
                              pvVar29 = (void *)pUVar30->m_Id;
                              if (pvVar29 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar29 = (void *)pUVar30->m_Id;
                              }
                              *(undefined1 *)&(pUVar30->m_Rect).m_XMin = 2;
                              if (pvVar29 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar30->m_Rect).m_XMin + 1) = 4;
                              pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                              if (pUVar32 != (UIDialog *)0x0) {
                                puVar53 = (undefined4 *)0x0;
                                puVar56[-0x41] = 4;
                                puVar56[-0x40] = iVar23;
                                puVar56[-0x3f] = 0;
                                UIDialog::AddButton(pUVar32,1,0,ui,puVar56[-0x41],
                                                    (void *)puVar56[-0x40],(void *)puVar56[-0x3f]);
                                pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                                if (pUVar32 != (UIDialog *)0x0) {
                                  iVar23 = 4;
                                  puVar56[-0x41] = 4;
                                  puVar56[-0x40] = pUVar30;
                                  puVar56[-0x3f] = 0;
                                  UIDialog::AddButton(pUVar32,1,1,ui,puVar56[-0x41],
                                                      (void *)puVar56[-0x40],(void *)puVar56[-0x3f])
                                  ;
                                  pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                                  puVar56[-0x41] = 6;
                                  puVar56[-0x40] = 0;
                                  UVar60 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar56 + -0x36),(int)ui,0,0,
                                                      (void *)puVar56[-0x41]);
                                  pUVar43 = (UIDialog *)0x0;
                                  if (pUVar32 != (UIDialog *)0x0) {
                                    puVar56[-0x41] = puVar56[-0x34];
                                    puVar56[-0x40] = puVar56[-0x33];
                                    puVar56[-0x3f] = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar32,1,UVar60,(void *)puVar56[-0x36]);
                                    puVar56[-0x41] = 4;
                                    puVar56[-0x40] = 0;
                                    UVar60 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar56 + -0x3a),(int)ui,0,0,
                                                        (void *)puVar56[-0x41]);
                                    puVar53 = puVar56 + -0x2a;
                                    *puVar53 = ((UnitUI *)(puVar56 + -0x3a))->klass;
                                    puVar56[-0x29] = puVar56[-0x39];
                                    puVar56[-0x28] = puVar56[-0x38];
                                    puVar56[-0x27] = puVar56[-0x37];
                                    pUVar32 = *(UIDialog **)(iVar5 + 0x48);
                                    __this_08.m_XMin = UnityEngine.Rect::get_x(UVar60,puVar53);
                                    __this_08.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_08.m_Width = (float)extraout_var_04._4_4_;
                                    __this_08.m_Height = (float)extraout_var_04._8_4_;
                                    __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,puVar53);
                                    __this_09.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_09.m_Width = (float)extraout_var_05._4_4_;
                                    __this_09.m_Height = (float)extraout_var_05._8_4_;
                                    __this_10.m_XMin =
                                         UnityEngine.Rect::get_width(__this_09,puVar53);
                                    __this_10.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_10.m_Width = (float)extraout_var_06._4_4_;
                                    __this_10.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_10,puVar53);
                                    pUVar30 = (UIDialog *)0x0;
                                    pUVar43 = extraout_r0_07;
                                    iVar23 = extraout_r0_08;
                                    ui = method_02;
                                    if (pUVar32 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      puVar56[-0x40] = 0;
                                      puVar56[-0x41] = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar32,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_02);
                                      pUVar43 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar30 = *(UIDialog **)(iVar5 + 0x48);
                                      iVar47 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar47 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar47 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar47 = *(int *)pUVar43;
                                      }
                                      if (pUVar30 != (UIDialog *)0x0) {
                                        iVar47 = *(int *)(iVar47 + 0x50);
                                        pUVar43 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar47 + 0x154);
                                        iVar23 = *(int *)(iVar47 + 0x15c);
                                        uVar24 = *(undefined4 *)(iVar47 + 0x160);
                                        pSVar6 = *(System_String **)PTR_DAT_0127d408;
                                        puVar56[-0x41] = *(undefined4 *)(iVar47 + 0x158);
                                        puVar56[-0x40] = iVar23;
                                        puVar56[-0x3f] = uVar24;
                                        puVar56[-0x3e] = 0;
                                        puVar56[-0x3d] = 0;
                                        UIDialog::SetText(pUVar30,pSVar6,
                                                          (System_String *)puVar56[-0x3c],color_00,
                                                          alignment,(void *)puVar56[-0x41]);
                                        if (*(UIDialog **)(iVar5 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar5 + 0x48),false,
                                                             (void *)0x0);
                                          uVar24 = *(undefined4 *)(iVar5 + 0x48);
                                          func_0x00e97d5c(puVar56 + -0x26,0xf,iVar5);
                                          (**(code **)puVar56[-0x25])(puVar56[-0x26],uVar24);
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
    puVar56[-0x42] = MainMenuUI::GetRandomString + 1;
    puVar56[-0x43] = puVar56 + -0x1e;
    puVar56[-0x44] = iVar23;
    puVar56[-0x45] = pUVar30;
    puVar56[-0x46] = pUVar43;
    puVar56[-0x47] = puVar53;
    puVar56[-0x48] = iVar5;
    puVar56[-0x49] = ui;
    if (cRam0141e3ec == '\0') {
      uVar24 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar24;
      uVar24 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar24;
    }
    puVar34 = PTR_DAT_0127c380;
    iVar23 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar34;
    }
    pvVar4 = (void *)**(undefined4 **)(iVar23 + 0x50);
    iVar23 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar36 = PTR_DAT_0127c640;
    *(short *)(puVar56 + -0x4a) = (short)iVar23;
    pvVar29 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar56 + -0x4a);
    pSVar6 = System.String::Concat((void *)0x0,pvVar4,pvVar29,(void *)0x0);
    iVar23 = extraout_r1_04;
    if (0 < extraout_r1_04) {
      do {
        iVar47 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar56 + -0x4b) = (short)iVar47;
        pvVar29 = (void *)func_0x00e91990(*(undefined4 *)puVar36,puVar56 + -0x4b);
        iVar47 = *(int *)puVar34;
        if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,pvVar29,(void *)0x0);
        iVar23 = iVar23 + -1;
      } while (iVar23 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar24 = puVar56[-6];
  pTVar27 = (TimeManager *)puVar56[-5];
  pSVar6 = (System_String *)puVar56[-3];
  puVar56[-1] = puVar56[-1];
  puVar56[-2] = puVar56[-2];
  puVar56[-3] = pSVar6;
  puVar56[-4] = puVar56[-4];
  puVar56[-5] = pTVar27;
  puVar56[-6] = unaff_r11;
  puVar56[-7] = pMVar52;
  puVar56[-8] = uVar24;
  if (cRam0141e3e4 == '\0') {
    uVar24 = func_0x00e8e7f8(0xdc);
    pSVar6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar24;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar24;
    uVar24 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar24;
    uVar24 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar24;
  }
  iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar23 == 0xb) {
    return;
  }
  iVar23 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar23 == 8) {
    pNVar48 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar7,(System_String *)pNVar48,(void *)0x0);
      pMVar52 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar48,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
      if (pMVar18->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_11);
        pSVar6 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar25 != (GameApp *)0x0) &&
           (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 != (UserState *)0x0)) {
          iVar23 = UserState::GetMithril(pUVar49,(void *)0x0);
          pTVar27 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar48 = pMVar18->netLoadingUI;
          iVar47 = *(int *)PTR_DAT_0127e7f0;
          if (iVar23 < 20000) {
            if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar47 = *(int *)pTVar27;
            }
            if (pNVar48 != (NetLoadingUI *)0x0) {
              iVar23 = 2;
              bVar40 = *(byte *)(*(int *)(iVar47 + 0x50) + 0xb);
              bVar37 = *(byte *)(*(int *)(iVar47 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar48,iVar23,bVar37,bVar40,(void *)puVar56[-9]);
              if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                pNVar26 = GameApp::CreateNetwork(pGVar25,(void *)0x0);
                pMVar18->networkMgr = pNVar26;
                pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
                pSVar6 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar48 != (NetLoadingUI *)0x0) {
                  pNVar48->m_Parent = pSVar6;
                  if (((*(byte *)(*(int *)pMVar52 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar52 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar6,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                  pNVar48->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar18->userState != (UserState *)0x0) {
                    (pNVar48->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
                    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar25 != (GameApp *)0x0) {
                      pSVar8 = GameApp::get_UUID(pGVar25,(void *)0x0);
                      (pNVar48->m_Rect).m_YMin = (float)pSVar8;
                      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar25 != (GameApp *)0x0) &&
                         (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0),
                         pUVar49 != (UserState *)0x0)) {
                        fVar9 = (float)UserState::GetMithril(pUVar49,(void *)0x0);
                        (pNVar48->m_Rect).m_Width = fVar9;
                        (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar18->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar18->networkMgr,pNVar48,(void *)0x0);
                          pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar27 != (TimeManager *)0x0) {
                            pTVar27->LastSynTime = extraout_r0_02;
                            if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar7 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar7-><IsGuest>k__BackingField = false;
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
            if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar47 = *(int *)pTVar27;
            }
            if (pNVar48 != (NetLoadingUI *)0x0) {
              iVar23 = 0x17;
              bVar40 = *(byte *)(*(int *)(iVar47 + 0x50) + 0xb);
              bVar37 = *(byte *)(*(int *)(iVar47 + 0x50) + 0x2e);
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
    pNVar48 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar7,(System_String *)pNVar48,(void *)0x0);
    if (pMVar18->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_12);
    pSVar6 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar23 = UserState::GetMithril(pUVar49,(void *)0x0);
    pTVar27 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar48 = pMVar18->netLoadingUI;
    iVar47 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar23) {
      if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar47 = *(int *)pTVar27;
      }
      if (pNVar48 != (NetLoadingUI *)0x0) {
        iVar23 = 0x17;
        bVar40 = *(byte *)(*(int *)(iVar47 + 0x50) + 0xb);
        bVar37 = *(byte *)(*(int *)(iVar47 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar47 + 0xac) & 0x100) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar47 = *(int *)pTVar27;
    }
    if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar23 = 2;
    bVar40 = *(byte *)(*(int *)(iVar47 + 0x50) + 0xb);
    bVar37 = *(byte *)(*(int *)(iVar47 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar48,iVar23,bVar37,bVar40,(void *)puVar56[-9]);
    if (((*(byte *)(*(int *)pSVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar26 = GameApp::CreateNetwork(pGVar25,(void *)0x0);
    pMVar18->networkMgr = pNVar26;
    pNVar48 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar48,(void *)0x0);
    puVar36 = PTR_DAT_0127e61c;
    if (pNVar48 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar48->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar48->m_Id = (int)*(void **)puVar36;
    if (pMVar18->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar48->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar8 = GameApp::get_UUID(pGVar25,(void *)0x0);
    (pNVar48->m_Rect).m_YMin = (float)pSVar8;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar9 = (float)UserState::GetMithril(pUVar49,(void *)0x0);
    (pNVar48->m_Rect).m_Width = fVar9;
    (pNVar48->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar18->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar18->networkMgr,pNVar48,(void *)0x0);
    pTVar27 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar27 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar27->LastSynTime = extraout_r0_03;
    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar7 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar23 = func_0x00e899f0();
  puVar56[-10] = 0x1e934b;
  puVar56[-0xb] = puVar56 + -2;
  puVar56[-0xc] = pSVar6;
  puVar56[-0xd] = pNVar48;
  puVar56[-0xe] = pTVar27;
  puVar56[-0xf] = puVar34;
  pSVar6 = (System_String *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar24;
    uVar24 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar24;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar24;
  }
  pMVar10 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar25 == (GameApp *)0x0) ||
     (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar49->showRewardMsg == false) {
      return;
    }
    uVar24 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar24);
    pSVar6 = (System_String *)func_0x00e860a0(uVar24,5);
    if (pSVar6 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar6->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar27 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar24 = 0;
    }
    else {
      iVar47 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar47 != 1) goto LAB_001e9670;
      uVar24 = pTVar27->klass;
    }
    *(undefined4 *)((int)&pSVar6[1].klass + 2) = uVar24;
    if (((*(byte *)(*(int *)pMVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 == (UserState *)0x0))
    goto LAB_001e9668;
    puVar56[-0x12] = pUVar49->rewardNumber;
    pMVar10 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar56 + -0x12);
    if (*(uint *)&pSVar6->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (iVar47 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),pMVar10->klass),
       iVar47 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar6[1].monitor + 2) = pMVar10;
    if (*(uint *)&pSVar6->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar27 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar24 = 0;
    }
    else {
      iVar47 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar47 != 1) goto LAB_001e9670;
      uVar24 = pTVar27->klass;
    }
    *(undefined4 *)((int)&pSVar6[1].length + 2) = uVar24;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar49 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar10 = pUVar49->rewardAdsName;
    if (*(uint *)&pSVar6->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (iVar47 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),pMVar10->klass),
       iVar47 == 0)) goto LAB_001e9670;
    pSVar6[2].klass = pMVar10;
    if (*(uint *)&pSVar6->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar27 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar29 = (void *)0x0;
    }
    else {
      iVar47 = func_0x00e87760(*(undefined4 *)((int)pSVar6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar47 != 1) goto LAB_001e9670;
      pvVar29 = pTVar27->klass;
    }
    pSVar6[2].monitor = pvVar29;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,(void *)0x0);
    pTVar27 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar10 = *(MessageBoxUI **)(iVar23 + 0x58);
    iVar47 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar47 + 0xad) & 1) != 0) && (*(int *)(iVar47 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar47 = *(int *)pTVar27;
    }
    if ((pMVar10 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar10,pSVar6,*(byte *)(*(int *)(iVar47 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar47 + 0x50) + 0x1c),(void *)puVar56[-0x13]),
       *(int *)(iVar23 + 0x58) != 0)) {
      func_0x00e97d5c(puVar56 + -0x11,0xe);
      (**(code **)puVar56[-0x10])(puVar56[-0x11]);
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar25 != (GameApp *)0x0) {
        pTVar27 = (TimeManager *)0x0;
        pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0);
        if (pUVar49 != (UserState *)0x0) {
          pUVar49->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar47 = func_0x001c50f0();
  puVar56[-0x14] = MainMenuUI::ShowPromotion + 1;
  puVar56[-0x15] = puVar56 + -0xb;
  puVar56[-0x16] = pMVar10;
  puVar56[-0x17] = pSVar6;
  puVar56[-0x18] = pTVar27;
  puVar56[-0x19] = pMVar52;
  puVar56[-0x1a] = iVar23;
  if (cRam0141e3c4 == '\0') {
    uVar24 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 != (GameApp *)0x0) {
    pUVar49 = GameApp::GetUserState(pGVar25,(void *)0x0);
    cVar1 = '\0';
    if (pUVar49 != (UserState *)0x0) {
      cVar1 = pUVar49->showPromotion;
    }
    if (pUVar49 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar47 + 0x58) != (UIControl *)0x0) {
      bVar3 = UIControl::get_Visible(*(UIControl **)(iVar47 + 0x58),(void *)0x0);
      puVar34 = PTR_DAT_0127e7f0;
      if (bVar3) {
        return;
      }
      if (pUVar49->m_promotion != (Promotion *)0x0) {
        pMVar10 = *(MessageBoxUI **)(iVar47 + 0x58);
        pSVar6 = pUVar49->m_promotion->m_msg;
        iVar23 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)puVar34;
        }
        if ((pMVar10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar10,pSVar6,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar23 + 0x50) + 0x20),(void *)puVar56[-0x1d]),
           *(int *)(iVar47 + 0x58) != 0)) {
          func_0x00e97d5c(puVar56 + -0x1c,0xe);
          (**(code **)puVar56[-0x1b])(puVar56[-0x1c]);
          pUVar49->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar23 = func_0x00e899f0();
  puVar56[-0x1e] = 0x1e977f;
  puVar56[-0x1f] = puVar56 + -0x15;
  if (*(int *)(iVar23 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
