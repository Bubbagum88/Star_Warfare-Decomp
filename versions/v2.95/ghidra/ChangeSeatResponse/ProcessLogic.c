// ChangeSeatResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ChangeSeatResponse__ProcessLogic (ChangeSeatResponse_o* __this, const MethodInfo* method);
// RVA 0x1a79c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ProcessLogic(ChangeSeatResponse *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  bool bVar2;
  short roomID;
  UnityEngine_GameObject *x;
  UIStateManager *__this_00;
  IAPUI *__this_01;
  UserState *pUVar3;
  Lobby *pLVar4;
  UIControl *pUVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  Res2DManager *pRVar9;
  undefined4 extraout_r0;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar10;
  NetworkManager *pNVar11;
  UIPanelX *__this_02;
  UnityEngine_Object *x_00;
  int iVar12;
  int iVar13;
  UnityEngine_GUIStyle *pUVar14;
  int iVar15;
  void *pvVar16;
  UIStateManager *__this_03;
  ReadyGameMasterUI *__this_04;
  UIImage *__this_05;
  undefined1 uVar17;
  System_String *pSVar18;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar19;
  void *pvVar20;
  void *extraout_r1_02;
  void *method_00;
  void *pvVar21;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar22;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  UIStateManager *unaff_r4;
  GetRoomDataRequest *__this_06;
  UINumeric *pUVar23;
  char *pcVar24;
  void *unaff_r5;
  StartGameRequest *__this_07;
  undefined *unaff_r6;
  int iVar25;
  void **unaff_r7;
  void **ppvVar26;
  UnitUI *unaff_r8;
  UnitUI *pUVar27;
  void *unaff_r10;
  undefined4 *unaff_r11;
  void **ppvVar28;
  code *unaff_lr;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar29;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar30;
  undefined8 uVar31;
  System_TimeSpan SVar32;
  System_TimeSpan __this_08;
  ulonglong uVar33;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [4];
  void *apvStack_74 [4];
  float fStack_64;
  undefined4 *puStack_60;
  void *pvStack_40;
  undefined4 *puStack_3c;
  code *pcStack_10;
  
  if (cRam0141dec8 == '\x01') {
    pSVar18 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar6 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar6;
    pSVar18 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar18;
    cRam0141dec8 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001aba6e:
    func_0x00e899f0();
    return;
  }
  __this_00 = (UIStateManager *)
              UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (__this_00 == (UIStateManager *)0x0) goto LAB_001aba6e;
  ppvVar26 = apvStack_74 + 0x1b;
  ppvVar28 = apvStack_74 + 0x1a;
  iVar15 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
  if (iVar15 != 0xc) {
    return;
  }
  pvVar16 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar16 == (void *)0x0) {
    uVar31 = func_0x00e899f0();
    __this_03 = (UIStateManager *)uVar31;
    pcStack_10 = MultiMenuScript::SetRoomData + 1;
    if (cRam0141e864 == '\x01') {
      iVar15 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar15 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar15;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar4,(Room *)((ulonglong)uVar31 >> 0x20),(void *)0x0);
      iVar15 = UIStateManager::FrGetCurrentPhase(__this_03,(void *)0x0);
      if (iVar15 != 0xc) {
        return;
      }
      __this_04 = __this_03[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_04 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_04,method_00);
        pvVar16 = __this_03[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar16 != (void *)0x0) {
          unaff_lr = pcStack_10;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar31 = func_0x00e899f0();
    iVar15 = (int)uVar31;
    if (cRam0141e868 == '\0') {
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141e868 = '\x01';
    }
    puVar19 = PTR_DAT_0127e7f0;
    iVar12 = *(int *)(iVar15 + 100);
    if ((int)((ulonglong)uVar31 >> 0x20) != iVar12) {
      return;
    }
    if (iVar12 != 0) {
      cVar1 = *(char *)(iVar12 + 0x4c);
      iVar12 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar19;
      }
      puVar19 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar12 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        pNVar11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
        *(NetworkManager **)(iVar15 + 0x34) = pNVar11;
        if (pNVar11 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar11,(void *)0x0);
          if (*(NetworkManager **)(iVar15 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar15 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          pNVar11 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
          if (pNVar11 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar11,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar11,false,(void *)0x0);
          }
          if (*(int *)(iVar15 + 100) != 0) {
            func_0x00e97d5c(&pvStack_40,0xd);
            (*(code *)*puStack_3c)(pvStack_40);
            func_0x00e97d5c(&pvStack_40,7,iVar15);
            (*(code *)*puStack_3c)(pvStack_40);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar15 = func_0x00e899f0();
    pcVar24 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar6 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141e86c = '\x01';
    }
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar9,0xe,true,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar9,4,true,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar9,5,true,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar9,6,true,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar9,7,true,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar9,8,true,(void *)0x0);
                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar9 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar9,0x11,true,(void *)0x0);
                  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar9 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar9,0x15,true,(void *)0x0);
                    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar9 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar9,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar15 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar15 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar15 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar15 + 0x24),(void *)0x0);
                          bVar2 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar2) {
                            if (*(UIManager **)(iVar15 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar15 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar15 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar15 + 0x28),(void *)0x0);
                          }
                          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar9 != (Res2DManager *)0x0) {
                            pcVar24 = pRVar9->vUI;
                          }
                          if (pRVar9 != (Res2DManager *)0x0 && pcVar24 != (char *)0x0) {
                            if (*(uint *)(pcVar24 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar27 = *(UnitUI **)(pcVar24 + 0x68);
                            __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_05,(void *)0x0);
                            if (__this_05 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_05,pUVar27,0,0,(void *)0x0);
                              UVar29 = UIImage::GetObjectRect((UIImage *)apvStack_74,__this_05);
                              UIImage::set_Rect(__this_05,UVar29,apvStack_74[0]);
                              color = UnityEngine.Color::get_black(apvStack_84,(void *)0x0);
                              UIImage::SetColor(__this_05,color,apvStack_84[0]);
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
                              UIImage::SetSize(__this_05,color._0_8_,pvStack_8c);
                              if (*(int *)(iVar15 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_64,6);
                                (*(code *)*puStack_60)(fStack_64,__this_05);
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
    iVar15 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar6 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar6;
      uVar6 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar6;
      uVar6 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar6;
      uVar6 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar6;
      uVar6 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar6;
      cRam0141ea00 = '\x01';
    }
    puVar19 = PTR_DAT_0127f29c;
    iVar12 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar19;
    }
    puVar19 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar15 + 0x18) = **(undefined4 **)(iVar12 + 0x50);
    iVar12 = *(int *)puVar19;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar19;
    }
    puVar19 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar15 + 0x24) = **(undefined4 **)(iVar12 + 0x50);
    pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)puVar19);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar16,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar15 + 0x28) = pvVar16;
    pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar16,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar15 + 0x2c) = pvVar16;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar15);
    return;
  }
  __this_00 = unaff_r4;
  ppvVar26 = unaff_r7;
  ppvVar28 = (void **)register0x00000054;
