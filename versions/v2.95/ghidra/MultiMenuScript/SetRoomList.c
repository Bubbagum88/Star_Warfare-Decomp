// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__SetRoomList (MultiMenuScript_o* __this, System_Collections_Generic_List_Room__o* roomList, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x228b24

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomList
               (MultiMenuScript *__this,void *roomList,byte recommendRoomNumber,void *method)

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
  UnityEngine_Font *pUVar7;
  Font_FontTextureRebuildCallback *__this_00;
  IAPUI *__this_01;
  UserState *pUVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar11;
  FrUIText *pFVar12;
  void *pvVar13;
  int iVar14;
  Room *room;
  UIStateManager *pUVar15;
  UIControl *pUVar16;
  UIManager *pUVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  undefined4 extraout_r0;
  System_String *pSVar20;
  UIStateManager *extraout_r0_00;
  NetworkManager *pNVar21;
  UnityEngine_GUIStyle *pUVar22;
  UnityEngine_Object *x;
  int iVar23;
  int iVar24;
  Lobby *pLVar25;
  MultiPlayerUI *pMVar26;
  UIStateManager *pUVar27;
  ReadyGameMasterUI *__this_03;
  undefined1 uVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *pUVar29;
  undefined *puVar30;
  UIStateManager *pUVar31;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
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
  int iVar36;
  UIStateManager *pUVar37;
  UIStateManager *unaff_r10;
  UIStateManager *unaff_r11;
  UIStateManager **ppUVar38;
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
  System_TimeSpan __this_04;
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
  MultiMenuScript *pMStack_34;
  UnityEngine_GUIStyle *pUStack_30;
  UIStateManager *pUStack_2c;
  UIStateManager *pUStack_28;
  UIStateManager *pUStack_24;
  undefined4 uStack_20;
  
  pUVar37 = (UIStateManager *)(uint)recommendRoomNumber;
  if (cRam0141e860 == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar24 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar24;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    Lobby::SetupRoomList(pLVar25,roomList,(void *)0x0);
    iVar24 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar24 != 9) {
      return;
    }
    if (__this->multiPlayerUI != (MultiPlayerUI *)0x0) {
      MultiPlayerUI::HideNetLoading(__this->multiPlayerUI,method_00);
      pMVar26 = __this->multiPlayerUI;
      if (pMVar26 != (MultiPlayerUI *)0x0) {
        pcVar33 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar9 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
          uVar9 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar9;
          uVar9 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
          uVar9 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar9;
          uVar9 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar9;
          uVar9 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
          cRam0141e450 = '\x01';
        }
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          pcVar33 = pRVar10->vUI;
        }
        if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
          if (*(uint *)(pcVar33 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pMVar26->listRoom != (UIListRoom *)0x0) {
            pUVar29 = *(UnitUI **)(pcVar33 + 0x20);
            UIListRoom::ClearRoomList(pMVar26->listRoom,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar25 == (Lobby *)0x0) goto LAB_001f23a4;
            puStack_78 = Lobby::GetRoomList(pLVar25,(void *)0x0);
            puVar5 = PTR_DAT_0127efb4;
            puVar4 = PTR_DAT_0127d3a0;
            puVar3 = PTR_DAT_0127d324;
            puVar2 = PTR_DAT_0127d2e4;
            puVar30 = PTR_DAT_0127d224;
            iVar24 = 0;
            do {
              pUVar35 = pMVar26->listRoom;
              __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
              UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar35,(void *)0x0);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
                __this_02->m_background = pUVar11;
              }
              if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar11 == (UIImage *)0x0)
              goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              UIImage::AddObject(pUVar11,pUVar29,0,iVar24 + 8,(void *)0x0);
              pUVar11 = __this_02->m_background;
              if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::GetObjectRect((UIImage *)&pUStack_38,pUVar11);
              fStack_7c = 0.0;
              UIImage::set_Rect(pUVar11,UVar40,pUStack_38);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_pingIcon = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_mapIcon = pUVar11;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_mapName = pFVar12;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_playerNum = pFVar12;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_pingValue = pFVar12;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_passwordIcon = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_gameMode = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_rankMaskIcon = pUVar11;
              pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)puVar2);
              __this_02->m_rankIcon = pvVar13;
              UIControl::set_Id((UIControl *)__this_02,iVar24,(void *)0x0);
              pcVar33 = puVar30;
              if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::get_Rect((UIImage *)((int)&uStack_4c + 4),__this_02->m_background);
              fStack_7c = 0.0;
              UIControl::set_Rect((UIControl *)__this_02,UVar40,uStack_4c._4_4_);
              if (iVar24 < (int)pUVar37) {
                pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIImage::_ctor(pUVar11,(void *)0x0);
                __this_02->m_highlightFrame = pUVar11;
                if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
                pcVar33 = (char *)0x0;
                UIImage::AddObject(pUVar11,pUVar29,0,0x29,(void *)0x0);
                pUVar11 = __this_02->m_highlightFrame;
                UVar40 = UIControl::get_Rect((UIControl *)(auStack_68 + 0x10),__this_02);
                if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
                fStack_7c = 0.0;
                UIImage::set_Rect(pUVar11,UVar40,(void *)auStack_68._16_4_);
              }
              else {
                __this_02->m_highlightFrame = (UIImage *)0x0;
              }
              pcVar33 = (char *)0x0;
              if (pMVar26->listRoom == (UIListRoom *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x11);
              (*pUStack_24->klass)(pUStack_28,__this_02);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x14,puStack_78);
              iVar14 = (*pUStack_24->klass)(pUStack_28);
              if (iVar24 < iVar14) {
                pUVar35 = pMVar26->listRoom;
                func_0x00e97d5c(&pUStack_28,0x1f,unaff_r5);
                room = (Room *)(*pUStack_24->klass)(pUStack_28,iVar24);
                if (pUVar35 == (UIListRoom *)0x0) goto LAB_001f23a4;
                UIListRoom::SetRoomTexture(pUVar35,iVar24,pUVar29,room,(void *)0x0);
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 < 5);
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
  pUVar27 = (UIStateManager *)func_0x00e899f0();
  ppUVar38 = &pUStack_24;
  pUStack_24 = (UIStateManager *)&cRam0141e860;
  uStack_20 = (UIStateManager *)(auStack_68 + 0x60);
  iVar24 = UIStateManager::FrGetCurrentPhase(pUVar27,(void *)0x0);
  if (iVar24 != 0xc) {
    return;
  }
  pvVar13 = pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar13 == (void *)0x0) {
    uVar42 = func_0x00e899f0();
    pUVar15 = (UIStateManager *)uVar42;
    pUStack_28 = (UIStateManager *)(SetRoomData + 1);
    pUStack_38 = pUVar27;
    pMStack_34 = __this;
    pUStack_30 = roomList;
    pUStack_2c = (UIStateManager *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar24 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar24 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar24;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar25 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar25,(Room *)((ulonglong)uVar42 >> 0x20),(void *)0x0);
      iVar24 = UIStateManager::FrGetCurrentPhase(pUVar15,(void *)0x0);
      if (iVar24 != 0xc) {
        return;
      }
      __this_03 = pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_03 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_03,method_01);
        pvVar13 = pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar13 != (void *)0x0) {
          pUVar27 = pUStack_38;
          __this = pMStack_34;
          roomList = pUStack_30;
          pUVar15 = pUStack_2c;
          pUVar31 = pUStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar45 = func_0x00e899f0();
    iVar24 = (int)uVar45;
    uStack_3c = 0x22cc77;
    pcStack_44 = &cRam0141e864;
    pUStack_50 = pUVar37;
    ppUStack_40 = &pUStack_2c;
    uStack_4c = uVar42;
    if (cRam0141e868 == '\0') {
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar9;
      cRam0141e868 = '\x01';
    }
    puVar30 = PTR_DAT_0127e7f0;
    iVar14 = *(int *)(iVar24 + 100);
    if ((int)((ulonglong)uVar45 >> 0x20) != iVar14) {
      return;
    }
    if (iVar14 != 0) {
      cVar1 = *(char *)(iVar14 + 0x4c);
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar30;
      }
      puVar30 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar14 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
        *(NetworkManager **)(iVar24 + 0x34) = pNVar21;
        if (pNVar21 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar21,(void *)0x0);
          if (*(NetworkManager **)(iVar24 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar24 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
          if (pNVar21 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar21,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar21,false,(void *)0x0);
          }
          if (*(int *)(iVar24 + 100) != 0) {
            func_0x00e97d5c(auStack_68 + 0x10,0xd);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            func_0x00e97d5c(auStack_68 + 0x10,7,iVar24);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar24 = func_0x00e899f0();
    pcVar33 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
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
                      if (*(UIManager **)(iVar24 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar24 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar24 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar24 + 0x24),(void *)0x0);
                          bVar6 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar6) {
                            if (*(UIManager **)(iVar24 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar24 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar24 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar24 + 0x28),(void *)0x0);
                          }
                          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar10 != (Res2DManager *)0x0) {
                            pcVar33 = pRVar10->vUI;
                          }
                          if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
                            if (*(uint *)(pcVar33 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar29 = *(UnitUI **)(pcVar33 + 0x68);
                            pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(pUVar11,(void *)0x0);
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar11,pUVar29,0,0,(void *)0x0);
                              UVar40 = UIImage::GetObjectRect((UIImage *)&puStack_8c,pUVar11);
                              UIImage::set_Rect(pUVar11,UVar40,puStack_8c);
                              color = UnityEngine.Color::get_black(apvStack_9c,(void *)0x0);
                              UIImage::SetColor(pUVar11,color,apvStack_9c[0]);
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
                              UIImage::SetSize(pUVar11,color._0_8_,pvStack_a4);
                              if (*(int *)(iVar24 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_7c,6);
                                (*(code *)*puStack_78)(fStack_7c,pUVar11);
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
    iVar24 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar9 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar9;
      uVar9 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar9;
      uVar9 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar9;
      uVar9 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar9;
      uVar9 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar9;
      cRam0141ea00 = '\x01';
    }
    puVar30 = PTR_DAT_0127f29c;
    iVar14 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar24 + 0x18) = **(undefined4 **)(iVar14 + 0x50);
    iVar14 = *(int *)puVar30;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar24 + 0x24) = **(undefined4 **)(iVar14 + 0x50);
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar30);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar24 + 0x28) = pvVar13;
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar24 + 0x2c) = pvVar13;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar24);
    return;
  }
  pUVar27 = pUStack_24;
  pUVar15 = uStack_20;
  ppUVar38 = (UIStateManager **)(auStack_68 + 0x50);
  pUVar31 = (UIStateManager *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppUVar38[-1] = pUVar31;
  ((UIStateManager *)(ppUVar38 + -2))->klass = pUVar15;
  if (*(int *)((int)pvVar13 + 0x2c) != 0) {
    func_0x00e97d5c(ppUVar38 + -4,0xd);
    (*ppUVar38[-3]->klass)(ppUVar38[-4]);
    return;
  }
  pUVar15 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-5] = (UIStateManager *)0x20353f;
  ppUVar38[-6] = (UIStateManager *)(ppUVar38 + -2);
  ppUVar38[-7] = (UIStateManager *)__this;
  ppUVar38[-8] = pUVar27;
  pUVar27 = (UIStateManager *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar24 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar24;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar25,(void *)0x0);
    pUVar16 = (UIControl *)pUVar15->m_UIManager;
    if (pUVar16 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar16,true,(void *)0x0);
        pUVar17 = pUVar15->m_UIManager;
        if (pUVar17 != (UIManager *)0x0) {
          uVar28 = 1;
code_r0x000ee728:
          *(undefined1 *)((int)&pUVar17->m_SpriteCamera + 1) = uVar28;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar16,false,(void *)0x0);
        pUVar17 = pUVar15->m_UIManager;
        if (pUVar17 != (UIManager *)0x0) {
          uVar28 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  puVar30 = (undefined *)((ulonglong)uVar42 >> 0x20);
  ppUVar38[-9] = (UIStateManager *)(ReadyGameMasterUI::Update + 1);
  ppUVar38[-10] = (UIStateManager *)(ppUVar38 + -6);
  ppUVar38[-0xb] = roomList;
  ppUVar38[-0xc] = (UIStateManager *)&cRam0141e55c;
  ppUVar38[-0xd] = pUVar15;
  ppUVar38[-0xe] = unaff_r11;
  ppUVar38[-0xf] = unaff_r10;
  ppUVar38[-0x10] = pUVar37;
  ppUVar38[-0x18] = (UIStateManager *)uVar42;
  pUVar15 = (UIStateManager *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141e560 = '\x01';
  }
  ppUVar38[-0x11] = (UIStateManager *)0x0;
  ppUVar38[-0x12] = (UIStateManager *)0x0;
  if (*(char *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar15 = (UIStateManager *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x15),(void *)0x0,(void *)0x0);
        pUVar27 = ppUVar38[-0x18];
        pUVar37 = (UIStateManager *)(ppUVar38 + -0x22);
        pvVar13 = pUVar27[1].klass;
        pUVar31 = pUVar27[1].monitor;
        roomList = (void *)pUVar27[1].m_UnityRuntimeReferenceData.instanceID;
        SVar43._ticks = *(longlong *)(ppUVar38 + -0x15);
        pUVar27 = ppUVar38[-0x13];
        ppUVar38[-0x23] = pUVar27;
        pUVar37->klass = pvVar13;
        ppUVar38[-0x21] = pUVar31;
        ppUVar38[-0x20] = roomList;
        ppUVar38[-0x1f] = (UIStateManager *)0x0;
        d1.kind = (int)ppUVar38[-0x23];
        d1.ticks._ticks = SVar43._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppUVar38 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppUVar38 + -0x22),ppUVar38[-0x1f]);
        ppUVar38[-0x11] = ppUVar38[-0x16];
        ppUVar38[-0x12] = ppUVar38[-0x17];
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          pUVar15 = pRVar10->vUI;
        }
        if (pRVar10 == (Res2DManager *)0x0 || pUVar15 == (UIStateManager *)0x0) goto LAB_002039ae;
        pvVar13 = extraout_r2;
        if ((pUVar15->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = extraout_r2_00;
        }
        pUVar37 = (UIStateManager *)pUVar15[1].m_UIManager;
        if (pUVar37 != (UIStateManager *)0x0) {
          SVar43._ticks._4_4_ = 0;
          SVar43._ticks._0_4_ = ppUVar38 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar43,pvVar13);
          puVar30 = PTR_DAT_0127eeb4;
          iVar24 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar24 = *(int *)puVar30;
          }
          roomList = (void *)UnityEngine.Mathf::Min
                                       ((void *)0x0,
                                        (int)(longlong)
                                             (double)CONCAT44(SVar43._ticks._4_4_,extraout_r0),
                                        *(int *)(*(int *)(iVar24 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = (UINumeric *)ppUVar38[-0x18][1].nPhasePrevious;
          iVar24 = *(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UIStateManager *)0x0;
          pSVar20 = System.Convert::ToString((void *)0x0,iVar24 - (int)roomList,(void *)0x0);
          pUVar15 = (UIStateManager *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          ppUVar38[-0x23] = (UIStateManager *)0x0;
          UINumeric::SetNumeric(pUVar34,(UnitUI *)pUVar37,1,pSVar20,ppUVar38[-0x23]);
          pvVar13 = extraout_r2_01;
        }
        __this_04._ticks._4_4_ = 0;
        __this_04._ticks._0_4_ = ppUVar38 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_04,pvVar13);
        roomList = PTR_DAT_0127eeb4;
        iVar24 = *(int *)PTR_DAT_0127eeb4;
        pvVar13 = (void *)(uint)*(byte *)(iVar24 + 0xad);
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
           (pvVar13 = *(void **)(iVar24 + 0x60), pvVar13 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar24 = *(int *)roomList;
          pvVar13 = extraout_r1_02;
        }
        dVar41 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pUVar15 = extraout_r0_00;
        pUVar27 = __this_04._ticks._4_4_;
        if (dVar41 <= (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)ppUVar38[-0x18],pvVar13);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar31 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppUVar38[-0x1d] = pUVar31;
      if (pUVar31 != (UIStateManager *)0x0) {
        unaff_r11 = (UIStateManager *)&pUVar31->txtStyle;
        pUVar37 = (UIStateManager *)0x0;
        do {
          pUVar31 = (pUVar31->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar31 <= (int)pUVar37) {
            return;
          }
          if (pUVar31 <= pUVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar24 = (ppUVar38[-0x18]->m_UnityRuntimeReferenceData).instanceID;
          if (iVar24 == 0) break;
          ppUVar38[-0x19] = (UIStateManager *)unaff_r11[-1].nPhaseCurrent;
          ppUVar38[-0x1a] = (UIStateManager *)unaff_r11[-1].nPhaseNext;
          ppUVar38[-0x1b] = *(UIStateManager **)&unaff_r11[-1].bPhaseInit;
          unaff_r10 = *(UIStateManager **)&unaff_r11[-1].bIgnorePrevious;
          roomList = unaff_r11[-1].txtStyle;
          pUVar27 = (UIStateManager *)unaff_r11[-1].m_UIPopupManager;
          pUVar15 = (UIStateManager *)unaff_r11[-1].m_UIManager;
          ppUVar38[-0x1c] = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar24 = (ppUVar38[-0x18]->m_UnityRuntimeReferenceData).instanceID;
            pUVar17 = (UIManager *)0x0;
            if (iVar24 != 0) {
              pUVar17 = *(UIManager **)(iVar24 + 0x24);
            }
            if (iVar24 == 0 || pUVar17 == (UIManager *)0x0) break;
            ppUVar38[-0x23] = unaff_r10;
            ppUVar38[-0x22] = pUVar15;
            ppUVar38[-0x21] = pUVar27;
            ppUVar38[-0x20] = roomList;
            ppUVar38[-0x1f] = ppUVar38[-0x1c];
            ppUVar38[-0x1e] = (UIStateManager *)0x0;
            touch.position.x = (float)ppUVar38[-0x1a];
            touch.fingerId = (int)ppUVar38[-0x19];
            touch.position.y = (float)ppUVar38[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppUVar38 + -0x23);
            UIManager::HandleInput(pUVar17,touch,ppUVar38[-0x1e]);
          }
          pUVar31 = ppUVar38[-0x1d];
          unaff_r11 = (UIStateManager *)&unaff_r11->bIgnorePrevious;
          pUVar37 = (UIStateManager *)((int)&pUVar37->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr != '\0') {
      return;
    }
    bVar6 = ReadyGameMasterUI::Create((ReadyGameMasterUI *)ppUVar38[-0x18],puVar30);
    puVar30 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr = 2;
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar25 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar25,(void *)0x0);
      pUVar27 = (UIStateManager *)(int)roomID;
      pUVar15 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor((GetRoomDataRequest *)pUVar15,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
         pNVar21 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar21,pUVar15,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pUVar31 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-0x24] = (UIStateManager *)0x2039b3;
  ppUVar38[-0x25] = (UIStateManager *)(ppUVar38 + -10);
  ppUVar38[-0x26] = roomList;
  ppUVar38[-0x27] = pUVar27;
  ppUVar39 = ppUVar38 + -0x28;
  *ppUVar39 = pUVar15;
  ppUVar38[-0x29] = pUVar37;
  if (cRam0141e564 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar9;
    cRam0141e564 = '\x01';
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 == (GameApp *)0x0) ||
     (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
  if (bVar6) {
    pUVar27 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar27,(void *)0x0);
    iVar24 = *(int *)puVar30;
    if ((*(byte *)(iVar24 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar24 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar24 = func_0x00e899f0();
      ppUVar38[-0x2a] = (UIStateManager *)(ReadyGameMasterUI::OnGUI + 1);
      ppUVar38[-0x2b] = (UIStateManager *)(ppUVar38 + -0x25);
      ppUVar38[-0x2c] = roomList;
      ppUVar38[-0x2d] = pUVar27;
      ppUVar38[-0x2e] = (UIStateManager *)puVar30;
      ppUVar38[-0x2f] = unaff_r11;
      ppUVar38[-0x30] = unaff_r10;
      ppUVar38[-0x31] = pUVar31;
      pcVar33 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar9 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar9;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pcVar33 = pRVar10->vUI;
      }
      if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
        if (*(uint *)(pcVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = (UIControl *)0x0;
        if (*(int *)(pcVar33 + 0x28) != 0) {
          pUVar16 = *(UIControl **)(iVar24 + 0x28);
        }
        if (*(int *)(pcVar33 + 0x28) == 0 || pUVar16 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar16,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar24 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar24 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar24 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar14 = *(int *)(iVar24 + 0x28);
          if (iVar14 != 0) {
            iVar36 = 0;
            ppUVar38[-0x34] = (UIStateManager *)PTR_DAT_0127c380;
            ppUVar38[-0x35] = (UIStateManager *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar14 + 0x50) == 0) break;
              func_0x00e97d5c(ppUVar38 + -0x33,0x14);
              iVar14 = (*ppUVar38[-0x32]->klass)(ppUVar38[-0x33]);
              if (iVar14 <= iVar36) {
                return;
              }
              iVar23 = *(int *)(iVar24 + 0x28);
              iVar14 = extraout_r2_03;
              if (iVar23 != 0) {
                iVar14 = *(int *)(iVar23 + 0x50);
              }
              if (iVar23 == 0 || iVar14 == 0) break;
              func_0x00e97d5c(ppUVar38 + -0x33,0x1f);
              iVar14 = (*ppUVar38[-0x32]->klass)(ppUVar38[-0x33],iVar36);
              UVar40.m_YMin = (float)extraout_var._0_4_;
              UVar40.m_Width = (float)extraout_var._4_4_;
              UVar40.m_Height = (float)extraout_var._8_4_;
              UVar40.m_XMin = extraout_s0;
              if (iVar14 == 0) break;
              pSVar20 = *(System_String **)(iVar14 + 0x44);
              if (((*(byte *)((int)ppUVar38[-0x34]->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)ppUVar38[-0x34]->klass + 0x60) == 0)) {
                UVar40.m_XMin = (float)func_0x00e97f1c();
                UVar40.m_YMin = (float)extraout_var_00._0_4_;
                UVar40.m_Width = (float)extraout_var_00._4_4_;
                UVar40.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar20 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar20,(System_String *)
                                         **(undefined4 **)((int)ppUVar38[-0x34]->klass + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar22 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar22 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar22 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar22,3,(void *)0x0);
                pUVar31 = *(UIStateManager **)(iVar14 + 0x44);
                pUVar37 = *(UIStateManager **)(iVar14 + 0x48);
                pUVar22 = *(UnityEngine_GUIStyle **)(iVar14 + 0x4c);
                pUVar27 = *(UIStateManager **)(iVar14 + 0x50);
                uVar9 = *(undefined4 *)(iVar14 + 0x54);
                pUVar15 = (UIStateManager *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)((int)ppUVar38[-0x35]->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)ppUVar38[-0x35]->klass + 0x60) == 0)) {
                  ppUVar38[-0x39] = pUVar15;
                  ppUVar38[-0x36] = pUVar37;
                  ppUVar38[-0x37] = (UIStateManager *)pUVar22;
                  ppUVar38[-0x38] = pUVar27;
                  UVar40.m_XMin = (float)func_0x00e97f1c();
                  UVar40.m_YMin = (float)extraout_var_01._0_4_;
                  UVar40.m_Width = (float)extraout_var_01._4_4_;
                  UVar40.m_Height = (float)extraout_var_01._8_4_;
                  pUVar15 = ppUVar38[-0x39];
                  pUVar27 = ppUVar38[-0x38];
                  pUVar22 = (UnityEngine_GUIStyle *)ppUVar38[-0x37];
                  pUVar37 = ppUVar38[-0x36];
                }
                ppUVar38[-0x3d] = (UIStateManager *)uVar9;
                ppUVar38[-0x3c] = pUVar31;
                ppUVar38[-0x3b] = pUVar15;
                ppUVar38[-0x3a] = (UIStateManager *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar40,(System_String *)pUVar37,pUVar22,pUVar27);
              }
              iVar14 = *(int *)(iVar24 + 0x28);
              iVar36 = iVar36 + 1;
            } while (iVar14 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar21,pUVar27,(void *)0x0);
    pUVar22 = pUVar31->txtStyle;
    if (pUVar22 == (UnityEngine_GUIStyle *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
    roomList = (void *)(uint)bVar6;
    pUVar27 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar27,(void *)0x0);
    iVar24 = *(int *)puVar30;
    uVar32 = 0xffff;
    uVar44 = (ulonglong)CONCAT24(*(ushort *)(iVar24 + 0xac),iVar24) & 0x100ffffffff;
    if (roomList != (UnityEngine_GUIStyle *)0x1) {
LAB_00203b10:
      iVar24 = (int)uVar44;
      if (((uint)(uVar44 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar21,pUVar27,(void *)0x0);
    pUVar22 = pUVar31->txtStyle;
    if (pUVar22 == (UnityEngine_GUIStyle *)0x0) {
      uVar44 = func_0x00e899f0();
      uVar32 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar37 = ppUVar38[-0x29];
  ppUVar38[-0x24] = ppUVar38[-0x24];
  ppUVar38[-0x25] = ppUVar38[-0x25];
  ppUVar38[-0x26] = ppUVar38[-0x26];
  ppUVar38[-0x27] = ppUVar38[-0x27];
  *ppUVar39 = *ppUVar39;
  if (cRam0141e4a8 == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar24 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar24;
    cRam0141e4a8 = '\x01';
  }
  ((UnityEngine_Rect *)&pUVar22[1].m_OnHover)->m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x2b),(void *)0x0,(void *)0x0);
  pUVar27 = ppUVar38[-0xffffffff0000002b];
  pUVar15 = ppUVar38[-0xffffffff0000002a];
  pUVar22[1].m_OnNormal = (UnityEngine_GUIStyleState *)ppUVar38[-0x29];
  pUVar22[1].m_Active = (UnityEngine_GUIStyleState *)pUVar27;
  pUVar22[1].m_Focused = (UnityEngine_GUIStyleState *)pUVar15;
  pUVar7 = pUVar22->m_FontInternal;
  __this_00 = (Font_FontTextureRebuildCallback *)0x0;
  if (pUVar7 != (UnityEngine_Font *)0x0) {
    __this_00 = pUVar7[1].m_FontTextureRebuildCallback;
  }
  if (pUVar7 != (UnityEngine_Font *)0x0 && __this_00 != (Font_FontTextureRebuildCallback *)0x0) {
    UIManager::SetEnable((UIManager *)__this_00,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)pUVar22,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)pUVar22,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  ppUVar38[-0x2c] = (UIStateManager *)0x1e527f;
  ppUVar38[-0x2d] = (UIStateManager *)(ppUVar38 + -0x25);
  ppUVar38[-0x2e] = (UIStateManager *)&cRam0141e4a8;
  ppUVar38[-0x2f] = (UIStateManager *)0xf;
  ppUVar38[-0x30] = (UIStateManager *)pUVar22;
  ppUVar38[-0x31] = unaff_r11;
  ppUVar38[-0x32] = unaff_r10;
  ppUVar38[-0x33] = pUVar37;
  pNVar21 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar9;
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    if (pNVar21 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar21,(void *)0x0);
    }
    pUVar22 = (UnityEngine_GUIStyle *)PTR_DAT_0127e7d4;
    iVar24 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)pUVar22;
    }
    pvVar13 = (void *)(uint)*(byte *)(*(int *)(iVar24 + 0x50) + 0x1c);
    if ((pvVar13 != (void *)0x0) && (pNVar21 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar13);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar21 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar21 != (NetworkManager *)0x0) {
      if (pNVar21->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar24 = *(int *)puVar30;
      pUVar29 = *(UnitUI **)((int)&pNVar21[1].port + 1);
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        pUVar37 = (UIStateManager *)UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          pUVar27 = (UIStateManager *)UserState::GetCash(pUVar8,(void *)0x0);
          pUVar34 = __this_01->cashNum;
          pvVar13 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar38[-0x34] = pUVar27;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar38 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar20,(void *)0x0
                                );
            ppUVar38[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar20,ppUVar38[-0x36]);
            pvVar13 = extraout_r1_00;
          }
          pUVar34 = __this_01->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar38[-0x35] = pUVar37;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar38 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar20,(void *)0x0
                                );
            ppUVar38[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar20,ppUVar38[-0x36]);
            pvVar13 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar13);
          return;
        }
      }
    }
  }
  pUVar37 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-0x37] = (UIStateManager *)0x1e554b;
  ppUVar38[-0x38] = (UIStateManager *)(ppUVar38 + -0x2d);
  ppUVar38[-0x39] = (UIStateManager *)puVar30;
  ppUVar38[-0x3a] = (UIStateManager *)pNVar21;
  ppUVar38[-0x3b] = (UIStateManager *)pUVar22;
  pUVar8 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e3a4 = '\x01';
  }
  puVar30 = PTR_DAT_0127e7d4;
  iVar24 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar24 = *(int *)puVar30;
  }
  if (*(int *)(*(int *)(iVar24 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar24 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar24 == 0) {
    return;
  }
  if (iVar24 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0);
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18) = 9;
    if (pUVar37[2].nPhaseNext == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppUVar38 + -0x3d,0xd);
    (*ppUVar38[-0x3c]->klass)(ppUVar38[-0x3d]);
    pvVar13 = pUVar37[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar13 == (void *)0x0) goto LAB_001e569c;
    pUVar17 = *(UIManager **)((int)pvVar13 + 0x24);
    if (pUVar17 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar24 = *(int *)puVar30;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar24 = *(int *)puVar30;
  }
  *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x18) = 9;
  if (pUVar37[2].nPhaseNext != 0) {
    func_0x00e97d5c(ppUVar38 + -0x3d,0xd);
    (*ppUVar38[-0x3c]->klass)(ppUVar38[-0x3d]);
    pvVar13 = pUVar37[1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar17 = (UIManager *)0x0;
    if (pvVar13 != (void *)0x0) {
      pUVar17 = *(UIManager **)((int)pvVar13 + 0x24);
    }
    if (pvVar13 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar17,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar42 = func_0x00e899f0();
  pvVar13 = (void *)uVar42;
  ppUVar38[-0x3e] = (UIStateManager *)(LoadingUI::_ctor + 1);
  ppUVar38[-0x3f] = (UIStateManager *)(ppUVar38 + -0x38);
  ppUVar38[-0x40] = (UIStateManager *)puVar30;
  ppUVar38[-0x41] = (UIStateManager *)pUVar8;
  ppUVar38[-0x42] = pUVar37;
  System.Object::_ctor(pvVar13,(void *)0x0);
  *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar42 >> 0x20);
  *(undefined1 *)((int)pvVar13 + 0x10) = 0;
  return;
}
