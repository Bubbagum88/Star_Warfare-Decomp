// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayer (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x3288cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayer(ReadyGameMasterUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  UIListPlayer *pUVar7;
  Lobby *pLVar8;
  Room *pRVar9;
  UIListPlayer_UIPlayerIcon *pUVar10;
  UIImage *pUVar11;
  UnitUI *ui;
  undefined4 *puVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  code *pcVar13;
  void *pvVar14;
  UIListPlayer_UIPlayerIcon *pUVar15;
  int iVar16;
  UIImage *pUVar17;
  UIImage **ppUVar18;
  uint uVar19;
  int iVar20;
  RoomPlayer *pRVar21;
  UIImage **ppUVar22;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  ReadyGameMasterUI *pRVar23;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  UnitUI *pUStack_3c;
  ReadyGameMasterUI *pRStack_38;
  void *apvStack_34 [6];
  
  if (cRam00e72a83 == '\0') {
    func_0x00b9583c(0x2195);
    cRam00e72a83 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(pGVar4,(void *)0x0);
  if (bVar1) {
    pRStack_38 = __this;
    if (cRam00e72a84 == '\0') {
      func_0x00b9583c(0x2197);
      cRam00e72a84 = '\x01';
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = pRVar5->vUI;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUStack_3c = *(UnitUI **)((int)pvVar14 + 0x28);
    pUVar7 = (UIListPlayer *)0x0;
    if (pUStack_3c != (UnitUI *)0x0) {
      pUVar7 = pRStack_38->listPlayer;
    }
    if (pUStack_3c != (UnitUI *)0x0 && pUVar7 != (UIListPlayer *)0x0) {
      UIListPlayer::Clear(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar8 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pRVar9 = Lobby::GetCurrentRoom(pLVar8,(void *)0x0);
      pvVar14 = extraout_r1;
      if (pRVar9 != (Room *)0x0) {
        pvVar14 = Room::GetAllPlayers(pRVar9,(void *)0x0);
        uVar19 = 0;
        puStack_40 = (undefined4 *)&DAT_00e658a8;
        puStack_44 = (undefined4 *)&DAT_00e64fe0;
        do {
          pUVar10 = (UIListPlayer_UIPlayerIcon *)func_0x00bcd2dc(*puStack_40);
          UIListPlayer.UIPlayerIcon::_ctor(pUVar10,(void *)0x0);
          pUVar11 = (UIImage *)func_0x00bcd2dc(*puStack_44);
          UIImage::_ctor(pUVar11,(void *)0x0);
          if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
            func_0x00bbf674();
            ppUVar18 = (UIImage **)0x3c;
            pURam0000003c = pUVar11;
            func_0x00bbf674();
          }
          else {
            ppUVar18 = &pUVar10->m_background;
            *ppUVar18 = pUVar11;
          }
          pUVar11 = *ppUVar18;
          if (pUVar11 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIImage::AddObject(pUVar11,pUStack_3c,0,uVar19 + 0x21,(void *)0x0);
          if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
            func_0x00bbf674();
            pUVar17 = *ppUVar18;
            func_0x00bbf674();
            pUVar11 = *ppUVar18;
          }
          else {
            pUVar17 = *ppUVar18;
            pUVar11 = pUVar17;
          }
          if (pUVar11 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          value = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar11);
          if (pUVar17 == (UIImage *)0x0) {
            value.m_XMin = (float)func_0x00bbf674();
            value.m_YMin = (float)extraout_var._0_4_;
            value.m_Width = (float)extraout_var._4_4_;
            value.m_Height = (float)extraout_var._8_4_;
          }
          UIImage::set_Rect(pUVar17,value,apvStack_34[0]);
          pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar10->m_rankIcon = pUVar11;
          pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
            func_0x00bbf674();
            ppUVar18 = (UIImage **)0x58;
            pURam00000058 = pUVar11;
            func_0x00bbf674();
            pUVar15 = (UIListPlayer_UIPlayerIcon *)0x0;
            UIControl::set_Id((UIControl *)0x0,uVar19,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            ppUVar18 = &pUVar10->m_flagIcon;
            *ppUVar18 = pUVar11;
            UIControl::set_Id((UIControl *)pUVar10,uVar19,(void *)0x0);
            pUVar15 = pUVar10;
          }
          UIControl::set_Enable((UIControl *)pUVar15,false,(void *)0x0);
          pUVar7 = pRStack_38->listPlayer;
          if (pUVar7 == (UIListPlayer *)0x0) {
            func_0x00bbf674();
          }
          color.r = (float)(**(code **)((int)pUVar7->klass + 0x13c))
                                     (pUVar7,pUVar10,*(undefined4 *)((int)pUVar7->klass + 0x140));
          color.g = (float)extraout_var_00._0_4_;
          color.b = (float)extraout_var_00._4_4_;
          color.a = (float)extraout_var_00._8_4_;
          if ((pvVar14 != (void *)0x0) && ((int)uVar19 < (int)*(uint *)((int)pvVar14 + 0xc))) {
            if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
              uVar6 = func_0x00bc04b4();
              color.r = (float)func_0x00bbf534(uVar6,0);
              color.g = (float)extraout_var_01._0_4_;
              color.b = (float)extraout_var_01._4_4_;
              color.a = (float)extraout_var_01._8_4_;
            }
            pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
            if (pRVar21 != (RoomPlayer *)0x0) {
              pUVar7 = pRStack_38->listPlayer;
              if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
                uVar6 = func_0x00bc04b4();
                color.r = (float)func_0x00bbf534(uVar6,0);
                color.g = (float)extraout_var_02._0_4_;
                color.b = (float)extraout_var_02._4_4_;
                color.a = (float)extraout_var_02._8_4_;
                pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
              }
              if (pUVar7 == (UIListPlayer *)0x0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_03._0_4_;
                color.b = (float)extraout_var_03._4_4_;
                color.a = (float)extraout_var_03._8_4_;
              }
              UIListPlayer::SetPlayerTexture(pUVar7,uVar19,pUStack_3c,pRVar21,(void *)0x0);
              if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_04._0_4_;
                color.b = (float)extraout_var_04._4_4_;
                color.a = (float)extraout_var_04._8_4_;
              }
              pUVar11 = *ppUVar18;
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                color.r = (float)func_0x00ba83b8();
                color.g = (float)extraout_var_05._0_4_;
                color.b = (float)extraout_var_05._4_4_;
                color.a = (float)extraout_var_05._8_4_;
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
              if (iVar16 == 0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_06._0_4_;
                color.b = (float)extraout_var_06._4_4_;
                color.a = (float)extraout_var_06._8_4_;
              }
              if (pUVar11 == (UIImage *)0x0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_07._0_4_;
                color.b = (float)extraout_var_07._4_4_;
                color.a = (float)extraout_var_07._8_4_;
              }
              if (*(uint *)(iVar16 + 0xc) <= uVar19) {
                uVar6 = func_0x00bc04b4();
                color.r = (float)func_0x00bbf534(uVar6,0);
                color.g = (float)extraout_var_08._0_4_;
                color.b = (float)extraout_var_08._4_4_;
                color.a = (float)extraout_var_08._8_4_;
              }
              UIImage::SetColor(pUVar11,color,*(void **)(iVar16 + uVar19 * 0x10 + 0x10));
            }
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != 6);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
        pUVar11 = pRStack_38->mapBGImg;
        if (iVar16 == 1) {
          if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Lobby::GetCurrentRoomMapID(pLVar8,(void *)0x0);
          uVar19 = (uint)bVar2;
          if (pUVar11 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = 3;
        }
        else {
          if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar8 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Lobby::GetCurrentRoomMapID(pLVar8,(void *)0x0);
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
          if (pUVar11 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          uVar19 = (uint)bVar2 - iVar16;
          iVar16 = 4;
        }
        UIImage::SetTexture(pUVar11,pUStack_3c,iVar16,uVar19,(void *)0x0);
        pvVar14 = extraout_r1_00;
      }
      ResetStartBtn(pRStack_38,pvVar14);
    }
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
  if (iVar16 != 4) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar16 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
    if (iVar16 != 5) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
      if (pGVar4 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
      if (iVar16 != 8) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = GameMode::get_ModePlay(pGVar4,(void *)0x0);
        if (iVar16 != 9) {
          pRStack_38 = __this;
          if (cRam00e72a85 == '\0') {
            func_0x00b9583c(0x2196);
            cRam00e72a85 = '\x01';
          }
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 == (Res2DManager *)0x0) {
            func_0x00bbf674();
          }
          pvVar14 = pRVar5->vUI;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar14 + 0xc) < 7) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          pUStack_3c = *(UnitUI **)((int)pvVar14 + 0x28);
          pUVar7 = (UIListPlayer *)0x0;
          if (pUStack_3c != (UnitUI *)0x0) {
            pUVar7 = pRStack_38->listPlayer;
          }
          if (pUStack_3c != (UnitUI *)0x0 && pUVar7 != (UIListPlayer *)0x0) {
            UIListPlayer::Clear(pUVar7,(void *)0x0);
            if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar8 == (Lobby *)0x0) {
              func_0x00bbf674();
            }
            pRVar9 = Lobby::GetCurrentRoom(pLVar8,(void *)0x0);
            if (pRVar9 != (Room *)0x0) {
              pvVar14 = Room::GetAllPlayers(pRVar9,(void *)0x0);
              uVar19 = 0;
              puStack_40 = (undefined4 *)&DAT_00e658a8;
              puStack_44 = (undefined4 *)&DAT_00e64fe0;
              do {
                pUVar10 = (UIListPlayer_UIPlayerIcon *)func_0x00bcd2dc(*puStack_40);
                UIListPlayer.UIPlayerIcon::_ctor(pUVar10,(void *)0x0);
                pUVar11 = (UIImage *)func_0x00bcd2dc(*puStack_44);
                UIImage::_ctor(pUVar11,(void *)0x0);
                if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                  func_0x00bbf674();
                  ppUVar18 = (UIImage **)0x3c;
                  pURam0000003c = pUVar11;
                  func_0x00bbf674();
                }
                else {
                  ppUVar18 = &pUVar10->m_background;
                  *ppUVar18 = pUVar11;
                }
                pUVar11 = *ppUVar18;
                if (pUVar11 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                UIImage::AddObject(pUVar11,pUStack_3c,2,uVar19,(void *)0x0);
                if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                  func_0x00bbf674();
                  pUVar17 = *ppUVar18;
                  func_0x00bbf674();
                  pUVar11 = *ppUVar18;
                }
                else {
                  pUVar17 = *ppUVar18;
                  pUVar11 = pUVar17;
                }
                if (pUVar11 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                value_02 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar11);
                if (pUVar17 == (UIImage *)0x0) {
                  value_02.m_XMin = (float)func_0x00bbf674();
                  value_02.m_YMin = (float)extraout_var_24._0_4_;
                  value_02.m_Width = (float)extraout_var_24._4_4_;
                  value_02.m_Height = (float)extraout_var_24._8_4_;
                }
                UIImage::set_Rect(pUVar17,value_02,apvStack_34[0]);
                pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
                UIImage::_ctor(pUVar11,(void *)0x0);
                if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                  func_0x00bbf674();
                }
                pUVar10->m_rankIcon = pUVar11;
                pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
                UIImage::_ctor(pUVar11,(void *)0x0);
                if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                  func_0x00bbf674();
                  ppUVar18 = (UIImage **)0x58;
                  pURam00000058 = pUVar11;
                  func_0x00bbf674();
                  pUVar15 = (UIListPlayer_UIPlayerIcon *)0x0;
                  UIControl::set_Id((UIControl *)0x0,uVar19,(void *)0x0);
                  func_0x00bbf674();
                }
                else {
                  ppUVar18 = &pUVar10->m_flagIcon;
                  *ppUVar18 = pUVar11;
                  UIControl::set_Id((UIControl *)pUVar10,uVar19,(void *)0x0);
                  pUVar15 = pUVar10;
                }
                UIControl::set_Enable((UIControl *)pUVar15,false,(void *)0x0);
                pUVar7 = pRStack_38->listPlayer;
                if (pUVar7 == (UIListPlayer *)0x0) {
                  func_0x00bbf674();
                }
                color_01.r = (float)(**(code **)((int)pUVar7->klass + 0x13c))
                                              (pUVar7,pUVar10,
                                               *(undefined4 *)((int)pUVar7->klass + 0x140));
                color_01.g = (float)extraout_var_25._0_4_;
                color_01.b = (float)extraout_var_25._4_4_;
                color_01.a = (float)extraout_var_25._8_4_;
                if ((pvVar14 != (void *)0x0) && ((int)uVar19 < (int)*(uint *)((int)pvVar14 + 0xc)))
                {
                  if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
                    uVar6 = func_0x00bc04b4();
                    color_01.r = (float)func_0x00bbf534(uVar6,0);
                    color_01.g = (float)extraout_var_26._0_4_;
                    color_01.b = (float)extraout_var_26._4_4_;
                    color_01.a = (float)extraout_var_26._8_4_;
                  }
                  pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
                  if (pRVar21 != (RoomPlayer *)0x0) {
                    pUVar7 = pRStack_38->listPlayer;
                    if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
                      uVar6 = func_0x00bc04b4();
                      color_01.r = (float)func_0x00bbf534(uVar6,0);
                      color_01.g = (float)extraout_var_27._0_4_;
                      color_01.b = (float)extraout_var_27._4_4_;
                      color_01.a = (float)extraout_var_27._8_4_;
                      pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
                    }
                    if (pUVar7 == (UIListPlayer *)0x0) {
                      color_01.r = (float)func_0x00bbf674();
                      color_01.g = (float)extraout_var_28._0_4_;
                      color_01.b = (float)extraout_var_28._4_4_;
                      color_01.a = (float)extraout_var_28._8_4_;
                    }
                    UIListPlayer::SetPlayerTexture(pUVar7,uVar19,pUStack_3c,pRVar21,(void *)0x0);
                    if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
                      color_01.r = (float)func_0x00bbf674();
                      color_01.g = (float)extraout_var_29._0_4_;
                      color_01.b = (float)extraout_var_29._4_4_;
                      color_01.a = (float)extraout_var_29._8_4_;
                    }
                    pUVar11 = *ppUVar18;
                    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                      color_01.r = (float)func_0x00ba83b8();
                      color_01.g = (float)extraout_var_30._0_4_;
                      color_01.b = (float)extraout_var_30._4_4_;
                      color_01.a = (float)extraout_var_30._8_4_;
                    }
                    iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
                    if (iVar16 == 0) {
                      color_01.r = (float)func_0x00bbf674();
                      color_01.g = (float)extraout_var_31._0_4_;
                      color_01.b = (float)extraout_var_31._4_4_;
                      color_01.a = (float)extraout_var_31._8_4_;
                    }
                    if (pUVar11 == (UIImage *)0x0) {
                      color_01.r = (float)func_0x00bbf674();
                      color_01.g = (float)extraout_var_32._0_4_;
                      color_01.b = (float)extraout_var_32._4_4_;
                      color_01.a = (float)extraout_var_32._8_4_;
                    }
                    if (*(uint *)(iVar16 + 0xc) <= uVar19) {
                      uVar6 = func_0x00bc04b4();
                      color_01.r = (float)func_0x00bbf534(uVar6,0);
                      color_01.g = (float)extraout_var_33._0_4_;
                      color_01.b = (float)extraout_var_33._4_4_;
                      color_01.a = (float)extraout_var_33._8_4_;
                    }
                    UIImage::SetColor(pUVar11,color_01,*(void **)(iVar16 + uVar19 * 0x10 + 0x10));
                  }
                }
                uVar19 = uVar19 + 1;
              } while (uVar19 != 8);
              pUVar11 = pRStack_38->mapBGImg;
              if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 == (Lobby *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = Lobby::GetCurrentRoomMapID(pLVar8,(void *)0x0);
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
              iVar20 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
              if (pUVar11 == (UIImage *)0x0) {
                func_0x00bbf674();
              }
              UIImage::SetTexture(pUVar11,pUStack_3c,5,((uint)bVar2 - iVar20) - iVar16,(void *)0x0);
            }
          }
          return;
        }
      }
    }
  }
  if (cRam00e72a86 == '\0') {
    func_0x00b9583c(0x2198);
    cRam00e72a86 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = pRVar5->vUI;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 7) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui = *(UnitUI **)((int)pvVar14 + 0x28);
  pUVar7 = (UIListPlayer *)0x0;
  if (ui != (UnitUI *)0x0) {
    pUVar7 = __this->listPlayer;
  }
  if (ui != (UnitUI *)0x0 && pUVar7 != (UIListPlayer *)0x0) {
    UIListPlayer::Clear(pUVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    pRVar9 = Lobby::GetCurrentRoom(pLVar8,(void *)0x0);
    if (pRVar9 != (Room *)0x0) {
      pvVar14 = Room::GetAllPlayers(pRVar9,(void *)0x0);
      uVar19 = 0;
      puVar12 = (undefined4 *)&DAT_00e64fe0;
      do {
        pUVar10 = (UIListPlayer_UIPlayerIcon *)func_0x00bcd2dc(_DAT_00e658a8);
        UIListPlayer.UIPlayerIcon::_ctor(pUVar10,(void *)0x0);
        pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar11,(void *)0x0);
        if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          ppUVar18 = (UIImage **)0x3c;
          pURam0000003c = pUVar11;
          func_0x00bbf674();
        }
        else {
          ppUVar18 = &pUVar10->m_background;
          *ppUVar18 = pUVar11;
        }
        pUVar11 = *ppUVar18;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar11,ui,1,uVar19,(void *)0x0);
        if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          pUVar17 = *ppUVar18;
          func_0x00bbf674();
          pUVar11 = *ppUVar18;
        }
        else {
          pUVar17 = *ppUVar18;
          pUVar11 = pUVar17;
        }
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_00 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar11);
        if (pUVar17 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
        }
        UIImage::set_Rect(pUVar17,value_00,apvStack_34[0]);
        pUVar11 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar11,(void *)0x0);
        if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar10->m_rankIcon = pUVar11;
        pUVar11 = (UIImage *)func_0x00bcd2dc(*puVar12);
        UIImage::_ctor(pUVar11,(void *)0x0);
        if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          ppUVar22 = (UIImage **)0x58;
          pURam00000058 = pUVar11;
          func_0x00bbf674();
          pUVar15 = (UIListPlayer_UIPlayerIcon *)0x0;
          UIControl::set_Id((UIControl *)0x0,uVar19,(void *)0x0);
          func_0x00bbf674();
          UIControl::set_Enable((UIControl *)0x0,true,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          ppUVar22 = &pUVar10->m_flagIcon;
          *ppUVar22 = pUVar11;
          UIControl::set_Id((UIControl *)pUVar10,uVar19,(void *)0x0);
          UIControl::set_Enable((UIControl *)pUVar10,true,(void *)0x0);
          pUVar15 = pUVar10;
        }
        pUVar11 = *ppUVar18;
        if (pUVar11 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_01 = UIImage::get_Rect((UIImage *)&puStack_44,pUVar11);
        if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_10._0_4_;
          value_01.m_Width = (float)extraout_var_10._4_4_;
          value_01.m_Height = (float)extraout_var_10._8_4_;
        }
        uVar6 = 0;
        pRVar23 = pRStack_38;
        UIControl::set_Rect((UIControl *)pUVar15,value_01,puStack_44);
        pUVar7 = __this->listPlayer;
        if (pUVar7 == (UIListPlayer *)0x0) {
          func_0x00bbf674();
        }
        pcVar13 = *(code **)((int)pUVar7->klass + 0x13c);
        color_00.r = (float)(*pcVar13)(pUVar7,pUVar10,*(undefined4 *)((int)pUVar7->klass + 0x140),
                                       pcVar13,pRVar23,uVar6);
        color_00.g = (float)extraout_var_11._0_4_;
        color_00.b = (float)extraout_var_11._4_4_;
        color_00.a = (float)extraout_var_11._8_4_;
        if ((pvVar14 != (void *)0x0) && ((int)uVar19 < (int)*(uint *)((int)pvVar14 + 0xc))) {
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
            uVar6 = func_0x00bc04b4();
            color_00.r = (float)func_0x00bbf534(uVar6,0);
            color_00.g = (float)extraout_var_12._0_4_;
            color_00.b = (float)extraout_var_12._4_4_;
            color_00.a = (float)extraout_var_12._8_4_;
          }
          pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
          if (pRVar21 != (RoomPlayer *)0x0) {
            pUVar7 = __this->listPlayer;
            if (*(uint *)((int)pvVar14 + 0xc) <= uVar19) {
              uVar6 = func_0x00bc04b4();
              color_00.r = (float)func_0x00bbf534(uVar6,0);
              color_00.g = (float)extraout_var_13._0_4_;
              color_00.b = (float)extraout_var_13._4_4_;
              color_00.a = (float)extraout_var_13._8_4_;
              pRVar21 = *(RoomPlayer **)((int)pvVar14 + uVar19 * 4 + 0x10);
            }
            if (pUVar7 == (UIListPlayer *)0x0) {
              color_00.r = (float)func_0x00bbf674();
              color_00.g = (float)extraout_var_14._0_4_;
              color_00.b = (float)extraout_var_14._4_4_;
              color_00.a = (float)extraout_var_14._8_4_;
            }
            UIListPlayer::SetPlayerTexture(pUVar7,uVar19,ui,pRVar21,(void *)0x0);
            if (pUVar10 == (UIListPlayer_UIPlayerIcon *)0x0) {
              color_00.r = (float)func_0x00bbf674();
              color_00.g = (float)extraout_var_15._0_4_;
              color_00.b = (float)extraout_var_15._4_4_;
              color_00.a = (float)extraout_var_15._8_4_;
            }
            pUVar11 = *ppUVar22;
            if (uVar19 + 3 < 7) {
              if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                color_00.r = (float)func_0x00ba83b8();
                color_00.g = (float)extraout_var_20._0_4_;
                color_00.b = (float)extraout_var_20._4_4_;
                color_00.a = (float)extraout_var_20._8_4_;
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
              if (iVar16 == 0) {
                color_00.r = (float)func_0x00bbf674();
                color_00.g = (float)extraout_var_21._0_4_;
                color_00.b = (float)extraout_var_21._4_4_;
                color_00.a = (float)extraout_var_21._8_4_;
              }
              if (pUVar11 == (UIImage *)0x0) {
                color_00.r = (float)func_0x00bbf674();
                color_00.g = (float)extraout_var_22._0_4_;
                color_00.b = (float)extraout_var_22._4_4_;
                color_00.a = (float)extraout_var_22._8_4_;
              }
              if (*(int *)(iVar16 + 0xc) == 0) {
                uVar6 = func_0x00bc04b4();
                color_00.r = (float)func_0x00bbf534(uVar6,0);
                color_00.g = (float)extraout_var_23._0_4_;
                color_00.b = (float)extraout_var_23._4_4_;
                color_00.a = (float)extraout_var_23._8_4_;
              }
              method_00 = *(void **)(iVar16 + 0x10);
            }
            else {
              if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                color_00.r = (float)func_0x00ba83b8();
                color_00.g = (float)extraout_var_16._0_4_;
                color_00.b = (float)extraout_var_16._4_4_;
                color_00.a = (float)extraout_var_16._8_4_;
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
              if (iVar16 == 0) {
                color_00.r = (float)func_0x00bbf674();
                color_00.g = (float)extraout_var_17._0_4_;
                color_00.b = (float)extraout_var_17._4_4_;
                color_00.a = (float)extraout_var_17._8_4_;
              }
              if (pUVar11 == (UIImage *)0x0) {
                color_00.r = (float)func_0x00bbf674();
                color_00.g = (float)extraout_var_18._0_4_;
                color_00.b = (float)extraout_var_18._4_4_;
                color_00.a = (float)extraout_var_18._8_4_;
              }
              if (*(uint *)(iVar16 + 0xc) < 2) {
                uVar6 = func_0x00bc04b4();
                color_00.r = (float)func_0x00bbf534(uVar6,0);
                color_00.g = (float)extraout_var_19._0_4_;
                color_00.b = (float)extraout_var_19._4_4_;
                color_00.a = (float)extraout_var_19._8_4_;
              }
              method_00 = *(void **)(iVar16 + 0x20);
            }
            UIImage::SetColor(pUVar11,color_00,method_00);
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != 8);
      pUVar11 = __this->mapBGImg;
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar8 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Lobby::GetCurrentRoomMapID(pLVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
      iVar20 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar11 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::SetTexture(pUVar11,ui,5,((uint)bVar2 - iVar20) - iVar16,(void *)0x0);
    }
  }
  return;
}
