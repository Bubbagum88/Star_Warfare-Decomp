// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForTDM (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fee7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForTDM(ReadyGameMasterUI *__this,void *method)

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
  int iVar15;
  UIListPlayer_UIPlayerIcon *pUVar16;
  void *pvVar17;
  float fVar18;
  UIControl *pUVar19;
  ReadyGameMasterUI *__this_01;
  GameApp *pGVar20;
  GameMode *pGVar21;
  undefined4 extraout_r0;
  System_String *pSVar22;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar23;
  UIManager *pUVar24;
  int iVar25;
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
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar30;
  uint extraout_r2_02;
  int extraout_r2_03;
  UIImage **method_00;
  UIImage *pUVar31;
  UIImage *pUVar32;
  UIListPlayer *pUVar33;
  UnityEngine_Rect *pUVar34;
  GetRoomDataRequest *__this_03;
  UINumeric *pUVar35;
  UIImage *unaff_r5;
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
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  double dVar40;
  undefined8 uVar41;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  ulonglong uVar42;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  UIPanelX *pUStackY_1b0;
  NetworkManager *pNStackY_1ac;
  undefined *puStackY_1a8;
  UIImage **ppUStackY_1a4;
  UnityEngine_GUIStyle *pUStackY_1a0;
  int *piStack_198;
  int *piStack_194;
  UIListPlayer_UIPlayerIcon *pUStack_190;
  UIListPlayer_UIPlayerIcon *pUStack_18c;
  undefined4 *puStack_188;
  UIListPlayer_UIPlayerIcon *pUStack_184;
  undefined4 *puStack_180;
  undefined *puStack_17c;
  UIImage *pUStack_178;
  undefined *puStack_174;
  void *******pppppppvStack_170;
  undefined4 uStack_16c;
  UIListPlayer_UIPlayerIcon *pUStack_168;
  GetRoomDataRequest *pGStack_164;
  UIImage *pUStack_160;
  undefined *puStack_15c;
  void ******ppppppvStack_158;
  undefined4 uStack_154;
  UIImage *pUStack_120;
  void *pvStack_11c;
  System_DateTime SStack_118;
  UIImage *pUStack_10c;
  void *pvStack_108;
  UIListPlayer_UIPlayerIcon *pUStack_104;
  UIListPlayer_UIPlayerIcon *pUStack_100;
  undefined4 *puStack_fc;
  float fStack_f8;
  UIImage *pUStack_f4;
  undefined *puStack_f0;
  void *****pppppvStack_ec;
  undefined4 uStack_e8;
  UIImage *pUStack_e4;
  UIImage *pUStack_e0;
  void ****ppppvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  void ***pppvStack_cc;
  undefined4 uStack_c8;
  void *apvStack_a0 [4];
  float fStack_90;
  undefined4 *puStack_8c;
  UIListPlayer_UIPlayerIcon *pUStack_88;
  UIListPlayer_UIPlayerIcon *pUStack_84;
  undefined4 *puStack_80;
  UIImage *pUStack_7c;
  UIImage *pUStack_78;
  undefined *puStack_74;
  void **ppvStack_70;
  code *pcStack_6c;
  void *apvStack_48 [3];
  UIImage *pUStack_3c;
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pUVar31 = (UIImage *)0x141e558;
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
    pUVar31 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar31 != (UIImage *)0x0) {
    if ((uint)pUVar31->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(pUVar31->m_ClipRect).m_YMin;
    if ((pUVar12 == (UnitUI *)0x0) || (__this->listPlayer == (UIListPlayer *)0x0)) {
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
        pUVar31 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar31,(void *)0x0);
        if (unaff_r10 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r10->m_background = pUVar31;
        }
        if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0 || pUVar31 == (UIImage *)0x0)
        goto LAB_002031e8;
        UIImage::AddObject(pUVar31,pUVar12,1,(int)unaff_r8,(void *)0x0);
        pUVar32 = unaff_r10->m_background;
        pUVar31 = (UIImage *)0x0;
        if (pUVar32 == (UIImage *)0x0) goto LAB_002031e8;
        UVar39 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar32);
        UIImage::set_Rect(pUVar32,UVar39,apvStack_38[0]);
        pUVar31 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar31,(void *)0x0);
        unaff_r10->m_rankIcon = pUVar31;
        pUVar31 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar31,(void *)0x0);
        unaff_r10->m_flagIcon = pUVar31;
        UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
        if (unaff_r10->m_background == (UIImage *)0x0) goto LAB_002031e8;
        UVar39 = UIImage::get_Rect((UIImage *)apvStack_48,unaff_r10->m_background);
        pUVar31 = pUStack_3c;
        UIControl::set_Rect((UIControl *)unaff_r10,UVar39,apvStack_48[0]);
        if (__this->listPlayer == (UIListPlayer *)0x0) goto LAB_002031e8;
        func_0x00e97d5c(&fStack_28,0x11);
        color.r = (float)(*(code *)*puStack_24)(fStack_28,unaff_r10);
        color.g = (float)extraout_var._0_4_;
        color.b = (float)extraout_var._4_4_;
        color.a = (float)extraout_var._8_4_;
        if ((unaff_r6 != (undefined *)0x0) &&
           ((int)unaff_r8 < (int)*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc))) {
          if (*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            color.r = (float)func_0x00e89944();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          if (*(int *)(unaff_r6 + (int)unaff_r8 * 4 + 0x10) != 0) {
            pUVar33 = __this->listPlayer;
            if (*(UIListPlayer_UIPlayerIcon **)(unaff_r6 + 0xc) <= unaff_r8) {
              func_0x00e89b48();
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_01._0_4_;
              color.b = (float)extraout_var_01._4_4_;
              color.a = (float)extraout_var_01._8_4_;
            }
            pUVar31 = (UIImage *)0x0;
            if (pUVar33 == (UIListPlayer *)0x0) goto LAB_002031e8;
            UIListPlayer::SetPlayerTexture
                      (pUVar33,(int)unaff_r8,pUVar12,
                       *(RoomPlayer **)(unaff_r6 + (int)unaff_r8 * 4 + 0x10),(void *)0x0);
            unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r10->m_flagIcon;
            iVar15 = *(int *)puVar3;
            if ((undefined1 *)((int)&unaff_r8->klass + 3) < (undefined1 *)0x7) {
              if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var_04._0_4_;
                color.b = (float)extraout_var_04._4_4_;
                color.a = (float)extraout_var_04._8_4_;
                iVar15 = *(int *)puVar3;
              }
              pUVar31 = *(UIImage **)(*(int *)(iVar15 + 0x50) + 600);
              if (pUVar31 == (UIImage *)0x0) goto LAB_002031e8;
              if (pUVar31->m_Id == 0) {
                func_0x00e89b48();
                color.r = (float)func_0x00e89944();
                color.g = (float)extraout_var_05._0_4_;
                color.b = (float)extraout_var_05._4_4_;
                color.a = (float)extraout_var_05._8_4_;
              }
              if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
              pUVar34 = &pUVar31->m_Rect;
            }
            else {
              if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var_02._0_4_;
                color.b = (float)extraout_var_02._4_4_;
                color.a = (float)extraout_var_02._8_4_;
                iVar15 = *(int *)puVar3;
              }
              pUVar31 = *(UIImage **)(*(int *)(iVar15 + 0x50) + 600);
              if (pUVar31 == (UIImage *)0x0) goto LAB_002031e8;
              if ((uint)pUVar31->m_Id < 2) {
                func_0x00e89b48();
                color.r = (float)func_0x00e89944();
                color.g = (float)extraout_var_03._0_4_;
                color.b = (float)extraout_var_03._4_4_;
                color.a = (float)extraout_var_03._8_4_;
              }
              if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
              pUVar34 = (UnityEngine_Rect *)&pUVar31->m_Visible;
            }
            UIImage::SetColor((UIImage *)unaff_r10,color,(void *)pUVar34->m_XMin);
          }
        }
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < 8);
      iVar15 = *(int *)puVar36;
      pUVar31 = __this->mapBGImg;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
        unaff_r5 = (UIImage *)PTR_DAT_0127cb44;
        unaff_r6 = (undefined *)(uint)bVar5;
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r5;
        }
        if (pUVar31 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar31,pUVar12,5,
                              (int)(unaff_r6 +
                                   (-*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                                   *(int *)(*(int *)(iVar15 + 0x50) + 0x60))),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_002031e8:
  pUVar16 = (UIListPlayer_UIPlayerIcon *)func_0x00e899f0();
  pcStack_6c = ResetUIPlayerForFFA + 1;
  pUVar32 = (UIImage *)0x141e554;
  pUStack_88 = unaff_r8;
  pUStack_84 = unaff_r10;
  puStack_80 = unaff_r11;
  pUStack_7c = pUVar31;
  pUStack_78 = unaff_r5;
  puStack_74 = unaff_r6;
  ppvStack_70 = apvStack_38 + 0xc;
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
    pUVar32 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar32 != (UIImage *)0x0) {
    if ((uint)pUVar32->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(pUVar32->m_ClipRect).m_YMin;
    if ((pUVar12 == (UnitUI *)0x0) ||
       (pUVar33 = (UIListPlayer *)(pUVar16->m_ClipRect).m_YMin, pUVar33 == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(pUVar33,(void *)0x0);
    puVar36 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar32 = (UIImage *)puVar36;
    if (pLVar13 != (Lobby *)0x0) {
      pRVar14 = Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
      if (pRVar14 == (Room *)0x0) {
        return;
      }
      pvVar17 = Room::GetAllPlayers(pRVar14,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      pUVar32 = (UIImage *)0x0;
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
        UIImage::AddObject(unaff_r5,pUVar12,2,(int)pUVar32,(void *)0x0);
        pUVar31 = unaff_r8->m_background;
        unaff_r5 = (UIImage *)0x0;
        if (pUVar31 == (UIImage *)0x0) goto LAB_00203516;
        UVar39 = UIImage::GetObjectRect((UIImage *)apvStack_a0,pUVar31);
        UIImage::set_Rect(pUVar31,UVar39,apvStack_a0[0]);
        pUVar31 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar31,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar31;
        unaff_r5 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        unaff_r8->m_flagIcon = unaff_r5;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar32,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if ((pUVar16->m_ClipRect).m_YMin == 0.0) goto LAB_00203516;
        func_0x00e97d5c(&fStack_90,0x11);
        color_00.r = (float)(*(code *)*puStack_8c)(fStack_90,unaff_r8);
        color_00.g = (float)extraout_var_06._0_4_;
        color_00.b = (float)extraout_var_06._4_4_;
        color_00.a = (float)extraout_var_06._8_4_;
        if ((pvVar17 != (void *)0x0) && ((int)pUVar32 < (int)*(UIImage **)((int)pvVar17 + 0xc))) {
          if (*(UIImage **)((int)pvVar17 + 0xc) <= pUVar32) {
            func_0x00e89b48();
            color_00.r = (float)func_0x00e89944();
            color_00.g = (float)extraout_var_07._0_4_;
            color_00.b = (float)extraout_var_07._4_4_;
            color_00.a = (float)extraout_var_07._8_4_;
          }
          if (*(int *)((int)pvVar17 + (int)pUVar32 * 4 + 0x10) != 0) {
            pUVar33 = (UIListPlayer *)(pUVar16->m_ClipRect).m_YMin;
            if (*(UIImage **)((int)pvVar17 + 0xc) <= pUVar32) {
              func_0x00e89b48();
              color_00.r = (float)func_0x00e89944();
              color_00.g = (float)extraout_var_08._0_4_;
              color_00.b = (float)extraout_var_08._4_4_;
              color_00.a = (float)extraout_var_08._8_4_;
            }
            unaff_r5 = (UIImage *)0x0;
            if (pUVar33 == (UIListPlayer *)0x0) goto LAB_00203516;
            UIListPlayer::SetPlayerTexture
                      (pUVar33,(int)pUVar32,pUVar12,
                       *(RoomPlayer **)((int)pvVar17 + (int)pUVar32 * 4 + 0x10),(void *)0x0);
            unaff_r5 = unaff_r8->m_flagIcon;
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              color_00.r = (float)func_0x00e97f1c();
              color_00.g = (float)extraout_var_09._0_4_;
              color_00.b = (float)extraout_var_09._4_4_;
              color_00.a = (float)extraout_var_09._8_4_;
              iVar15 = *(int *)puVar3;
            }
            unaff_r6 = *(undefined **)(*(int *)(iVar15 + 0x50) + 0x254);
            unaff_r8 = pUVar16;
            if (unaff_r6 == (undefined *)0x0) goto LAB_00203516;
            if (*(UIImage **)(unaff_r6 + 0xc) <= pUVar32) {
              func_0x00e89b48();
              color_00.r = (float)func_0x00e89944();
              color_00.g = (float)extraout_var_10._0_4_;
              color_00.b = (float)extraout_var_10._4_4_;
              color_00.a = (float)extraout_var_10._8_4_;
            }
            if (unaff_r5 == (UIImage *)0x0) goto LAB_00203516;
            UIImage::SetColor(unaff_r5,color_00,*(void **)(unaff_r6 + (int)unaff_r11 + 0x10));
          }
        }
        unaff_r6 = (undefined *)0x0;
        pUVar32 = (UIImage *)((int)&pUVar32->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar32 < 8);
      iVar15 = *(int *)puVar36;
      pUVar32 = (UIImage *)(pUVar16->m_Rect).m_Width;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar13,(void *)0x0);
        unaff_r6 = PTR_DAT_0127cb44;
        unaff_r5 = (UIImage *)(uint)bVar5;
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
        }
        if (pUVar32 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar32,pUVar12,5,
                              (int)((int)unaff_r5 +
                                   (-*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                                   *(int *)(*(int *)(iVar15 + 0x50) + 0x60))),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar15 = func_0x00e899f0();
  uStack_c8 = 0x20351b;
  pppvStack_cc = &ppvStack_70;
  if (*(int *)(iVar15 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_d4,0xd);
    (*(code *)*puStack_d0)(uStack_d4);
    return;
  }
  fVar18 = (float)func_0x00e899f0();
  uStack_d8 = 0x20353f;
  pUVar31 = (UIImage *)0x141e55c;
  pUStack_e4 = pUVar32;
  pUStack_e0 = unaff_r5;
  ppppvStack_dc = &pppvStack_cc;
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
  pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar13 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
    pUVar19 = *(UIControl **)((int)fVar18 + 0x24);
    if (pUVar19 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar19,true,(void *)0x0);
        iVar15 = *(int *)((int)fVar18 + 0x24);
        if (iVar15 != 0) {
          uVar29 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar15 + 0x21) = uVar29;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar19,false,(void *)0x0);
        iVar15 = *(int *)((int)fVar18 + 0x24);
        if (iVar15 != 0) {
          uVar29 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar41 = func_0x00e899f0();
  puVar36 = (undefined *)((ulonglong)uVar41 >> 0x20);
  __this_01 = (ReadyGameMasterUI *)uVar41;
  uStack_e8 = 0x2035d9;
  pUStack_f4 = (UIImage *)0x141e55c;
  __this_03 = (GetRoomDataRequest *)0x141e560;
  pUStack_104 = unaff_r8;
  pUStack_100 = unaff_r10;
  puStack_fc = unaff_r11;
  fStack_f8 = fVar18;
  puStack_f0 = unaff_r6;
  pppppvStack_ec = &ppppvStack_dc;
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
  pvStack_108 = (void *)0x0;
  pUStack_10c = (UIImage *)0x0;
  if (__this_01->state == 2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_118,(void *)0x0,(void *)0x0);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)register0x00000054 + -0x14c);
        unaff_r6 = (undefined *)(__this_01->m_time).kind;
        d1.kind = SStack_118.kind;
        d1.ticks._ticks = SStack_118.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pUStack_120,(void *)0x0,d1,__this_01->m_time,(void *)0x0);
        pvStack_108 = pvStack_11c;
        pUStack_10c = pUStack_120;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_03 = pRVar11->vUI;
        }
        pUVar31 = (UIImage *)SStack_118.kind;
        if (pRVar11 == (Res2DManager *)0x0 || __this_03 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar17 = extraout_r2;
        if (*(uint *)((int)&__this_03[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar17 = extraout_r2_00;
        }
        unaff_r8 = __this_03[8].monitor;
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          __this_04._ticks._4_4_ = 0;
          __this_04._ticks._0_4_ = &pUStack_10c;
          System.TimeSpan::get_TotalSeconds(__this_04,pvVar17);
          puVar36 = PTR_DAT_0127eeb4;
          iVar15 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar36;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar15 + 0x50) + 0x18),(void *)0x0);
          pUVar35 = __this_01->m_waitingTimeNum;
          iVar15 = *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar31 = (UIImage *)0x0;
          pSVar22 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r6,(void *)0x0);
          __this_03 = (GetRoomDataRequest *)0x0;
          if (pUVar35 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar35,(UnitUI *)unaff_r8,1,pSVar22,(void *)0x0);
          pvVar17 = extraout_r2_01;
        }
        __this_05._ticks._4_4_ = 0;
        __this_05._ticks._0_4_ = &pUStack_10c;
        System.TimeSpan::get_TotalSeconds(__this_05,pvVar17);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar15 = *(int *)PTR_DAT_0127eeb4;
        pvVar17 = (void *)(uint)*(byte *)(iVar15 + 0xad);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
           (pvVar17 = *(void **)(iVar15 + 0x60), pvVar17 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
          pvVar17 = extraout_r1_02;
        }
        dVar40 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_03 = extraout_r0_00;
        pUVar31 = __this_05._ticks._4_4_;
        if (dVar40 <= (double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00)) {
          StartGame(__this_01,pvVar17);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar17 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar17 + 0x2c);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar17 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar17 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(UIListPlayer_UIPlayerIcon **)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          pUVar31 = (UIImage *)unaff_r11[-2];
          __this_03 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar10 = *unaff_r11;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            pUVar23 = __this_01->stateMgr;
            pUVar24 = (UIManager *)0x0;
            if (pUVar23 != (UIStateManager *)0x0) {
              pUVar24 = pUVar23->m_UIManager;
            }
            if (pUVar23 == (UIStateManager *)0x0 || pUVar24 == (UIManager *)0x0) break;
            touch.phase = uVar10;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar24,touch,(void *)0x0);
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
      pUVar31 = (UIImage *)(int)roomID;
      __this_03 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_03,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
         pNVar26 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar26,__this_03,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar15 = func_0x00e899f0();
  uStack_154 = 0x2039b3;
  pUStack_168 = unaff_r8;
  pGStack_164 = __this_03;
  pUStack_160 = pUVar31;
  puStack_15c = unaff_r6;
  ppppppvStack_158 = &pppppvStack_ec;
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
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 == (GameApp *)0x0) ||
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
  if (bVar6) {
    pUVar31 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar31,(void *)0x0);
    iVar25 = *(int *)puVar36;
    if ((*(byte *)(iVar25 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar25 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar26 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar25 = func_0x00e899f0();
      uStack_16c = 0x203b51;
      puStack_17c = puVar36;
      pvVar17 = (void *)0x141e568;
      puStack_188 = (undefined4 *)iVar15;
      pUStack_184 = unaff_r10;
      puStack_180 = unaff_r11;
      pUStack_178 = pUVar31;
      puStack_174 = unaff_r6;
      pppppppvStack_170 = &ppppppvStack_158;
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
        pvVar17 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
        if (*(uint *)((int)pvVar17 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar6 = *(int *)((int)pvVar17 + 0x28) == 0;
        pUVar19 = (UIControl *)0x0;
        if (!bVar6) {
          pUVar19 = *(UIControl **)(iVar25 + 0x28);
        }
        if (bVar6 || pUVar19 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar19,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar25 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar25 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar25 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar15 = *(int *)(iVar25 + 0x28);
          if (iVar15 != 0) {
            iVar37 = 0;
            piStack_194 = (int *)PTR_DAT_0127c380;
            piStack_198 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar15 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_190,0x14);
              iVar15 = (*pUStack_18c->klass)(pUStack_190);
              if (iVar15 <= iVar37) {
                return;
              }
              iVar27 = *(int *)(iVar25 + 0x28);
              iVar15 = extraout_r2_03;
              if (iVar27 != 0) {
                iVar15 = *(int *)(iVar27 + 0x50);
              }
              if (iVar27 == 0 || iVar15 == 0) break;
              func_0x00e97d5c(&pUStack_190,0x1f);
              iVar15 = (*pUStack_18c->klass)(pUStack_190,iVar37);
              UVar39.m_YMin = (float)extraout_var_11._0_4_;
              UVar39.m_Width = (float)extraout_var_11._4_4_;
              UVar39.m_Height = (float)extraout_var_11._8_4_;
              UVar39.m_XMin = extraout_s0;
              if (iVar15 == 0) break;
              pSVar22 = *(System_String **)(iVar15 + 0x44);
              if (((*(byte *)(*piStack_194 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_194 + 0x60) == 0)) {
                UVar39.m_XMin = (float)func_0x00e97f1c();
                UVar39.m_YMin = (float)extraout_var_12._0_4_;
                UVar39.m_Width = (float)extraout_var_12._4_4_;
                UVar39.m_Height = (float)extraout_var_12._8_4_;
              }
              if (pSVar22 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar22,(System_String *)**(undefined4 **)(*piStack_194 + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar28 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar28 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar28 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar28,3,(void *)0x0);
                puVar38 = *(undefined4 **)(iVar15 + 0x44);
                pSVar22 = *(System_String **)(iVar15 + 0x48);
                pUVar28 = *(UnityEngine_GUIStyle **)(iVar15 + 0x4c);
                method_00 = *(UIImage ***)(iVar15 + 0x50);
                uVar10 = *(undefined4 *)(iVar15 + 0x54);
                puVar36 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_198 + 0x60) == 0)) {
                  puStackY_1a8 = puVar36;
                  ppUStackY_1a4 = method_00;
                  pUStackY_1a0 = pUVar28;
                  UVar39.m_XMin = (float)func_0x00e97f1c();
                  UVar39.m_YMin = (float)extraout_var_13._0_4_;
                  UVar39.m_Width = (float)extraout_var_13._4_4_;
                  UVar39.m_Height = (float)extraout_var_13._8_4_;
                  pUVar28 = pUStackY_1a0;
                  method_00 = ppUStackY_1a4;
                  puVar36 = puStackY_1a8;
                }
                pNStackY_1ac = (NetworkManager *)0x0;
                uStackY_1b8 = uVar10;
                puStackY_1b4 = puVar38;
                pUStackY_1b0 = (UIPanelX *)puVar36;
                UnityEngine.GUI::Label((void *)0x0,UVar39,pSVar22,pUVar28,method_00);
              }
              iVar15 = *(int *)(iVar25 + 0x28);
              iVar37 = iVar37 + 1;
            } while (iVar15 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar26,pUVar31,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar15 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar6;
    pUVar31 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar31,(void *)0x0);
    iVar25 = *(int *)puVar36;
    uVar30 = 0xffff;
    uVar42 = (ulonglong)CONCAT24(*(ushort *)(iVar25 + 0xac),iVar25) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar25 = (int)uVar42;
      if (((uint)(uVar42 >> 0x20) & uVar30) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar26 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar26,pUVar31,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar15 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) {
      uVar42 = func_0x00e899f0();
      uVar30 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar16 = pUStack_168;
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
  System.DateTime::get_Now((System_DateTime *)&pppppppvStack_170,(void *)0x0,(void *)0x0);
  *(UIListPlayer_UIPlayerIcon **)&__this_02[1].m_Visible = pUStack_168;
  __this_02[1].m_Rect.m_Width = (float)pppppppvStack_170;
  __this_02[1].m_Rect.m_Height = (float)uStack_16c;
  pvVar17 = __this_02[1].klass;
  pUVar24 = (UIManager *)0x0;
  if (pvVar17 != (void *)0x0) {
    pUVar24 = *(UIManager **)((int)pvVar17 + 0x24);
  }
  if (pvVar17 != (void *)0x0 && pUVar24 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar24,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show(__this_02,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  puStack_174 = (undefined *)0x1e527f;
  puStack_17c = (undefined *)0x141e4a8;
  puStack_180 = (undefined4 *)0xf;
  pNVar26 = (NetworkManager *)0x141e3a0;
  pUStack_190 = pUVar16;
  pUStack_18c = unaff_r10;
  puStack_188 = unaff_r11;
  pUStack_184 = (UIListPlayer_UIPlayerIcon *)__this_02;
  pUStack_178 = (UIImage *)&ppppppvStack_158;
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
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 != (GameApp *)0x0) {
    pNVar26 = GameApp::GetNetworkManagerIAP(pGVar20,(void *)0x0);
    if (pNVar26 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar26,(void *)0x0);
    }
    __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar15 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)__this_02;
    }
    pvVar17 = (void *)(uint)*(byte *)(*(int *)(iVar15 + 0x50) + 0x1c);
    if ((pvVar17 != (void *)0x0) && (pNVar26 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar17);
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
      iVar15 = *(int *)puVar36;
      pUVar12 = *(UnitUI **)((int)&pNVar26[1].port + 1);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        piVar8 = (int *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          piVar9 = (int *)UserState::GetCash(pUVar7,(void *)0x0);
          pUVar35 = __this_00->cashNum;
          pvVar17 = extraout_r1;
          if (pUVar35 != (UINumeric *)0x0) {
            piStack_194 = piVar9;
            pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_194);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar17,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar22,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar35,pUVar12,1,pSVar22,(void *)0x0);
            pvVar17 = extraout_r1_00;
          }
          pUVar35 = __this_00->mithrilNum;
          if (pUVar35 != (UINumeric *)0x0) {
            piStack_198 = piVar8;
            pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_198);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar17,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar22,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar35,pUVar12,1,pSVar22,(void *)0x0);
            pvVar17 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar17);
          return;
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  pUStackY_1a0 = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_1a8 = puVar36;
  pUStackY_1b0 = __this_02;
  pNStackY_1ac = pNVar26;
  ppUStackY_1a4 = &pUStack_178;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar36 = PTR_DAT_0127e7d4;
  iVar25 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar25 = *(int *)puVar36;
  }
  if (*(int *)(*(int *)(iVar25 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar25 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar25 == 0) {
    return;
  }
  if (iVar25 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar20,(void *)0x0);
    if (((*(byte *)(*(int *)puVar36 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar15 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_1b8,0xd);
    (*(code *)*puStackY_1b4)(uStackY_1b8);
    if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_001e569c;
    pUVar24 = *(UIManager **)(*(int *)(iVar15 + 0x3c) + 0x24);
    if (pUVar24 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar25 = *(int *)puVar36;
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar25 = *(int *)puVar36;
  }
  *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar15 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_1b8,0xd);
    (*(code *)*puStackY_1b4)(uStackY_1b8);
    iVar15 = *(int *)(iVar15 + 0x3c);
    pUVar24 = (UIManager *)0x0;
    if (iVar15 != 0) {
      pUVar24 = *(UIManager **)(iVar15 + 0x24);
    }
    if (iVar15 != 0 && pUVar24 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar24,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar41 = func_0x00e899f0();
  pvVar17 = (void *)uVar41;
  System.Object::_ctor(pvVar17,(void *)0x0);
  *(int *)((int)pvVar17 + 8) = (int)((ulonglong)uVar41 >> 0x20);
  *(undefined1 *)((int)pvVar17 + 0x10) = 0;
  return;
}
