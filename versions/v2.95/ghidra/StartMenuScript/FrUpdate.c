// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__FrUpdate (StartMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26b1c8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::FrUpdate(StartMenuScript *__this,int phase,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar5;
  int iVar6;
  void *method_00;
  System_AsyncCallback *__this_01;
  ReceivedPacketCache *__this_02;
  System_String *pSVar7;
  Lobby *pLVar8;
  System_String *pSVar9;
  float fVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  MessageBoxUI *pMVar11;
  UIDialog *pUVar12;
  UIDialog *method_01;
  UIDialog *extraout_r0_04;
  UIDialog *extraout_r0_05;
  float x;
  UserState *pUVar13;
  AudioManager *pAVar14;
  UIImage *pUVar15;
  UserState *pUVar16;
  UserData *__this_03;
  char *pcVar17;
  StartMenuScript *__this_04;
  MainMenuUI *pMVar18;
  MainMenuUI *pMVar19;
  System_String *pSVar20;
  undefined4 extraout_r0_06;
  uint uVar21;
  UnitUI *method_02;
  UIDialog *extraout_r0_07;
  int extraout_r0_08;
  float x_00;
  undefined4 uVar22;
  GameApp *pGVar23;
  NetworkManager *pNVar24;
  TimeManager *pTVar25;
  int iVar26;
  Res2DManager *pRVar27;
  UnityEngine_Object *pUVar28;
  UnityEngine_GameObject *x_01;
  TimeScript *__this_05;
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
  void *extraout_r1_05;
  void *method_07;
  byte bVar36;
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
  UIManager *pUVar37;
  void *method_14;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_15;
  undefined4 *extraout_r2_11;
  OptionsUI *pOVar38;
  byte bVar39;
  UIDialog *extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar40;
  System_String *format;
  int extraout_r3_01;
  int alignment;
  char *pcVar41;
  UIDialog *pUVar42;
  UIDialog *pUVar43;
  AdsUI *pAVar44;
  UIScroller *__this_06;
  UIScroller *pUVar45;
  int iVar46;
  NetLoadingUI *pNVar47;
  UserState *pUVar48;
  undefined4 *puVar49;
  UIDialog **ppUVar50;
  UnitUI *ui;
  UnityEngine_Object *unaff_r8;
  MainMenuUI *pMVar51;
  UIDialog *unaff_r10;
  undefined4 *puVar52;
  UIDialog *unaff_r11;
  UIDialog **ppUVar53;
  UIDialog **ppUVar54;
  undefined4 *puVar55;
  undefined4 uVar56;
  code *pcVar57;
  UIDialog *pUVar58;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar59;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  System_TimeSpan __this_14;
  undefined8 uVar60;
  System_DateTime __this_15;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined1 auStack_134 [4];
  undefined4 uStack_130;
  undefined *puStack_11c;
  undefined1 auStack_118 [24];
  System_DateTime SStack_8c;
  float fStack_80;
  System_TimeSpan SStack_7c;
  System_DateTime SStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UIDialog *pUStack_60;
  UIScroller *pUStack_5c;
  UserState *pUStack_58;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  UnityEngine_Object *pUStack_48;
  System_Collections_ArrayList *pSStack_20;
  undefined4 *puStack_1c;
  
  pUVar48 = (UserState *)&cRam0141ed78;
  puVar34 = (undefined *)phase;
  if (cRam0141ed78 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x311);
    *(undefined4 *)PTR_DAT_0127eee4 = uVar22;
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uVar22 = func_0x00e8e864(0x80000260);
    *(undefined4 *)PTR_DAT_0127f39c = uVar22;
    uVar22 = func_0x00e8f1d0(0x560);
    *(undefined4 *)PTR_DAT_0127f6b8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x561);
    puVar34 = PTR_DAT_0127f6bc;
    *(undefined4 *)PTR_DAT_0127f6bc = uVar22;
    cRam0141ed78 = '\x01';
  }
  UpdateNetwork(__this,puVar34);
  uVar21 = 0;
  if (__this->bConnection == false) {
LAB_0026f2dc:
    if (phase == 0) {
      iVar26 = 2;
      bVar4 = false;
      goto LAB_0026f37a;
    }
    if (phase == 1) {
      if (__this->loadingUI != (LoadingUI *)0x0) {
        func_0x00e97d5c(&pSStack_20,7);
        (*(code *)*puStack_1c)(pSStack_20);
        iVar26 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
        pUVar48 = (UserState *)PTR_DAT_0127eee4;
        if (iVar26 != 0) {
          return;
        }
        bVar39 = __this->LoadingState;
        iVar26 = *(int *)PTR_DAT_0127eee4;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar48;
        }
        uVar60 = CONCAT44(*(byte **)(iVar26 + 0x50),iVar26);
        if (bVar39 != **(byte **)(iVar26 + 0x50)) goto LAB_0026f3ac;
        pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = 0;
        if (pRVar27 != (Res2DManager *)0x0) {
          bVar4 = Res2DManager::LoadResPro(pRVar27,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar26 = *(int *)pUVar48;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)pUVar48;
          }
          bVar39 = *(byte *)(*(int *)(iVar26 + 0x50) + 1);
          goto LAB_0026f506;
        }
      }
    }
    else {
      if (phase == 2) {
        if (__this->mainMenuUI != (MainMenuUI *)0x0) goto LAB_0026f574;
        func_0x00e899f0(uVar21);
      }
      if (phase - 3U < 2) {
        return;
      }
      if (phase == 5) {
        if (__this->makePackageUI != (MakePackageUI *)0x0) goto LAB_0026f574;
        uVar60 = func_0x00e899f0();
LAB_0026f3ac:
        bVar39 = __this->LoadingState;
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)((int)pUVar48->klass + 0x50),pUVar48->klass);
        }
        puVar34 = PTR_DAT_0127cb14;
        if (bVar39 == *(byte *)((int)((ulonglong)uVar60 >> 0x20) + 1)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar21 = 0;
          if (pGVar23 != (GameApp *)0x0) {
            pvVar29 = extraout_r1_05;
            if (pGVar23->UIInit == false) {
              pUVar28 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f6b8,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar28 != (UnityEngine_Object *)0x0) &&
                 (pUVar28->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar28;
              }
              UnityEngine.Object::Instantiate((void *)0x0,unaff_r8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              uVar21 = 0;
              if (pGVar23 == (GameApp *)0x0) goto LAB_0026f58c;
              pvVar29 = (void *)0x1;
              pGVar23->UIInit = true;
            }
            InitUserState(__this,pvVar29);
            pvVar29 = pUVar48->klass;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar29 = pUVar48->klass;
            }
            if (*(char *)(*(int *)((int)pvVar29 + 0x50) + 3) != '\0') {
              x_01 = UnityEngine.GameObject::Find
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f6bc,(void *)0x0);
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar4) {
                uVar21 = 1;
                if (x_01 == (UnityEngine_GameObject *)0x0) goto LAB_0026f58c;
                __this_05 = (TimeScript *)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (x_01,*(void **)PTR_DAT_0127f39c);
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_05,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  uVar21 = 1;
                  if (__this_05 == (TimeScript *)0x0) goto LAB_0026f58c;
                  TimeScript::GetPromotion(__this_05,(void *)0x0);
                }
              }
            }
            pvVar29 = pUVar48->klass;
            if (((*(byte *)((int)pvVar29 + 0xad) & 1) != 0) && (*(int *)((int)pvVar29 + 0x60) == 0))
            {
              func_0x00e97f1c();
              pvVar29 = pUVar48->klass;
            }
            bVar39 = *(byte *)(*(int *)((int)pvVar29 + 0x50) + 2);
