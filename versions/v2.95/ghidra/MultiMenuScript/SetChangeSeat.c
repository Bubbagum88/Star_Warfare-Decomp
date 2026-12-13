// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__SetChangeSeat (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetChangeSeat(MultiMenuScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  bool bVar2;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar3;
  void *pvVar4;
  Lobby *pLVar5;
  UIControl *pUVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  Res2DManager *pRVar10;
  undefined4 extraout_r0;
  System_String *pSVar11;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar12;
  NetworkManager *pNVar13;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar14;
  int iVar15;
  UnityEngine_GUIStyle *pUVar16;
  int iVar17;
  ReadyGameMasterUI *pRVar18;
  UIStateManager *__this_02;
  UIImage *__this_03;
  undefined1 uVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar20;
  void *pvVar21;
  void *extraout_r1_02;
  void *method_00;
  void *pvVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar24;
  MultiMenuScript *unaff_r4;
  StartGameRequest *__this_05;
  void *unaff_r5;
  int iVar25;
  undefined *unaff_r6;
  void **unaff_r7;
  UnitUI *pUVar26;
  UnitUI *unaff_r8;
  void *unaff_r10;
  undefined4 *unaff_r11;
  code *unaff_lr;
  void **ppvVar27;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar28;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar29;
  undefined8 uVar30;
  System_TimeSpan SVar31;
  System_TimeSpan __this_06;
  ulonglong uVar32;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [4];
  void *apvStack_74 [4];
  float fStack_64;
  undefined4 *puStack_60;
  void *pvStack_40;
  undefined4 *puStack_3c;
  code *pcStack_10;
  
  iVar17 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar17 != 0xc) {
    return;
  }
  pRVar18 = __this->readyGameUI;
  pcStack_10 = unaff_lr;
  if (pRVar18 == (ReadyGameMasterUI *)0x0) {
    uVar30 = func_0x00e899f0();
    __this_02 = (UIStateManager *)uVar30;
    pcStack_10 = SetRoomData + 1;
    if (cRam0141e864 == '\x01') {
      iVar17 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar17 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar17;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar5,(Room *)((ulonglong)uVar30 >> 0x20),(void *)0x0);
      iVar17 = UIStateManager::FrGetCurrentPhase(__this_02,(void *)0x0);
      if (iVar17 != 0xc) {
        return;
      }
      pRVar18 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (pRVar18 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(pRVar18,method_00);
        pRVar18 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pRVar18 != (ReadyGameMasterUI *)0x0) {
          unaff_r4 = __this;
          unaff_r7 = apvStack_74 + 0x1b;
          register0x00000054 = (BADSPACEBASE *)(apvStack_74 + 0x1a);
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    iVar17 = (int)uVar30;
    if (cRam0141e868 == '\0') {
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e868 = '\x01';
    }
    puVar20 = PTR_DAT_0127e7f0;
    iVar14 = *(int *)(iVar17 + 100);
    if ((int)((ulonglong)uVar30 >> 0x20) != iVar14) {
      return;
    }
    if (iVar14 != 0) {
      cVar1 = *(char *)(iVar14 + 0x4c);
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar20;
      }
      puVar20 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar14 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
        *(NetworkManager **)(iVar17 + 0x34) = pNVar13;
        if (pNVar13 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar13,(void *)0x0);
          if (*(NetworkManager **)(iVar17 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar17 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          pNVar13 = GameApp::GetNetworkManagerIAP(pGVar8,(void *)0x0);
          if (pNVar13 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar13,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar13,false,(void *)0x0);
          }
          if (*(int *)(iVar17 + 100) != 0) {
            func_0x00e97d5c(&pvStack_40,0xd);
            (*(code *)*puStack_3c)(pvStack_40);
            func_0x00e97d5c(&pvStack_40,7,iVar17);
            (*(code *)*puStack_3c)(pvStack_40);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar17 = func_0x00e899f0();
    pvVar4 = (void *)0x141e86c;
    if (cRam0141e86c == '\0') {
      uVar7 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      cRam0141e86c = '\x01';
    }
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar10,0xe,true,(void *)0x0);
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar10,4,true,(void *)0x0);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar10,5,true,(void *)0x0);
          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar10 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar10,6,true,(void *)0x0);
            pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar10 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar10,7,true,(void *)0x0);
              pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar10 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar10,8,true,(void *)0x0);
                pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar10 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar10,0x11,true,(void *)0x0);
                  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar10 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar10,0x15,true,(void *)0x0);
                    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar10 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar10,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                          bVar2 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar2) {
                            if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                          }
                          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar10 != (Res2DManager *)0x0) {
                            pvVar4 = pRVar10->vUI;
                          }
                          if (pRVar10 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
                            if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar26 = *(UnitUI **)((int)pvVar4 + 0x68);
                            __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_03,(void *)0x0);
                            if (__this_03 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_03,pUVar26,0,0,(void *)0x0);
                              UVar28 = UIImage::GetObjectRect((UIImage *)apvStack_74,__this_03);
                              UIImage::set_Rect(__this_03,UVar28,apvStack_74[0]);
                              color = UnityEngine.Color::get_black(apvStack_84,(void *)0x0);
                              UIImage::SetColor(__this_03,color,apvStack_84[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_88 = 0;
                              pvStack_8c = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_8c);
                              UIImage::SetSize(__this_03,color._0_8_,pvStack_8c);
                              if (*(int *)(iVar17 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_64,6);
                                (*(code *)*puStack_60)(fStack_64,__this_03);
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
LAB_0022d04e:
    iVar17 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar7 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar7;
      uVar7 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar7;
      uVar7 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar7;
      uVar7 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar7;
      uVar7 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar7;
      cRam0141ea00 = '\x01';
    }
    puVar20 = PTR_DAT_0127f29c;
    iVar14 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    puVar20 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar17 + 0x18) = **(undefined4 **)(iVar14 + 0x50);
    iVar14 = *(int *)puVar20;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    puVar20 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar17 + 0x24) = **(undefined4 **)(iVar14 + 0x50);
    pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar20);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar17 + 0x28) = pvVar4;
    pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar17 + 0x2c) = pvVar4;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar17);
    return;
  }
