// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetRoomListResponse__ProcessLogic (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8c70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessLogic(GetRoomListResponse *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  short roomID;
  UnityEngine_GameObject *x;
  UIStateManager *pUVar7;
  UnityEngine_Font *pUVar8;
  Font_FontTextureRebuildCallback *__this_00;
  IAPUI *__this_01;
  UserState *pUVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar12;
  FrUIText *pFVar13;
  void *pvVar14;
  int iVar15;
  Room *room;
  UIStateManager *pUVar16;
  UIControl *pUVar17;
  UIManager *pUVar18;
  GameApp *pGVar19;
  GameMode *pGVar20;
  undefined4 extraout_r0;
  UIStateManager *extraout_r0_00;
  NetworkManager *pNVar21;
  UnityEngine_GUIStyle *__this_03;
  UnityEngine_Object *x_00;
  int iVar22;
  int iVar23;
  Lobby *pLVar24;
  MultiPlayerUI *__this_04;
  UIStateManager *pUVar25;
  ReadyGameMasterUI *__this_05;
  undefined1 uVar26;
  System_String *pSVar27;
  UnityEngine_GUIStyle *pUVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *pUVar29;
  undefined *puVar30;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  UIStateManager *pUVar31;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  char *pcVar33;
  UINumeric *pUVar34;
  undefined4 *unaff_r5;
  UIListRoom *pUVar35;
  UIStateManager *unaff_r10;
  UIStateManager *unaff_r11;
  int iVar36;
  UIStateManager **ppUVar37;
  UIStateManager *pUVar38;
  UIStateManager **ppUVar39;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar41;
  undefined8 uVar42;
  System_TimeSpan SVar43;
  System_TimeSpan __this_06;
  ulonglong uVar44;
  undefined8 uVar45;
  void *pvStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [3];
  char *pcStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  code *pcStack_84;
  float fStack_7c;
  undefined4 *puStack_78;
  undefined1 auStack_68 [20];
  undefined4 *puStack_54;
  UIStateManager *pUStack_50;
  undefined8 uStack_4c;
  char *pcStack_44;
  UIStateManager **ppUStack_40;
  undefined4 uStack_3c;
  UIStateManager *pUStack_38;
  UIStateManager *pUStack_34;
  UnityEngine_GUIStyle *pUStack_30;
  UIStateManager *pUStack_2c;
  UIStateManager *pUStack_28;
  UIStateManager *pUStack_24;
  undefined4 uStack_20;
  
  if (cRam0141defc == '\x01') {
    pSVar27 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar10 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar10;
    pSVar27 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar27;
    cRam0141defc = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar27,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar6) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001acd26:
    func_0x00e899f0();
    return;
  }
  pUVar7 = (UIStateManager *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar6) {
    return;
  }
  if (pUVar7 == (UIStateManager *)0x0) goto LAB_001acd26;
  pUVar28 = __this->roomList;
  pUVar31 = (UIStateManager *)(uint)__this->recommendRoomNumber;
  if (cRam0141e860 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xdc,pUVar28,pUVar31,0);
    *(int *)PTR_DAT_0127cbe4 = iVar23;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    Lobby::SetupRoomList(pLVar24,pUVar28,(void *)0x0);
    iVar23 = UIStateManager::FrGetCurrentPhase(pUVar7,(void *)0x0);
    if (iVar23 != 9) {
      return;
    }
    __this_04 = (MultiPlayerUI *)pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
    if (__this_04 != (MultiPlayerUI *)0x0) {
      MultiPlayerUI::HideNetLoading(__this_04,method_00);
      iVar23 = pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
      if (iVar23 != 0) {
        pcVar33 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar10 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
          uVar10 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar10;
          uVar10 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
          uVar10 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar10;
          uVar10 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar10;
          uVar10 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar10;
          cRam0141e450 = '\x01';
        }
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          pcVar33 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
          if (*(uint *)(pcVar33 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIListRoom **)(iVar23 + 0x40) != (UIListRoom *)0x0) {
            pUVar29 = *(UnitUI **)(pcVar33 + 0x20);
            UIListRoom::ClearRoomList(*(UIListRoom **)(iVar23 + 0x40),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar24 == (Lobby *)0x0) goto LAB_001f23a4;
            puStack_78 = Lobby::GetRoomList(pLVar24,(void *)0x0);
            puVar5 = PTR_DAT_0127efb4;
            puVar4 = PTR_DAT_0127d3a0;
            puVar3 = PTR_DAT_0127d324;
            puVar2 = PTR_DAT_0127d2e4;
            puVar30 = PTR_DAT_0127d224;
            iVar36 = 0;
            do {
              pUVar35 = *(UIListRoom **)(iVar23 + 0x40);
              __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
              UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar35,(void *)0x0);
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
                __this_02->m_background = pUVar12;
              }
              if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar12 == (UIImage *)0x0)
              goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              UIImage::AddObject(pUVar12,pUVar29,0,iVar36 + 8,(void *)0x0);
              pUVar12 = __this_02->m_background;
              if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::GetObjectRect((UIImage *)&pUStack_38,pUVar12);
              fStack_7c = 0.0;
              UIImage::set_Rect(pUVar12,UVar40,pUStack_38);
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_pingIcon = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_mapIcon = pUVar12;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_mapName = pFVar13;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_playerNum = pFVar13;
              pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar13,(void *)0x0);
              __this_02->m_pingValue = pFVar13;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_passwordIcon = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_gameMode = pUVar12;
              pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar12,(void *)0x0);
              __this_02->m_rankMaskIcon = pUVar12;
              pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)puVar2);
              __this_02->m_rankIcon = pvVar14;
              UIControl::set_Id((UIControl *)__this_02,iVar36,(void *)0x0);
              pcVar33 = puVar30;
              if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::get_Rect((UIImage *)((int)&uStack_4c + 4),__this_02->m_background);
              fStack_7c = 0.0;
              UIControl::set_Rect((UIControl *)__this_02,UVar40,uStack_4c._4_4_);
              if (iVar36 < (int)pUVar31) {
                pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIImage::_ctor(pUVar12,(void *)0x0);
                __this_02->m_highlightFrame = pUVar12;
                if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
                pcVar33 = (char *)0x0;
                UIImage::AddObject(pUVar12,pUVar29,0,0x29,(void *)0x0);
                pUVar12 = __this_02->m_highlightFrame;
                UVar40 = UIControl::get_Rect((UIControl *)(auStack_68 + 0x10),__this_02);
                if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
                fStack_7c = 0.0;
                UIImage::set_Rect(pUVar12,UVar40,(void *)auStack_68._16_4_);
              }
              else {
                __this_02->m_highlightFrame = (UIImage *)0x0;
              }
              pcVar33 = (char *)0x0;
              if (*(int *)(iVar23 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x11);
              (*pUStack_24->klass)(pUStack_28,__this_02);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x14,puStack_78);
              iVar15 = (*pUStack_24->klass)(pUStack_28);
              if (iVar36 < iVar15) {
                pUVar35 = *(UIListRoom **)(iVar23 + 0x40);
                func_0x00e97d5c(&pUStack_28,0x1f,unaff_r5);
                room = (Room *)(*pUStack_24->klass)(pUStack_28,iVar36);
                if (pUVar35 == (UIListRoom *)0x0) goto LAB_001f23a4;
                UIListRoom::SetRoomTexture(pUVar35,iVar36,pUVar29,room,(void *)0x0);
              }
              iVar36 = iVar36 + 1;
            } while (iVar36 < 5);
          }
          return;
        }