LAB_0026f506:
            __this->LoadingState = bVar39;
            return;
          }
        }
        else {
LAB_0026f524:
          iVar26 = (int)((ulonglong)uVar60 >> 0x20);
          bVar39 = __this->LoadingState;
          if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)((int)pUVar48->klass + 0x50);
          }
          if (bVar39 != *(byte *)(iVar26 + 2)) {
            return;
          }
          uVar21 = 0;
          if (__this->loadingUI != (LoadingUI *)0x0) {
            bVar4 = LoadingUI::FadeOutComplete(__this->loadingUI,(void *)0x0);
            if (!bVar4) {
              return;
            }
            iVar26 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
            bVar4 = true;
LAB_0026f37a:
            UIStateManager::FrGoToPhase
                      ((UIStateManager *)__this,iVar26,bVar4,false,false,(void *)0x0);
            return;
          }
        }
      }
      else {
        uVar21 = phase & 0xfffffffe;
        if (uVar21 == 6) {
          return;
        }
        if (phase == 8) {
          pOVar38 = __this->optionsUI;
        }
        else {
          if (phase == 10) {
            if (__this->propsStoreUI != (PropsStoreUI *)0x0) goto LAB_0026f574;
            uVar60 = func_0x00e899f0();
            goto LAB_0026f524;
          }
          if (phase != 0xb) {
            return;
          }
          pOVar38 = (OptionsUI *)__this->extraUI;
        }
        if (pOVar38 != (OptionsUI *)0x0) {
LAB_0026f574:
          func_0x00e97d5c(&pSStack_20,7);
          (*(code *)*puStack_1c)(pSStack_20);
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
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar21 = 0;
    if (pGVar23 != (GameApp *)0x0) {
      pUVar48 = (UserState *)0x0;
      pNVar24 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
      __this->networkMgr = pNVar24;
      if (pNVar24 == (NetworkManager *)0x0) {
        __this->bConnection = false;
        uVar21 = 0;
      }
      else if (pNVar24->conn == (Connection *)0x0) {
        uVar21 = 0;
        __this->bConnection = false;
      }
      else {
        pTVar25 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        uVar21 = 0;
        if (pTVar25 == (TimeManager *)0x0) goto LAB_0026f58c;
        bVar4 = TimeManager::Loop(pTVar25,(void *)0x0);
        uVar21 = (uint)bVar4;
      }
      goto LAB_0026f2dc;
    }
  }
LAB_0026f58c:
  pvVar29 = (void *)func_0x00e899f0(uVar21);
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
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 != (GameApp *)0x0) {
    pNVar24 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
    *(NetworkManager **)((int)pvVar29 + 0x34) = pNVar24;
    if (pNVar24 == (NetworkManager *)0x0) {
      return;
    }
    pUStack_48 = unaff_r8;
    if (cRam0141dd34 == '\0') {
      uVar22 = func_0x00e8e7f8(0x300,0);
      *(undefined4 *)PTR_DAT_0127e820 = uVar22;
      uVar22 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar22;
      uVar22 = func_0x00e8f1d0(0x428);
      cRam0141dd34 = '\x01';
      *(undefined4 *)PTR_DAT_0127ea10 = uVar22;
    }
    puVar3 = PTR_DAT_0127ea10;
    puVar2 = PTR_DAT_0127e820;
    puVar34 = PTR_DAT_0127c380;
    __this_02 = pNVar24->receivedPacketCache;
    if (__this_02 != (ReceivedPacketCache *)0x0) {
      ppuVar35 = &PTR_DAT_0127ea10;
      do {
        bVar4 = ReceivedPacketCache::isEmpty(__this_02,ppuVar35);
        if (bVar4) {
          return;
        }
        if (pNVar24->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
        pvVar29 = ReceivedPacketCache::RetrivePacket(pNVar24->receivedPacketCache,method_04);
        uVar60 = func_0x001a2a3c(pvVar29,*(undefined4 *)puVar2);
        ppuVar35 = (undefined **)((ulonglong)uVar60 >> 0x20);
        iVar26 = (int)uVar60;
        if (iVar26 != 0) {
          pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Equality
                            ((void *)0x0,pSVar7,*(System_String **)puVar3,(void *)0x0);
          if ((bVar4) && (100 < *(byte *)(iVar26 + 8))) {
            return;
          }
          func_0x00e97d5c((int)register0x00000054 + -0x50,5,iVar26);
          (*(code *)*uStack_4c)(in_stack_ffffffb0);
          ppuVar35 = extraout_r1_01;
        }
        __this_02 = pNVar24->receivedPacketCache;
      } while (__this_02 != (ReceivedPacketCache *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  pUVar30 = (UIDialog *)func_0x00e899f0();
  pUStack_48 = (UnityEngine_Object *)&cRam0141ed7c;
  puVar52 = &uStack_4c;
  pUVar42 = (UIDialog *)((int)register0x00000054 + -0x40);
  __this_06 = (UIScroller *)&cRam0141ed80;
  uStack_4c = pvVar29;
  if (cRam0141ed80 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x45f);
    *(undefined4 *)PTR_DAT_0127f5bc = uVar22;
    cRam0141ed80 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 != (GameApp *)0x0) {
    pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0);
    __this_06 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5bc);
    UploadDataRequest::_ctor((UploadDataRequest *)__this_06,pUVar48,(void *)0x0);
    pUVar28 = pUStack_48;
    pSVar31 = pUVar30->m_Controls;
    if (pSVar31 != (System_Collections_ArrayList *)0x0) {
      pvVar29 = (void *)0x0;
      pUStack_48 = (UnityEngine_Object *)uStack_4c;
      __this_00 = (SendPacketCache *)pSVar31[2]._version;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar29 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_06,pvVar29);
      uStack_4c = &pUStack_48->klass;
      pUStack_48 = pUVar28;
      pUStack_58 = (UserState *)unaff_r8;
      if (cRam0141dd30 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        uVar22 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
        uVar22 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
        uVar22 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar22;
        uVar22 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar22;
        uVar22 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar22;
      }
      puVar34 = PTR_DAT_0127e81c;
      uStack_64 = 0;
      uStack_68 = 0;
      pSVar31[2].monitor = (void *)((int)pSVar31[2].monitor + 1);
      iVar46 = pSVar31[2]._size;
      iVar26 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar34);
      if (iVar26 != 0) {
        uVar22 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar34);
        func_0x00e97d5c(&pUStack_60,4,uVar22);
        iVar26 = (*pUStack_5c->klass)(pUStack_60);
        if (iVar26 != 0) {
          if (*(uint *)(iVar26 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar34 = PTR_DAT_0127c1ec;
          pSVar31[2]._size = iVar46 + (uint)*(byte *)(iVar26 + 0x11) + 2;
          iVar26 = *(int *)puVar34;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_74,(void *)0x0,(void *)0x0);
          d1.kind = SStack_74.kind;
          d1.ticks._ticks = SStack_74.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_7c,(void *)0x0,d1,*(System_DateTime *)&pSVar31[1]._items,(void *)0x0);
          uStack_64 = SStack_7c._ticks._4_4_;
          uStack_68 = (undefined4)SStack_7c._ticks;
          __this_12._ticks._4_4_ = 0;
          __this_12._ticks._0_4_ = &uStack_68;
          System.TimeSpan::get_TotalSeconds(__this_12,method_08);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pvVar29 = pSVar31[2].monitor;
          __this_13._ticks._4_4_ = 0;
          __this_13._ticks._0_4_ = &uStack_68;
          System.TimeSpan::get_TotalSeconds(__this_13,method_09);
          if (pGVar23 != (GameApp *)0x0) {
            uVar60 = FixedToFP(CONCAT44(pvVar29,pvVar29),0,0,0,0x20);
            pGVar23->AverageSendPacket =
                 (float)uVar60 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_00);
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar26 = pSVar31[2]._size;
            __this_14._ticks._4_4_ = 0;
            __this_14._ticks._0_4_ = &uStack_68;
            System.TimeSpan::get_TotalSeconds(__this_14,method_10);
            if (pGVar23 != (GameApp *)0x0) {
              uVar60 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
              pGVar23->AverageSendByte =
                   (float)uVar60 / (float)(double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_01);
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                if (50.0 < pGVar23->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_80 = pGVar23->AverageSendPacket;
                  pvVar29 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar29,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                }
                pSVar31[2].monitor = (void *)0x0;
                pSVar31[2]._size = 0;
                iVar26 = *(int *)puVar34;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_8c,(void *)0x0,(void *)0x0);
                pSVar31[2].klass = (void *)SStack_8c.kind;
                pSVar31[1]._items = (void *)(undefined4)SStack_8c.ticks._ticks;
                pSVar31[1]._version = SStack_8c.ticks._ticks._4_4_;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar26 = -(int)extraout_r1;
      puVar34 = extraout_r1;
      if (cRam0141dd28 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        puVar34 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar26 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar26 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar26 + 0x38) != (SendPacketCache *)0x0) {
          bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar26 + 0x38),puVar34);
          cVar1 = bVar4;
          if (!bVar4) {
            cVar1 = *(char *)(iVar26 + 0x40);
          }
          if (bVar4 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar26 + 0x38) != (SendPacketCache *)0x0) {
            pvVar29 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar26 + 0x38),method_03);
            pvVar29 = (void *)func_0x001a2a3c(pvVar29,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar5 = *(void **)(iVar26 + 0x18);
            if (pvVar5 != (void *)0x0) {
              puStack_11c = PTR____gxx_personality_sj0_0127c070;
              __Unwind_SjLj_Register(auStack_134);
              if (cVar1 == '\0') {
                uStack_130 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar22;
                uStack_130 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar22;
                uStack_130 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar22;
                uStack_130 = 0xffffffff;
                uVar22 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar22;
                uStack_130 = 0xffffffff;
                uVar22 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar22;
              }
              if (pvVar29 == (void *)0x0) {
                uStack_130 = 1;
                func_0x00e899f0();
              }
              uStack_130 = 2;
              func_0x00e97d5c(&uStack_144,4,pvVar29);
              uStack_130 = 3;
              iVar26 = (*(code *)*puStack_140)(uStack_144);
              iVar46 = *(int *)((int)pvVar5 + 0x30);
              if (iVar46 == 0) {
                uStack_130 = 4;
                iVar46 = func_0x00e899f0();
                iVar26 = extraout_r2_00;
              }
              if (iVar26 == 0) {
                uStack_130 = 5;
                iVar46 = func_0x00e899f0();
                iVar26 = extraout_r2_01;
              }
              iVar6 = *(int *)(iVar46 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_130 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_130 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar5,method_00,(void *)0x0);
              iVar46 = *(int *)((int)pvVar5 + 0x30);
              if (iVar46 == 0) {
                uStack_130 = 8;
                func_0x00e899f0();
                iVar26 = extraout_r1_00;
                iVar46 = extraout_r2_02;
              }
              uVar60 = CONCAT44(iVar26,iVar6);
              if (iVar6 == 0) {
                uStack_130 = 9;
                uVar60 = func_0x00e899f0();
                iVar46 = extraout_r2_03;
              }
              pvVar5 = (void *)((ulonglong)uVar60 >> 0x20);
              uStack_130 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar60,pvVar5,0,*(int *)((int)pvVar5 + 0xc),0,
                         __this_01,*(void **)(iVar46 + 0xc),(void *)0x0);
              uStack_130 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar29,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_134);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pcVar57 = PopupGift;
  pUVar32 = (UIDialog *)func_0x00e899f0();
  pUVar33 = pUVar32->stateMgr;
  if (pUVar33 == (UIStateManager *)0x0) {
    return;
  }
  if (*(char *)((int)&(pUVar32->m_textShowRect).m_XMin + 1) != '\0') goto code_r0x001ea0f0;
  pUVar58 = (UIDialog *)(PopupGift + 1);
  ppUVar53 = &pUStack_60;
  pUVar43 = (UIDialog *)((int)register0x00000054 + -0x54);
  pUVar45 = (UIScroller *)&cRam0141ed84;
  pUStack_60 = pUVar30;
  pUStack_5c = __this_06;
  pUStack_58 = pUVar48;
  if (cRam0141ed84 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    cRam0141ed84 = '\x01';
  }
  if (pUVar32->m_DisImage == (UIImage *)0x0) {
LAB_0026f766:
    pUVar58 = (UIDialog *)0x26f76b;
    iVar26 = func_0x00e899f0();
    pUVar42 = *(UIDialog **)(iVar26 + 0x3c);
    if (pUVar42 == (UIDialog *)0x0) {
      return;
    }
  }
  else {
    pUVar45 = (UIScroller *)(pUVar32->m_DisImage->m_Rect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_0026f766;
    pUVar43 = pUVar42;
    iVar26 = UserState::GetSaveNum(pUVar16,(void *)0x0);
    if ((int)pUVar45 <= iVar26) {
      UpLoadData((StartMenuScript *)pUVar32,method_07);
      pUVar32->m_DisImage = (UIImage *)0x0;
      pUStack_58 = (UserState *)pUStack_5c;
      pUStack_5c = (UIScroller *)pUStack_60;
      if (cRam0141ed88 == '\0') {
        uVar22 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar22;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_64,7,pUVar32);
      (*pUStack_60->klass)(uStack_64);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pUVar42 = (UIDialog *)pUVar32->stateMgr;
    if (pUVar42 == (UIDialog *)0x0) {
      return;
    }
    pUVar32 = pUStack_60;
    pUVar45 = pUStack_5c;
    pUVar48 = pUStack_58;
    ppUVar53 = (UIDialog **)puVar52;
  }
  ppUVar53[-1] = pUVar58;
  ppUVar53[-2] = pUVar43;
  ppUVar53[-3] = (UIDialog *)pUVar48;
  ppUVar53[-4] = (UIDialog *)pUVar45;
  ppUVar53[-5] = pUVar32;
  ppUVar53[-6] = (UIDialog *)unaff_r8;
  pUVar30 = (UIDialog *)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar22 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar22;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar7 != (System_String *)0x0) {
    pUVar30 = (UIDialog *)
              System.String::Replace
                        (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar32 = (UIDialog *)PTR_DAT_0127e7f0;
    pUVar48 = (UserState *)pUVar42->m_scroller;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar32;
    }
    if ((pUVar48 != (UserState *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  ((MessageBoxUI *)pUVar48,(System_String *)pUVar30,
                   *(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),*(byte *)(*(int *)(iVar26 + 0x50) + 5),
                   ppUVar53[-9]), pUVar42->m_scroller != (UIScroller *)0x0)) {
      func_0x00e97d5c(ppUVar53 + -8,0xe);
      (*ppUVar53[-7]->klass)(ppUVar53[-8]);
      return;
    }
  }
  uVar60 = func_0x00e899f0();
  pUVar43 = (UIDialog *)((ulonglong)uVar60 >> 0x20);
  pUVar58 = (UIDialog *)uVar60;
  ppUVar53[-10] = (UIDialog *)0x1e9a1f;
  ppUVar53[-0xb] = (UIDialog *)(ppUVar53 + -2);
  ppUVar53[-0xc] = (UIDialog *)pUVar48;
  ppUVar53[-0xd] = pUVar30;
  ppUVar53[-0xe] = pUVar32;
  ppUVar53[-0xf] = unaff_r11;
  ppUVar53[-0x10] = unaff_r10;
  ppUVar53[-0x11] = pUVar42;
  pUVar30 = (UIDialog *)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar22 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar22;
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar22;
    cRam0141e42c = '\x01';
  }
  ppUVar53[-0x17] = (UIDialog *)0x0;
  ppUVar53[-0x16] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppUVar53[-0x15] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppUVar53[-0x14] = *(UIDialog **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((UIPanelX *)pUVar58->m_BGImage != (UIPanelX *)0x0) {
    pUVar30 = (UIDialog *)0x0;
    UIPanelX::Clear((UIPanelX *)pUVar58->m_BGImage,(void *)0x0);
    pUVar58->m_BGImage = (UIImage *)0x0;
  }
  pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar27 != (Res2DManager *)0x0) {
    pUVar30 = pRVar27->vUI;
  }
  pUVar32 = extraout_r3;
  unaff_r11 = extraout_r2_04;
  if (pRVar27 != (Res2DManager *)0x0 && pUVar30 != (UIDialog *)0x0) {
    uVar21 = pUVar30->m_Id;
    ppUVar53[-0x29] = pUVar43;
    if (uVar21 < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar42 = (UIDialog *)(pUVar30->m_textShowRect).m_Height;
    pUVar43 = (UIDialog *)pUVar58->stateMgr;
    pUVar30 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar30,(UIStateManager *)pUVar43,2,(void *)0x0);
    pUVar58->m_BGImage = (UIImage *)pUVar30;
    if (pUVar30 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar30,(void *)0x0);
      *(char *)&pUVar58->m_text = (char)extraout_r3;
      if (pUVar58->m_BGImage != (UIImage *)0x0) {
        func_0x00e97d5c(ppUVar53 + -0x13,0xe);
        (*ppUVar53[-0x12]->klass)(ppUVar53[-0x13]);
        pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar43 = (UIDialog *)pUVar58->m_BGImage;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar30;
        }
        if (pUVar43 != (UIDialog *)0x0) {
          pUVar30 = (UIDialog *)0x0;
          bVar39 = *(byte *)(*(int *)(iVar26 + 0x50) + 0x2a);
          ppUVar53[-0x2e] = (UIDialog *)(uint)*(byte *)(*(int *)(iVar26 + 0x50) + 0x2b);
          ppUVar53[-0x2d] = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (pUVar43,(UnitUI *)pUVar42,0,bVar39,*(byte *)(ppUVar53 + -0x2e),ppUVar53[-0x2d])
          ;
          if (pUVar42 != (UIDialog *)0x0) {
            pUVar43 = (UIDialog *)pUVar58->m_BGImage;
            ppUVar53[-0x2e] = (UIDialog *)0x3;
            ppUVar53[-0x2d] = (UIDialog *)0x0;
            UVar59 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(ppUVar53 + -0x1b),(int)pUVar42,0,0,ppUVar53[-0x2e]);
            if (pUVar43 != (UIDialog *)0x0) {
              ppUVar53[-0x2e] = ppUVar53[-0x18];
              ppUVar53[-0x2d] = pUVar42;
              ppUVar53[-0x2c] = (UIDialog *)0x1;
              ppUVar53[-0x2b] = extraout_r2_04;
              ppUVar53[-0x2a] = (UIDialog *)0x0;
              UIDialog::AddBGImage
                        (pUVar43,UVar59,(UnitUI *)ppUVar53[-0x1b],(int)ppUVar53[-0x1a],
                         (byte)ppUVar53[-0x19],ppUVar53[-0x2e]);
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
                pUVar43 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                if (pUVar43 != (UIDialog *)0x0) {
                  pvVar29 = (void *)pUVar43->m_Id;
                  if (pvVar29 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar29 = (void *)pUVar43->m_Id;
                  }
                  *(undefined1 *)&(pUVar43->m_Rect).m_XMin = 2;
                  if (pvVar29 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppUVar53[-0x28] = unaff_r11;
                  *(undefined1 *)((int)&(pUVar43->m_Rect).m_XMin + 1) = 6;
                  pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                  if (pUVar12 != (UIDialog *)0x0) {
                    unaff_r11 = (UIDialog *)0x0;
                    pUVar30 = (UIDialog *)0x3;
                    ppUVar53[-0x2e] = (UIDialog *)0x3;
                    ppUVar53[-0x2d] = pUVar32;
                    ppUVar53[-0x2c] = (UIDialog *)0x0;
                    UIDialog::AddButton(pUVar12,0,0,(UnitUI *)pUVar42,(int)ppUVar53[-0x2e],
                                        ppUVar53[-0x2d],ppUVar53[-0x2c]);
                    pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                    if (pUVar12 != (UIDialog *)0x0) {
                      ppUVar53[-0x2e] = (UIDialog *)0x3;
                      ppUVar53[-0x2d] = pUVar43;
                      ppUVar53[-0x2c] = (UIDialog *)0x0;
                      UIDialog::AddButton(pUVar12,0,1,(UnitUI *)pUVar42,(int)ppUVar53[-0x2e],
                                          ppUVar53[-0x2d],ppUVar53[-0x2c]);
                      pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                      ppUVar53[-0x2e] = (UIDialog *)0x5;
                      ppUVar53[-0x2d] = (UIDialog *)0x0;
                      UVar59 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(ppUVar53 + -0x1f),(int)pUVar42,0,0,
                                          ppUVar53[-0x2e]);
                      pUVar30 = (UIDialog *)0x0;
                      if (pUVar12 != (UIDialog *)0x0) {
                        ppUVar53[-0x2e] = ppUVar53[-0x1d];
                        ppUVar53[-0x2d] = ppUVar53[-0x1c];
                        ppUVar53[-0x2c] = (UIDialog *)0x0;
                        UIDialog::SetButtonPosition(pUVar12,0,UVar59,ppUVar53[-0x1f]);
                        pUVar43 = ppUVar53[-0x28];
                        pUVar30 = pUVar43->klass;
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
                          pUVar30 = pUVar43->klass;
                          func_0x00e87108(pUVar30);
                          pUVar43 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                          if (pUVar43 != (UIDialog *)0x0) {
                            pvVar29 = (void *)pUVar43->m_Id;
                            if (pvVar29 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar29 = (void *)pUVar43->m_Id;
                            }
                            *(undefined1 *)&(pUVar43->m_Rect).m_XMin = 2;
                            if (pvVar29 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar43->m_Rect).m_XMin + 1) = 4;
                            pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                            if (pUVar12 != (UIDialog *)0x0) {
                              unaff_r11 = (UIDialog *)0x0;
                              pUVar30 = (UIDialog *)0x3;
                              ppUVar53[-0x2e] = (UIDialog *)0x3;
                              ppUVar53[-0x2d] = pUVar32;
                              ppUVar53[-0x2c] = (UIDialog *)0x0;
                              UIDialog::AddButton(pUVar12,1,0,(UnitUI *)pUVar42,(int)ppUVar53[-0x2e]
                                                  ,ppUVar53[-0x2d],ppUVar53[-0x2c]);
                              pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                              if (pUVar12 != (UIDialog *)0x0) {
                                ppUVar53[-0x2e] = (UIDialog *)0x3;
                                ppUVar53[-0x2d] = pUVar43;
                                ppUVar53[-0x2c] = (UIDialog *)0x0;
                                UIDialog::AddButton(pUVar12,1,1,(UnitUI *)pUVar42,
                                                    (int)ppUVar53[-0x2e],ppUVar53[-0x2d],
                                                    ppUVar53[-0x2c]);
                                pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                                ppUVar53[-0x2e] = (UIDialog *)0x6;
                                ppUVar53[-0x2d] = (UIDialog *)0x0;
                                UVar59 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(ppUVar53 + -0x23),(int)pUVar42,0,0,
                                                    ppUVar53[-0x2e]);
                                pUVar30 = (UIDialog *)0x0;
                                if (pUVar12 != (UIDialog *)0x0) {
                                  ppUVar53[-0x2e] = ppUVar53[-0x21];
                                  ppUVar53[-0x2d] = ppUVar53[-0x20];
                                  ppUVar53[-0x2c] = (UIDialog *)0x0;
                                  UIDialog::SetButtonPosition(pUVar12,1,UVar59,ppUVar53[-0x23]);
                                  ppUVar53[-0x2e] = (UIDialog *)0x4;
                                  ppUVar53[-0x2d] = (UIDialog *)0x0;
                                  UVar59 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(ppUVar53 + -0x27),(int)pUVar42,0,0,
                                                      ppUVar53[-0x2e]);
                                  unaff_r11 = (UIDialog *)(ppUVar53 + -0x17);
                                  pUVar42 = ppUVar53[-0x26];
                                  pUVar30 = ppUVar53[-0x25];
                                  pUVar32 = ppUVar53[-0x24];
                                  unaff_r11->klass = ((UnitUI *)(ppUVar53 + -0x27))->klass;
                                  ppUVar53[-0x16] = pUVar42;
                                  ppUVar53[-0x15] = pUVar30;
                                  ppUVar53[-0x14] = pUVar32;
                                  pUVar12 = (UIDialog *)pUVar58->m_BGImage;
                                  UVar59.m_XMin = UnityEngine.Rect::get_x(UVar59,unaff_r11);
                                  UVar59.m_YMin = (float)extraout_var._0_4_;
                                  UVar59.m_Width = (float)extraout_var._4_4_;
                                  UVar59.m_Height = (float)extraout_var._8_4_;
                                  __this_07.m_XMin = UnityEngine.Rect::get_y(UVar59,unaff_r11);
                                  __this_07.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_07.m_Width = (float)extraout_var_00._4_4_;
                                  __this_07.m_Height = (float)extraout_var_00._8_4_;
                                  __this_08.m_XMin =
                                       UnityEngine.Rect::get_width(__this_07,unaff_r11);
                                  __this_08.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_08.m_Width = (float)extraout_var_01._4_4_;
                                  __this_08.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_08,unaff_r11);
                                  pUVar43 = (UIDialog *)0x0;
                                  pUVar30 = extraout_r0_04;
                                  pUVar32 = extraout_r0_05;
                                  pUVar42 = method_01;
                                  if (pUVar12 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    ppUVar53[-0x2d] = (UIDialog *)0x0;
                                    ppUVar53[-0x2e] = (UIDialog *)x;
                                    UIDialog::SetTextShowRect
                                              (pUVar12,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_01);
                                    pUVar30 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar43 = (UIDialog *)pUVar58->m_BGImage;
                                    iVar26 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar26 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar26 = *(int *)pUVar30;
                                    }
                                    if (pUVar43 != (UIDialog *)0x0) {
                                      iVar26 = *(int *)(iVar26 + 0x50);
                                      pUVar30 = (UIDialog *)0x0;
                                      iVar46 = *(int *)(iVar26 + 0x154);
                                      pUVar32 = *(UIDialog **)(iVar26 + 0x15c);
                                      pUVar12 = *(UIDialog **)(iVar26 + 0x160);
                                      pSVar7 = *(System_String **)PTR_DAT_0127d408;
                                      ppUVar53[-0x2e] = (UIDialog *)*(undefined4 *)(iVar26 + 0x158);
                                      ppUVar53[-0x2d] = pUVar32;
                                      ppUVar53[-0x2c] = pUVar12;
                                      ppUVar53[-0x2b] = (UIDialog *)0x0;
                                      ppUVar53[-0x2a] = (UIDialog *)0x0;
                                      UIDialog::SetText(pUVar43,pSVar7,
                                                        (System_String *)ppUVar53[-0x29],color,
                                                        iVar46,ppUVar53[-0x2e]);
                                      if ((UIDialog *)pUVar58->m_BGImage != (UIDialog *)0x0) {
                                        UIDialog::SetBlock((UIDialog *)pUVar58->m_BGImage,false,
                                                           (void *)0x0);
                                        pUVar15 = pUVar58->m_BGImage;
                                        func_0x00e97d5c(ppUVar53 + -0x13,0xf,pUVar58);
                                        (*ppUVar53[-0x12]->klass)(ppUVar53[-0x13],pUVar15);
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
  uVar60 = func_0x00e899f0();
  pSVar7 = (System_String *)((ulonglong)uVar60 >> 0x20);
  iVar26 = (int)uVar60;
  ppUVar53[-0x2f] = (UIDialog *)0x1e9e87;
  ppUVar53[-0x30] = (UIDialog *)(ppUVar53 + -0xb);
  ppUVar53[-0x31] = pUVar32;
  ppUVar53[-0x32] = pUVar43;
  ppUVar53[-0x33] = pUVar30;
  ppUVar50 = ppUVar53 + -0x30;
  ppUVar53[-0x34] = pUVar58;
  ppUVar53[-0x35] = pUVar42;
  ppUVar54 = ppUVar53 + -0x38;
  pMVar11 = (MessageBoxUI *)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar22;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar9 = UIConstant::GetMessage((void *)0x0,(int)pSVar7,(void *)0x0);
  if (pSVar9 != (System_String *)0x0) {
    pSVar7 = System.String::Replace
                       (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar26 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar7,*(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2e),
                   (byte)extraout_r2_05,ppUVar53[-0x38]), *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(ppUVar53 + -0x37,0xe);
      (*ppUVar53[-0x36]->klass)(ppUVar53[-0x37]);
      if (*(int *)(iVar26 + 0x5c) != 0) {
        func_0x00e97d5c(ppUVar53 + -0x37,0xd);
        (*ppUVar53[-0x36]->klass)(ppUVar53[-0x37]);
        return;
      }
    }
  }
  uVar56 = 0x1e9fc7;
  uVar60 = func_0x00e899f0();
  unaff_r8 = extraout_r2_06;
  uVar22 = extraout_r2_05;
  while( true ) {
    pUVar48 = (UserState *)((ulonglong)uVar60 >> 0x20);
    unaff_r10 = (UIDialog *)uVar60;
    ppUVar54[-1] = (UIDialog *)uVar56;
    ppUVar54[-2] = (UIDialog *)ppUVar50;
    ppUVar54[-3] = (UIDialog *)pSVar7;
    ppUVar54[-4] = (UIDialog *)pMVar11;
    ppUVar54[-5] = pUVar30;
    pUVar42 = (UIDialog *)(ppUVar54 + -2);
    ppUVar54[-6] = (UIDialog *)iVar26;
    ppUVar54[-7] = (UIDialog *)uVar22;
    puVar52 = ppUVar54 + -10;
    __this_06 = (UIScroller *)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar22 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
      uVar22 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
      uVar22 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar22;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = UIConstant::GetMessage((void *)0x0,(int)pUVar48,(void *)0x0);
    if (pSVar7 != (System_String *)0x0) {
      pUVar48 = (UserState *)
                System.String::Replace
                          (pSVar7,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
      __this_06 = unaff_r10->m_scroller;
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((__this_06 != (UIScroller *)0x0) &&
         (MessageBoxUI::CreateQuery
                    ((MessageBoxUI *)__this_06,(System_String *)pUVar48,
                     *(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2c),(byte)unaff_r8,ppUVar54[-10]
                    ), unaff_r10->m_scroller != (UIScroller *)0x0)) {
        func_0x00e97d5c(ppUVar54 + -9,0xe);
        (*ppUVar54[-8]->klass)(ppUVar54[-9]);
        return;
      }
    }
    pcVar57 = MainMenuUI::ShowGift;
    pUVar33 = (UIStateManager *)func_0x00e899f0();
code_r0x001ea0f0:
    puVar52[-1] = pcVar57 + 1;
    puVar52[-2] = pUVar42;
    if (pUVar33[2].klass != (void *)0x0) {
      func_0x00e97d5c(puVar52 + -4,0xe);
      (**(code **)puVar52[-3])(puVar52[-4]);
      return;
    }
    uVar60 = func_0x00e899f0();
    pUVar16 = (UserState *)((ulonglong)uVar60 >> 0x20);
    pMVar19 = (MainMenuUI *)uVar60;
    puVar52[-5] = 0x1ea113;
    puVar52[-6] = puVar52 + -2;
    puVar52[-7] = pUVar48;
    puVar52[-8] = __this_06;
    puVar52[-9] = pUVar30;
    puVar49 = puVar52 + -6;
    puVar52[-10] = unaff_r10;
    puVar52[-0xb] = unaff_r8;
    *(undefined8 *)(puVar52 + -0xd) = unaff_d8;
    puVar55 = puVar52 + -0x11;
    pcVar41 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar22 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar22;
      uVar22 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
      uVar22 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
      uVar22 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar22;
      uVar22 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
      uVar22 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar22;
      uVar22 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar22;
      uVar22 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
      uVar22 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar22;
      uVar22 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar22;
      cRam0141e3e0 = '\x01';
    }
    pUVar48 = (UserState *)PTR_DAT_0127e7f0;
    pNVar47 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar7 = extraout_r2_07;
    if (pUVar16 == (UserState *)pMVar19->soloBtn) {
      pNVar47 = extraout_r3_00;
      if (pMVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar52 + -0xf,7);
        (**(code **)puVar52[-0xe])(puVar52[-0xf]);
        pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar16 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar41 = (char *)0x0;
        if (pAVar14 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar14,(System_String *)**(undefined4 **)(*(int *)pUVar16 + 0x50),(void *)0x0)
          ;
          pcVar41 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pNVar24 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
            if (pNVar24 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)pcVar41 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar41 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar23,(void *)0x0);
            }
            if (((*(byte *)(*(int *)pcVar41 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar41 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar23 != (GameApp *)0x0) &&
               (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 != (UserState *)0x0))
            {
              bVar4 = UserState::GetFirstLunchApp(pUVar48,(void *)0x0);
              if (bVar4) {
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
    if (pUVar16 == (UserState *)pMVar19->coopBtn) break;
    pUVar13 = (UserState *)pMVar19->guardBtn;
    bVar4 = pUVar16 == pUVar13;
    if (!bVar4) {
      pUVar13 = (UserState *)pMVar19->vsBtn;
    }
    if (bVar4 || pUVar16 == pUVar13) {
      return;
    }
    if (pUVar16 == (UserState *)pMVar19->navigationMenu) {
      switch(extraout_r2_07) {
      case (System_String *)0x0:
        pUVar33 = pMVar19->stateMgr;
        pUVar37 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar37 = pUVar33->m_UIManager;
        }
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0 && pUVar37 != (UIManager *)0x0) {
          bVar4 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar37,bVar4,(void *)0x0);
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
        pUVar37 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar37 = pUVar33->m_UIManager;
        }
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0 && pUVar37 != (UIManager *)0x0) {
          bVar4 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar33 = pMVar19->stateMgr;
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          puVar52[-0x11] = 0;
          puVar52[-0x10] = 0;
          iVar26 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar33,iVar26,false,false,*(bool *)(puVar52 + -0x11),(void *)puVar52[-0x10]);
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar33 = pMVar19->stateMgr;
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar52[-0x11] = 0;
          puVar52[-0x10] = 0;
          iVar26 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar33 = pMVar19->stateMgr;
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar52[-0x11] = 0;
          puVar52[-0x10] = 0;
          iVar26 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar33 = pMVar19->stateMgr;
        pNVar47 = extraout_r3_00;
        if (pUVar33 != (UIStateManager *)0x0) {
          puVar52[-0x11] = 0;
          puVar52[-0x10] = 0;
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
      pcVar57 = MainMenuUI::Login + 1;
      pMVar18 = (MainMenuUI *)func_0x00e899f0();
      pMVar51 = pMVar19;
      goto code_r0x001eb094;
    }
    pUVar13 = (UserState *)pMVar19->msgUI;
    if (pUVar16 != pUVar13) {
      if (pUVar16 == (UserState *)pMVar19->netLoadingUI) {
        if (extraout_r2_07 == (System_String *)0x0) {
          pMVar19->logining = false;
          return;
        }
        return;
      }
      if (pUVar16 == (UserState *)pMVar19->giftUI) {
        if (extraout_r2_07 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar48 = pUVar16;
        pNVar47 = extraout_r3_00;
        if (pGVar23 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar16 = pUVar48;
          goto LAB_001eb084;
        }
        pUVar16 = GameApp::GetUserState(pGVar23,(void *)0x0);
        pcVar41 = PTR_DAT_0127ccd8;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pcVar41;
        }
        pNVar47 = *(NetLoadingUI **)(*(int *)(iVar26 + 0x50) + 0x30);
        if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar60 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar41 = (char *)uVar60;
        if ((char *)pNVar47->m_Id <= pcVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        pvVar29 = (void *)(&(pNVar47->m_Rect).m_XMin)[(int)pcVar41];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar16,(int)pvVar29,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar16,(int)pvVar29,(void *)0x0);
        }
        pcVar17 = pcVar41 + 1;
        UserState::SetTimeSpan
                  (pUVar16,(char)pcVar17 +
                           ((char)((ulonglong)((longlong)(int)pcVar17 * 0x66666667) >> 0x21) -
                           (char)((int)pcVar17 >> 0x1f)) * -5,(void *)0x0);
        __this_04 = (StartMenuScript *)pMVar19->stateMgr;
        if (__this_04 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar47 = (NetLoadingUI *)(uint)*(byte *)((int)__this_04->klass + 0xa8);
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar47 < pNVar40) ||
            (*(int *)(*(int *)((int)__this_04->klass + 0x58) + (int)pNVar40 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_04 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(__this_04,(void *)0x0);
        if (pMVar19->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar16 == (UserState *)pMVar19->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar23 != (GameApp *)0x0) {
          bVar4 = GameApp::IsConnectedToInternet(pGVar23,(void *)0x0);
          pcVar41 = PTR_DAT_0127ccd8;
          if (!bVar4) {
            return;
          }
          iVar26 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)pcVar41;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar47 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar47 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar23 != (GameApp *)0x0) &&
             (pUVar16 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar16 != (UserState *)0x0)) {
            bVar4 = UserState::GetFacebook(pUVar16,(void *)0x0);
            if (bVar4) {
              return;
            }
            UserState::AddMithril(pUVar16,3,(void *)0x0);
            UserState::SetFacebook(pUVar16,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar47 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar47 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar23 != (GameApp *)0x0) {
              GameApp::Save(pGVar23,(void *)0x0);
              if (pMVar19->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar19->facebookImg,false,(void *)0x0);
                pUVar15 = pMVar19->facebookImg;
                if (pUVar15 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar15->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar16 != (UserState *)pMVar19->twitterImg) {
        if (pUVar16 != (UserState *)pMVar19->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar52[-5] = puVar52[-5];
          puVar52[-6] = puVar52[-6];
          puVar52[-7] = puVar52[-8];
          puVar52[-8] = puVar52[-9];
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
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar47 = extraout_r3_00;
        if (pGVar23 != (GameApp *)0x0) {
          bVar4 = GameApp::IsConnectedToInternet(pGVar23,(void *)0x0);
          if (bVar4) {
            pNVar47 = (NetLoadingUI *)pMVar19->stateMgr;
            pUVar16 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar16,(UIStateManager *)pNVar47,method_13);
            pMVar19->adsui = (AdsUI *)pUVar16;
            if (pUVar16 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar16,method_05);
              pUVar33 = pMVar19->stateMgr;
              pUVar37 = extraout_r2_08;
              if (pUVar33 != (UIStateManager *)0x0) {
                pUVar37 = pUVar33->m_UIPopupManager;
              }
              if (pUVar33 != (UIStateManager *)0x0 && pUVar37 != (UIManager *)0x0) {
                pAVar44 = pMVar19->adsui;
                func_0x00e97d5c(puVar52 + -0xf,6);
                (**(code **)puVar52[-0xe])(puVar52[-0xf],pAVar44);
                if (pMVar19->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar22 = 0xe;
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
              pUVar16 = (UserState *)
                        System.String::Replace
                                  (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              pcVar41 = PTR_DAT_0127e7f0;
              pNVar47 = (NetLoadingUI *)pMVar19->msgUI;
              iVar26 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pcVar41;
              }
              if (pNVar47 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar47,(System_String *)pUVar16,
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x18),(void *)puVar52[-0x11]);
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
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 == (GameApp *)0x0) goto LAB_001eb084;
      bVar4 = GameApp::IsConnectedToInternet(pGVar23,(void *)0x0);
      pcVar41 = PTR_DAT_0127ccd8;
      if (!bVar4) {
        return;
      }
      iVar26 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pcVar41;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar47 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar47 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar23 == (GameApp *)0x0) ||
         (pUVar16 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar16 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar4 = UserState::GetTwitter(pUVar16,(void *)0x0);
      if (bVar4) {
        return;
      }
      UserState::AddMithril(pUVar16,3,(void *)0x0);
      UserState::SetTwitter(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar47 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar47 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar23,(void *)0x0);
      if (pMVar19->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar19->twitterImg,false,(void *)0x0);
      pUVar15 = pMVar19->twitterImg;
      if (pUVar15 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar47 = extraout_r3_00;
    if (pUVar13 == (UserState *)0x0) goto LAB_001eb084;
    pNVar47 = (NetLoadingUI *)(uint)*(byte *)&pUVar13->stageState;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar48;
    }
    iVar46 = *(int *)(iVar26 + 0x50);
    if (pNVar47 != (NetLoadingUI *)(uint)*(byte *)(iVar46 + 5)) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar48;
        iVar46 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)(iVar46 + 0x11)) {
        pUVar48 = (UserState *)pMVar19->stateMgr;
        if (pUVar48 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar16 = (UserState *)0x0;
        }
        else {
          pNVar47 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar48->klass + 0xa8);
          pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar16 = (UserState *)0x0;
          if ((pNVar40 <= pNVar47) &&
             (*(int *)(*(int *)((int)pUVar48->klass + 0x58) + (int)pNVar40 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar16 = pUVar48;
          }
        }
        if (extraout_r2_07 == (System_String *)0xa) {
          if (pUVar16 != (UserState *)0x0) {
            __this_03 = GetUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (__this_03 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_03,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar23 != (GameApp *)0x0) {
              GameApp::Save(pGVar23,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar16 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar48;
        iVar46 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar47 != (NetLoadingUI *)(uint)*(byte *)(iVar46 + 0x10)) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar48;
          iVar46 = *(int *)(iVar26 + 0x50);
        }
        pUVar16 = pUVar48;
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)(iVar46 + 0x12)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar52 + -0xf,0xd);
              (**(code **)puVar52[-0xe])(puVar52[-0xf]);
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar29 = extraout_r1_02;
              if ((iVar26 != 8) ||
                 (bVar4 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0),
                 pvVar29 = extraout_r1_03, bVar4)) {
                MainMenuUI::LoginAsUser(pMVar19,pvVar29);
                return;
              }
              pMVar19->logining = true;
              iVar26 = *(int *)pUVar48;
              pNVar47 = pMVar19->netLoadingUI;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pUVar48;
              }
              if (pNVar47 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar47,0x12,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x14),(void *)puVar52[-0x11]);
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
              func_0x00e97d5c(puVar52 + -0xf,0xd);
              (**(code **)puVar52[-0xe])(puVar52[-0xf]);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar9 != (System_String *)0x0) {
                pSVar7 = System.String::Replace
                                   (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                                    *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar26 = *(int *)pUVar48;
                pNVar47 = (NetLoadingUI *)pMVar19->msgUI;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar26 = *(int *)pUVar48;
                }
                if ((pNVar47 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar47,pSVar7,
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x13),(void *)puVar52[-0x11]),
                   pMVar19->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar48;
          iVar46 = *(int *)(iVar26 + 0x50);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)(iVar46 + 0xc)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar22 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(puVar52 + -0xf,uVar22);
          (**(code **)puVar52[-0xe])(puVar52[-0xf]);
          return;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar48;
          iVar46 = *(int *)(iVar26 + 0x50);
        }
        uVar60 = CONCAT44(iVar46,iVar26);
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)(iVar46 + 0xd)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0xe)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar52 + -0xf,0xd);
            (**(code **)puVar52[-0xe])(puVar52[-0xf]);
            puVar34 = PTR_DAT_0127ccd8;
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar34;
            }
            pSVar7 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0x13)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(puVar52 + -0xf,0xd);
            (**(code **)puVar52[-0xe])(puVar52[-0xf]);
            MainMenuUI::LoginAsGuest(pMVar19,method_06);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0x18)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0x1b)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0x1c)) {
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
        }
        pvVar29 = (void *)((ulonglong)uVar60 >> 0x20);
        if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar29 + 0x1e)) {
          if (extraout_r2_07 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar19,pvVar29);
            pNVar47 = (NetLoadingUI *)pMVar19->msgUI;
            pSVar7 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar48 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar48 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar47,pSVar7,0,
                       *(byte *)(*(int *)(*(int *)pUVar48 + 0x50) + 0x1f),(void *)puVar52[-0x11]);
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar60 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_07 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
          }
          if (pNVar47 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0xb)) {
            if (pSVar7 != (System_String *)0x9) {
              return;
            }
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar7 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar60 = CONCAT44(*(undefined4 *)(*(int *)pUVar48 + 0x50),*(int *)pUVar48);
          }
          if (pNVar47 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar60 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar7 == (System_String *)0xa) {
            pSVar7 = (System_String *)0xa;
            if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(puVar52 + -0xf,0xd);
              (**(code **)puVar52[-0xe])(puVar52[-0xf]);
              puVar34 = PTR_DAT_0127ccd8;
              iVar26 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar34;
              }
              pSVar7 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar7,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar7 != (System_String *)0x9) {
            return;
          }
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar60 = func_0x00e899f0();
          pSVar7 = (System_String *)0x9;
        }
        iVar26 = (int)((ulonglong)uVar60 >> 0x20);
        if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pUVar48 + 0x50);
        }
        if (pNVar47 != (NetLoadingUI *)(uint)*(byte *)(iVar26 + 0x20)) {
          return;
        }
        if (pSVar7 == (System_String *)0x9) {
          if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar7 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar7 = (System_String *)0xa;
        if (pMVar19->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(puVar52 + -0xf,0xd);
        (**(code **)puVar52[-0xe])(puVar52[-0xf]);
        pUVar33 = pMVar19->stateMgr;
        if (pUVar33 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar48 = (UserState *)pMVar19->stateMgr;
      if (pUVar48 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar16 = (UserState *)0x0;
      }
      else {
        pNVar47 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar48->klass + 0xa8);
        pNVar40 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar16 = (UserState *)0x0;
        if ((pNVar40 <= pNVar47) &&
           (*(int *)(*(int *)((int)pUVar48->klass + 0x58) + (int)pNVar40 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar16 = pUVar48;
        }
      }
      if (extraout_r2_07 != (System_String *)0xa) {
        if (pUVar16 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar16,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
      if (pMVar19->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(puVar52 + -0xf,0xd);
        (**(code **)puVar52[-0xe])(puVar52[-0xf]);
        GotoMultiMenu((StartMenuScript *)pUVar16,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_07 == (System_String *)0x9) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar46 = *(int *)(*(int *)pUVar48 + 0x50);
      }
      bVar39 = *(byte *)(iVar46 + 0x11);
      uVar22 = 0x1b;
    }
    else {
      if (extraout_r2_07 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar46 = *(int *)(*(int *)pUVar48 + 0x50);
      }
      bVar39 = *(byte *)(iVar46 + 0x10);
      uVar22 = 0x1a;
    }
    uVar60 = CONCAT44(uVar22,pMVar19);
    unaff_r8 = (UnityEngine_Object *)(uint)bVar39;
    unaff_d8 = *(undefined8 *)(puVar52 + -0xd);
    uVar22 = puVar52[-0xb];
    iVar26 = puVar52[-10];
    pUVar30 = (UIDialog *)puVar52[-9];
    pMVar11 = (MessageBoxUI *)puVar52[-8];
    pSVar7 = (System_String *)puVar52[-7];
    ppUVar50 = (UIDialog **)puVar52[-6];
    uVar56 = puVar52[-5];
    ppUVar54 = (UIDialog **)(puVar52 + -4);
  }
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pcVar41 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar16 = (UserState *)0x0;
  pNVar47 = extraout_r3_00;
  if (pAVar14 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar14,(System_String *)**(undefined4 **)(*(int *)pcVar41 + 0x50),(void *)0x0);
  pSVar7 = (System_String *)puVar52[-0xb];
  pMVar51 = (MainMenuUI *)puVar52[-10];
  pcVar41 = (char *)puVar52[-9];
  pUVar16 = (UserState *)puVar52[-8];
  pNVar47 = (NetLoadingUI *)puVar52[-7];
  puVar49 = (undefined4 *)puVar52[-6];
  pcVar57 = (code *)puVar52[-5];
  puVar55 = puVar52 + -4;
  pMVar18 = pMVar19;
code_r0x001eb094:
  puVar55[-1] = pcVar57;
  puVar55[-2] = puVar49;
  puVar55[-3] = pNVar47;
  puVar55[-4] = pUVar16;
  puVar55[-5] = pcVar41;
  puVar55[-6] = pSVar7;
  pcVar41 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar22 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar22;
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
      pSVar9 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar9 != (System_String *)0x0) {
        pSVar7 = System.String::Replace
                           (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pcVar41 = PTR_DAT_0127e7f0;
        pNVar47 = (NetLoadingUI *)pMVar18->msgUI;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pcVar41;
        }
        if ((pNVar47 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar47,pSVar7,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),(void *)puVar55[-9]),
           pMVar18->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar55 + -8,0xe);
          (**(code **)puVar55[-7])(puVar55[-8]);
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar4 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar4) goto code_r0x001e8d54;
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
      pSVar7 = System.String::Replace
                         (pSVar9,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pcVar41 = PTR_DAT_0127e7f0;
      pNVar47 = (NetLoadingUI *)pMVar18->msgUI;
      iVar26 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pcVar41;
      }
      if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar47,pSVar7,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),(void *)puVar55[-9]);
      if (pMVar18->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar26 = func_0x00e899f0();
    puVar55[-10] = MainMenuUI::LoginAsGuest + 1;
    puVar55[-0xb] = puVar55 + -2;
    puVar55[-0xc] = pNVar47;
    puVar55[-0xd] = pcVar41;
    puVar55[-0xe] = pMVar18;
    puVar55[-0xf] = unaff_r11;
    puVar55[-0x10] = pMVar51;
    puVar55[-0x11] = pSVar7;
    pMVar19 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar29 = extraout_r2_09;
    if (pMVar19 == (MainMenuUI *)0x0) {
      pNVar47 = (NetLoadingUI *)0x1;
      uVar22 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar22;
      uVar22 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
      uVar22 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
      uVar22 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
      uVar22 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar22;
      pMVar19 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar19;
      pvVar29 = extraout_r2_10;
    }
    pSVar7 = MainMenuUI::GetRandomString(pMVar19,4,pvVar29);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar7,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar8,pSVar9,(void *)0x0);
      if (*(NetLoadingUI **)(iVar26 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar26 + 0x5c),0x1e,method_15);
        pSVar7 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar23 != (GameApp *)0x0) &&
           (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 != (UserState *)0x0)) {
          iVar46 = UserState::GetMithril(pUVar48,(void *)0x0);
          pMVar18 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar47 = *(NetLoadingUI **)(iVar26 + 0x5c);
          iVar6 = *(int *)PTR_DAT_0127e7f0;
          if (iVar46 < 20000) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)pMVar18;
            }
            if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar46 = 2;
            bVar39 = *(byte *)(*(int *)(iVar6 + 0x50) + 0xb);
            bVar36 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)pMVar18;
            }
            if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar46 = 0x17;
            bVar39 = *(byte *)(*(int *)(iVar6 + 0x50) + 0xb);
            bVar36 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar47,iVar46,bVar36,bVar39,(void *)puVar55[-0x12]);
          if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pNVar24 = GameApp::CreateNetwork(pGVar23,(void *)0x0);
            *(NetworkManager **)(iVar26 + 0xc) = pNVar24;
            pNVar47 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar47,(void *)0x0);
            if (pNVar47 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar47->m_Parent)->instanceID = (int)pSVar9;
              pNVar47->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar26 + 0x10) != 0) {
                (pNVar47->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar26 + 0x10) + 0xc);
                pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar23 != (GameApp *)0x0) {
                  pSVar20 = GameApp::get_UUID(pGVar23,(void *)0x0);
                  (pNVar47->m_Rect).m_YMin = (float)pSVar20;
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar23 != (GameApp *)0x0) &&
                     (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0),
                     pUVar48 != (UserState *)0x0)) {
                    fVar10 = (float)UserState::GetMithril(pUVar48,(void *)0x0);
                    (pNVar47->m_Rect).m_Width = fVar10;
                    (pNVar47->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar26 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar26 + 0xc),pNVar47,(void *)0x0);
                      pMVar18 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar18 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar18->m_beginTime).ticks._ticks = extraout_r0_06;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar8 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar8,true,(void *)0x0);
                          iVar26 = *(int *)PTR_DAT_0127f128;
                          puVar55[-10] = puVar55[-10];
                          puVar55[-0xb] = puVar55[-0xb];
                          puVar55[-0xc] = puVar55[-0xd];
                          puVar55[-0xd] = puVar55[-0xe];
                          if (cRam01424638 == '\0') {
                            uVar22 = func_0x00e8f1d0(0x7c5,iVar26,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar22;
                            cRam01424638 = '\x01';
                          }
                          if (iVar26 == 0) {
                            uVar22 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar55 + -0xf,3,iVar26);
                            uVar22 = (**(code **)puVar55[-0xe])(puVar55[-0xf]);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar22,0);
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
    iVar46 = func_0x00e899f0();
    puVar55[-0x13] = 0x1eb5db;
    puVar55[-0x14] = puVar55 + -0xb;
    puVar55[-0x15] = pSVar7;
    puVar55[-0x16] = pMVar18;
    if (cRam0141e3f8 == '\0') {
      uVar22 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
      uVar22 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
      uVar22 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar22;
      uVar22 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar22;
      cRam0141e3f8 = '\x01';
    }
    puVar55[-0x18] = 0;
    puVar55[-0x19] = 0;
    puVar55[-0x17] = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar48 = *(UserState **)(iVar46 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar55 + -0x1c),(void *)0x0,(void *)0x0);
    puVar55[-0x17] = puVar55[-0x1a];
    *(undefined8 *)(puVar55 + -0x19) = *(undefined8 *)(puVar55 + -0x1c);
    __this_15.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_15.ticks._ticks._0_4_ = puVar55 + -0x19;
    __this_15.kind = 0;
    pSVar7 = System.DateTime::ToString(__this_15,format,(void *)puVar55[-0x1c]);
    if (pUVar48 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar48,pSVar7,(void *)0x0);
      if (*(UserState **)(iVar46 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar46 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar23 != (GameApp *)0x0) {
          GameApp::Save(pGVar23,(void *)0x0);
          return;
        }
      }
    }
    uVar60 = func_0x00e899f0();
    pUVar30 = (UIDialog *)((ulonglong)uVar60 >> 0x20);
    iVar6 = (int)uVar60;
    puVar55[-0x1d] = MessageBoxUI::CreateQueryGuest + 1;
    puVar55[-0x1e] = puVar55 + -0x14;
    puVar55[-0x1f] = pNVar47;
    puVar55[-0x20] = pUVar48;
    puVar55[-0x21] = iVar46;
    puVar55[-0x22] = iVar26;
    puVar55[-0x23] = pSVar9;
    puVar55[-0x24] = ui;
    pUVar42 = (UIDialog *)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar22 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar22;
      uVar22 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
      uVar22 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar22;
      uVar22 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar22;
      uVar22 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar22;
      cRam0141e430 = '\x01';
    }
    puVar55[-0x2a] = 0;
    puVar55[-0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar55[-0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar55[-0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar6 + 0x48) != (UIPanelX *)0x0) {
      pUVar42 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar6 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar6 + 0x48) = 0;
    }
    pRVar27 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar27 != (Res2DManager *)0x0) {
      pUVar42 = pRVar27->vUI;
    }
    iVar26 = extraout_r3_01;
    puVar52 = extraout_r2_11;
    if (pRVar27 != (Res2DManager *)0x0 && pUVar42 != (UIDialog *)0x0) {
      uVar21 = pUVar42->m_Id;
      puVar55[-0x3c] = pUVar30;
      if (uVar21 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar42->m_textShowRect).m_Height;
      pUVar30 = *(UIDialog **)(iVar6 + 0x3c);
      pUVar42 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar42,(UIStateManager *)pUVar30,2,(void *)0x0);
      *(UIDialog **)(iVar6 + 0x48) = pUVar42;
      if (pUVar42 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar42,(void *)0x0);
        *(char *)(iVar6 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar6 + 0x48) != 0) {
          func_0x00e97d5c(puVar55 + -0x26,0xe);
          (**(code **)puVar55[-0x25])(puVar55[-0x26]);
          pUVar42 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar30 = *(UIDialog **)(iVar6 + 0x48);
          iVar46 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar46 + 0xad) & 1) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar46 = *(int *)pUVar42;
          }
          if (pUVar30 != (UIDialog *)0x0) {
            pUVar42 = (UIDialog *)0x0;
            bVar39 = *(byte *)(*(int *)(iVar46 + 0x50) + 0x2a);
            puVar55[-0x41] = (uint)*(byte *)(*(int *)(iVar46 + 0x50) + 0x2b);
            puVar55[-0x40] = 0;
            UIDialog::AddBGFrame
                      (pUVar30,ui,0,bVar39,*(byte *)(puVar55 + -0x41),(void *)puVar55[-0x40]);
            if (ui != (UnitUI *)0x0) {
              pUVar30 = *(UIDialog **)(iVar6 + 0x48);
              puVar55[-0x41] = 3;
              puVar55[-0x40] = 0;
              UVar59 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar55 + -0x2e),(int)ui,0,0,(void *)puVar55[-0x41]);
              if (pUVar30 != (UIDialog *)0x0) {
                puVar55[-0x41] = puVar55[-0x2b];
                puVar55[-0x40] = ui;
                puVar55[-0x3f] = 1;
                puVar55[-0x3e] = extraout_r2_11;
                puVar55[-0x3d] = 0;
                UIDialog::AddBGImage
                          (pUVar30,UVar59,(UnitUI *)puVar55[-0x2e],puVar55[-0x2d],
                           (byte)puVar55[-0x2c],(void *)puVar55[-0x41]);
                puVar52 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar42 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar42);
                iVar26 = func_0x00e860a0(pUVar42,2);
                if (iVar26 != 0) {
                  uVar21 = *(uint *)(iVar26 + 0xc);
                  if (uVar21 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = *(uint *)(iVar26 + 0xc);
                  }
                  *(undefined1 *)(iVar26 + 0x10) = 1;
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar26 + 0x11) = 5;
                  pUVar42 = (UIDialog *)*puVar52;
                  func_0x00e87108(pUVar42);
                  pUVar30 = (UIDialog *)func_0x00e860a0(pUVar42,2);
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
                    puVar55[-0x3b] = puVar52;
                    *(undefined1 *)((int)&(pUVar30->m_Rect).m_XMin + 1) = 6;
                    pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                    if (pUVar32 != (UIDialog *)0x0) {
                      puVar52 = (undefined4 *)0x0;
                      pUVar42 = (UIDialog *)0x4;
                      puVar55[-0x41] = 4;
                      puVar55[-0x40] = iVar26;
                      puVar55[-0x3f] = 0;
                      UIDialog::AddButton(pUVar32,0,0,ui,puVar55[-0x41],(void *)puVar55[-0x40],
                                          (void *)puVar55[-0x3f]);
                      pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                      if (pUVar32 != (UIDialog *)0x0) {
                        puVar55[-0x41] = 4;
                        puVar55[-0x40] = pUVar30;
                        puVar55[-0x3f] = 0;
                        UIDialog::AddButton(pUVar32,0,1,ui,puVar55[-0x41],(void *)puVar55[-0x40],
                                            (void *)puVar55[-0x3f]);
                        pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                        puVar55[-0x41] = 5;
                        puVar55[-0x40] = 0;
                        UVar59 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar55 + -0x32),(int)ui,0,0,
                                            (void *)puVar55[-0x41]);
                        pUVar42 = (UIDialog *)0x0;
                        if (pUVar32 != (UIDialog *)0x0) {
                          puVar55[-0x41] = puVar55[-0x30];
                          puVar55[-0x40] = puVar55[-0x2f];
                          puVar55[-0x3f] = 0;
                          UIDialog::SetButtonPosition(pUVar32,0,UVar59,(void *)puVar55[-0x32]);
                          pUVar30 = (UIDialog *)puVar55[-0x3b];
                          pUVar42 = pUVar30->klass;
                          func_0x00e87108(pUVar42);
                          iVar26 = func_0x00e860a0(pUVar42,2);
                          if (iVar26 != 0) {
                            if (*(uint *)(iVar26 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar26 + 0x11) = 3;
                            pUVar42 = pUVar30->klass;
                            func_0x00e87108(pUVar42);
                            pUVar30 = (UIDialog *)func_0x00e860a0(pUVar42,2);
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
                              pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                              if (pUVar32 != (UIDialog *)0x0) {
                                puVar52 = (undefined4 *)0x0;
                                puVar55[-0x41] = 4;
                                puVar55[-0x40] = iVar26;
                                puVar55[-0x3f] = 0;
                                UIDialog::AddButton(pUVar32,1,0,ui,puVar55[-0x41],
                                                    (void *)puVar55[-0x40],(void *)puVar55[-0x3f]);
                                pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                                if (pUVar32 != (UIDialog *)0x0) {
                                  iVar26 = 4;
                                  puVar55[-0x41] = 4;
                                  puVar55[-0x40] = pUVar30;
                                  puVar55[-0x3f] = 0;
                                  UIDialog::AddButton(pUVar32,1,1,ui,puVar55[-0x41],
                                                      (void *)puVar55[-0x40],(void *)puVar55[-0x3f])
                                  ;
                                  pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                                  puVar55[-0x41] = 6;
                                  puVar55[-0x40] = 0;
                                  UVar59 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar55 + -0x36),(int)ui,0,0,
                                                      (void *)puVar55[-0x41]);
                                  pUVar42 = (UIDialog *)0x0;
                                  if (pUVar32 != (UIDialog *)0x0) {
                                    puVar55[-0x41] = puVar55[-0x34];
                                    puVar55[-0x40] = puVar55[-0x33];
                                    puVar55[-0x3f] = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar32,1,UVar59,(void *)puVar55[-0x36]);
                                    puVar55[-0x41] = 4;
                                    puVar55[-0x40] = 0;
                                    UVar59 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar55 + -0x3a),(int)ui,0,0,
                                                        (void *)puVar55[-0x41]);
                                    puVar52 = puVar55 + -0x2a;
                                    *puVar52 = ((UnitUI *)(puVar55 + -0x3a))->klass;
                                    puVar55[-0x29] = puVar55[-0x39];
                                    puVar55[-0x28] = puVar55[-0x38];
                                    puVar55[-0x27] = puVar55[-0x37];
                                    pUVar32 = *(UIDialog **)(iVar6 + 0x48);
                                    __this_09.m_XMin = UnityEngine.Rect::get_x(UVar59,puVar52);
                                    __this_09.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_09.m_Width = (float)extraout_var_04._4_4_;
                                    __this_09.m_Height = (float)extraout_var_04._8_4_;
                                    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,puVar52);
                                    __this_10.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_10.m_Width = (float)extraout_var_05._4_4_;
                                    __this_10.m_Height = (float)extraout_var_05._8_4_;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_width(__this_10,puVar52);
                                    __this_11.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_11.m_Width = (float)extraout_var_06._4_4_;
                                    __this_11.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_11,puVar52);
                                    pUVar30 = (UIDialog *)0x0;
                                    pUVar42 = extraout_r0_07;
                                    iVar26 = extraout_r0_08;
                                    ui = method_02;
                                    if (pUVar32 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      puVar55[-0x40] = 0;
                                      puVar55[-0x41] = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar32,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_02);
                                      pUVar42 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar30 = *(UIDialog **)(iVar6 + 0x48);
                                      iVar46 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar46 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar46 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar46 = *(int *)pUVar42;
                                      }
                                      if (pUVar30 != (UIDialog *)0x0) {
                                        iVar46 = *(int *)(iVar46 + 0x50);
                                        pUVar42 = (UIDialog *)0x0;
                                        alignment = *(int *)(iVar46 + 0x154);
                                        iVar26 = *(int *)(iVar46 + 0x15c);
                                        uVar22 = *(undefined4 *)(iVar46 + 0x160);
                                        pSVar7 = *(System_String **)PTR_DAT_0127d408;
                                        puVar55[-0x41] = *(undefined4 *)(iVar46 + 0x158);
                                        puVar55[-0x40] = iVar26;
                                        puVar55[-0x3f] = uVar22;
                                        puVar55[-0x3e] = 0;
                                        puVar55[-0x3d] = 0;
                                        UIDialog::SetText(pUVar30,pSVar7,
                                                          (System_String *)puVar55[-0x3c],color_00,
                                                          alignment,(void *)puVar55[-0x41]);
                                        if (*(UIDialog **)(iVar6 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar6 + 0x48),false,
                                                             (void *)0x0);
                                          uVar22 = *(undefined4 *)(iVar6 + 0x48);
                                          func_0x00e97d5c(puVar55 + -0x26,0xf,iVar6);
                                          (**(code **)puVar55[-0x25])(puVar55[-0x26],uVar22);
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
    puVar55[-0x42] = MainMenuUI::GetRandomString + 1;
    puVar55[-0x43] = puVar55 + -0x1e;
    puVar55[-0x44] = iVar26;
    puVar55[-0x45] = pUVar30;
    puVar55[-0x46] = pUVar42;
    puVar55[-0x47] = puVar52;
    puVar55[-0x48] = iVar6;
    puVar55[-0x49] = ui;
    if (cRam0141e3ec == '\0') {
      uVar22 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar22;
      uVar22 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar22;
    }
    puVar34 = PTR_DAT_0127c380;
    iVar26 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar34;
    }
    pvVar5 = (void *)**(undefined4 **)(iVar26 + 0x50);
    iVar26 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar2 = PTR_DAT_0127c640;
    *(short *)(puVar55 + -0x4a) = (short)iVar26;
    pvVar29 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar55 + -0x4a);
    pSVar7 = System.String::Concat((void *)0x0,pvVar5,pvVar29,(void *)0x0);
    iVar26 = extraout_r1_04;
    if (0 < extraout_r1_04) {
      do {
        iVar46 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar55 + -0x4b) = (short)iVar46;
        pvVar29 = (void *)func_0x00e91990(*(undefined4 *)puVar2,puVar55 + -0x4b);
        iVar46 = *(int *)puVar34;
        if (((*(byte *)(iVar46 + 0xad) & 1) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar7 = System.String::Concat((void *)0x0,pSVar7,pvVar29,(void *)0x0);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar22 = puVar55[-6];
  pTVar25 = (TimeManager *)puVar55[-5];
  pSVar7 = (System_String *)puVar55[-3];
  puVar55[-1] = puVar55[-1];
  puVar55[-2] = puVar55[-2];
  puVar55[-3] = pSVar7;
  puVar55[-4] = puVar55[-4];
  puVar55[-5] = pTVar25;
  puVar55[-6] = unaff_r11;
  puVar55[-7] = pMVar51;
  puVar55[-8] = uVar22;
  if (cRam0141e3e4 == '\0') {
    uVar22 = func_0x00e8e7f8(0xdc);
    pSVar7 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar22;
    uVar22 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar22;
    uVar22 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar22;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 0xb) {
    return;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 8) {
    pNVar47 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar8,(System_String *)pNVar47,(void *)0x0);
      pMVar51 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar47,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
      if (pMVar18->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_11);
        pSVar7 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar23 != (GameApp *)0x0) &&
           (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 != (UserState *)0x0)) {
          iVar26 = UserState::GetMithril(pUVar48,(void *)0x0);
          pTVar25 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar47 = pMVar18->netLoadingUI;
          iVar46 = *(int *)PTR_DAT_0127e7f0;
          if (iVar26 < 20000) {
            if (((*(ushort *)(iVar46 + 0xac) & 0x100) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar46 = *(int *)pTVar25;
            }
            if (pNVar47 != (NetLoadingUI *)0x0) {
              iVar26 = 2;
              bVar39 = *(byte *)(*(int *)(iVar46 + 0x50) + 0xb);
              bVar36 = *(byte *)(*(int *)(iVar46 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar47,iVar26,bVar36,bVar39,(void *)puVar55[-9]);
              if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                pNVar24 = GameApp::CreateNetwork(pGVar23,(void *)0x0);
                pMVar18->networkMgr = pNVar24;
                pNVar47 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar47,(void *)0x0);
                pSVar7 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar47 != (NetLoadingUI *)0x0) {
                  pNVar47->m_Parent = pSVar7;
                  if (((*(byte *)(*(int *)pMVar51 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar51 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar9 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar7,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                  pNVar47->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar18->userState != (UserState *)0x0) {
                    (pNVar47->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
                    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar23 != (GameApp *)0x0) {
                      pSVar9 = GameApp::get_UUID(pGVar23,(void *)0x0);
                      (pNVar47->m_Rect).m_YMin = (float)pSVar9;
                      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar23 != (GameApp *)0x0) &&
                         (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0),
                         pUVar48 != (UserState *)0x0)) {
                        fVar10 = (float)UserState::GetMithril(pUVar48,(void *)0x0);
                        (pNVar47->m_Rect).m_Width = fVar10;
                        (pNVar47->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar18->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar18->networkMgr,pNVar47,(void *)0x0);
                          pTVar25 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar25 != (TimeManager *)0x0) {
                            pTVar25->LastSynTime = extraout_r0_02;
                            if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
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
            if (((*(ushort *)(iVar46 + 0xac) & 0x100) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar46 = *(int *)pTVar25;
            }
            if (pNVar47 != (NetLoadingUI *)0x0) {
              iVar26 = 0x17;
              bVar39 = *(byte *)(*(int *)(iVar46 + 0x50) + 0xb);
              bVar36 = *(byte *)(*(int *)(iVar46 + 0x50) + 0x2e);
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
    pNVar47 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar34 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar8,(System_String *)pNVar47,(void *)0x0);
    if (pMVar18->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_12);
    pSVar7 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 == (GameApp *)0x0) ||
       (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar26 = UserState::GetMithril(pUVar48,(void *)0x0);
    pTVar25 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar47 = pMVar18->netLoadingUI;
    iVar46 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar26) {
      if (((*(ushort *)(iVar46 + 0xac) & 0x100) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar46 = *(int *)pTVar25;
      }
      if (pNVar47 != (NetLoadingUI *)0x0) {
        iVar26 = 0x17;
        bVar39 = *(byte *)(*(int *)(iVar46 + 0x50) + 0xb);
        bVar36 = *(byte *)(*(int *)(iVar46 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar46 + 0xac) & 0x100) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar46 = *(int *)pTVar25;
    }
    if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar26 = 2;
    bVar39 = *(byte *)(*(int *)(iVar46 + 0x50) + 0xb);
    bVar36 = *(byte *)(*(int *)(iVar46 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar47,iVar26,bVar36,bVar39,(void *)puVar55[-9]);
    if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar24 = GameApp::CreateNetwork(pGVar23,(void *)0x0);
    pMVar18->networkMgr = pNVar24;
    pNVar47 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar47,(void *)0x0);
    puVar2 = PTR_DAT_0127e61c;
    if (pNVar47 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar47->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar47->m_Id = (int)*(void **)puVar2;
    if (pMVar18->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar47->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar9 = GameApp::get_UUID(pGVar23,(void *)0x0);
    (pNVar47->m_Rect).m_YMin = (float)pSVar9;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 == (GameApp *)0x0) ||
       (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar10 = (float)UserState::GetMithril(pUVar48,(void *)0x0);
    (pNVar47->m_Rect).m_Width = fVar10;
    (pNVar47->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar18->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar18->networkMgr,pNVar47,(void *)0x0);
    pTVar25 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar25 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar25->LastSynTime = extraout_r0_03;
    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar26 = func_0x00e899f0();
  puVar55[-10] = 0x1e934b;
  puVar55[-0xb] = puVar55 + -2;
  puVar55[-0xc] = pSVar7;
  puVar55[-0xd] = pNVar47;
  puVar55[-0xe] = pTVar25;
  puVar55[-0xf] = puVar34;
  pSVar7 = (System_String *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar22;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar22;
    uVar22 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar22;
    uVar22 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar22;
  }
  pMVar11 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 == (GameApp *)0x0) ||
     (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar48->showRewardMsg == false) {
      return;
    }
    uVar22 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar22);
    pSVar7 = (System_String *)func_0x00e860a0(uVar22,5);
    if (pSVar7 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar7->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar25 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar22 = 0;
    }
    else {
      iVar46 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar46 != 1) goto LAB_001e9670;
      uVar22 = pTVar25->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].klass + 2) = uVar22;
    if (((*(byte *)(*(int *)pMVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 == (GameApp *)0x0) ||
       (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 == (UserState *)0x0))
    goto LAB_001e9668;
    puVar55[-0x12] = pUVar48->rewardNumber;
    pMVar11 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar55 + -0x12);
    if (*(uint *)&pSVar7->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (iVar46 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar11->klass),
       iVar46 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar7[1].monitor + 2) = pMVar11;
    if (*(uint *)&pSVar7->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar25 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar22 = 0;
    }
    else {
      iVar46 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar46 != 1) goto LAB_001e9670;
      uVar22 = pTVar25->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].length + 2) = uVar22;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 == (GameApp *)0x0) ||
       (pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0), pUVar48 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar11 = pUVar48->rewardAdsName;
    if (*(uint *)&pSVar7->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (iVar46 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar11->klass),
       iVar46 == 0)) goto LAB_001e9670;
    pSVar7[2].klass = pMVar11;
    if (*(uint *)&pSVar7->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar25 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar29 = (void *)0x0;
    }
    else {
      iVar46 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar46 != 1) goto LAB_001e9670;
      pvVar29 = pTVar25->klass;
    }
    pSVar7[2].monitor = pvVar29;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,(void *)0x0);
    pTVar25 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar26 + 0x58);
    iVar46 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar46 + 0xad) & 1) != 0) && (*(int *)(iVar46 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar46 = *(int *)pTVar25;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar7,*(byte *)(*(int *)(iVar46 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar46 + 0x50) + 0x1c),(void *)puVar55[-0x13]),
       *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(puVar55 + -0x11,0xe);
      (**(code **)puVar55[-0x10])(puVar55[-0x11]);
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 != (GameApp *)0x0) {
        pTVar25 = (TimeManager *)0x0;
        pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0);
        if (pUVar48 != (UserState *)0x0) {
          pUVar48->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar46 = func_0x001c50f0();
  puVar55[-0x14] = MainMenuUI::ShowPromotion + 1;
  puVar55[-0x15] = puVar55 + -0xb;
  puVar55[-0x16] = pMVar11;
  puVar55[-0x17] = pSVar7;
  puVar55[-0x18] = pTVar25;
  puVar55[-0x19] = pMVar51;
  puVar55[-0x1a] = iVar26;
  if (cRam0141e3c4 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar22;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 != (GameApp *)0x0) {
    pUVar48 = GameApp::GetUserState(pGVar23,(void *)0x0);
    cVar1 = '\0';
    if (pUVar48 != (UserState *)0x0) {
      cVar1 = pUVar48->showPromotion;
    }
    if (pUVar48 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar46 + 0x58) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar46 + 0x58),(void *)0x0);
      puVar34 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar48->m_promotion != (Promotion *)0x0) {
        pMVar11 = *(MessageBoxUI **)(iVar46 + 0x58);
        pSVar7 = pUVar48->m_promotion->m_msg;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar34;
        }
        if ((pMVar11 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar11,pSVar7,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x20),(void *)puVar55[-0x1d]),
           *(int *)(iVar46 + 0x58) != 0)) {
          func_0x00e97d5c(puVar55 + -0x1c,0xe);
          (**(code **)puVar55[-0x1b])(puVar55[-0x1c]);
          pUVar48->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar26 = func_0x00e899f0();
  puVar55[-0x1e] = 0x1e977f;
  puVar55[-0x1f] = puVar55 + -0x15;
  if (*(int *)(iVar26 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