ReadyGameMasterUI_HideNetLoading:
  *(code **)((int)register0x00000054 + -4) = pcStack_10;
  *(void **)((int)register0x00000054 + -8) = unaff_r7;
  if (pRVar18->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c((void **)((int)register0x00000054 + -0x10),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xc))
              (*(void **)((int)register0x00000054 + -0x10));
    return;
  }
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0x14) = (void *)0x20353f;
  *(void ***)((int)register0x00000054 + -0x18) = (void **)((int)register0x00000054 + -8);
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(MultiMenuScript **)((int)register0x00000054 + -0x20) = unaff_r4;
  __this_05 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar17;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    pUVar6 = *(UIControl **)((int)pvVar4 + 0x24);
    if (pUVar6 != (UIControl *)0x0) {
      if (bVar2) {
        UIControl::set_Visible(pUVar6,true,(void *)0x0);
        iVar17 = *(int *)((int)pvVar4 + 0x24);
        if (iVar17 != 0) {
          uVar19 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar17 + 0x21) = uVar19;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar6,false,(void *)0x0);
        iVar17 = *(int *)((int)pvVar4 + 0x24);
        if (iVar17 != 0) {
          uVar19 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
  *(code **)((int)register0x00000054 + -0x24) = ReadyGameMasterUI::Update + 1;
  *(void ***)((int)register0x00000054 + -0x28) = (void **)((int)register0x00000054 + -0x18);
  *(undefined **)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x30) = (void *)0x141e55c;
  *(void **)((int)register0x00000054 + -0x34) = pvVar4;
  *(undefined4 **)((int)register0x00000054 + -0x38) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x3c) = unaff_r10;
  *(UnitUI **)((int)register0x00000054 + -0x40) = unaff_r8;
  *(void **)((int)register0x00000054 + -0x60) = (void *)uVar30;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    puVar20 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e560 = '\x01';
  }
  *(void **)((int)register0x00000054 + -0x44) = (void *)0x0;
  *(void **)((int)register0x00000054 + -0x48) = (void *)0x0;
  if (*(char *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now
                  ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0);
        pvVar22 = *(void **)((int)register0x00000054 + -0x60);
        unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x88);
        pvVar4 = *(void **)((int)pvVar22 + 0x30);
        pvVar21 = *(void **)((int)pvVar22 + 0x34);
        unaff_r6 = *(undefined **)((int)pvVar22 + 0x38);
        SVar31._ticks = *(longlong *)((int)register0x00000054 + -0x54);
        __this_05 = *(void **)((int)register0x00000054 + -0x4c);
        *(StartGameRequest **)((int)register0x00000054 + -0x8c) = __this_05;
        unaff_r8->klass = pvVar4;
        *(void **)((int)register0x00000054 + -0x84) = pvVar21;
        *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
        *(void **)((int)register0x00000054 + -0x7c) = (void *)0x0;
        d1.kind = *(int *)((int)register0x00000054 + -0x8c);
        d1.ticks._ticks = SVar31._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)((int)register0x00000054 + -0x5c),(void *)0x0,d1,
                   *(System_DateTime *)((int)register0x00000054 + -0x88),
                   *(void **)((int)register0x00000054 + -0x7c));
        *(void **)((int)register0x00000054 + -0x44) = *(void **)((int)register0x00000054 + -0x58);
        *(void **)((int)register0x00000054 + -0x48) = *(void **)((int)register0x00000054 + -0x5c);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          __this_04 = pRVar10->vUI;
        }
        if (pRVar10 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar4 = extraout_r2;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar4 = extraout_r2_00;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          SVar31._ticks._4_4_ = 0;
          SVar31._ticks._0_4_ = (void **)((int)register0x00000054 + -0x48);
          System.TimeSpan::get_TotalSeconds(SVar31,pvVar4);
          puVar20 = PTR_DAT_0127eeb4;
          iVar17 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar20;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(SVar31._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar17 + 0x50) + 0x18),(void *)0x0);
          pUVar24 = *(UINumeric **)((int)*(void **)((int)register0x00000054 + -0x60) + 0x40);
          iVar17 = *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_05 = (StartGameRequest *)0x0;
          pSVar11 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
          UINumeric::SetNumeric
                    (pUVar24,unaff_r8,1,pSVar11,*(void **)((int)register0x00000054 + -0x8c));
          pvVar4 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = (void **)((int)register0x00000054 + -0x48);
        System.TimeSpan::get_TotalSeconds(__this_06,pvVar4);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar17 = *(int *)PTR_DAT_0127eeb4;
        pvVar4 = (void *)(uint)*(byte *)(iVar17 + 0xad);
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
           (pvVar4 = *(void **)(iVar17 + 0x60), pvVar4 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
          pvVar4 = extraout_r1_02;
        }
        dVar29 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_00;
        __this_05 = __this_06._ticks._4_4_;
        if (dVar29 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame(*(void **)((int)register0x00000054 + -0x60),pvVar4);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar4 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)((int)register0x00000054 + -0x74) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar4 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar4 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UnitUI **)((int)pvVar4 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar17 = *(int *)((int)*(void **)((int)register0x00000054 + -0x60) + 8);
          if (iVar17 == 0) break;
          *(void **)((int)register0x00000054 + -100) = (void *)unaff_r11[-7];
          *(void **)((int)register0x00000054 + -0x68) = (void *)unaff_r11[-6];
          *(void **)((int)register0x00000054 + -0x6c) = (void *)unaff_r11[-5];
          unaff_r10 = (void *)unaff_r11[-4];
          unaff_r6 = (undefined *)unaff_r11[-1];
          __this_05 = (StartGameRequest *)unaff_r11[-2];
          __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
          *(void **)((int)register0x00000054 + -0x70) = (void *)*unaff_r11;
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            iVar17 = *(int *)((int)*(void **)((int)register0x00000054 + -0x60) + 8);
            pUVar12 = (UIManager *)0x0;
            if (iVar17 != 0) {
              pUVar12 = *(UIManager **)(iVar17 + 0x24);
            }
            if (iVar17 == 0 || pUVar12 == (UIManager *)0x0) break;
            *(void **)((int)register0x00000054 + -0x8c) = unaff_r10;
            *(GetRoomDataRequest **)((int)register0x00000054 + -0x88) = __this_04;
            *(StartGameRequest **)((int)register0x00000054 + -0x84) = __this_05;
            *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
            *(void **)((int)register0x00000054 + -0x7c) =
                 *(void **)((int)register0x00000054 + -0x70);
            *(void **)((int)register0x00000054 + -0x78) = (void *)0x0;
            touch.position.x = (float)*(void **)((int)register0x00000054 + -0x68);
            touch.fingerId = (int)*(void **)((int)register0x00000054 + -100);
            touch.position.y = (float)*(void **)((int)register0x00000054 + -0x6c);
            touch._12_20_ = *(undefined1 (*) [20])((int)register0x00000054 + -0x8c);
            UIManager::HandleInput(pUVar12,touch,*(void **)((int)register0x00000054 + -0x78));
          }
          pvVar4 = *(void **)((int)register0x00000054 + -0x74);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) != '\0') {
      return;
    }
    bVar2 = ReadyGameMasterUI::Create(*(void **)((int)register0x00000054 + -0x60),puVar20);
    puVar20 = PTR_DAT_0127cbe4;
    if (!bVar2) {
      return;
    }
    *(undefined1 *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar5,(void *)0x0);
      __this_05 = (StartGameRequest *)(int)roomID;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar13,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0x90) = (void *)0x2039b3;
  *(void ***)((int)register0x00000054 + -0x94) = (void **)((int)register0x00000054 + -0x28);
  *(undefined **)((int)register0x00000054 + -0x98) = unaff_r6;
  *(StartGameRequest **)((int)register0x00000054 + -0x9c) = __this_05;
  ppvVar27 = (void **)((int)register0x00000054 + -0xa0);
  *ppvVar27 = __this_04;
  *(UnitUI **)((int)register0x00000054 + -0xa4) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar7;
    cRam0141e564 = '\x01';
  }
  puVar20 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
  if (bVar2) {
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_05,(void *)0x0);
    iVar17 = *(int *)puVar20;
    if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar17 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 == (NetworkManager *)0x0))
    {
LAB_00203b4c:
      iVar17 = func_0x00e899f0();
      *(code **)((int)register0x00000054 + -0xa8) = ReadyGameMasterUI::OnGUI + 1;
      *(void ***)((int)register0x00000054 + -0xac) = (void **)((int)register0x00000054 + -0x94);
      *(undefined **)((int)register0x00000054 + -0xb0) = unaff_r6;
      *(StartGameRequest **)((int)register0x00000054 + -0xb4) = __this_05;
      *(undefined **)((int)register0x00000054 + -0xb8) = puVar20;
      *(undefined4 **)((int)register0x00000054 + -0xbc) = unaff_r11;
      *(void **)((int)register0x00000054 + -0xc0) = unaff_r10;
      *(void **)((int)register0x00000054 + -0xc4) = pvVar4;
      pvVar4 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar7 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pvVar4 = pRVar10->vUI;
      }
      if (pRVar10 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar2 = *(int *)((int)pvVar4 + 0x28) == 0;
        pUVar6 = (UIControl *)0x0;
        if (!bVar2) {
          pUVar6 = *(UIControl **)(iVar17 + 0x28);
        }
        if (bVar2 || pUVar6 == (UIControl *)0x0) {
          return;
        }
        bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (*(int *)(iVar17 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar17 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar17 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            return;
          }
          iVar14 = *(int *)(iVar17 + 0x28);
          if (iVar14 != 0) {
            iVar25 = 0;
            *(undefined **)((int)register0x00000054 + -0xd0) = PTR_DAT_0127c380;
            *(undefined **)((int)register0x00000054 + -0xd4) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar14 + 0x50) == 0) break;
              func_0x00e97d5c((void **)((int)register0x00000054 + -0xcc),0x14);
              iVar14 = (**(code **)*(void **)((int)register0x00000054 + -200))
                                 (*(void **)((int)register0x00000054 + -0xcc));
              if (iVar14 <= iVar25) {
                return;
              }
              iVar15 = *(int *)(iVar17 + 0x28);
              iVar14 = extraout_r2_03;
              if (iVar15 != 0) {
                iVar14 = *(int *)(iVar15 + 0x50);
              }
              if (iVar15 == 0 || iVar14 == 0) break;
              func_0x00e97d5c((void **)((int)register0x00000054 + -0xcc),0x1f);
              iVar14 = (**(code **)*(void **)((int)register0x00000054 + -200))
                                 (*(void **)((int)register0x00000054 + -0xcc),iVar25);
              UVar28.m_YMin = (float)extraout_var._0_4_;
              UVar28.m_Width = (float)extraout_var._4_4_;
              UVar28.m_Height = (float)extraout_var._8_4_;
              UVar28.m_XMin = extraout_s0;
              if (iVar14 == 0) break;
              pSVar11 = *(System_String **)(iVar14 + 0x44);
              if (((*(byte *)(*(int *)*(void **)((int)register0x00000054 + -0xd0) + 0xad) & 1) != 0)
                 && (*(int *)(*(int *)*(void **)((int)register0x00000054 + -0xd0) + 0x60) == 0)) {
                UVar28.m_XMin = (float)func_0x00e97f1c();
                UVar28.m_YMin = (float)extraout_var_00._0_4_;
                UVar28.m_Width = (float)extraout_var_00._4_4_;
                UVar28.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar11 == (System_String *)0x0) break;
              bVar2 = System.String::Equals
                                (pSVar11,(System_String *)
                                         **(undefined4 **)
                                           (*(int *)*(void **)((int)register0x00000054 + -0xd0) +
                                           0x50),(void *)0x0);
              if (!bVar2) {
                pUVar16 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar16 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar16 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar16,3,(void *)0x0);
                pvVar22 = *(void **)(iVar14 + 0x44);
                pSVar11 = *(System_String **)(iVar14 + 0x48);
                pUVar16 = *(UnityEngine_GUIStyle **)(iVar14 + 0x4c);
                pvVar4 = *(void **)(iVar14 + 0x50);
                uVar7 = *(undefined4 *)(iVar14 + 0x54);
                pvVar21 = (void *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*(int *)*(void **)((int)register0x00000054 + -0xd4) + 0xad) & 1) !=
                     0) && (*(int *)(*(int *)*(void **)((int)register0x00000054 + -0xd4) + 0x60) ==
                            0)) {
                  *(void **)((int)register0x00000054 + -0xe4) = pvVar21;
                  *(System_String **)((int)register0x00000054 + -0xd8) = pSVar11;
                  *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0xdc) = pUVar16;
                  *(void **)((int)register0x00000054 + -0xe0) = pvVar4;
                  UVar28.m_XMin = (float)func_0x00e97f1c();
                  UVar28.m_YMin = (float)extraout_var_01._0_4_;
                  UVar28.m_Width = (float)extraout_var_01._4_4_;
                  UVar28.m_Height = (float)extraout_var_01._8_4_;
                  pvVar21 = *(void **)((int)register0x00000054 + -0xe4);
                  pvVar4 = *(void **)((int)register0x00000054 + -0xe0);
                  pUVar16 = *(void **)((int)register0x00000054 + -0xdc);
                  pSVar11 = *(void **)((int)register0x00000054 + -0xd8);
                }
                *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar7;
                *(void **)((int)register0x00000054 + -0xf0) = pvVar22;
                *(void **)((int)register0x00000054 + -0xec) = pvVar21;
                *(void **)((int)register0x00000054 + -0xe8) = (void *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar28,pSVar11,pUVar16,pvVar4);
              }
              iVar14 = *(int *)(iVar17 + 0x28);
              iVar25 = iVar25 + 1;
            } while (iVar14 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar13,__this_05,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar4 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar2 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar2;
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_05,(void *)0x0);
    iVar17 = *(int *)puVar20;
    uVar23 = 0xffff;
    uVar32 = (ulonglong)CONCAT24(*(ushort *)(iVar17 + 0xac),iVar17) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar17 = (int)uVar32;
      if (((uint)(uVar32 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 == (NetworkManager *)0x0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar13,__this_05,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar4 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) {
      uVar32 = func_0x00e899f0();
      uVar23 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pvVar4 = *(void **)((int)register0x00000054 + -0xa4);
  *(void **)((int)register0x00000054 + -0x90) = *(void **)((int)register0x00000054 + -0x90);
  *(void **)((int)register0x00000054 + -0x94) = *(void **)((int)register0x00000054 + -0x94);
  *(void **)((int)register0x00000054 + -0x98) = *(void **)((int)register0x00000054 + -0x98);
  *(void **)((int)register0x00000054 + -0x9c) = *(void **)((int)register0x00000054 + -0x9c);
  *ppvVar27 = *ppvVar27;
  if (cRam0141e4a8 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar17 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar17;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0xac),(void *)0x0,(void *)0x0);
  pvVar21 = *(void **)((int)register0x00000054 + -0xac);
  pvVar22 = *(void **)((int)register0x00000054 + -0xa8);
  *(void **)&__this_01[1].m_Visible = *(void **)((int)register0x00000054 + -0xa4);
  __this_01[1].m_Rect.m_Width = (float)pvVar21;
  __this_01[1].m_Rect.m_Height = (float)pvVar22;
  pvVar21 = __this_01[1].klass;
  pUVar12 = (UIManager *)0x0;
  if (pvVar21 != (void *)0x0) {
    pUVar12 = *(UIManager **)((int)pvVar21 + 0x24);
  }
  if (pvVar21 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0xb0) = (void *)0x1e527f;
  *(void ***)((int)register0x00000054 + -0xb4) = (void **)((int)register0x00000054 + -0x94);
  *(void **)((int)register0x00000054 + -0xb8) = (void *)0x141e4a8;
  *(void **)((int)register0x00000054 + -0xbc) = (void *)0xf;
  *(UIPanelX **)((int)register0x00000054 + -0xc0) = __this_01;
  *(undefined4 **)((int)register0x00000054 + -0xc4) = unaff_r11;
  *(void **)((int)register0x00000054 + -200) = unaff_r10;
  *(void **)((int)register0x00000054 + -0xcc) = pvVar4;
  pNVar13 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  puVar20 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pNVar13 = GameApp::GetNetworkManagerIAP(pGVar8,(void *)0x0);
    if (pNVar13 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar13,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar17 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)__this_01;
    }
    pvVar4 = (void *)(uint)*(byte *)(*(int *)(iVar17 + 0x50) + 0x1c);
    if ((pvVar4 != (void *)0x0) && (pNVar13 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar4);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar13 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar13 != (NetworkManager *)0x0) {
      if (pNVar13->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)puVar20;
      pUVar26 = *(UnitUI **)((int)&pNVar13[1].port + 1);
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar3 != (UserState *)0x0)) {
        pvVar4 = (void *)UserState::GetMithril(pUVar3,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar3 != (UserState *)0x0)) {
          pvVar22 = (void *)UserState::GetCash(pUVar3,(void *)0x0);
          pUVar24 = __this_00->cashNum;
          pvVar21 = extraout_r1;
          if (pUVar24 != (UINumeric *)0x0) {
            *(void **)((int)register0x00000054 + -0xd0) = pvVar22;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (void **)((int)register0x00000054 + -0xd0));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar11,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric
                      (pUVar24,pUVar26,1,pSVar11,*(void **)((int)register0x00000054 + -0xd8));
            pvVar21 = extraout_r1_00;
          }
          pUVar24 = __this_00->mithrilNum;
          if (pUVar24 != (UINumeric *)0x0) {
            *(void **)((int)register0x00000054 + -0xd4) = pvVar4;
            pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                             (void **)((int)register0x00000054 + -0xd4));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0)
            ;
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar11,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric
                      (pUVar24,pUVar26,1,pSVar11,*(void **)((int)register0x00000054 + -0xd8));
            pvVar21 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar21);
          return;
        }
      }
    }
  }
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0xdc) = (void *)0x1e554b;
  *(void ***)((int)register0x00000054 + -0xe0) = (void **)((int)register0x00000054 + -0xb4);
  *(undefined **)((int)register0x00000054 + -0xe4) = puVar20;
  *(NetworkManager **)((int)register0x00000054 + -0xe8) = pNVar13;
  *(UIPanelX **)((int)register0x00000054 + -0xec) = __this_01;
  pUVar3 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e3a4 = '\x01';
  }
  puVar20 = PTR_DAT_0127e7d4;
  iVar17 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar20;
  }
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar17 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar17 == 0) {
    return;
  }
  if (iVar17 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar3 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar3,*(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18) = 9;
    if (*(int *)((int)pvVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c((void **)((int)register0x00000054 + -0xf4),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xf0))
              (*(void **)((int)register0x00000054 + -0xf4));
    if (*(int *)((int)pvVar4 + 0x3c) == 0) goto LAB_001e569c;
    pUVar12 = *(UIManager **)(*(int *)((int)pvVar4 + 0x3c) + 0x24);
    if (pUVar12 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar17 = *(int *)puVar20;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar20;
  }
  *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18) = 9;
  if (*(int *)((int)pvVar4 + 0x78) != 0) {
    func_0x00e97d5c((void **)((int)register0x00000054 + -0xf4),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xf0))
              (*(void **)((int)register0x00000054 + -0xf4));
    iVar17 = *(int *)((int)pvVar4 + 0x3c);
    pUVar12 = (UIManager *)0x0;
    if (iVar17 != 0) {
      pUVar12 = *(UIManager **)(iVar17 + 0x24);
    }
    if (iVar17 != 0 && pUVar12 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar12,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar30 = func_0x00e899f0();
  pvVar21 = (void *)uVar30;
  *(code **)((int)register0x00000054 + -0xf8) = LoadingUI::_ctor + 1;
  *(void ***)((int)register0x00000054 + -0xfc) = (void **)((int)register0x00000054 + -0xe0);
  *(undefined **)((int)register0x00000054 + -0x100) = puVar20;
  *(UserState **)((int)register0x00000054 + -0x104) = pUVar3;
  *(void **)((int)register0x00000054 + -0x108) = pvVar4;
  System.Object::_ctor(pvVar21,(void *)0x0);
  *(int *)((int)pvVar21 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)((int)pvVar21 + 0x10) = 0;
  return;
}