LAB_001f23a4:
        uVar42 = func_0x00e899f0();
        pcStack_84 = PasswordUI::_ctor + 1;
        pcStack_90 = pcVar33;
        puStack_8c = unaff_r5;
        puStack_88 = auStack_68 + 0x60;
        UIPanelX::_ctor((UIPanelX *)uVar42,(void *)0x0);
        ((UIPanelX *)uVar42)[1].klass = (void *)((ulonglong)uVar42 >> 0x20);
        return;
      }
    }
  }
  pUVar25 = (UIStateManager *)func_0x00e899f0();
  ppUVar37 = &pUStack_24;
  pUStack_24 = (UIStateManager *)&cRam0141e860;
  uStack_20 = (UIStateManager *)(auStack_68 + 0x60);
  iVar23 = UIStateManager::FrGetCurrentPhase(pUVar25,(void *)0x0);
  if (iVar23 != 0xc) {
    return;
  }
  pvVar14 = pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar14 == (void *)0x0) {
    uVar42 = func_0x00e899f0();
    pUVar16 = (UIStateManager *)uVar42;
    pUStack_28 = (UIStateManager *)(MultiMenuScript::SetRoomData + 1);
    pUStack_38 = pUVar25;
    pUStack_34 = pUVar7;
    pUStack_30 = pUVar28;
    pUStack_2c = (UIStateManager *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar23 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar23 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar23;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar24,(Room *)((ulonglong)uVar42 >> 0x20),(void *)0x0);
      iVar23 = UIStateManager::FrGetCurrentPhase(pUVar16,(void *)0x0);
      if (iVar23 != 0xc) {
        return;
      }
      __this_05 = pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_05 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_05,method_01);
        pvVar14 = pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar14 != (void *)0x0) {
          pUVar25 = pUStack_38;
          pUVar7 = pUStack_34;
          pUVar28 = pUStack_30;
          pUVar16 = pUStack_2c;
          pUVar38 = pUStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar45 = func_0x00e899f0();
    iVar23 = (int)uVar45;
    uStack_3c = 0x22cc77;
    pcStack_44 = &cRam0141e864;
    pUStack_50 = pUVar31;
    ppUStack_40 = &pUStack_2c;
    uStack_4c = uVar42;
    if (cRam0141e868 == '\0') {
      uVar10 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141e868 = '\x01';
    }
    puVar30 = PTR_DAT_0127e7f0;
    iVar36 = *(int *)(iVar23 + 100);
    if ((int)((ulonglong)uVar45 >> 0x20) != iVar36) {
      return;
    }
    if (iVar36 != 0) {
      cVar1 = *(char *)(iVar36 + 0x4c);
      iVar36 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar36 = *(int *)puVar30;
      }
      puVar30 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar36 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar19 != (GameApp *)0x0) {
        pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
        *(NetworkManager **)(iVar23 + 0x34) = pNVar21;
        if (pNVar21 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar21,(void *)0x0);
          if (*(NetworkManager **)(iVar23 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar23 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          pNVar21 = GameApp::GetNetworkManagerIAP(pGVar19,(void *)0x0);
          if (pNVar21 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar21,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar21,false,(void *)0x0);
          }
          if (*(int *)(iVar23 + 100) != 0) {
            func_0x00e97d5c(auStack_68 + 0x10,0xd);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            func_0x00e97d5c(auStack_68 + 0x10,7,iVar23);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar23 = func_0x00e899f0();
    pcVar33 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar10 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
      uVar10 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
      cRam0141e86c = '\x01';
    }
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar11,0xe,true,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,7,true,(void *)0x0);
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar11,8,true,(void *)0x0);
                pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar11 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar11,0x11,true,(void *)0x0);
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar11,0x15,true,(void *)0x0);
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar11,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar23 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar23 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar23 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar23 + 0x24),(void *)0x0);
                          bVar6 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar6) {
                            if (*(UIManager **)(iVar23 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar23 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar23 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar23 + 0x28),(void *)0x0);
                          }
                          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar11 != (Res2DManager *)0x0) {
                            pcVar33 = pRVar11->vUI;
                          }
                          if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
                            if (*(uint *)(pcVar33 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar29 = *(UnitUI **)(pcVar33 + 0x68);
                            pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(pUVar12,(void *)0x0);
                            if (pUVar12 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar12,pUVar29,0,0,(void *)0x0);
                              UVar40 = UIImage::GetObjectRect((UIImage *)&puStack_8c,pUVar12);
                              UIImage::set_Rect(pUVar12,UVar40,puStack_8c);
                              color = UnityEngine.Color::get_black(apvStack_9c,(void *)0x0);
                              UIImage::SetColor(pUVar12,color,apvStack_9c[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_a0 = 0;
                              pvStack_a4 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a4);
                              UIImage::SetSize(pUVar12,color._0_8_,pvStack_a4);
                              if (*(int *)(iVar23 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_7c,6);
                                (*(code *)*puStack_78)(fStack_7c,pUVar12);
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
    iVar23 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar10 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar10;
      uVar10 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar10;
      uVar10 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar10;
      uVar10 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar10;
      uVar10 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar10;
      uVar10 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar10;
      cRam0141ea00 = '\x01';
    }
    puVar30 = PTR_DAT_0127f29c;
    iVar36 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar23 + 0x18) = **(undefined4 **)(iVar36 + 0x50);
    iVar36 = *(int *)puVar30;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar23 + 0x24) = **(undefined4 **)(iVar36 + 0x50);
    pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar30);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar23 + 0x28) = pvVar14;
    pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar23 + 0x2c) = pvVar14;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar23);
    return;
  }
  pUVar25 = pUStack_24;
  pUVar16 = uStack_20;
  ppUVar37 = (UIStateManager **)(auStack_68 + 0x50);
  pUVar38 = (UIStateManager *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppUVar37[-1] = pUVar38;
  ((UIStateManager *)(ppUVar37 + -2))->klass = pUVar16;
  if (*(int *)((int)pvVar14 + 0x2c) != 0) {
    func_0x00e97d5c(ppUVar37 + -4,0xd);
    (*ppUVar37[-3]->klass)(ppUVar37[-4]);
    return;
  }
  pUVar16 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-5] = (UIStateManager *)0x20353f;
  ppUVar37[-6] = (UIStateManager *)(ppUVar37 + -2);
  ppUVar37[-7] = pUVar7;
  ppUVar37[-8] = pUVar25;
  pUVar7 = (UIStateManager *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar23;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    pUVar17 = (UIControl *)pUVar16->m_UIManager;
    if (pUVar17 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar17,true,(void *)0x0);
        pUVar18 = pUVar16->m_UIManager;
        if (pUVar18 != (UIManager *)0x0) {
          uVar26 = 1;
code_r0x000ee728:
          *(undefined1 *)((int)&pUVar18->m_SpriteCamera + 1) = uVar26;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar17,false,(void *)0x0);
        pUVar18 = pUVar16->m_UIManager;
        if (pUVar18 != (UIManager *)0x0) {
          uVar26 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  puVar30 = (undefined *)((ulonglong)uVar42 >> 0x20);
  ppUVar37[-9] = (UIStateManager *)(ReadyGameMasterUI::Update + 1);
  ppUVar37[-10] = (UIStateManager *)(ppUVar37 + -6);
  ppUVar37[-0xb] = (UIStateManager *)pUVar28;
  ppUVar37[-0xc] = (UIStateManager *)&cRam0141e55c;
  ppUVar37[-0xd] = pUVar16;
  ppUVar37[-0xe] = unaff_r11;
  ppUVar37[-0xf] = unaff_r10;
  ppUVar37[-0x10] = pUVar31;
  ppUVar37[-0x18] = (UIStateManager *)uVar42;
  pUVar25 = (UIStateManager *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e560 = '\x01';
  }
  ppUVar37[-0x11] = (UIStateManager *)0x0;
  ppUVar37[-0x12] = (UIStateManager *)0x0;
  if (*(char *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 != (GameApp *)0x0) &&
       (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar20,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar25 = (UIStateManager *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppUVar37 + -0x15),(void *)0x0,(void *)0x0);
        pUVar7 = ppUVar37[-0x18];
        pUVar31 = (UIStateManager *)(ppUVar37 + -0x22);
        pvVar14 = pUVar7[1].klass;
        pUVar16 = pUVar7[1].monitor;
        pUVar28 = (UnityEngine_GUIStyle *)pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
        SVar43._ticks = *(longlong *)(ppUVar37 + -0x15);
        pUVar7 = ppUVar37[-0x13];
        ppUVar37[-0x23] = pUVar7;
        pUVar31->klass = pvVar14;
        ppUVar37[-0x21] = pUVar16;
        ppUVar37[-0x20] = (UIStateManager *)pUVar28;
        ppUVar37[-0x1f] = (UIStateManager *)0x0;
        d1.kind = (int)ppUVar37[-0x23];
        d1.ticks._ticks = SVar43._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppUVar37 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppUVar37 + -0x22),ppUVar37[-0x1f]);
        ppUVar37[-0x11] = ppUVar37[-0x16];
        ppUVar37[-0x12] = ppUVar37[-0x17];
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          pUVar25 = pRVar11->vUI;
        }
        if (pRVar11 == (Res2DManager *)0x0 || pUVar25 == (UIStateManager *)0x0) goto LAB_002039ae;
        pvVar14 = extraout_r2;
        if ((pUVar25->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = extraout_r2_00;
        }
        pUVar31 = (UIStateManager *)pUVar25[1].m_UIManager;
        if (pUVar31 != (UIStateManager *)0x0) {
          SVar43._ticks._4_4_ = 0;
          SVar43._ticks._0_4_ = ppUVar37 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar43,pvVar14);
          puVar30 = PTR_DAT_0127eeb4;
          iVar23 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)puVar30;
          }
          pUVar28 = (UnityEngine_GUIStyle *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)(double)CONCAT44(SVar43._ticks._4_4_,extraout_r0),
                               *(int *)(*(int *)(iVar23 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = (UINumeric *)ppUVar37[-0x18][1].nPhasePrevious;
          iVar23 = *(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar7 = (UIStateManager *)0x0;
          pSVar27 = System.Convert::ToString((void *)0x0,iVar23 - (int)pUVar28,(void *)0x0);
          pUVar25 = (UIStateManager *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          ppUVar37[-0x23] = (UIStateManager *)0x0;
          UINumeric::SetNumeric(pUVar34,(UnitUI *)pUVar31,1,pSVar27,ppUVar37[-0x23]);
          pvVar14 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = ppUVar37 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_06,pvVar14);
        pUVar28 = (UnityEngine_GUIStyle *)PTR_DAT_0127eeb4;
        iVar23 = *(int *)PTR_DAT_0127eeb4;
        pvVar14 = (void *)(uint)*(byte *)(iVar23 + 0xad);
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
           (pvVar14 = *(void **)(iVar23 + 0x60), pvVar14 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar23 = *(int *)pUVar28;
          pvVar14 = extraout_r1_02;
        }
        dVar41 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pUVar25 = extraout_r0_00;
        pUVar7 = __this_06._ticks._4_4_;
        if (dVar41 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)ppUVar37[-0x18],pvVar14);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppUVar37[-0x1d] = pUVar16;
      if (pUVar16 != (UIStateManager *)0x0) {
        unaff_r11 = (UIStateManager *)&pUVar16->txtStyle;
        pUVar31 = (UIStateManager *)0x0;
        do {
          pUVar16 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar16 <= (int)pUVar31) {
            return;
          }
          if (pUVar16 <= pUVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar23 = (ppUVar37[-0x18]->m_UnityRuntimeReferenceData).instanceID;
          if (iVar23 == 0) break;
          ppUVar37[-0x19] = (UIStateManager *)unaff_r11[-1].nPhaseCurrent;
          ppUVar37[-0x1a] = (UIStateManager *)unaff_r11[-1].nPhaseNext;
          ppUVar37[-0x1b] = *(UIStateManager **)&unaff_r11[-1].bPhaseInit;
          unaff_r10 = *(UIStateManager **)&unaff_r11[-1].bIgnorePrevious;
          pUVar28 = unaff_r11[-1].txtStyle;
          pUVar7 = (UIStateManager *)unaff_r11[-1].m_UIPopupManager;
          pUVar25 = (UIStateManager *)unaff_r11[-1].m_UIManager;
          ppUVar37[-0x1c] = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar23 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar23 = (ppUVar37[-0x18]->m_UnityRuntimeReferenceData).instanceID;
            pUVar18 = (UIManager *)0x0;
            if (iVar23 != 0) {
              pUVar18 = *(UIManager **)(iVar23 + 0x24);
            }
            if (iVar23 == 0 || pUVar18 == (UIManager *)0x0) break;
            ppUVar37[-0x23] = unaff_r10;
            ppUVar37[-0x22] = pUVar25;
            ppUVar37[-0x21] = pUVar7;
            ppUVar37[-0x20] = (UIStateManager *)pUVar28;
            ppUVar37[-0x1f] = ppUVar37[-0x1c];
            ppUVar37[-0x1e] = (UIStateManager *)0x0;
            touch.position.x = (float)ppUVar37[-0x1a];
            touch.fingerId = (int)ppUVar37[-0x19];
            touch.position.y = (float)ppUVar37[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppUVar37 + -0x23);
            UIManager::HandleInput(pUVar18,touch,ppUVar37[-0x1e]);
          }
          pUVar16 = ppUVar37[-0x1d];
          unaff_r11 = (UIStateManager *)&unaff_r11->bIgnorePrevious;
          pUVar31 = (UIStateManager *)((int)&pUVar31->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr != '\0') {
      return;
    }
    bVar6 = ReadyGameMasterUI::Create((ReadyGameMasterUI *)ppUVar37[-0x18],puVar30);
    puVar30 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)&(ppUVar37[-0x18]->m_UnityRuntimeReferenceData).cachedPtr = 2;
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar24 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar24,(void *)0x0);
      pUVar7 = (UIStateManager *)(int)roomID;
      pUVar25 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor((GetRoomDataRequest *)pUVar25,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0),
         pNVar21 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar21,pUVar25,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pUVar16 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-0x24] = (UIStateManager *)0x2039b3;
  ppUVar37[-0x25] = (UIStateManager *)(ppUVar37 + -10);
  ppUVar37[-0x26] = (UIStateManager *)pUVar28;
  ppUVar37[-0x27] = pUVar7;
  ppUVar39 = ppUVar37 + -0x28;
  *ppUVar39 = pUVar25;
  ppUVar37[-0x29] = pUVar31;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 == (GameApp *)0x0) ||
     (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar20,(void *)0x0);
  if (bVar6) {
    pUVar7 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar7,(void *)0x0);
    iVar23 = *(int *)puVar30;
    if ((*(byte *)(iVar23 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar23 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar23 = func_0x00e899f0();
      ppUVar37[-0x2a] = (UIStateManager *)(ReadyGameMasterUI::OnGUI + 1);
      ppUVar37[-0x2b] = (UIStateManager *)(ppUVar37 + -0x25);
      ppUVar37[-0x2c] = (UIStateManager *)pUVar28;
      ppUVar37[-0x2d] = pUVar7;
      ppUVar37[-0x2e] = (UIStateManager *)puVar30;
      ppUVar37[-0x2f] = unaff_r11;
      ppUVar37[-0x30] = unaff_r10;
      ppUVar37[-0x31] = pUVar16;
      pcVar33 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar10 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar10;
      }
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pcVar33 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
        if (*(uint *)(pcVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar17 = (UIControl *)0x0;
        if (*(int *)(pcVar33 + 0x28) != 0) {
          pUVar17 = *(UIControl **)(iVar23 + 0x28);
        }
        if (*(int *)(pcVar33 + 0x28) == 0 || pUVar17 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar17,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar23 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar23 + 0x28) + 0x50) == 0) {
            return;
          }
          x_00 = (UnityEngine_Object *)
                 func_0x001ce94c(*(undefined4 *)(iVar23 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar36 = *(int *)(iVar23 + 0x28);
          if (iVar36 != 0) {
            iVar15 = 0;
            ppUVar37[-0x34] = (UIStateManager *)PTR_DAT_0127c380;
            ppUVar37[-0x35] = (UIStateManager *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar36 + 0x50) == 0) break;
              func_0x00e97d5c(ppUVar37 + -0x33,0x14);
              iVar36 = (*ppUVar37[-0x32]->klass)(ppUVar37[-0x33]);
              if (iVar36 <= iVar15) {
                return;
              }
              iVar22 = *(int *)(iVar23 + 0x28);
              iVar36 = extraout_r2_03;
              if (iVar22 != 0) {
                iVar36 = *(int *)(iVar22 + 0x50);
              }
              if (iVar22 == 0 || iVar36 == 0) break;
              func_0x00e97d5c(ppUVar37 + -0x33,0x1f);
              iVar36 = (*ppUVar37[-0x32]->klass)(ppUVar37[-0x33],iVar15);
              UVar40.m_YMin = (float)extraout_var._0_4_;
              UVar40.m_Width = (float)extraout_var._4_4_;
              UVar40.m_Height = (float)extraout_var._8_4_;
              UVar40.m_XMin = extraout_s0;
              if (iVar36 == 0) break;
              pSVar27 = *(System_String **)(iVar36 + 0x44);
              if (((*(byte *)((int)ppUVar37[-0x34]->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)ppUVar37[-0x34]->klass + 0x60) == 0)) {
                UVar40.m_XMin = (float)func_0x00e97f1c();
                UVar40.m_YMin = (float)extraout_var_00._0_4_;
                UVar40.m_Width = (float)extraout_var_00._4_4_;
                UVar40.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar27 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar27,(System_String *)
                                         **(undefined4 **)((int)ppUVar37[-0x34]->klass + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar28 = (UnityEngine_GUIStyle *)0x0;
                if (x_00 != (UnityEngine_Object *)0x0) {
                  pUVar28 = (UnityEngine_GUIStyle *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x_00 == (UnityEngine_Object *)0x0 || pUVar28 == (UnityEngine_GUIStyle *)0x0)
                break;
                UnityEngine.GUIStyle::set_alignment(pUVar28,3,(void *)0x0);
                pUVar16 = *(UIStateManager **)(iVar36 + 0x44);
                pUVar7 = *(UIStateManager **)(iVar36 + 0x48);
                pUVar28 = *(UnityEngine_GUIStyle **)(iVar36 + 0x4c);
                pUVar31 = *(UIStateManager **)(iVar36 + 0x50);
                uVar10 = *(undefined4 *)(iVar36 + 0x54);
                pUVar25 = (UIStateManager *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)((int)ppUVar37[-0x35]->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)ppUVar37[-0x35]->klass + 0x60) == 0)) {
                  ppUVar37[-0x39] = pUVar25;
                  ppUVar37[-0x36] = pUVar7;
                  ppUVar37[-0x37] = (UIStateManager *)pUVar28;
                  ppUVar37[-0x38] = pUVar31;
                  UVar40.m_XMin = (float)func_0x00e97f1c();
                  UVar40.m_YMin = (float)extraout_var_01._0_4_;
                  UVar40.m_Width = (float)extraout_var_01._4_4_;
                  UVar40.m_Height = (float)extraout_var_01._8_4_;
                  pUVar25 = ppUVar37[-0x39];
                  pUVar31 = ppUVar37[-0x38];
                  pUVar28 = (UnityEngine_GUIStyle *)ppUVar37[-0x37];
                  pUVar7 = ppUVar37[-0x36];
                }
                ppUVar37[-0x3d] = (UIStateManager *)uVar10;
                ppUVar37[-0x3c] = pUVar16;
                ppUVar37[-0x3b] = pUVar25;
                ppUVar37[-0x3a] = (UIStateManager *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar40,(System_String *)pUVar7,pUVar28,pUVar31);
              }
              iVar36 = *(int *)(iVar23 + 0x28);
              iVar15 = iVar15 + 1;
            } while (iVar36 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar21,pUVar7,(void *)0x0);
    __this_03 = pUVar16->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pGVar20 = GameApp::GetGameMode(pGVar19,(void *)0x0), pGVar20 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
    pUVar28 = (UnityEngine_GUIStyle *)(uint)bVar6;
    pUVar7 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar7,(void *)0x0);
    iVar23 = *(int *)puVar30;
    uVar32 = 0xffff;
    uVar44 = (ulonglong)CONCAT24(*(ushort *)(iVar23 + 0xac),iVar23) & 0x100ffffffff;
    if (pUVar28 != (UnityEngine_GUIStyle *)0x1) {
LAB_00203b10:
      iVar23 = (int)uVar44;
      if (((uint)(uVar44 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar21,pUVar7,(void *)0x0);
    __this_03 = pUVar16->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) {
      uVar44 = func_0x00e899f0();
      uVar32 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar7 = ppUVar37[-0x29];
  ppUVar37[-0x24] = ppUVar37[-0x24];
  ppUVar37[-0x25] = ppUVar37[-0x25];
  ppUVar37[-0x26] = ppUVar37[-0x26];
  ppUVar37[-0x27] = ppUVar37[-0x27];
  *ppUVar39 = *ppUVar39;
  if (cRam0141e4a8 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar23 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar23;
    cRam0141e4a8 = '\x01';
  }
  ((UnityEngine_Rect *)&__this_03[1].m_OnHover)->m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppUVar37 + -0x2b),(void *)0x0,(void *)0x0);
  pUVar31 = ppUVar37[-0xffffffff0000002b];
  pUVar25 = ppUVar37[-0xffffffff0000002a];
  __this_03[1].m_OnNormal = (UnityEngine_GUIStyleState *)ppUVar37[-0x29];
  __this_03[1].m_Active = (UnityEngine_GUIStyleState *)pUVar31;
  __this_03[1].m_Focused = (UnityEngine_GUIStyleState *)pUVar25;
  pUVar8 = __this_03->m_FontInternal;
  __this_00 = (Font_FontTextureRebuildCallback *)0x0;
  if (pUVar8 != (UnityEngine_Font *)0x0) {
    __this_00 = pUVar8[1].m_FontTextureRebuildCallback;
  }
  if (pUVar8 != (UnityEngine_Font *)0x0 && __this_00 != (Font_FontTextureRebuildCallback *)0x0) {
    UIManager::SetEnable((UIManager *)__this_00,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this_03,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  ppUVar37[-0x2c] = (UIStateManager *)0x1e527f;
  ppUVar37[-0x2d] = (UIStateManager *)(ppUVar37 + -0x25);
  ppUVar37[-0x2e] = (UIStateManager *)&cRam0141e4a8;
  ppUVar37[-0x2f] = (UIStateManager *)0xf;
  ppUVar37[-0x30] = (UIStateManager *)__this_03;
  ppUVar37[-0x31] = unaff_r11;
  ppUVar37[-0x32] = unaff_r10;
  ppUVar37[-0x33] = pUVar7;
  pNVar21 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 != (GameApp *)0x0) {
    pNVar21 = GameApp::GetNetworkManagerIAP(pGVar19,(void *)0x0);
    if (pNVar21 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar21,(void *)0x0);
    }
    __this_03 = (UnityEngine_GUIStyle *)PTR_DAT_0127e7d4;
    iVar23 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)__this_03;
    }
    pvVar14 = (void *)(uint)*(byte *)(*(int *)(iVar23 + 0x50) + 0x1c);
    if ((pvVar14 != (void *)0x0) && (pNVar21 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar14);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar21 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pNVar21 != (NetworkManager *)0x0) {
      if (pNVar21->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar23 = *(int *)puVar30;
      pUVar29 = *(UnitUI **)((int)&pNVar21[1].port + 1);
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar19 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        pUVar7 = (UIStateManager *)UserState::GetMithril(pUVar9,(void *)0x0);
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar19 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          pUVar31 = (UIStateManager *)UserState::GetCash(pUVar9,(void *)0x0);
          pUVar34 = __this_01->cashNum;
          pvVar14 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar37[-0x34] = pUVar31;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar37 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar27,(void *)0x0
                                );
            ppUVar37[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar27,ppUVar37[-0x36]);
            pvVar14 = extraout_r1_00;
          }
          pUVar34 = __this_01->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar37[-0x35] = pUVar7;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar37 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar27 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar27 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar27,(void *)0x0
                                );
            ppUVar37[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar27,ppUVar37[-0x36]);
            pvVar14 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar14);
          return;
        }
      }
    }
  }
  pUVar7 = (UIStateManager *)func_0x00e899f0();
  ppUVar37[-0x37] = (UIStateManager *)0x1e554b;
  ppUVar37[-0x38] = (UIStateManager *)(ppUVar37 + -0x2d);
  ppUVar37[-0x39] = (UIStateManager *)puVar30;
  ppUVar37[-0x3a] = (UIStateManager *)pNVar21;
  ppUVar37[-0x3b] = (UIStateManager *)__this_03;
  pUVar9 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar30 = PTR_DAT_0127e7d4;
  iVar23 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar30;
  }
  if (*(int *)(*(int *)(iVar23 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar23 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar23 == 0) {
    return;
  }
  if (iVar23 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar9 = GameApp::GetUserState(pGVar19,(void *)0x0);
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar9 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar9,*(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18) = 9;
    if (pUVar7[2].nPhaseNext == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppUVar37 + -0x3d,0xd);
    (*ppUVar37[-0x3c]->klass)(ppUVar37[-0x3d]);
    pvVar14 = pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar14 == (void *)0x0) goto LAB_001e569c;
    pUVar18 = *(UIManager **)((int)pvVar14 + 0x24);
    if (pUVar18 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar23 = *(int *)puVar30;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar30;
  }
  *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x18) = 9;
  if (pUVar7[2].nPhaseNext != 0) {
    func_0x00e97d5c(ppUVar37 + -0x3d,0xd);
    (*ppUVar37[-0x3c]->klass)(ppUVar37[-0x3d]);
    pvVar14 = pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar18 = (UIManager *)0x0;
    if (pvVar14 != (void *)0x0) {
      pUVar18 = *(UIManager **)((int)pvVar14 + 0x24);
    }
    if (pvVar14 != (void *)0x0 && pUVar18 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar18,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar42 = func_0x00e899f0();
  pvVar14 = (void *)uVar42;
  ppUVar37[-0x3e] = (UIStateManager *)(LoadingUI::_ctor + 1);
  ppUVar37[-0x3f] = (UIStateManager *)(ppUVar37 + -0x38);
  ppUVar37[-0x40] = (UIStateManager *)puVar30;
  ppUVar37[-0x41] = (UIStateManager *)pUVar9;
  ppUVar37[-0x42] = pUVar7;
  System.Object::_ctor(pvVar14,(void *)0x0);
  *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar42 >> 0x20);
  *(undefined1 *)((int)pvVar14 + 0x10) = 0;
  return;
}