ReadyGameMasterUI_HideNetLoading:
  ppvVar28[-1] = unaff_lr;
  ppvVar28[-2] = ppvVar26;
  if (*(int *)((int)pvVar16 + 0x2c) != 0) {
    func_0x00e97d5c(ppvVar28 + -4,0xd);
    (**(code **)ppvVar28[-3])(ppvVar28[-4]);
    return;
  }
  pvVar16 = (void *)func_0x00e899f0();
  ppvVar28[-5] = (void *)0x20353f;
  ppvVar28[-6] = ppvVar28 + -2;
  ppvVar28[-7] = unaff_r5;
  ppvVar28[-8] = __this_00;
  __this_07 = (StartGameRequest *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar15;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar4,(void *)0x0);
    pUVar5 = *(UIControl **)((int)pvVar16 + 0x24);
    if (pUVar5 != (UIControl *)0x0) {
      if (bVar2) {
        UIControl::set_Visible(pUVar5,true,(void *)0x0);
        iVar15 = *(int *)((int)pvVar16 + 0x24);
        if (iVar15 != 0) {
          uVar17 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar15 + 0x21) = uVar17;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar5,false,(void *)0x0);
        iVar15 = *(int *)((int)pvVar16 + 0x24);
        if (iVar15 != 0) {
          uVar17 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  puVar19 = (undefined *)((ulonglong)uVar31 >> 0x20);
  ppvVar28[-9] = ReadyGameMasterUI::Update + 1;
  ppvVar28[-10] = ppvVar28 + -6;
  ppvVar28[-0xb] = unaff_r6;
  ppvVar28[-0xc] = &cRam0141e55c;
  ppvVar28[-0xd] = pvVar16;
  ppvVar28[-0xe] = unaff_r11;
  ppvVar28[-0xf] = unaff_r10;
  ppvVar28[-0x10] = unaff_r8;
  ppvVar28[-0x18] = (void *)uVar31;
  __this_06 = (GetRoomDataRequest *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x182);
    puVar19 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    cRam0141e560 = '\x01';
  }
  ppvVar28[-0x11] = (void *)0x0;
  ppvVar28[-0x12] = (void *)0x0;
  if (*(char *)((int)ppvVar28[-0x18] + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsCoopMode(pGVar8,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_06 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppvVar28 + -0x15),(void *)0x0,(void *)0x0);
        pvVar21 = ppvVar28[-0x18];
        unaff_r8 = (UnitUI *)(ppvVar28 + -0x22);
        pvVar16 = *(void **)((int)pvVar21 + 0x30);
        pvVar20 = *(void **)((int)pvVar21 + 0x34);
        unaff_r6 = *(undefined **)((int)pvVar21 + 0x38);
        SVar32._ticks = *(longlong *)(ppvVar28 + -0x15);
        __this_07 = ppvVar28[-0x13];
        ppvVar28[-0x23] = __this_07;
        unaff_r8->klass = pvVar16;
        ppvVar28[-0x21] = pvVar20;
        ppvVar28[-0x20] = unaff_r6;
        ppvVar28[-0x1f] = (void *)0x0;
        d1.kind = (int)ppvVar28[-0x23];
        d1.ticks._ticks = SVar32._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppvVar28 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppvVar28 + -0x22),ppvVar28[-0x1f]);
        ppvVar28[-0x11] = ppvVar28[-0x16];
        ppvVar28[-0x12] = ppvVar28[-0x17];
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          __this_06 = pRVar9->vUI;
        }
        if (pRVar9 == (Res2DManager *)0x0 || __this_06 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar16 = extraout_r2;
        if (*(uint *)((int)&__this_06[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r2_00;
        }
        unaff_r8 = __this_06[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          SVar32._ticks._4_4_ = 0;
          SVar32._ticks._0_4_ = ppvVar28 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar32,pvVar16);
          puVar19 = PTR_DAT_0127eeb4;
          iVar15 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar19;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(SVar32._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar15 + 0x50) + 0x18),(void *)0x0);
          pUVar23 = *(UINumeric **)((int)ppvVar28[-0x18] + 0x40);
          iVar15 = *(int *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_07 = (StartGameRequest *)0x0;
          pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r6,(void *)0x0);
          __this_06 = (GetRoomDataRequest *)0x0;
          if (pUVar23 == (UINumeric *)0x0) goto LAB_002039ae;
          ppvVar28[-0x23] = (void *)0x0;
          UINumeric::SetNumeric(pUVar23,unaff_r8,1,pSVar18,ppvVar28[-0x23]);
          pvVar16 = extraout_r2_01;
        }
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = ppvVar28 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar16);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar15 = *(int *)PTR_DAT_0127eeb4;
        pvVar16 = (void *)(uint)*(byte *)(iVar15 + 0xad);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
           (pvVar16 = *(void **)(iVar15 + 0x60), pvVar16 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
          pvVar16 = extraout_r1_02;
        }
        dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_06 = extraout_r0_00;
        __this_07 = __this_08._ticks._4_4_;
        if (dVar30 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame(ppvVar28[-0x18],pvVar16);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppvVar28[-0x1d] = pvVar16;
      if (pvVar16 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar16 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar16 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UnitUI **)((int)pvVar16 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)((int)ppvVar28[-0x18] + 8);
          if (iVar15 == 0) break;
          ppvVar28[-0x19] = (void *)unaff_r11[-7];
          ppvVar28[-0x1a] = (void *)unaff_r11[-6];
          ppvVar28[-0x1b] = (void *)unaff_r11[-5];
          unaff_r10 = (void *)unaff_r11[-4];
          unaff_r6 = (undefined *)unaff_r11[-1];
          __this_07 = (StartGameRequest *)unaff_r11[-2];
          __this_06 = (GetRoomDataRequest *)unaff_r11[-3];
          ppvVar28[-0x1c] = (void *)*unaff_r11;
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            iVar15 = *(int *)((int)ppvVar28[-0x18] + 8);
            pUVar10 = (UIManager *)0x0;
            if (iVar15 != 0) {
              pUVar10 = *(UIManager **)(iVar15 + 0x24);
            }
            if (iVar15 == 0 || pUVar10 == (UIManager *)0x0) break;
            ppvVar28[-0x23] = unaff_r10;
            ppvVar28[-0x22] = __this_06;
            ppvVar28[-0x21] = __this_07;
            ppvVar28[-0x20] = unaff_r6;
            ppvVar28[-0x1f] = ppvVar28[-0x1c];
            ppvVar28[-0x1e] = (void *)0x0;
            touch.position.x = (float)ppvVar28[-0x1a];
            touch.fingerId = (int)ppvVar28[-0x19];
            touch.position.y = (float)ppvVar28[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppvVar28 + -0x23);
            UIManager::HandleInput(pUVar10,touch,ppvVar28[-0x1e]);
          }
          pvVar16 = ppvVar28[-0x1d];
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)((int)ppvVar28[-0x18] + 0xc) != '\0') {
      return;
    }
    bVar2 = ReadyGameMasterUI::Create(ppvVar28[-0x18],puVar19);
    puVar19 = PTR_DAT_0127cbe4;
    if (!bVar2) {
      return;
    }
    *(undefined1 *)((int)ppvVar28[-0x18] + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar4,(void *)0x0);
      __this_07 = (StartGameRequest *)(int)roomID;
      __this_06 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_06,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pNVar11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0), pNVar11 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar11,__this_06,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pvVar16 = (void *)func_0x00e899f0();
  ppvVar28[-0x24] = (void *)0x2039b3;
  ppvVar28[-0x25] = ppvVar28 + -10;
  ppvVar28[-0x26] = unaff_r6;
  ppvVar28[-0x27] = __this_07;
  ppvVar26 = ppvVar28 + -0x28;
  *ppvVar26 = __this_06;
  ppvVar28[-0x29] = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar6;
    cRam0141e564 = '\x01';
  }
  puVar19 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar2 = GameMode::IsCoopMode(pGVar8,(void *)0x0);
  if (bVar2) {
    __this_07 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_07,(void *)0x0);
    iVar15 = *(int *)puVar19;
    if ((*(byte *)(iVar15 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar15 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pNVar11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0), pNVar11 == (NetworkManager *)0x0))
    {
LAB_00203b4c:
      iVar15 = func_0x00e899f0();
      ppvVar28[-0x2a] = ReadyGameMasterUI::OnGUI + 1;
      ppvVar28[-0x2b] = ppvVar28 + -0x25;
      ppvVar28[-0x2c] = unaff_r6;
      ppvVar28[-0x2d] = __this_07;
      ppvVar28[-0x2e] = puVar19;
      ppvVar28[-0x2f] = unaff_r11;
      ppvVar28[-0x30] = unaff_r10;
      ppvVar28[-0x31] = pvVar16;
      pcVar24 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar6 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
        uVar6 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
        uVar6 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar6;
      }
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        pcVar24 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && pcVar24 != (char *)0x0) {
        if (*(uint *)(pcVar24 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar5 = (UIControl *)0x0;
        if (*(int *)(pcVar24 + 0x28) != 0) {
          pUVar5 = *(UIControl **)(iVar15 + 0x28);
        }
        if (*(int *)(pcVar24 + 0x28) == 0 || pUVar5 == (UIControl *)0x0) {
          return;
        }
        bVar2 = UIControl::get_Visible(pUVar5,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (*(int *)(iVar15 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar15 + 0x28) + 0x50) == 0) {
            return;
          }
          x_00 = (UnityEngine_Object *)
                 func_0x001ce94c(*(undefined4 *)(iVar15 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            return;
          }
          iVar12 = *(int *)(iVar15 + 0x28);
          if (iVar12 != 0) {
            iVar25 = 0;
            ppvVar28[-0x34] = PTR_DAT_0127c380;
            ppvVar28[-0x35] = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar12 + 0x50) == 0) break;
              func_0x00e97d5c(ppvVar28 + -0x33,0x14);
              iVar12 = (**(code **)ppvVar28[-0x32])(ppvVar28[-0x33]);
              if (iVar12 <= iVar25) {
                return;
              }
              iVar13 = *(int *)(iVar15 + 0x28);
              iVar12 = extraout_r2_03;
              if (iVar13 != 0) {
                iVar12 = *(int *)(iVar13 + 0x50);
              }
              if (iVar13 == 0 || iVar12 == 0) break;
              func_0x00e97d5c(ppvVar28 + -0x33,0x1f);
              iVar12 = (**(code **)ppvVar28[-0x32])(ppvVar28[-0x33],iVar25);
              UVar29.m_YMin = (float)extraout_var._0_4_;
              UVar29.m_Width = (float)extraout_var._4_4_;
              UVar29.m_Height = (float)extraout_var._8_4_;
              UVar29.m_XMin = extraout_s0;
              if (iVar12 == 0) break;
              pSVar18 = *(System_String **)(iVar12 + 0x44);
              if (((*(byte *)(*(int *)ppvVar28[-0x34] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)ppvVar28[-0x34] + 0x60) == 0)) {
                UVar29.m_XMin = (float)func_0x00e97f1c();
                UVar29.m_YMin = (float)extraout_var_00._0_4_;
                UVar29.m_Width = (float)extraout_var_00._4_4_;
                UVar29.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar18 == (System_String *)0x0) break;
              bVar2 = System.String::Equals
                                (pSVar18,(System_String *)
                                         **(undefined4 **)(*(int *)ppvVar28[-0x34] + 0x50),
                                 (void *)0x0);
              if (!bVar2) {
                pUVar14 = (UnityEngine_GUIStyle *)0x0;
                if (x_00 != (UnityEngine_Object *)0x0) {
                  pUVar14 = (UnityEngine_GUIStyle *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x_00 == (UnityEngine_Object *)0x0 || pUVar14 == (UnityEngine_GUIStyle *)0x0)
                break;
                UnityEngine.GUIStyle::set_alignment(pUVar14,3,(void *)0x0);
                pvVar21 = *(void **)(iVar12 + 0x44);
                pSVar18 = *(System_String **)(iVar12 + 0x48);
                pUVar14 = *(UnityEngine_GUIStyle **)(iVar12 + 0x4c);
                pvVar16 = *(void **)(iVar12 + 0x50);
                uVar6 = *(undefined4 *)(iVar12 + 0x54);
                pvVar20 = (void *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*(int *)ppvVar28[-0x35] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)ppvVar28[-0x35] + 0x60) == 0)) {
                  ppvVar28[-0x39] = pvVar20;
                  ppvVar28[-0x36] = pSVar18;
                  ppvVar28[-0x37] = pUVar14;
                  ppvVar28[-0x38] = pvVar16;
                  UVar29.m_XMin = (float)func_0x00e97f1c();
                  UVar29.m_YMin = (float)extraout_var_01._0_4_;
                  UVar29.m_Width = (float)extraout_var_01._4_4_;
                  UVar29.m_Height = (float)extraout_var_01._8_4_;
                  pvVar20 = ppvVar28[-0x39];
                  pvVar16 = ppvVar28[-0x38];
                  pUVar14 = ppvVar28[-0x37];
                  pSVar18 = ppvVar28[-0x36];
                }
                ppvVar28[-0x3d] = (void *)uVar6;
                ppvVar28[-0x3c] = pvVar21;
                ppvVar28[-0x3b] = pvVar20;
                ppvVar28[-0x3a] = (void *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar29,pSVar18,pUVar14,pvVar16);
              }
              iVar12 = *(int *)(iVar15 + 0x28);
              iVar25 = iVar25 + 1;
            } while (iVar12 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar11,__this_07,(void *)0x0);
    __this_02 = *(UIPanelX **)((int)pvVar16 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar2 = GameMode::IsTeamMode(pGVar8,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar2;
    __this_07 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_07,(void *)0x0);
    iVar15 = *(int *)puVar19;
    uVar22 = 0xffff;
    uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar15 + 0xac),iVar15) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar15 = (int)uVar33;
      if (((uint)(uVar33 >> 0x20) & uVar22) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pNVar11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0), pNVar11 == (NetworkManager *)0x0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar11,__this_07,(void *)0x0);
    __this_02 = *(UIPanelX **)((int)pvVar16 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) {
      uVar33 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pvVar16 = ppvVar28[-0x29];
  ppvVar28[-0x24] = ppvVar28[-0x24];
  ppvVar28[-0x25] = ppvVar28[-0x25];
  ppvVar28[-0x26] = ppvVar28[-0x26];
  ppvVar28[-0x27] = ppvVar28[-0x27];
  *ppvVar26 = *ppvVar26;
  if (cRam0141e4a8 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar15 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar15;
    cRam0141e4a8 = '\x01';
  }
  __this_02[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppvVar28 + -0x2b),(void *)0x0,(void *)0x0);
  pvVar20 = ppvVar28[-0xffffffff0000002b];
  pvVar21 = ppvVar28[-0xffffffff0000002a];
  *(void **)&__this_02[1].m_Visible = ppvVar28[-0x29];
  __this_02[1].m_Rect.m_Width = (float)pvVar20;
  __this_02[1].m_Rect.m_Height = (float)pvVar21;
  pvVar20 = __this_02[1].klass;
  pUVar10 = (UIManager *)0x0;
  if (pvVar20 != (void *)0x0) {
    pUVar10 = *(UIManager **)((int)pvVar20 + 0x24);
  }
  if (pvVar20 != (void *)0x0 && pUVar10 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar10,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show(__this_02,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  ppvVar28[-0x2c] = (void *)0x1e527f;
  ppvVar28[-0x2d] = ppvVar28 + -0x25;
  ppvVar28[-0x2e] = &cRam0141e4a8;
  ppvVar28[-0x2f] = (void *)0xf;
  ppvVar28[-0x30] = __this_02;
  ppvVar28[-0x31] = unaff_r11;
  ppvVar28[-0x32] = unaff_r10;
  ppvVar28[-0x33] = pvVar16;
  pNVar11 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar6;
    uVar6 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar6;
  }
  puVar19 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pNVar11 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
    if (pNVar11 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar11,(void *)0x0);
    }
    __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar15 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)__this_02;
    }
    pvVar16 = (void *)(uint)*(byte *)(*(int *)(iVar15 + 0x50) + 0x1c);
    if ((pvVar16 != (void *)0x0) && (pNVar11 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar16);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pNVar11 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pNVar11 != (NetworkManager *)0x0) {
      if (pNVar11->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)puVar19;
      pUVar27 = *(UnitUI **)((int)&pNVar11[1].port + 1);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar3 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar3 != (UserState *)0x0)) {
        pvVar16 = (void *)UserState::GetMithril(pUVar3,(void *)0x0);
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar3 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar3 != (UserState *)0x0)) {
          pvVar21 = (void *)UserState::GetCash(pUVar3,(void *)0x0);
          pUVar23 = __this_01->cashNum;
          pvVar20 = extraout_r1;
          if (pUVar23 != (UINumeric *)0x0) {
            ppvVar28[-0x34] = pvVar21;
            pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppvVar28 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar20,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar18,(void *)0x0
                                );
            ppvVar28[-0x36] = (void *)0x0;
            UINumeric::SetNumeric(pUVar23,pUVar27,1,pSVar18,ppvVar28[-0x36]);
            pvVar20 = extraout_r1_00;
          }
          pUVar23 = __this_01->mithrilNum;
          if (pUVar23 != (UINumeric *)0x0) {
            ppvVar28[-0x35] = pvVar16;
            pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppvVar28 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar16,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar18,(void *)0x0
                                );
            ppvVar28[-0x36] = (void *)0x0;
            UINumeric::SetNumeric(pUVar23,pUVar27,1,pSVar18,ppvVar28[-0x36]);
            pvVar20 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar20);
          return;
        }
      }
    }
  }
  pvVar16 = (void *)func_0x00e899f0();
  ppvVar28[-0x37] = (void *)0x1e554b;
  ppvVar28[-0x38] = ppvVar28 + -0x2d;
  ppvVar28[-0x39] = puVar19;
  ppvVar28[-0x3a] = pNVar11;
  ppvVar28[-0x3b] = __this_02;
  pUVar3 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e3a4 = '\x01';
  }
  puVar19 = PTR_DAT_0127e7d4;
  iVar15 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar19;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar15 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar15 == 0) {
    return;
  }
  if (iVar15 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar3 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (((*(byte *)(*(int *)puVar19 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar3 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar3,*(int *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar19 + 0x50) + 0x18) = 9;
    if (*(int *)((int)pvVar16 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppvVar28 + -0x3d,0xd);
    (**(code **)ppvVar28[-0x3c])(ppvVar28[-0x3d]);
    if (*(int *)((int)pvVar16 + 0x3c) == 0) goto LAB_001e569c;
    pUVar10 = *(UIManager **)(*(int *)((int)pvVar16 + 0x3c) + 0x24);
    if (pUVar10 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar15 = *(int *)puVar19;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar19;
  }
  *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18) = 9;
  if (*(int *)((int)pvVar16 + 0x78) != 0) {
    func_0x00e97d5c(ppvVar28 + -0x3d,0xd);
    (**(code **)ppvVar28[-0x3c])(ppvVar28[-0x3d]);
    iVar15 = *(int *)((int)pvVar16 + 0x3c);
    pUVar10 = (UIManager *)0x0;
    if (iVar15 != 0) {
      pUVar10 = *(UIManager **)(iVar15 + 0x24);
    }
    if (iVar15 != 0 && pUVar10 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar10,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar31 = func_0x00e899f0();
  pvVar20 = (void *)uVar31;
  ppvVar28[-0x3e] = LoadingUI::_ctor + 1;
  ppvVar28[-0x3f] = ppvVar28 + -0x38;
  ppvVar28[-0x40] = puVar19;
  ppvVar28[-0x41] = pUVar3;
  ppvVar28[-0x42] = pvVar16;
  System.Object::_ctor(pvVar20,(void *)0x0);
  *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar31 >> 0x20);
  *(undefined1 *)((int)pvVar20 + 0x10) = 0;
  return;
}
