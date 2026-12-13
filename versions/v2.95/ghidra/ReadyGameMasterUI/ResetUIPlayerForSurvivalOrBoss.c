// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForSurvivalOrBoss (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1feaac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForSurvivalOrBoss(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UnitUI *pUVar12;
  Lobby *pLVar13;
  Room *pRVar14;
  void *pvVar15;
  int iVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  int iVar19;
  UIListPlayer_UIPlayerIcon *pUVar20;
  float fVar21;
  UIControl *pUVar22;
  ReadyGameMasterUI *__this_01;
  undefined4 extraout_r0;
  System_String *pSVar23;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar24;
  UIManager *pUVar25;
  NetworkManager *pNVar26;
  UIPanelX *__this_02;
  UnityEngine_Object *x;
  int iVar27;
  UnityEngine_GUIStyle *pUVar28;
  undefined1 uVar29;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar30;
  uint extraout_r2_02;
  int extraout_r2_03;
  UIImage **method_00;
  UIImage *pUVar31;
  UnityEngine_Rect *pUVar32;
  GetRoomDataRequest *__this_03;
  UINumeric *pUVar33;
  UIImage *unaff_r5;
  UIImage *pUVar34;
  UIListPlayer *pUVar35;
  undefined *puVar36;
  undefined *unaff_r6;
  int iVar37;
  UIListPlayer_UIPlayerIcon *unaff_r8;
  undefined4 *puVar38;
  UIListPlayer_UIPlayerIcon *unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar39;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  double dVar40;
  undefined8 uVar41;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  ulonglong uVar42;
  undefined4 uStackY_214;
  undefined4 *puStackY_210;
  UIPanelX *pUStackY_20c;
  NetworkManager *pNStackY_208;
  undefined *puStackY_204;
  UIImage **ppUStackY_200;
  UnityEngine_GUIStyle *pUStackY_1fc;
  int *piStack_1f4;
  int *piStack_1f0;
  UIListPlayer_UIPlayerIcon *pUStack_1ec;
  UIListPlayer_UIPlayerIcon *pUStack_1e8;
  undefined4 *puStack_1e4;
  UIListPlayer_UIPlayerIcon *pUStack_1e0;
  undefined4 *puStack_1dc;
  undefined *puStack_1d8;
  UIImage *pUStack_1d4;
  undefined *puStack_1d0;
  float ******ppppppfStack_1cc;
  undefined4 uStack_1c8;
  UIListPlayer_UIPlayerIcon *pUStack_1c4;
  GetRoomDataRequest *pGStack_1c0;
  UIImage *pUStack_1bc;
  undefined *puStack_1b8;
  void *******pppppppvStack_1b4;
  undefined4 uStack_1b0;
  UIImage *pUStack_17c;
  void *pvStack_178;
  System_DateTime SStack_174;
  UIImage *pUStack_168;
  void *pvStack_164;
  UIListPlayer_UIPlayerIcon *pUStack_160;
  UIListPlayer_UIPlayerIcon *pUStack_15c;
  undefined4 *puStack_158;
  float fStack_154;
  UIImage *pUStack_150;
  undefined *puStack_14c;
  void ******ppppppvStack_148;
  undefined4 uStack_144;
  UIImage *pUStack_140;
  UIImage *pUStack_13c;
  void *****pppppvStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  void ****ppppvStack_128;
  undefined4 uStack_124;
  void *apvStack_fc [4];
  float fStack_ec;
  undefined4 *puStack_e8;
  UIListPlayer_UIPlayerIcon *pUStack_e4;
  UIListPlayer_UIPlayerIcon *pUStack_e0;
  undefined4 *puStack_dc;
  UIImage *pUStack_d8;
  UIImage *pUStack_d4;
  undefined *puStack_d0;
  void ***pppvStack_cc;
  code *pcStack_c8;
  undefined1 auStack_a4 [32];
  float fStack_84;
  undefined4 *puStack_80;
  UIListPlayer_UIPlayerIcon *pUStack_7c;
  UIListPlayer_UIPlayerIcon *pUStack_78;
  undefined4 *puStack_74;
  UIImage *pUStack_70;
  UIImage *pUStack_6c;
  undefined *puStack_68;
  void **ppvStack_64;
  undefined4 uStack_60;
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pUVar31 = (UIImage *)0x141e550;
  if (cRam0141e550 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    cRam0141e550 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar31 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar31 != (UIImage *)0x0) {
    if ((uint)pUVar31->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(pUVar31->m_ClipRect).m_YMin;
    if (pUVar12 == (UnitUI *)0x0) {
      return;
    }
    if (__this->listPlayer == (UIListPlayer *)0x0) {
      return;
    }
    UIListPlayer::Clear(__this->listPlayer,(void *)0x0);
    puVar36 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar31 = (UIImage *)puVar36;
    if (pLVar13 != (Lobby *)0x0) {
      pRVar14 = Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
      pvVar15 = extraout_r1_02;
      if (pRVar14 == (Room *)0x0) goto LAB_00202e68;
      pvVar15 = Room::GetAllPlayers(pRVar14,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      pUVar31 = (UIImage *)0x0;
      do {
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
        unaff_r5 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r8->m_background = unaff_r5;
        }
        if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 || unaff_r5 == (UIImage *)0x0)
        goto LAB_00202e76;
        unaff_r6 = (undefined *)0x0;
        UIImage::AddObject(unaff_r5,pUVar12,0,(int)&pUVar31->m_Enable,(void *)0x0);
        pUVar34 = unaff_r8->m_background;
        unaff_r5 = (UIImage *)0x0;
        if (pUVar34 == (UIImage *)0x0) goto LAB_00202e76;
        UVar39 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar34);
        UIImage::set_Rect(pUVar34,UVar39,apvStack_38[0]);
        pUVar34 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar34,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar34;
        unaff_r5 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        unaff_r8->m_flagIcon = unaff_r5;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar31,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (__this->listPlayer == (UIListPlayer *)0x0) goto LAB_00202e76;
        func_0x00e97d5c(&fStack_28,0x11);
        color.r = (float)(*(code *)*puStack_24)(fStack_28,unaff_r8);
        color.g = (float)extraout_var._0_4_;
        color.b = (float)extraout_var._4_4_;
        color.a = (float)extraout_var._8_4_;
        if ((pvVar15 != (void *)0x0) && ((int)pUVar31 < (int)*(UIImage **)((int)pvVar15 + 0xc))) {
          if (*(UIImage **)((int)pvVar15 + 0xc) <= pUVar31) {
            func_0x00e89b48();
            color.r = (float)func_0x00e89944();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          if (*(int *)((int)pvVar15 + (int)pUVar31 * 4 + 0x10) != 0) {
            pUVar35 = __this->listPlayer;
            if (*(UIImage **)((int)pvVar15 + 0xc) <= pUVar31) {
              func_0x00e89b48();
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_01._0_4_;
              color.b = (float)extraout_var_01._4_4_;
              color.a = (float)extraout_var_01._8_4_;
            }
            unaff_r5 = (UIImage *)0x0;
            if (pUVar35 == (UIListPlayer *)0x0) goto LAB_00202e76;
            UIListPlayer::SetPlayerTexture
                      (pUVar35,(int)pUVar31,pUVar12,
                       *(RoomPlayer **)((int)pvVar15 + (int)pUVar31 * 4 + 0x10),(void *)0x0);
            unaff_r5 = unaff_r8->m_flagIcon;
            iVar16 = *(int *)puVar3;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              color.r = (float)func_0x00e97f1c();
              color.g = (float)extraout_var_02._0_4_;
              color.b = (float)extraout_var_02._4_4_;
              color.a = (float)extraout_var_02._8_4_;
              iVar16 = *(int *)puVar3;
            }
            unaff_r6 = *(undefined **)(*(int *)(iVar16 + 0x50) + 0x254);
            unaff_r8 = (UIListPlayer_UIPlayerIcon *)__this;
            if (unaff_r6 == (undefined *)0x0) goto LAB_00202e76;
            if (*(UIImage **)(unaff_r6 + 0xc) <= pUVar31) {
              func_0x00e89b48();
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_03._0_4_;
              color.b = (float)extraout_var_03._4_4_;
              color.a = (float)extraout_var_03._8_4_;
            }
            if (unaff_r5 == (UIImage *)0x0) goto LAB_00202e76;
            UIImage::SetColor(unaff_r5,color,*(void **)(unaff_r6 + (int)unaff_r11 + 0x10));
          }
        }
        unaff_r6 = (undefined *)0x0;
        pUVar31 = (UIImage *)((int)&pUVar31->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar31 < 6);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar31 = (UIImage *)puVar36;
      if ((pGVar17 != (GameApp *)0x0) &&
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
        iVar16 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
        iVar19 = *(int *)puVar36;
        pUVar31 = __this->mapBGImg;
        if (iVar16 == 1) {
          if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar13 != (Lobby *)0x0) {
            unaff_r5 = (UIImage *)0x0;
            bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
            uVar30 = (uint)bVar5;
            if (pUVar31 != (UIImage *)0x0) {
              iVar16 = 3;
LAB_00202e64:
              UIImage::SetTexture(pUVar31,pUVar12,iVar16,uVar30,(void *)0x0);
              pvVar15 = extraout_r1_03;
LAB_00202e68:
              ResetStartBtn(__this,pvVar15);
              return;
            }
          }
        }
        else {
          if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar13 != (Lobby *)0x0) {
            bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
            unaff_r6 = PTR_DAT_0127cb44;
            unaff_r5 = (UIImage *)(uint)bVar5;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar31 != (UIImage *)0x0) {
              iVar16 = 4;
              uVar30 = (int)unaff_r5 - *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              goto LAB_00202e64;
            }
          }
        }
      }
    }
  }
LAB_00202e76:
  iVar16 = func_0x00e899f0();
  uStack_60 = 0x202e7b;
  pUVar34 = (UIImage *)0x141e558;
  pUStack_7c = unaff_r8;
  pUStack_78 = unaff_r10;
  puStack_74 = unaff_r11;
  pUStack_70 = pUVar31;
  pUStack_6c = unaff_r5;
  puStack_68 = unaff_r6;
  ppvStack_64 = apvStack_38 + 0xc;
  if (cRam0141e558 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    cRam0141e558 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar34 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar34 != (UIImage *)0x0) {
    if ((uint)pUVar34->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(pUVar34->m_ClipRect).m_YMin;
    if ((pUVar12 == (UnitUI *)0x0) || (*(UIListPlayer **)(iVar16 + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(iVar16 + 0x28),(void *)0x0);
    puVar36 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar34 = (UIImage *)puVar36;
    if (pLVar13 != (Lobby *)0x0) {
      unaff_r5 = (UIImage *)0x0;
      pRVar14 = Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
      if (pRVar14 == (Room *)0x0) {
        return;
      }
      unaff_r6 = Room::GetAllPlayers(pRVar14,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r11 = (undefined4 *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
      do {
        unaff_r10 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r10,(void *)0x0);
        pUVar34 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar34,(void *)0x0);
        if (unaff_r10 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r10->m_background = pUVar34;
        }
        if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0 || pUVar34 == (UIImage *)0x0)
        goto LAB_002031e8;
        UIImage::AddObject(pUVar34,pUVar12,1,(int)unaff_r8,(void *)0x0);
        pUVar31 = unaff_r10->m_background;
        pUVar34 = (UIImage *)0x0;
        if (pUVar31 == (UIImage *)0x0) goto LAB_002031e8;
        UVar39 = UIImage::GetObjectRect((UIImage *)(auStack_a4 + 0x10),pUVar31);
        UIImage::set_Rect(pUVar31,UVar39,(void *)auStack_a4._16_4_);
        pUVar31 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar31,(void *)0x0);
        unaff_r10->m_rankIcon = pUVar31;
        pUVar34 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar34,(void *)0x0);
        unaff_r10->m_flagIcon = pUVar34;
        UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
        if (unaff_r10->m_background == (UIImage *)0x0) goto LAB_002031e8;
        UVar39 = UIImage::get_Rect((UIImage *)auStack_a4,unaff_r10->m_background);
        pUVar34 = (UIImage *)auStack_a4._12_4_;
        UIControl::set_Rect((UIControl *)unaff_r10,UVar39,(void *)auStack_a4._0_4_);
        if (*(int *)(iVar16 + 0x28) == 0) goto LAB_002031e8;
        func_0x00e97d5c(&fStack_84,0x11);
        color_00.r = (float)(*(code *)*puStack_80)(fStack_84,unaff_r10);
        color_00.g = (float)extraout_var_04._0_4_;
        color_00.b = (float)extraout_var_04._4_4_;
        color_00.a = (float)extraout_var_04._8_4_;
        if ((unaff_r6 != (undefined *)0x0) &&
           ((int)unaff_r8 < (int)*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc))) {
          if (*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            color_00.r = (float)func_0x00e89944();
            color_00.g = (float)extraout_var_05._0_4_;
            color_00.b = (float)extraout_var_05._4_4_;
            color_00.a = (float)extraout_var_05._8_4_;
          }
          if (*(int *)(unaff_r6 + (int)unaff_r8 * 4 + 0x10) != 0) {
            pUVar35 = *(UIListPlayer **)(iVar16 + 0x28);
            if (*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              color_00.r = (float)func_0x00e89944();
              color_00.g = (float)extraout_var_06._0_4_;
              color_00.b = (float)extraout_var_06._4_4_;
              color_00.a = (float)extraout_var_06._8_4_;
            }
            pUVar34 = (UIImage *)0x0;
            if (pUVar35 == (UIListPlayer *)0x0) goto LAB_002031e8;
            UIListPlayer::SetPlayerTexture
                      (pUVar35,(int)unaff_r8,pUVar12,
                       *(RoomPlayer **)(unaff_r6 + (int)unaff_r8 * 4 + 0x10),(void *)0x0);
            unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r10->m_flagIcon;
            iVar19 = *(int *)puVar3;
            if ((undefined1 *)((int)&unaff_r8->klass + 3) < (undefined1 *)0x7) {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                color_00.r = (float)func_0x00e97f1c();
                color_00.g = (float)extraout_var_09._0_4_;
                color_00.b = (float)extraout_var_09._4_4_;
                color_00.a = (float)extraout_var_09._8_4_;
                iVar19 = *(int *)puVar3;
              }
              pUVar34 = *(UIImage **)(*(int *)(iVar19 + 0x50) + 600);
              if (pUVar34 == (UIImage *)0x0) goto LAB_002031e8;
              if (pUVar34->m_Id == 0) {
                func_0x00e89b48();
                color_00.r = (float)func_0x00e89944();
                color_00.g = (float)extraout_var_10._0_4_;
                color_00.b = (float)extraout_var_10._4_4_;
                color_00.a = (float)extraout_var_10._8_4_;
              }
              if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
              pUVar32 = &pUVar34->m_Rect;
            }
            else {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                color_00.r = (float)func_0x00e97f1c();
                color_00.g = (float)extraout_var_07._0_4_;
                color_00.b = (float)extraout_var_07._4_4_;
                color_00.a = (float)extraout_var_07._8_4_;
                iVar19 = *(int *)puVar3;
              }
              pUVar34 = *(UIImage **)(*(int *)(iVar19 + 0x50) + 600);
              if (pUVar34 == (UIImage *)0x0) goto LAB_002031e8;
              if ((uint)pUVar34->m_Id < 2) {
                func_0x00e89b48();
                color_00.r = (float)func_0x00e89944();
                color_00.g = (float)extraout_var_08._0_4_;
                color_00.b = (float)extraout_var_08._4_4_;
                color_00.a = (float)extraout_var_08._8_4_;
              }
              if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
              pUVar32 = (UnityEngine_Rect *)&pUVar34->m_Visible;
            }
            UIImage::SetColor((UIImage *)unaff_r10,color_00,(void *)pUVar32->m_XMin);
          }
        }
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < 8);
      iVar19 = *(int *)puVar36;
      pUVar34 = *(UIImage **)(iVar16 + 0x18);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
        unaff_r5 = (UIImage *)PTR_DAT_0127cb44;
        unaff_r6 = (undefined *)(uint)bVar5;
        iVar16 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r5;
        }
        if (pUVar34 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar34,pUVar12,5,
                              (int)(unaff_r6 +
                                   (-*(int *)(*(int *)(iVar16 + 0x50) + 100) -
                                   *(int *)(*(int *)(iVar16 + 0x50) + 0x60))),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_002031e8:
  pUVar20 = (UIListPlayer_UIPlayerIcon *)func_0x00e899f0();
  pcStack_c8 = ResetUIPlayerForFFA + 1;
  pUVar31 = (UIImage *)0x141e554;
  pUStack_e4 = unaff_r8;
  pUStack_e0 = unaff_r10;
  puStack_dc = unaff_r11;
  pUStack_d8 = pUVar34;
  pUStack_d4 = unaff_r5;
  puStack_d0 = unaff_r6;
  pppvStack_cc = &ppvStack_64;
  if (cRam0141e554 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    cRam0141e554 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar31 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar31 != (UIImage *)0x0) {
    if ((uint)pUVar31->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(pUVar31->m_ClipRect).m_YMin;
    if ((pUVar12 == (UnitUI *)0x0) ||
       (pUVar35 = (UIListPlayer *)(pUVar20->m_ClipRect).m_YMin, pUVar35 == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(pUVar35,(void *)0x0);
    puVar36 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar31 = (UIImage *)puVar36;
    if (pLVar13 != (Lobby *)0x0) {
      pRVar14 = Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
      if (pRVar14 == (Room *)0x0) {
        return;
      }
      pvVar15 = Room::GetAllPlayers(pRVar14,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      pUVar31 = (UIImage *)0x0;
      do {
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
        unaff_r5 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r8->m_background = unaff_r5;
        }
        if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 || unaff_r5 == (UIImage *)0x0)
        goto LAB_00203516;
        unaff_r6 = (undefined *)0x0;
        UIImage::AddObject(unaff_r5,pUVar12,2,(int)pUVar31,(void *)0x0);
        pUVar34 = unaff_r8->m_background;
        unaff_r5 = (UIImage *)0x0;
        if (pUVar34 == (UIImage *)0x0) goto LAB_00203516;
        UVar39 = UIImage::GetObjectRect((UIImage *)apvStack_fc,pUVar34);
        UIImage::set_Rect(pUVar34,UVar39,apvStack_fc[0]);
        pUVar34 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar34,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar34;
        unaff_r5 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        unaff_r8->m_flagIcon = unaff_r5;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar31,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if ((UIListPlayer *)(pUVar20->m_ClipRect).m_YMin == (UIListPlayer *)0x0) goto LAB_00203516;
        func_0x00e97d5c(&fStack_ec,0x11);
        color_01.r = (float)(*(code *)*puStack_e8)(fStack_ec,unaff_r8);
        color_01.g = (float)extraout_var_11._0_4_;
        color_01.b = (float)extraout_var_11._4_4_;
        color_01.a = (float)extraout_var_11._8_4_;
        if ((pvVar15 != (void *)0x0) && ((int)pUVar31 < (int)*(UIImage **)((int)pvVar15 + 0xc))) {
          if (*(UIImage **)((int)pvVar15 + 0xc) <= pUVar31) {
            func_0x00e89b48();
            color_01.r = (float)func_0x00e89944();
            color_01.g = (float)extraout_var_12._0_4_;
            color_01.b = (float)extraout_var_12._4_4_;
            color_01.a = (float)extraout_var_12._8_4_;
          }
          if (*(int *)((int)pvVar15 + (int)pUVar31 * 4 + 0x10) != 0) {
            pUVar35 = (UIListPlayer *)(pUVar20->m_ClipRect).m_YMin;
            if (*(UIImage **)((int)pvVar15 + 0xc) <= pUVar31) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_13._0_4_;
              color_01.b = (float)extraout_var_13._4_4_;
              color_01.a = (float)extraout_var_13._8_4_;
            }
            unaff_r5 = (UIImage *)0x0;
            if (pUVar35 == (UIListPlayer *)0x0) goto LAB_00203516;
            UIListPlayer::SetPlayerTexture
                      (pUVar35,(int)pUVar31,pUVar12,
                       *(RoomPlayer **)((int)pvVar15 + (int)pUVar31 * 4 + 0x10),(void *)0x0);
            unaff_r5 = unaff_r8->m_flagIcon;
            iVar16 = *(int *)puVar3;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              color_01.r = (float)func_0x00e97f1c();
              color_01.g = (float)extraout_var_14._0_4_;
              color_01.b = (float)extraout_var_14._4_4_;
              color_01.a = (float)extraout_var_14._8_4_;
              iVar16 = *(int *)puVar3;
            }
            unaff_r6 = *(undefined **)(*(int *)(iVar16 + 0x50) + 0x254);
            unaff_r8 = pUVar20;
            if (unaff_r6 == (undefined *)0x0) goto LAB_00203516;
            if (*(UIImage **)(unaff_r6 + 0xc) <= pUVar31) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_15._0_4_;
              color_01.b = (float)extraout_var_15._4_4_;
              color_01.a = (float)extraout_var_15._8_4_;
            }
            if (unaff_r5 == (UIImage *)0x0) goto LAB_00203516;
            UIImage::SetColor(unaff_r5,color_01,*(void **)(unaff_r6 + (int)unaff_r11 + 0x10));
          }
        }
        unaff_r6 = (undefined *)0x0;
        pUVar31 = (UIImage *)((int)&pUVar31->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar31 < 8);
      iVar16 = *(int *)puVar36;
      pUVar31 = (UIImage *)(pUVar20->m_Rect).m_Width;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
        unaff_r6 = PTR_DAT_0127cb44;
        unaff_r5 = (UIImage *)(uint)bVar5;
        iVar16 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r6;
        }
        if (pUVar31 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar31,pUVar12,5,
                              (int)((int)unaff_r5 +
                                   (-*(int *)(*(int *)(iVar16 + 0x50) + 100) -
                                   *(int *)(*(int *)(iVar16 + 0x50) + 0x60))),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar16 = func_0x00e899f0();
  uStack_124 = 0x20351b;
  ppppvStack_128 = &pppvStack_cc;
  if (*(int *)(iVar16 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_130,0xd);
    (*(code *)*puStack_12c)(uStack_130);
    return;
  }
  fVar21 = (float)func_0x00e899f0();
  uStack_134 = 0x20353f;
  pUVar34 = (UIImage *)0x141e55c;
  pUStack_140 = pUVar31;
  pUStack_13c = unaff_r5;
  pppppvStack_138 = &ppppvStack_128;
  if (cRam0141e55c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar16;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar13 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
    pUVar22 = *(UIControl **)((int)fVar21 + 0x24);
    if (pUVar22 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar22,true,(void *)0x0);
        iVar16 = *(int *)((int)fVar21 + 0x24);
        if (iVar16 != 0) {
          uVar29 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar16 + 0x21) = uVar29;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar22,false,(void *)0x0);
        iVar16 = *(int *)((int)fVar21 + 0x24);
        if (iVar16 != 0) {
          uVar29 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar41 = func_0x00e899f0();
  puVar36 = (undefined *)((ulonglong)uVar41 >> 0x20);
  __this_01 = (ReadyGameMasterUI *)uVar41;
  uStack_144 = 0x2035d9;
  pUStack_150 = (UIImage *)0x141e55c;
  __this_03 = (GetRoomDataRequest *)0x141e560;
  pUStack_160 = unaff_r8;
  pUStack_15c = unaff_r10;
  puStack_158 = unaff_r11;
  fStack_154 = fVar21;
  puStack_14c = unaff_r6;
  ppppppvStack_148 = &pppppvStack_138;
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
    puVar36 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e560 = '\x01';
  }
  pvStack_164 = (void *)0x0;
  pUStack_168 = (UIImage *)0x0;
  if (__this_01->state == 2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 != (GameApp *)0x0) &&
       (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar18,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_174,(void *)0x0,(void *)0x0);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)register0x00000054 + -0x1a8);
        unaff_r6 = (undefined *)(__this_01->m_time).kind;
        d1.kind = SStack_174.kind;
        d1.ticks._ticks = SStack_174.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pUStack_17c,(void *)0x0,d1,__this_01->m_time,(void *)0x0);
        pvStack_164 = pvStack_178;
        pUStack_168 = pUStack_17c;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_03 = pRVar11->vUI;
        }
        pUVar34 = (UIImage *)SStack_174.kind;
        if (pRVar11 == (Res2DManager *)0x0 || __this_03 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar15 = extraout_r2;
        if (*(uint *)((int)&__this_03[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar15 = extraout_r2_00;
        }
        unaff_r8 = __this_03[8].monitor;
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          __this_04._ticks._4_4_ = 0;
          __this_04._ticks._0_4_ = &pUStack_168;
          System.TimeSpan::get_TotalSeconds(__this_04,pvVar15);
          puVar36 = PTR_DAT_0127eeb4;
          iVar16 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar36;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar16 + 0x50) + 0x18),(void *)0x0);
          pUVar33 = __this_01->m_waitingTimeNum;
          iVar16 = *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar34 = (UIImage *)0x0;
          pSVar23 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r6,(void *)0x0);
          __this_03 = (GetRoomDataRequest *)0x0;
          if (pUVar33 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar33,(UnitUI *)unaff_r8,1,pSVar23,(void *)0x0);
          pvVar15 = extraout_r2_01;
        }
        __this_05._ticks._4_4_ = 0;
        __this_05._ticks._0_4_ = &pUStack_168;
        System.TimeSpan::get_TotalSeconds(__this_05,pvVar15);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar16 = *(int *)PTR_DAT_0127eeb4;
        pvVar15 = (void *)(uint)*(byte *)(iVar16 + 0xad);
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
           (pvVar15 = *(void **)(iVar16 + 0x60), pvVar15 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r6;
          pvVar15 = extraout_r1_04;
        }
        dVar40 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_03 = extraout_r0_00;
        pUVar34 = __this_05._ticks._4_4_;
        if (dVar40 <= (double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00)) {
          StartGame(__this_01,pvVar15);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar15 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar15 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar15 + 0x2c);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar15 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar15 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(UIListPlayer_UIPlayerIcon **)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          pUVar34 = (UIImage *)unaff_r11[-2];
          __this_03 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar10 = *unaff_r11;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            pUVar24 = __this_01->stateMgr;
            pUVar25 = (UIManager *)0x0;
            if (pUVar24 != (UIStateManager *)0x0) {
              pUVar25 = pUVar24->m_UIManager;
            }
            if (pUVar24 == (UIStateManager *)0x0 || pUVar25 == (UIManager *)0x0) break;
            touch.phase = uVar10;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar25,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this_01->state != 0) {
      return;
    }
    bVar6 = Create(__this_01,puVar36);
    puVar36 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    __this_01->state = 2;
    if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar13,(void *)0x0);
      pUVar34 = (UIImage *)(int)roomID;
      __this_03 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_03,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 != (GameApp *)0x0) &&
         (pNVar26 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
         pNVar26 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar26,__this_03,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar16 = func_0x00e899f0();
  uStack_1b0 = 0x2039b3;
  pUStack_1c4 = unaff_r8;
  pGStack_1c0 = __this_03;
  pUStack_1bc = pUVar34;
  puStack_1b8 = unaff_r6;
  pppppppvStack_1b4 = &ppppppvStack_148;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar36 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 == (GameApp *)0x0) ||
     (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar18,(void *)0x0);
  if (bVar6) {
    pUVar34 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar34,(void *)0x0);
    iVar19 = *(int *)puVar36;
    if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar19 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 == (GameApp *)0x0) ||
       (pNVar26 = GameApp::GetNetworkManager(pGVar17,(void *)0x0), pNVar26 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar19 = func_0x00e899f0();
      uStack_1c8 = 0x203b51;
      puStack_1d8 = puVar36;
      pvVar15 = (void *)0x141e568;
      puStack_1e4 = (undefined4 *)iVar16;
      pUStack_1e0 = unaff_r10;
      puStack_1dc = unaff_r11;
      pUStack_1d4 = pUVar34;
      puStack_1d0 = unaff_r6;
      ppppppfStack_1cc = (float ******)&pppppppvStack_1b4;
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
        pvVar15 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
        if (*(uint *)((int)pvVar15 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar6 = *(int *)((int)pvVar15 + 0x28) == 0;
        pUVar22 = (UIControl *)0x0;
        if (!bVar6) {
          pUVar22 = *(UIControl **)(iVar19 + 0x28);
        }
        if (bVar6 || pUVar22 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar22,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar19 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar19 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar19 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar16 = *(int *)(iVar19 + 0x28);
          if (iVar16 != 0) {
            iVar37 = 0;
            piStack_1f0 = (int *)PTR_DAT_0127c380;
            piStack_1f4 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar16 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_1ec,0x14);
              iVar16 = (*pUStack_1e8->klass)(pUStack_1ec);
              if (iVar16 <= iVar37) {
                return;
              }
              iVar27 = *(int *)(iVar19 + 0x28);
              iVar16 = extraout_r2_03;
              if (iVar27 != 0) {
                iVar16 = *(int *)(iVar27 + 0x50);
              }
              if (iVar27 == 0 || iVar16 == 0) break;
              func_0x00e97d5c(&pUStack_1ec,0x1f);
              iVar16 = (*pUStack_1e8->klass)(pUStack_1ec,iVar37);
              UVar39.m_YMin = (float)extraout_var_16._0_4_;
              UVar39.m_Width = (float)extraout_var_16._4_4_;
              UVar39.m_Height = (float)extraout_var_16._8_4_;
              UVar39.m_XMin = extraout_s0;
              if (iVar16 == 0) break;
              pSVar23 = *(System_String **)(iVar16 + 0x44);
              if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1f0 + 0x60) == 0)) {
                UVar39.m_XMin = (float)func_0x00e97f1c();
                UVar39.m_YMin = (float)extraout_var_17._0_4_;
                UVar39.m_Width = (float)extraout_var_17._4_4_;
                UVar39.m_Height = (float)extraout_var_17._8_4_;
              }
              if (pSVar23 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar23,(System_String *)**(undefined4 **)(*piStack_1f0 + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar28 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar28 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar28 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar28,3,(void *)0x0);
                puVar38 = *(undefined4 **)(iVar16 + 0x44);
                pSVar23 = *(System_String **)(iVar16 + 0x48);
                pUVar28 = *(UnityEngine_GUIStyle **)(iVar16 + 0x4c);
                method_00 = *(UIImage ***)(iVar16 + 0x50);
                uVar10 = *(undefined4 *)(iVar16 + 0x54);
                puVar36 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*piStack_1f4 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_1f4 + 0x60) == 0)) {
                  puStackY_204 = puVar36;
                  ppUStackY_200 = method_00;
                  pUStackY_1fc = pUVar28;
                  UVar39.m_XMin = (float)func_0x00e97f1c();
                  UVar39.m_YMin = (float)extraout_var_18._0_4_;
                  UVar39.m_Width = (float)extraout_var_18._4_4_;
                  UVar39.m_Height = (float)extraout_var_18._8_4_;
                  pUVar28 = pUStackY_1fc;
                  method_00 = ppUStackY_200;
                  puVar36 = puStackY_204;
                }
                pNStackY_208 = (NetworkManager *)0x0;
                uStackY_214 = uVar10;
                puStackY_210 = puVar38;
                pUStackY_20c = (UIPanelX *)puVar36;
                UnityEngine.GUI::Label((void *)0x0,UVar39,pSVar23,pUVar28,method_00);
              }
              iVar16 = *(int *)(iVar19 + 0x28);
              iVar37 = iVar37 + 1;
            } while (iVar16 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar26,pUVar34,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar16 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar6;
    pUVar34 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar34,(void *)0x0);
    iVar19 = *(int *)puVar36;
    uVar30 = 0xffff;
    uVar42 = (ulonglong)CONCAT24(*(ushort *)(iVar19 + 0xac),iVar19) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar19 = (int)uVar42;
      if (((uint)(uVar42 >> 0x20) & uVar30) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 == (GameApp *)0x0) ||
       (pNVar26 = GameApp::GetNetworkManager(pGVar17,(void *)0x0), pNVar26 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar26,pUVar34,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar16 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) {
      uVar42 = func_0x00e899f0();
      uVar30 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar20 = pUStack_1c4;
  if (cRam0141e4a8 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    cRam0141e4a8 = '\x01';
  }
  __this_02[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)&ppppppfStack_1cc,(void *)0x0,(void *)0x0);
  *(UIListPlayer_UIPlayerIcon **)&__this_02[1].m_Visible = pUStack_1c4;
  __this_02[1].m_Rect.m_Width = (float)ppppppfStack_1cc;
  __this_02[1].m_Rect.m_Height = (float)uStack_1c8;
  pvVar15 = __this_02[1].klass;
  pUVar25 = (UIManager *)0x0;
  if (pvVar15 != (void *)0x0) {
    pUVar25 = *(UIManager **)((int)pvVar15 + 0x24);
  }
  if (pvVar15 != (void *)0x0 && pUVar25 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar25,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show(__this_02,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  puStack_1d0 = (undefined *)0x1e527f;
  puStack_1d8 = (undefined *)0x141e4a8;
  puStack_1dc = (undefined4 *)0xf;
  pNVar26 = (NetworkManager *)0x141e3a0;
  pUStack_1ec = pUVar20;
  pUStack_1e8 = unaff_r10;
  puStack_1e4 = unaff_r11;
  pUStack_1e0 = (UIListPlayer_UIPlayerIcon *)__this_02;
  pUStack_1d4 = (UIImage *)&pppppppvStack_1b4;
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
  puVar36 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    pNVar26 = GameApp::GetNetworkManagerIAP(pGVar17,(void *)0x0);
    if (pNVar26 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar26,(void *)0x0);
    }
    __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar16 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)__this_02;
    }
    pvVar15 = (void *)(uint)*(byte *)(*(int *)(iVar16 + 0x50) + 0x1c);
    if ((pvVar15 != (void *)0x0) && (pNVar26 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar15);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar26 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pNVar26 != (NetworkManager *)0x0) {
      if (pNVar26->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar16 = *(int *)puVar36;
      pUVar12 = *(UnitUI **)((int)&pNVar26[1].port + 1);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar17,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        piVar8 = (int *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar17 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar17,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          piVar9 = (int *)UserState::GetCash(pUVar7,(void *)0x0);
          pUVar33 = __this_00->cashNum;
          pvVar15 = extraout_r1;
          if (pUVar33 != (UINumeric *)0x0) {
            piStack_1f0 = piVar9;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_1f0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar23 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar15,(void *)0x0
                                );
            pSVar23 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar23,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar33,pUVar12,1,pSVar23,(void *)0x0);
            pvVar15 = extraout_r1_00;
          }
          pUVar33 = __this_00->mithrilNum;
          if (pUVar33 != (UINumeric *)0x0) {
            piStack_1f4 = piVar8;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_1f4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar23 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar15,(void *)0x0
                                );
            pSVar23 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar23,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar33,pUVar12,1,pSVar23,(void *)0x0);
            pvVar15 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar15);
          return;
        }
      }
    }
  }
  iVar16 = func_0x00e899f0();
  pUStackY_1fc = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_204 = puVar36;
  pUStackY_20c = __this_02;
  pNStackY_208 = pNVar26;
  ppUStackY_200 = &pUStack_1d4;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar36 = PTR_DAT_0127e7d4;
  iVar19 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar36;
  }
  if (*(int *)(*(int *)(iVar19 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar19 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar19 == 0) {
    return;
  }
  if (iVar19 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar17,(void *)0x0);
    if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar16 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_214,0xd);
    (*(code *)*puStackY_210)(uStackY_214);
    if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_001e569c;
    pUVar25 = *(UIManager **)(*(int *)(iVar16 + 0x3c) + 0x24);
    if (pUVar25 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar19 = *(int *)puVar36;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar36;
  }
  *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar16 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_214,0xd);
    (*(code *)*puStackY_210)(uStackY_214);
    iVar16 = *(int *)(iVar16 + 0x3c);
    pUVar25 = (UIManager *)0x0;
    if (iVar16 != 0) {
      pUVar25 = *(UIManager **)(iVar16 + 0x24);
    }
    if (iVar16 != 0 && pUVar25 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar25,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar41 = func_0x00e899f0();
  pvVar15 = (void *)uVar41;
  System.Object::_ctor(pvVar15,(void *)0x0);
  *(int *)((int)pvVar15 + 8) = (int)((ulonglong)uVar41 >> 0x20);
  *(undefined1 *)((int)pvVar15 + 0x10) = 0;
  return;
}
