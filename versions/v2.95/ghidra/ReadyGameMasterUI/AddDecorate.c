// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__AddDecorate (ReadyGameMasterUI_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x1fdec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::AddDecorate(ReadyGameMasterUI *__this,UnitUI *ui,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  longlong lVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  IAPUI *__this_00;
  UserState *pUVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  UIListPlayer *pUVar11;
  UIImage *pUVar12;
  void *pvVar13;
  FrUIText *pFVar14;
  FrUIText *pFVar15;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UIStateManager *pUVar16;
  undefined4 uVar17;
  Res2DManager *pRVar18;
  Lobby *pLVar19;
  Room *pRVar20;
  UIControl *pUVar21;
  undefined4 extraout_r0_06;
  System_String *pSVar22;
  GetRoomDataRequest *extraout_r0_07;
  UIManager *pUVar23;
  NetworkManager *pNVar24;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar25;
  UnityEngine_GUIStyle *pUVar26;
  undefined1 uVar27;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UnitUI *pUVar28;
  void *extraout_r1_03;
  UITextImage *method_00;
  undefined *puVar29;
  void *pvVar30;
  void *extraout_r1_04;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  int iVar31;
  void *pvVar32;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  uint uVar33;
  uint extraout_r2_06;
  int extraout_r2_07;
  RoomPlayer *pRVar34;
  FrUIText *pFVar35;
  UnityEngine_Rect *pUVar36;
  GetRoomDataRequest *__this_02;
  UINumeric *pUVar37;
  UIImage *pUVar38;
  StartGameRequest *__this_03;
  FrUIText *pFVar39;
  FrUIText *__this_04;
  int iVar40;
  FrFont *pFVar41;
  FrUIText *unaff_r8;
  FrUIText *unaff_r10;
  FrUIText *ui_00;
  undefined4 *unaff_r11;
  void **ppvVar42;
  void **ppvVar43;
  code *pcVar44;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar45;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_06 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect value;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  float width;
  float left;
  float width_00;
  float left_00;
  float width_01;
  float top;
  float top_00;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float fVar48;
  float fVar49;
  double dVar50;
  undefined8 uVar51;
  System_TimeSpan SVar52;
  System_TimeSpan __this_10;
  ulonglong uVar53;
  undefined1 auStackY_1b0 [128];
  undefined1 auStack_104 [32];
  void *pvStack_e4;
  float fStack_e0;
  void *pvStack_dc;
  float fStack_d8;
  FrUIText *pFStack_d4;
  FrUIText *pFStack_d0;
  void *pvStack_cc;
  float fStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  longlong alStack_bc [2];
  short asStack_ac [2];
  longlong lStack_a8;
  void *pvStack_a0;
  FrUIText *pFStack_9c;
  float fStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [20];
  FrFont **ppFStack_64;
  code *pcStack_60;
  FrUIText *pFStack_5c;
  FrUIText *pFStack_58;
  FrFont *pFStack_54;
  code *pcStack_50;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  void *apvStack_24 [4];
  
  pFVar39 = (FrUIText *)0x141e548;
  if (cRam0141e548 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e548 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_04 = pFVar39;
  if ((pGVar9 != (GameApp *)0x0) &&
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
    __this_04 = (FrUIText *)PTR_DAT_0127cb14;
    if (bVar4) {
      pUVar11 = __this->listPlayer;
      pUVar12 = (UIImage *)0x0;
      if (pUVar11 != (UIListPlayer *)0x0) {
        pUVar12 = pUVar11->m_decorate;
      }
      __this_04 = pFVar39;
      if (pUVar11 != (UIListPlayer *)0x0 && pUVar12 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar12,ui,0,0x27,4,(void *)0x0);
        pUVar11 = __this->listPlayer;
        if (pUVar11 != (UIListPlayer *)0x0) {
          __this = (ReadyGameMasterUI *)pUVar11->m_decorate;
        }
        if (pUVar11 != (UIListPlayer *)0x0 && (FrUIText *)__this != (FrUIText *)0x0) {
          UVar45 = UIImage::GetObjectRect((UIImage *)apvStack_24,__this);
          goto LAB_002020ac;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
        iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
        if (iVar8 == 4) {
LAB_00202070:
          pUVar11 = __this->listPlayer;
          pUVar12 = (UIImage *)0x0;
          if (pUVar11 != (UIListPlayer *)0x0) {
            pUVar12 = pUVar11->m_decorate;
          }
          if (pUVar11 != (UIListPlayer *)0x0 && pUVar12 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar12,ui,1,8,8,(void *)0x0);
            pUVar11 = __this->listPlayer;
            if (pUVar11 != (UIListPlayer *)0x0) {
              __this = (ReadyGameMasterUI *)pUVar11->m_decorate;
            }
            if (pUVar11 != (UIListPlayer *)0x0 && (FrUIText *)__this != (FrUIText *)0x0) {
              UVar45 = UIImage::GetObjectRect((UIImage *)apvStack_34,__this);
              apvStack_24[0] = apvStack_34[0];
LAB_002020ac:
              UIImage::set_Rect((UIImage *)__this,UVar45,apvStack_24[0]);
              return;
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)__this_04 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this_04 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
            iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
            if (iVar8 == 5) goto LAB_00202070;
            if (((*(byte *)(*(int *)__this_04 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_04 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
              iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
              if (iVar8 == 8) goto LAB_00202070;
              if (((*(byte *)(*(int *)__this_04 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_04 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
                iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
                if (iVar8 == 9) goto LAB_00202070;
                pUVar11 = __this->listPlayer;
                pUVar12 = (UIImage *)0x0;
                if (pUVar11 != (UIListPlayer *)0x0) {
                  pUVar12 = pUVar11->m_decorate;
                }
                if (pUVar11 != (UIListPlayer *)0x0 && pUVar12 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar12,ui,2,8,4,(void *)0x0);
                  pUVar11 = __this->listPlayer;
                  if (pUVar11 != (UIListPlayer *)0x0) {
                    __this = (ReadyGameMasterUI *)pUVar11->m_decorate;
                  }
                  if (pUVar11 != (UIListPlayer *)0x0 && (FrUIText *)__this != (FrUIText *)0x0) {
                    UVar45 = UIImage::GetObjectRect((UIImage *)apvStack_44,__this);
                    apvStack_24[0] = apvStack_44[0];
                    goto LAB_002020ac;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pvVar13 = (void *)func_0x00e899f0();
  pcStack_50 = ResetUIPlayer + 1;
  pFStack_5c = (FrUIText *)__this;
  pFStack_58 = (FrUIText *)ui;
  pFStack_54 = (FrFont *)(apvStack_24 + 7);
  if (cRam0141e54c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e54c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pFVar14 = (FrUIText *)func_0x00e899f0();
    pcStack_60 = InitWinInfo + 1;
    pFVar41 = (FrFont *)&ppFStack_64;
    pFVar35 = (FrUIText *)auStack_90;
    ppvVar43 = (void **)(auStackY_1b0 + 0x80);
    ppFStack_64 = &pFStack_54;
    if (cRam0141e540 == '\0') {
      uVar17 = func_0x00e8e7f8(0x148);
      *(undefined4 *)PTR_DAT_0127d224 = uVar17;
      uVar17 = func_0x00e8e7f8(0x392);
      *(undefined4 *)PTR_DAT_0127d3ac = uVar17;
      uVar17 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
      uVar17 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
      uVar17 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      uVar17 = func_0x00e8e7f8(0xd);
      __this_04 = (FrUIText *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar17;
      uVar17 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar17;
      uVar17 = func_0x00e8f1d0(0x4a6);
      *(undefined4 *)PTR_DAT_0127f07c = uVar17;
      uVar17 = func_0x00e8f1d0(0x4eb);
      *(undefined4 *)PTR_DAT_0127f188 = uVar17;
      uVar17 = func_0x00e8f1d0(0x4ec);
      *(undefined4 *)PTR_DAT_0127f18c = uVar17;
      uVar17 = func_0x00e8f1d0(0x4ed);
      *(undefined4 *)PTR_DAT_0127f190 = uVar17;
      uVar17 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar17;
      uVar17 = func_0x00e8f1d0(0x4ee);
      cRam0141e540 = '\x01';
      *(undefined4 *)PTR_DAT_0127f194 = uVar17;
    }
    pvVar13 = (void *)0x0;
    fVar48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar49 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    lStack_a8 = (ulonglong)(uint)fVar48 << 0x20;
    pFStack_9c = (FrUIText *)fVar49;
    pvStack_a0 = pvVar30;
    asStack_ac[0] = 0;
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pFVar35 = pRVar18->vUI;
    }
    pFVar39 = (FrUIText *)0x141e540;
    unaff_r8 = pFVar14;
    if (pRVar18 != (Res2DManager *)0x0 && pFVar35 != (FrUIText *)0x0) {
      if ((uint)pFVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui_00 = (FrUIText *)(pFVar35->m_ClipRect).m_YMin;
      pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar18 != (Res2DManager *)0x0) {
        pFVar35 = pRVar18->vUI;
      }
      unaff_r10 = ui_00;
      if (pRVar18 != (Res2DManager *)0x0 && pFVar35 != (FrUIText *)0x0) {
        if ((uint)pFVar35->m_Id < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_04 = (FrUIText *)PTR_DAT_0127d224;
        pUVar12 = (UIImage *)(pFVar35->m_Color).a;
        pFVar39 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (undefined4 *)0x0;
        FrUIText::_ctor(pFVar39,(void *)0x0);
        (pFVar14->m_Color).r = (float)pFVar39;
        pUVar37 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar37,(void *)0x0);
        (pFVar14->m_Color).g = (float)pUVar37;
        pFVar39 = (FrUIText *)func_0x00e919f4(__this_04->klass);
        FrUIText::_ctor(pFVar39,(void *)0x0);
        (pFVar14->m_Color).b = (float)pFVar39;
        pFVar39 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)pFVar39,(void *)0x0);
        (pFVar14->m_Color).a = (float)pFVar39;
        pFVar35 = ui_00;
        if (ui_00 != (FrUIText *)0x0) {
          UVar45 = UnitUI::GetModulePositionRect((UnitUI *)alStack_bc,(int)ui_00,0,0,(void *)0x36);
          lStack_a8 = alStack_bc[0];
          lVar3 = lStack_a8;
          pvStack_a0 = (void *)(undefined4)alStack_bc[1];
          pFStack_9c = (FrUIText *)alStack_bc[1]._4_4_;
          uVar51 = _pvStack_a0;
          pFVar15 = (FrUIText *)(pFVar14->m_Color).r;
          pFVar39 = (FrUIText *)alStack_bc;
          if (pFVar15 != (FrUIText *)0x0) {
            lStack_a8._0_4_ = (void *)alStack_bc[0];
            pvVar32 = (void *)lStack_a8;
            pFStack_9c = (FrUIText *)((ulonglong)alStack_bc[1] >> 0x20);
            pFVar35 = pFStack_9c;
            lStack_a8 = lVar3;
            _pvStack_a0 = uVar51;
            FrUIText::set_Rect(pFVar15,UVar45,pvVar32);
            pFVar15 = (FrUIText *)(pFVar14->m_Color).r;
            pFVar39 = (FrUIText *)0x0;
            if (pFVar15 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar15,2,(void *)0x0);
              puVar29 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                UVar45.m_XMin = (float)func_0x00e97f1c();
                UVar45.m_YMin = (float)extraout_var._0_4_;
                UVar45.m_Width = (float)extraout_var._4_4_;
                UVar45.m_Height = (float)extraout_var._8_4_;
              }
              pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar19 != (Lobby *)0x0) {
                bVar5 = Lobby::get_WinCondition(pLVar19,(void *)0x0);
                puVar2 = PTR_DAT_0127ccd8;
                __this_04 = (FrUIText *)(pFVar14->m_Color).r;
                iVar8 = *(int *)PTR_DAT_0127ccd8;
                if (bVar5 == 1) {
                  if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    UVar45.m_XMin = (float)func_0x00e97f1c();
                    UVar45.m_YMin = (float)extraout_var_00._0_4_;
                    UVar45.m_Width = (float)extraout_var_00._4_4_;
                    UVar45.m_Height = (float)extraout_var_00._8_4_;
                    iVar8 = *(int *)puVar2;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  unaff_r10 = *(FrUIText **)(iVar8 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar8 + 0x188);
                  pFVar35 = *(FrUIText **)(iVar8 + 0x18c);
                  pFVar39 = *(FrUIText **)(iVar8 + 400);
                  UnityEngine.Rect::get_width(UVar45,&lStack_a8);
                  if (__this_04 != (FrUIText *)0x0) {
                    __this_05._8_8_ = extraout_var_01._4_8_;
                    __this_05.m_YMin = (float)extraout_r0;
                    __this_05.m_XMin = (float)extraout_r0;
                    FrUIText::Set(__this_04,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_05,
                                  width,unaff_r10);
                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                      __this_05.m_XMin = (float)func_0x00e97f1c();
                      __this_05.m_YMin = (float)extraout_var_02._0_4_;
                      __this_05.m_Width = (float)extraout_var_02._4_4_;
                      __this_05.m_Height = (float)extraout_var_02._8_4_;
                    }
                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar19 != (Lobby *)0x0) {
                      asStack_ac[0] = Lobby::get_WinValue(pLVar19,(void *)0x0);
                      pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                      if (pUVar37 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar37,0,(void *)0x0);
                        pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                        if (pUVar37 != (UINumeric *)0x0) {
                          unaff_r11 = (undefined4 *)0x0;
                          UINumeric::set_SpacingOffsetX(pUVar37,__this_05.m_XMin,(void *)0xc0e00000)
                          ;
                          pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                          pSVar22 = System.Int16::ToString((short)asStack_ac,(void *)0x0);
                          pFVar39 = (FrUIText *)0x0;
                          if (pUVar37 != (UINumeric *)0x0) {
                            UINumeric::SetNumeric(pUVar37,(UnitUI *)pUVar12,0,pSVar22,(void *)0x0);
                            pFVar35 = (FrUIText *)(pFVar14->m_Color).g;
                            __this_06.m_XMin =
                                 UnityEngine.Rect::get_xMax(__this_05,(FrUIText *)&lStack_a8);
                            __this_06.m_YMin = (float)extraout_var_03._0_4_;
                            __this_06.m_Width = (float)extraout_var_03._4_4_;
                            __this_06.m_Height = (float)extraout_var_03._8_4_;
                            UnityEngine.Rect::get_yMin(__this_06,(FrUIText *)&lStack_a8);
                            unaff_r10 = (FrUIText *)0x41c80000;
                            __this_07._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                0x4120000041200000,2);
                            __this_07._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0xc1000000c1000000,2);
                            pvStack_cc = pvVar13;
                            fStack_c8 = fVar48;
                            pvStack_c4 = pvVar30;
                            fStack_c0 = fVar49;
                            UnityEngine.Rect::_ctor(__this_07,left,top,width_02,height,&pvStack_cc);
                            pFVar39 = (FrUIText *)&lStack_a8;
                            __this_04 = extraout_r0_00;
                            if (pFVar35 != (FrUIText *)0x0) {
                              pvVar13 = pvStack_cc;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)pFVar35,__this_07,pvVar13);
                              pFVar39 = (FrUIText *)(auStack_104 + 0x10);
                              unaff_r11 = (undefined4 *)0x0;
                              unaff_r10 = (FrUIText *)0x37;
                              value = UnitUI::GetModulePositionRect
                                                ((UnitUI *)pFVar39,(int)ui_00,0,0,(void *)0x37);
                              lStack_a8 = auStack_104._16_8_;
                              lVar3 = lStack_a8;
                              pvStack_a0 = (void *)auStack_104._24_4_;
                              pFStack_9c = (FrUIText *)auStack_104._28_4_;
                              uVar51 = _pvStack_a0;
                              pFVar15 = (FrUIText *)(pFVar14->m_Color).b;
                              unaff_r8 = pFVar14;
                              if (pFVar15 != (FrUIText *)0x0) {
                                lStack_a8._0_4_ = auStack_104._16_4_;
                                pvVar13 = (void *)lStack_a8;
                                pFStack_9c = auStack_104._28_4_;
                                unaff_r10 = pFStack_9c;
                                lStack_a8 = lVar3;
                                _pvStack_a0 = uVar51;
                                FrUIText::set_Rect(pFVar15,value,pvVar13);
                                pFVar15 = (FrUIText *)(pFVar14->m_Color).b;
                                if (pFVar15 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(pFVar15,2,(void *)0x0);
                                  __this_04 = (FrUIText *)(pFVar14->m_Color).b;
                                  iVar8 = *(int *)puVar2;
                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                    value.m_XMin = (float)func_0x00e97f1c();
                                    value.m_YMin = (float)extraout_var_09._0_4_;
                                    value.m_Width = (float)extraout_var_09._4_4_;
                                    value.m_Height = (float)extraout_var_09._8_4_;
                                    iVar8 = *(int *)puVar2;
                                  }
                                  iVar8 = *(int *)(iVar8 + 0x50);
                                  unaff_r8 = (FrUIText *)0x0;
                                  unaff_r10 = *(FrUIText **)(iVar8 + 0x184);
                                  unaff_r11 = *(undefined4 **)(iVar8 + 0x188);
                                  pFVar39 = *(FrUIText **)(iVar8 + 0x18c);
                                  pFVar35 = *(FrUIText **)(iVar8 + 400);
                                  UnityEngine.Rect::get_width(value,&lStack_a8);
                                  if (__this_04 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_10._4_8_;
                                    color_00.g = (float)extraout_r0_05;
                                    color_00.r = (float)extraout_r0_05;
                                    FrUIText::Set(__this_04,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,unaff_r10);
                                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    pFVar35 = pFVar14;
                                    pFVar39 = ui_00;
                                    if (pLVar19 != (Lobby *)0x0) {
                                      bVar5 = Lobby::get_AutoBalance(pLVar19,(void *)0x0);
                                      pUVar12 = (UIImage *)(pFVar14->m_Color).a;
                                      if (pUVar12 != (UIImage *)0x0) {
                                        if (bVar5 == 1) {
                                          iVar8 = 0x38;
                                        }
                                        else {
                                          iVar8 = 0x39;
                                        }
                                        UIImage::AddObject(pUVar12,(UnitUI *)ui_00,0,iVar8,
                                                           (void *)0x0);
                                        pFVar39 = (FrUIText *)(pFVar14->m_Color).a;
                                        if (pFVar39 != (FrUIText *)0x0) {
                                          unaff_r11 = (undefined4 *)0x0;
                                          UVar45 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_104,pFVar39);
                                          UIImage::set_Rect((UIImage *)pFVar39,UVar45,
                                                            (void *)auStack_104._0_4_);
                                          pUVar16 = pFVar14->m_Parent;
                                          pUVar23 = extraout_r2;
                                          if (pUVar16 != (UIStateManager *)0x0) {
                                            pUVar23 = pUVar16->m_UIManager;
                                          }
                                          unaff_r10 = (FrUIText *)auStack_104._12_4_;
                                          if (pUVar16 != (UIStateManager *)0x0 &&
                                              pUVar23 != (UIManager *)0x0) {
                                            pFVar39 = (FrUIText *)(pFVar14->m_Color).r;
                                            func_0x00e97d5c(&fStack_98,6);
                                            (*(code *)*puStack_94)(fStack_98,pFVar39);
                                            pUVar16 = pFVar14->m_Parent;
                                            pUVar23 = extraout_r2_00;
                                            if (pUVar16 != (UIStateManager *)0x0) {
                                              pUVar23 = pUVar16->m_UIManager;
                                            }
                                            if (pUVar16 != (UIStateManager *)0x0 &&
                                                pUVar23 != (UIManager *)0x0) {
                                              pFVar39 = (FrUIText *)(pFVar14->m_Color).g;
                                              func_0x00e97d5c(&fStack_98,6);
                                              (*(code *)*puStack_94)(fStack_98,pFVar39);
                                              pUVar16 = pFVar14->m_Parent;
                                              pUVar23 = extraout_r2_01;
                                              if (pUVar16 != (UIStateManager *)0x0) {
                                                pUVar23 = pUVar16->m_UIManager;
                                              }
                                              if (pUVar16 != (UIStateManager *)0x0 &&
                                                  pUVar23 != (UIManager *)0x0) {
                                                pFVar39 = (FrUIText *)(pFVar14->m_Color).b;
                                                func_0x00e97d5c(&fStack_98,6);
                                                (*(code *)*puStack_94)(fStack_98,pFVar39);
                                                pUVar16 = pFVar14->m_Parent;
                                                pUVar23 = extraout_r2_02;
                                                if (pUVar16 != (UIStateManager *)0x0) {
                                                  pUVar23 = pUVar16->m_UIManager;
                                                }
                                                if (pUVar16 != (UIStateManager *)0x0 &&
                                                    pUVar23 != (UIManager *)0x0) {
                                                  pUVar12 = (UIImage *)(pFVar14->m_Color).a;
                                                  func_0x00e97d5c(&fStack_98,6);
                                                  (*(code *)*puStack_94)(fStack_98,pUVar12);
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
                else {
                  if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    UVar45.m_XMin = (float)func_0x00e97f1c();
                    UVar45.m_YMin = (float)extraout_var_04._0_4_;
                    UVar45.m_Width = (float)extraout_var_04._4_4_;
                    UVar45.m_Height = (float)extraout_var_04._8_4_;
                    iVar8 = *(int *)puVar2;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  unaff_r10 = *(FrUIText **)(iVar8 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar8 + 0x188);
                  pFVar35 = *(FrUIText **)(iVar8 + 0x18c);
                  pFVar39 = *(FrUIText **)(iVar8 + 400);
                  UnityEngine.Rect::get_width(UVar45,&lStack_a8);
                  if (__this_04 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_05._4_8_;
                    color.g = (float)extraout_r0_02;
                    color.r = (float)extraout_r0_02;
                    FrUIText::Set(__this_04,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,unaff_r10);
                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_06;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar19 != (Lobby *)0x0) {
                      sVar6 = Lobby::get_WinValue(pLVar19,(void *)0x0);
                      auVar46._4_12_ = color._4_12_;
                      auVar46._0_4_ = 0x42700000;
                      uVar51 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
                      uVar51 = FloatVectorMult(uVar51,auVar46._0_8_,2,0x20);
                      auVar47._8_8_ = color._8_8_;
                      auVar47._0_8_ = FPToFixed(uVar51,0,0,3,0x20);
                      __this_04 = (FrUIText *)auVar47._0_8_;
                      if ((int)__this_04 < 0) {
                        __this_04 = (FrUIText *)0x0;
                      }
                      pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                      if (pUVar37 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar37,0,(void *)0x0);
                        pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                        if (pUVar37 != (UINumeric *)0x0) {
                          iVar8 = (int)((longlong)(int)__this_04 * -0x77777777 +
                                        (ZEXT48(__this_04) << 0x20) >> 0x20);
                          unaff_r10 = (FrUIText *)((iVar8 >> 5) - (iVar8 >> 0x1f));
                          UINumeric::set_SpacingOffsetX(pUVar37,auVar47._0_4_,(void *)0xc0e00000);
                          unaff_r11 = (undefined4 *)PTR_DAT_0127c318;
                          pUVar37 = (UINumeric *)(pFVar14->m_Color).g;
                          pFStack_d0 = unaff_r10;
                          pvVar32 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pFStack_d0);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pFVar35 = (FrUIText *)PTR_DAT_0127f190;
                          __this_04 = (FrUIText *)((int)__this_04 + (int)unaff_r10 * -0x3c);
                          pFVar39 = (FrUIText *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar32,(void *)0x0);
                          pFStack_d4 = __this_04;
                          pvVar32 = (void *)func_0x00e91990(*unaff_r11,&pFStack_d4);
                          __this_08.m_YMin = (float)extraout_var_07._0_4_;
                          __this_08.m_Width = (float)extraout_var_07._4_4_;
                          __this_08.m_Height = (float)extraout_var_07._8_4_;
                          __this_08.m_XMin = extraout_s0;
                          pSVar22 = System.String::Format
                                              ((void *)0x0,pFVar35->klass,pvVar32,(void *)0x0);
                          pSVar22 = System.String::Concat
                                              ((void *)0x0,(System_String *)pFVar39,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar22,
                                               (void *)0x0);
                          unaff_r8 = (FrUIText *)0x0;
                          if (pUVar37 != (UINumeric *)0x0) {
                            unaff_r11 = (undefined4 *)0x0;
                            UINumeric::SetNumeric(pUVar37,(UnitUI *)pUVar12,0,pSVar22,(void *)0x0);
                            pFVar39 = (FrUIText *)&lStack_a8;
                            pFVar35 = (FrUIText *)(pFVar14->m_Color).g;
                            __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pFVar39);
                            __this_09.m_YMin = (float)extraout_var_08._0_4_;
                            __this_09.m_Width = (float)extraout_var_08._4_4_;
                            __this_09.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_09,pFVar39);
                            unaff_r10 = (FrUIText *)0x41c80000;
                            __this_07._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                            __this_07._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                0xc1000000c1000000,2);
                            pvStack_e4 = pvVar13;
                            fStack_e0 = fVar48;
                            pvStack_dc = pvVar30;
                            fStack_d8 = fVar49;
                            UnityEngine.Rect::_ctor
                                      (__this_07,left_00,top_00,width_03,height_00,&pvStack_e4);
                            __this_04 = extraout_r0_03;
                            unaff_r8 = pFVar14;
                            if (pFVar35 != (FrUIText *)0x0) {
                              pvVar13 = pvStack_e4;
                              goto LAB_002028c0;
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
    pcVar44 = (code *)0x202aa9;
    func_0x00e899f0();
    pvVar13 = (void *)-(int)__this_04;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    ppvVar43[-1] = pcVar44;
    ppvVar43[-2] = pFVar41;
    ppvVar43[-3] = __this_04;
    ppvVar43[-4] = pFVar39;
    ppvVar43[-5] = pFVar35;
    ppvVar43[-6] = unaff_r11;
    ppvVar43[-7] = unaff_r10;
    ppvVar43[-8] = unaff_r8;
    ppvVar42 = ppvVar43 + -0x17;
    ppvVar43[-0xf] = pvVar13;
    pFVar35 = (FrUIText *)0x141e550;
    if (cRam0141e550 == '\0') {
      uVar17 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
      uVar17 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar17;
      uVar17 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
      uVar17 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      uVar17 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
      uVar17 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
      cRam0141e550 = '\x01';
    }
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pFVar35 = pRVar18->vUI;
    }
    if (pRVar18 != (Res2DManager *)0x0 && pFVar35 != (FrUIText *)0x0) {
      if ((uint)pFVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = (UIListPlayer *)(pFVar35->m_ClipRect).m_YMin;
      ppvVar43[-0x11] = pUVar11;
      if (pUVar11 == (UIListPlayer *)0x0) {
        return;
      }
      if (*(UIListPlayer **)((int)ppvVar43[-0xf] + 0x28) == (UIListPlayer *)0x0) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)((int)ppvVar43[-0xf] + 0x28),(void *)0x0);
      pFVar35 = (FrUIText *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
        pvVar13 = extraout_r1_02;
        if (pRVar20 == (Room *)0x0) goto LAB_00202e68;
        ppvVar43[-0x15] = pFVar35;
        pvVar13 = Room::GetAllPlayers(pRVar20,(void *)0x0);
        unaff_r10 = (FrUIText *)PTR_DAT_0127d3a0;
        ppvVar43[-0x10] = pvVar13;
        ppvVar43[-0x13] = (void *)((int)pvVar13 + 0x10);
        unaff_r11 = (undefined4 *)0x0;
        pFVar35 = (FrUIText *)0x0;
        ppvVar43[-0x12] = PTR_DAT_0127efa8;
        ppvVar43[-0x14] = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (FrUIText *)func_0x00e919f4(*(undefined4 *)ppvVar43[-0x12]);
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
          pFVar39 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)pFVar39,(void *)0x0);
          if (unaff_r8 != (FrUIText *)0x0) {
            unaff_r8->m_Font = (FrFont *)pFVar39;
          }
          if (unaff_r8 == (FrUIText *)0x0 || pFVar39 == (FrUIText *)0x0) goto LAB_00202e76;
          __this_04 = (FrUIText *)0x0;
          ppvVar43[-0x17] = (void *)0x0;
          UIImage::AddObject((UIImage *)pFVar39,ppvVar43[-0x11],0,(int)&pFVar35->m_Enable,
                             ppvVar43[-0x17]);
          pUVar12 = (UIImage *)unaff_r8->m_Font;
          pFVar39 = (FrUIText *)0x0;
          if (pUVar12 == (UIImage *)0x0) goto LAB_00202e76;
          UVar45 = UIImage::GetObjectRect((UIImage *)(ppvVar43 + -0xe),pUVar12);
          ppvVar43[-0x17] = ppvVar43[-0xb];
          ppvVar43[-0x16] = (void *)0x0;
          UIImage::set_Rect(pUVar12,UVar45,ppvVar43[-0xe]);
          pUVar12 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor(pUVar12,(void *)0x0);
          unaff_r8->m_LineSpacing = (float)pUVar12;
          pFVar39 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)pFVar39,(void *)0x0);
          *(FrUIText **)&unaff_r8->m_bIsAutoLine = pFVar39;
          UIControl::set_Id((UIControl *)unaff_r8,(int)pFVar35,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)((int)ppvVar43[-0xf] + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(ppvVar43 + -10,0x11);
          color_01.r = (float)(**(code **)ppvVar43[-9])(ppvVar43[-10],unaff_r8);
          color_01.g = (float)extraout_var_11._0_4_;
          color_01.b = (float)extraout_var_11._4_4_;
          color_01.a = (float)extraout_var_11._8_4_;
          if ((ppvVar43[-0x10] != (void *)0x0) &&
             ((int)pFVar35 < (int)*(FrUIText **)((int)ppvVar43[-0x10] + 0xc))) {
            if (*(FrUIText **)((int)ppvVar43[-0x10] + 0xc) <= pFVar35) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_12._0_4_;
              color_01.b = (float)extraout_var_12._4_4_;
              color_01.a = (float)extraout_var_12._8_4_;
            }
            if (*(int *)((int)ppvVar43[-0x13] + (int)pFVar35 * 4) != 0) {
              pUVar11 = *(UIListPlayer **)((int)ppvVar43[-0xf] + 0x28);
              if (*(FrUIText **)((int)ppvVar43[-0x10] + 0xc) <= pFVar35) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_13._0_4_;
                color_01.b = (float)extraout_var_13._4_4_;
                color_01.a = (float)extraout_var_13._8_4_;
              }
              pFVar39 = (FrUIText *)0x0;
              if (pUVar11 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar34 = *(RoomPlayer **)((int)ppvVar43[-0x13] + (int)pFVar35 * 4);
              ppvVar43[-0x17] = (void *)0x0;
              UIListPlayer::SetPlayerTexture
                        (pUVar11,(int)pFVar35,ppvVar43[-0x11],pRVar34,ppvVar43[-0x17]);
              pFVar39 = *(FrUIText **)&unaff_r8->m_bIsAutoLine;
              iVar8 = *(int *)ppvVar43[-0x14];
              if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
                unaff_r8 = ppvVar43[-0xf];
              }
              else {
                unaff_r8 = ppvVar43[-0xf];
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_14._0_4_;
                color_01.b = (float)extraout_var_14._4_4_;
                color_01.a = (float)extraout_var_14._8_4_;
                iVar8 = *(int *)ppvVar43[-0x14];
              }
              __this_04 = *(FrUIText **)(*(int *)(iVar8 + 0x50) + 0x254);
              if (__this_04 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((FrUIText *)__this_04->m_Id <= pFVar35) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_15._0_4_;
                color_01.b = (float)extraout_var_15._4_4_;
                color_01.a = (float)extraout_var_15._8_4_;
              }
              if (pFVar39 == (FrUIText *)0x0) goto LAB_00202e76;
              pvVar13 = *(void **)((int)unaff_r11 + (int)(&__this_04->klass + 4));
              ppvVar43[-0x17] =
                   (void *)*(undefined4 *)((int)unaff_r11 + (int)(&__this_04->klass + 7));
              ppvVar43[-0x16] = (void *)0x0;
              UIImage::SetColor((UIImage *)pFVar39,color_01,pvVar13);
              ppvVar43[-0xf] = unaff_r8;
            }
          }
          __this_04 = (FrUIText *)0x0;
          pFVar35 = (FrUIText *)((int)&pFVar35->klass + 1);
          unaff_r11 = unaff_r11 + 4;
        } while ((int)pFVar35 < 6);
        pFVar35 = ppvVar43[-0x15];
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
          pvVar13 = pFVar35->klass;
          pFVar35 = *(FrUIText **)((int)ppvVar43[-0xf] + 0x18);
          if (iVar8 == 1) {
            if (((*(ushort *)((int)pvVar13 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 != (Lobby *)0x0) {
              pFVar39 = (FrUIText *)0x0;
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
              uVar33 = (uint)bVar5;
              if (pFVar35 != (FrUIText *)0x0) {
                ppvVar43[-0x17] = (void *)0x0;
                pUVar28 = ppvVar43[-0x11];
                iVar31 = 3;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)pFVar35,pUVar28,iVar31,uVar33,ppvVar43[-0x17]);
                pvVar13 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(ppvVar43[-0xf],pvVar13);
                return;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar13 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 != (Lobby *)0x0) {
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
              __this_04 = (FrUIText *)PTR_DAT_0127cb44;
              pFVar39 = (FrUIText *)(uint)bVar5;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pFVar35 != (FrUIText *)0x0) {
                iVar31 = 4;
                iVar8 = *(int *)(*(int *)(*(int *)__this_04 + 0x50) + 100);
                ppvVar43[-0x17] = (void *)0x0;
                pUVar28 = ppvVar43[-0x11];
                uVar33 = (int)pFVar39 - iVar8;
                goto LAB_00202e64;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    pvVar13 = (void *)func_0x00e899f0();
    pFVar41 = (FrFont *)(ppvVar43 + -2);
    pcVar44 = (code *)0x202e7b;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    ppvVar42[-1] = pcVar44;
    ppvVar42[-2] = pFVar41;
    ppvVar42[-3] = __this_04;
    ppvVar42[-4] = pFVar39;
    ppvVar42[-5] = pFVar35;
    ppvVar42[-6] = unaff_r11;
    ppvVar42[-7] = unaff_r10;
    ppvVar42[-8] = unaff_r8;
    ppvVar43 = ppvVar42 + -0x1a;
    ppvVar42[-0x13] = pvVar13;
    pFVar35 = (FrUIText *)0x141e558;
    if (cRam0141e558 == '\0') {
      uVar17 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
      uVar17 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar17;
      uVar17 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
      uVar17 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      uVar17 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
      cRam0141e558 = '\x01';
    }
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pFVar35 = pRVar18->vUI;
    }
    if (pRVar18 != (Res2DManager *)0x0 && pFVar35 != (FrUIText *)0x0) {
      if ((uint)pFVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = (UIListPlayer *)(pFVar35->m_ClipRect).m_YMin;
      ppvVar42[-0x14] = pUVar11;
      if ((pUVar11 == (UIListPlayer *)0x0) ||
         (*(UIListPlayer **)((int)ppvVar42[-0x13] + 0x28) == (UIListPlayer *)0x0)) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)((int)ppvVar42[-0x13] + 0x28),(void *)0x0);
      pFVar35 = (FrUIText *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        ppvVar42[-0x18] = pFVar35;
        pFVar39 = (FrUIText *)0x0;
        pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
        if (pRVar20 == (Room *)0x0) {
          return;
        }
        __this_04 = Room::GetAllPlayers(pRVar20,(void *)0x0);
        unaff_r11 = (undefined4 *)PTR_DAT_0127d3a0;
        ppvVar42[-0x16] = &__this_04->m_Rect;
        unaff_r8 = (FrUIText *)0x0;
        ppvVar42[-0x15] = PTR_DAT_0127efa8;
        ppvVar42[-0x17] = PTR_DAT_0127ccd8;
        do {
          unaff_r10 = (FrUIText *)func_0x00e919f4(*(undefined4 *)ppvVar42[-0x15]);
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r10,(void *)0x0);
          pFVar35 = (FrUIText *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)pFVar35,(void *)0x0);
          if (unaff_r10 != (FrUIText *)0x0) {
            unaff_r10->m_Font = (FrFont *)pFVar35;
          }
          if (unaff_r10 == (FrUIText *)0x0 || pFVar35 == (FrUIText *)0x0) goto LAB_002031e8;
          ppvVar42[-0x1a] = (void *)0x0;
          UIImage::AddObject((UIImage *)pFVar35,ppvVar42[-0x14],1,(int)unaff_r8,ppvVar42[-0x1a]);
          pUVar12 = (UIImage *)unaff_r10->m_Font;
          pFVar35 = (FrUIText *)0x0;
          if (pUVar12 == (UIImage *)0x0) goto LAB_002031e8;
          UVar45 = UIImage::GetObjectRect((UIImage *)(ppvVar42 + -0xe),pUVar12);
          ppvVar42[-0x1a] = ppvVar42[-0xb];
          ppvVar42[-0x19] = (void *)0x0;
          UIImage::set_Rect(pUVar12,UVar45,ppvVar42[-0xe]);
          pUVar12 = (UIImage *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor(pUVar12,(void *)0x0);
          unaff_r10->m_LineSpacing = (float)pUVar12;
          pFVar35 = (FrUIText *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)pFVar35,(void *)0x0);
          *(FrUIText **)&unaff_r10->m_bIsAutoLine = pFVar35;
          UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
          if (unaff_r10->m_Font == (FrFont *)0x0) goto LAB_002031e8;
          UVar45 = UIImage::get_Rect((UIImage *)(ppvVar42 + -0x12),unaff_r10->m_Font);
          pFVar35 = ppvVar42[-0xf];
          ppvVar42[-0x1a] = pFVar35;
          ppvVar42[-0x19] = (void *)0x0;
          UIControl::set_Rect((UIControl *)unaff_r10,UVar45,ppvVar42[-0x12]);
          if (*(int *)((int)ppvVar42[-0x13] + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(ppvVar42 + -10,0x11);
          color_02.r = (float)(**(code **)ppvVar42[-9])(ppvVar42[-10],unaff_r10);
          color_02.g = (float)extraout_var_16._0_4_;
          color_02.b = (float)extraout_var_16._4_4_;
          color_02.a = (float)extraout_var_16._8_4_;
          if ((__this_04 != (FrUIText *)0x0) && ((int)unaff_r8 < __this_04->m_Id)) {
            if ((FrUIText *)__this_04->m_Id <= unaff_r8) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_17._0_4_;
              color_02.b = (float)extraout_var_17._4_4_;
              color_02.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)((int)ppvVar42[-0x16] + (int)unaff_r8 * 4) != 0) {
              pUVar11 = *(UIListPlayer **)((int)ppvVar42[-0x13] + 0x28);
              if ((FrUIText *)__this_04->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_18._0_4_;
                color_02.b = (float)extraout_var_18._4_4_;
                color_02.a = (float)extraout_var_18._8_4_;
              }
              pFVar35 = (FrUIText *)0x0;
              if (pUVar11 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar34 = *(RoomPlayer **)((int)ppvVar42[-0x16] + (int)unaff_r8 * 4);
              ppvVar42[-0x1a] = (void *)0x0;
              UIListPlayer::SetPlayerTexture
                        (pUVar11,(int)unaff_r8,ppvVar42[-0x14],pRVar34,ppvVar42[-0x1a]);
              unaff_r10 = *(FrUIText **)&unaff_r10->m_bIsAutoLine;
              iVar8 = *(int *)ppvVar42[-0x17];
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_21._0_4_;
                  color_02.b = (float)extraout_var_21._4_4_;
                  color_02.a = (float)extraout_var_21._8_4_;
                  iVar8 = *(int *)ppvVar42[-0x17];
                }
                pFVar35 = *(FrUIText **)(*(int *)(iVar8 + 0x50) + 600);
                if (pFVar35 == (FrUIText *)0x0) goto LAB_002031e8;
                if (pFVar35->m_Id == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_22._0_4_;
                  color_02.b = (float)extraout_var_22._4_4_;
                  color_02.a = (float)extraout_var_22._8_4_;
                }
                if (unaff_r10 == (FrUIText *)0x0) goto LAB_002031e8;
                pUVar36 = &pFVar35->m_Rect;
              }
              else {
                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_19._0_4_;
                  color_02.b = (float)extraout_var_19._4_4_;
                  color_02.a = (float)extraout_var_19._8_4_;
                  iVar8 = *(int *)ppvVar42[-0x17];
                }
                pFVar35 = *(FrUIText **)(*(int *)(iVar8 + 0x50) + 600);
                if (pFVar35 == (FrUIText *)0x0) goto LAB_002031e8;
                if ((uint)pFVar35->m_Id < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_20._0_4_;
                  color_02.b = (float)extraout_var_20._4_4_;
                  color_02.a = (float)extraout_var_20._8_4_;
                }
                if (unaff_r10 == (FrUIText *)0x0) goto LAB_002031e8;
                pUVar36 = (UnityEngine_Rect *)&pFVar35->m_Visible;
              }
              method_00 = (UITextImage *)pUVar36->m_XMin;
              ppvVar42[-0x1a] = (NetLoadingUI *)pUVar36->m_Height;
              ppvVar42[-0x19] = (void *)0x0;
              UIImage::SetColor((UIImage *)unaff_r10,color_02,method_00);
            }
          }
          unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        pFVar35 = *(FrUIText **)((int)ppvVar42[-0x13] + 0x18);
        if (((*(byte *)(*(int *)ppvVar42[-0x18] + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)ppvVar42[-0x18] + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar19 != (Lobby *)0x0) {
          bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
          pFVar39 = (FrUIText *)PTR_DAT_0127cb44;
          __this_04 = (FrUIText *)(uint)bVar5;
          iVar8 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)pFVar39;
          }
          if (pFVar35 != (FrUIText *)0x0) {
            iVar31 = *(int *)(*(int *)(iVar8 + 0x50) + 0x60);
            iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 100);
            ppvVar42[-0x1a] = (void *)0x0;
            UIImage::SetTexture((UIImage *)pFVar35,ppvVar42[-0x14],5,
                                (int)((int)__this_04 + (-iVar8 - iVar31)),ppvVar42[-0x1a]);
            return;
          }
        }
      }
    }
LAB_002031e8:
    pvVar13 = (void *)func_0x00e899f0();
    pFVar41 = (FrFont *)(ppvVar42 + -2);
    pcVar44 = ResetUIPlayerForFFA + 1;
  }
  else {
    bVar4 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
    puVar29 = PTR_DAT_0127cb14;
    if (bVar4) {
      ppvVar43 = apvStack_44 + -2;
      pFVar35 = pFStack_5c;
      pFVar39 = pFStack_58;
      pFVar41 = pFStack_54;
      pcVar44 = pcStack_50;
      goto ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar8 == 4) {
LAB_00202258:
      ppvVar42 = apvStack_44 + -2;
      pFVar35 = pFStack_5c;
      pFVar39 = pFStack_58;
      pFVar41 = pFStack_54;
      pcVar44 = pcStack_50;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar8 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar8 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar8 = GameMode::get_ModePlay(pGVar10,(void *)0x0);
    if (iVar8 == 9) goto LAB_00202258;
    ppvVar43 = apvStack_44 + -2;
    pFVar35 = pFStack_5c;
    pFVar39 = pFStack_58;
    pFVar41 = pFStack_54;
    pcVar44 = pcStack_50;
  }
  ppvVar43[-1] = pcVar44;
  ppvVar43[-2] = pFVar41;
  ppvVar43[-3] = __this_04;
  ppvVar43[-4] = pFVar39;
  ppvVar43[-5] = pFVar35;
  ppvVar43[-6] = unaff_r11;
  ppvVar43[-7] = unaff_r10;
  ppvVar43[-8] = unaff_r8;
  ppvVar43[-0x10] = pvVar13;
  pUVar12 = (UIImage *)0x141e554;
  if (cRam0141e554 == '\0') {
    uVar17 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    cRam0141e554 = '\x01';
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pUVar12 = pRVar18->vUI;
  }
  if (pRVar18 != (Res2DManager *)0x0 && pUVar12 != (UIImage *)0x0) {
    if ((uint)pUVar12->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar13 = (void *)(pUVar12->m_ClipRect).m_YMin;
    ppvVar43[-0x11] = pvVar13;
    if ((pvVar13 == (void *)0x0) ||
       (*(UIListPlayer **)((int)ppvVar43[-0x10] + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)((int)ppvVar43[-0x10] + 0x28),(void *)0x0);
    pUVar12 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar19 != (Lobby *)0x0) {
      ppvVar43[-0x15] = pUVar12;
      pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
      if (pRVar20 == (Room *)0x0) {
        return;
      }
      pvVar13 = Room::GetAllPlayers(pRVar20,(void *)0x0);
      unaff_r10 = (FrUIText *)PTR_DAT_0127d3a0;
      ppvVar43[-0xf] = pvVar13;
      ppvVar43[-0x13] = (void *)((int)pvVar13 + 0x10);
      unaff_r11 = (undefined4 *)0x0;
      pUVar12 = (UIImage *)0x0;
      ppvVar43[-0x12] = PTR_DAT_0127efa8;
      ppvVar43[-0x14] = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (FrUIText *)func_0x00e919f4(*(undefined4 *)ppvVar43[-0x12]);
        UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
        pFVar39 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)pFVar39,(void *)0x0);
        if (unaff_r8 != (FrUIText *)0x0) {
          unaff_r8->m_Font = (FrFont *)pFVar39;
        }
        if (unaff_r8 == (FrUIText *)0x0 || pFVar39 == (FrUIText *)0x0) goto LAB_00203516;
        __this_04 = (FrUIText *)0x0;
        ppvVar43[-0x17] = (void *)0x0;
        UIImage::AddObject((UIImage *)pFVar39,ppvVar43[-0x11],2,(int)pUVar12,ppvVar43[-0x17]);
        pUVar38 = (UIImage *)unaff_r8->m_Font;
        pFVar39 = (FrUIText *)0x0;
        if (pUVar38 == (UIImage *)0x0) goto LAB_00203516;
        UVar45 = UIImage::GetObjectRect((UIImage *)(ppvVar43 + -0xe),pUVar38);
        ppvVar43[-0x17] = ppvVar43[-0xb];
        ppvVar43[-0x16] = (void *)0x0;
        UIImage::set_Rect(pUVar38,UVar45,ppvVar43[-0xe]);
        pUVar38 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar38,(void *)0x0);
        unaff_r8->m_LineSpacing = (float)pUVar38;
        pFVar39 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)pFVar39,(void *)0x0);
        *(FrUIText **)&unaff_r8->m_bIsAutoLine = pFVar39;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar12,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)((int)ppvVar43[-0x10] + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c(ppvVar43 + -10,0x11);
        color_03.r = (float)(**(code **)ppvVar43[-9])(ppvVar43[-10],unaff_r8);
        color_03.g = (float)extraout_var_23._0_4_;
        color_03.b = (float)extraout_var_23._4_4_;
        color_03.a = (float)extraout_var_23._8_4_;
        if ((ppvVar43[-0xf] != (void *)0x0) &&
           ((int)pUVar12 < (int)*(UIImage **)((int)ppvVar43[-0xf] + 0xc))) {
          if (*(UIImage **)((int)ppvVar43[-0xf] + 0xc) <= pUVar12) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_24._0_4_;
            color_03.b = (float)extraout_var_24._4_4_;
            color_03.a = (float)extraout_var_24._8_4_;
          }
          if (*(int *)((int)ppvVar43[-0x13] + (int)pUVar12 * 4) != 0) {
            pUVar11 = *(UIListPlayer **)((int)ppvVar43[-0x10] + 0x28);
            if (*(UIImage **)((int)ppvVar43[-0xf] + 0xc) <= pUVar12) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_25._0_4_;
              color_03.b = (float)extraout_var_25._4_4_;
              color_03.a = (float)extraout_var_25._8_4_;
            }
            pFVar39 = (FrUIText *)0x0;
            if (pUVar11 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar34 = *(RoomPlayer **)((int)ppvVar43[-0x13] + (int)pUVar12 * 4);
            ppvVar43[-0x17] = (void *)0x0;
            UIListPlayer::SetPlayerTexture
                      (pUVar11,(int)pUVar12,ppvVar43[-0x11],pRVar34,ppvVar43[-0x17]);
            pFVar39 = *(FrUIText **)&unaff_r8->m_bIsAutoLine;
            iVar8 = *(int *)ppvVar43[-0x14];
            if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
              unaff_r8 = ppvVar43[-0x10];
            }
            else {
              unaff_r8 = ppvVar43[-0x10];
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_26._0_4_;
              color_03.b = (float)extraout_var_26._4_4_;
              color_03.a = (float)extraout_var_26._8_4_;
              iVar8 = *(int *)ppvVar43[-0x14];
            }
            __this_04 = *(FrUIText **)(*(int *)(iVar8 + 0x50) + 0x254);
            if (__this_04 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)__this_04->m_Id <= pUVar12) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_27._0_4_;
              color_03.b = (float)extraout_var_27._4_4_;
              color_03.a = (float)extraout_var_27._8_4_;
            }
            if (pFVar39 == (FrUIText *)0x0) goto LAB_00203516;
            pvVar13 = *(void **)((int)unaff_r11 + (int)(&__this_04->klass + 4));
            ppvVar43[-0x17] = (void *)*(undefined4 *)((int)unaff_r11 + (int)(&__this_04->klass + 7))
            ;
            ppvVar43[-0x16] = (void *)0x0;
            UIImage::SetColor((UIImage *)pFVar39,color_03,pvVar13);
            ppvVar43[-0x10] = unaff_r8;
          }
        }
        __this_04 = (FrUIText *)0x0;
        pUVar12 = (UIImage *)((int)&pUVar12->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar12 < 8);
      pUVar12 = *(UIImage **)((int)ppvVar43[-0x10] + 0x18);
      if (((*(byte *)(*(int *)ppvVar43[-0x15] + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)ppvVar43[-0x15] + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
        __this_04 = (FrUIText *)PTR_DAT_0127cb44;
        pFVar39 = (FrUIText *)(uint)bVar5;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)__this_04;
        }
        if (pUVar12 != (UIImage *)0x0) {
          iVar31 = *(int *)(*(int *)(iVar8 + 0x50) + 0x60);
          iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 100);
          ppvVar43[-0x17] = (void *)0x0;
          UIImage::SetTexture(pUVar12,ppvVar43[-0x11],5,(int)pFVar39 + (-iVar8 - iVar31),
                              ppvVar43[-0x17]);
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar8 = func_0x00e899f0();
  ppvVar43[-0x18] = (void *)0x20351b;
  ppvVar43[-0x19] = ppvVar43 + -2;
  if (*(int *)(iVar8 + 0x2c) != 0) {
    func_0x00e97d5c(ppvVar43 + -0x1b,0xd);
    (**(code **)ppvVar43[-0x1a])(ppvVar43[-0x1b]);
    return;
  }
  pvVar13 = (void *)func_0x00e899f0();
  ppvVar43[-0x1c] = (void *)0x20353f;
  ppvVar43[-0x1d] = ppvVar43 + -0x19;
  ppvVar43[-0x1e] = pFVar39;
  ppvVar43[-0x1f] = pUVar12;
  __this_03 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    pUVar21 = *(UIControl **)((int)pvVar13 + 0x24);
    if (pUVar21 != (UIControl *)0x0) {
      if (bVar4) {
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
        iVar8 = *(int *)((int)pvVar13 + 0x24);
        if (iVar8 != 0) {
          uVar27 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar8 + 0x21) = uVar27;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        iVar8 = *(int *)((int)pvVar13 + 0x24);
        if (iVar8 != 0) {
          uVar27 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar51 = func_0x00e899f0();
  puVar29 = (undefined *)((ulonglong)uVar51 >> 0x20);
  ppvVar43[-0x20] = Update + 1;
  ppvVar43[-0x21] = ppvVar43 + -0x1d;
  ppvVar43[-0x22] = __this_04;
  ppvVar43[-0x23] = (void *)0x141e55c;
  ppvVar43[-0x24] = pvVar13;
  ppvVar43[-0x25] = unaff_r11;
  ppvVar43[-0x26] = unaff_r10;
  ppvVar43[-0x27] = unaff_r8;
  ppvVar43[-0x2f] = (void *)uVar51;
  __this_02 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar17 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
    uVar17 = func_0x00e8e7f8(0x182);
    puVar29 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e560 = '\x01';
  }
  ppvVar43[-0x28] = (void *)0x0;
  ppvVar43[-0x29] = (void *)0x0;
  if (*(char *)((int)ppvVar43[-0x2f] + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
      if (!bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_02 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppvVar43 + -0x2c),(void *)0x0,(void *)0x0);
        pvVar32 = ppvVar43[-0x2f];
        unaff_r8 = (FrUIText *)(ppvVar43 + -0x39);
        pvVar13 = *(void **)((int)pvVar32 + 0x30);
        pvVar30 = *(void **)((int)pvVar32 + 0x34);
        __this_04 = *(FrUIText **)((int)pvVar32 + 0x38);
        SVar52._ticks = *(longlong *)(ppvVar43 + -0x2c);
        __this_03 = ppvVar43[-0x2a];
        ppvVar43[-0x3a] = __this_03;
        unaff_r8->klass = pvVar13;
        ppvVar43[-0x38] = pvVar30;
        ppvVar43[-0x37] = __this_04;
        ppvVar43[-0x36] = (void *)0x0;
        d1.kind = (int)ppvVar43[-0x3a];
        d1.ticks._ticks = SVar52._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppvVar43 + -0x2e),(void *)0x0,d1,
                   *(System_DateTime *)(ppvVar43 + -0x39),ppvVar43[-0x36]);
        ppvVar43[-0x28] = ppvVar43[-0x2d];
        ppvVar43[-0x29] = ppvVar43[-0x2e];
        pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar18 != (Res2DManager *)0x0) {
          __this_02 = pRVar18->vUI;
        }
        if (pRVar18 == (Res2DManager *)0x0 || __this_02 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar13 = extraout_r2_03;
        if (*(uint *)((int)&__this_02[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = extraout_r2_04;
        }
        unaff_r8 = __this_02[8].monitor;
        if (unaff_r8 != (FrUIText *)0x0) {
          SVar52._ticks._4_4_ = 0;
          SVar52._ticks._0_4_ = ppvVar43 + -0x29;
          System.TimeSpan::get_TotalSeconds(SVar52,pvVar13);
          puVar29 = PTR_DAT_0127eeb4;
          iVar8 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar29;
          }
          __this_04 = (FrUIText *)
                      UnityEngine.Mathf::Min
                                ((void *)0x0,
                                 (int)(longlong)(double)CONCAT44(SVar52._ticks._4_4_,extraout_r0_06)
                                 ,*(int *)(*(int *)(iVar8 + 0x50) + 0x18),(void *)0x0);
          pUVar37 = *(UINumeric **)((int)ppvVar43[-0x2f] + 0x40);
          iVar8 = *(int *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = (StartGameRequest *)0x0;
          pSVar22 = System.Convert::ToString((void *)0x0,iVar8 - (int)__this_04,(void *)0x0);
          __this_02 = (GetRoomDataRequest *)0x0;
          if (pUVar37 == (UINumeric *)0x0) goto LAB_002039ae;
          ppvVar43[-0x3a] = (void *)0x0;
          UINumeric::SetNumeric(pUVar37,(UnitUI *)unaff_r8,1,pSVar22,ppvVar43[-0x3a]);
          pvVar13 = extraout_r2_05;
        }
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = ppvVar43 + -0x29;
        System.TimeSpan::get_TotalSeconds(__this_10,pvVar13);
        __this_04 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar8 = *(int *)PTR_DAT_0127eeb4;
        pvVar13 = (void *)(uint)*(byte *)(iVar8 + 0xad);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
           (pvVar13 = *(void **)(iVar8 + 0x60), pvVar13 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)__this_04;
          pvVar13 = extraout_r1_04;
        }
        dVar50 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_02 = extraout_r0_07;
        __this_03 = __this_10._ticks._4_4_;
        if (dVar50 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_07)) {
          StartGame(ppvVar43[-0x2f],pvVar13);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar13 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppvVar43[-0x34] = pvVar13;
      if (pvVar13 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar13 + 0x2c);
        unaff_r8 = (FrUIText *)0x0;
        do {
          if ((int)*(FrUIText **)((int)pvVar13 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(FrUIText **)((int)pvVar13 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)((int)ppvVar43[-0x2f] + 8);
          if (iVar8 == 0) break;
          ppvVar43[-0x30] = (void *)unaff_r11[-7];
          ppvVar43[-0x31] = (void *)unaff_r11[-6];
          ppvVar43[-0x32] = (void *)unaff_r11[-5];
          unaff_r10 = (FrUIText *)unaff_r11[-4];
          __this_04 = (FrUIText *)unaff_r11[-1];
          __this_03 = (StartGameRequest *)unaff_r11[-2];
          __this_02 = (GetRoomDataRequest *)unaff_r11[-3];
          ppvVar43[-0x33] = (void *)*unaff_r11;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar8 = *(int *)((int)ppvVar43[-0x2f] + 8);
            pUVar23 = (UIManager *)0x0;
            if (iVar8 != 0) {
              pUVar23 = *(UIManager **)(iVar8 + 0x24);
            }
            if (iVar8 == 0 || pUVar23 == (UIManager *)0x0) break;
            ppvVar43[-0x3a] = unaff_r10;
            ppvVar43[-0x39] = __this_02;
            ppvVar43[-0x38] = __this_03;
            ppvVar43[-0x37] = __this_04;
            ppvVar43[-0x36] = ppvVar43[-0x33];
            ppvVar43[-0x35] = (void *)0x0;
            touch.position.x = (float)ppvVar43[-0x31];
            touch.fingerId = (int)ppvVar43[-0x30];
            touch.position.y = (float)ppvVar43[-0x32];
            touch._12_20_ = *(undefined1 (*) [20])(ppvVar43 + -0x3a);
            UIManager::HandleInput(pUVar23,touch,ppvVar43[-0x35]);
          }
          pvVar13 = ppvVar43[-0x34];
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)((int)ppvVar43[-0x2f] + 0xc) != '\0') {
      return;
    }
    bVar4 = Create(ppvVar43[-0x2f],puVar29);
    puVar29 = PTR_DAT_0127cbe4;
    if (!bVar4) {
      return;
    }
    *(undefined1 *)((int)ppvVar43[-0x2f] + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar19 != (Lobby *)0x0) {
      sVar6 = Lobby::GetCurrentRoomID(pLVar19,(void *)0x0);
      __this_03 = (StartGameRequest *)(int)sVar6;
      __this_02 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_02,sVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pNVar24 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar24 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar24,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pvVar13 = (void *)func_0x00e899f0();
  ppvVar43[-0x3b] = (void *)0x2039b3;
  ppvVar43[-0x3c] = ppvVar43 + -0x21;
  ppvVar43[-0x3d] = __this_04;
  ppvVar43[-0x3e] = __this_03;
  ppvVar42 = ppvVar43 + -0x3f;
  *ppvVar42 = __this_02;
  ppvVar43[-0x40] = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar17;
    cRam0141e564 = '\x01';
  }
  puVar29 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar4 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
  if (bVar4) {
    __this_03 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_03,(void *)0x0);
    iVar8 = *(int *)puVar29;
    if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar8 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar24 == (NetworkManager *)0x0))
    {
LAB_00203b4c:
      iVar8 = func_0x00e899f0();
      ppvVar43[-0x41] = OnGUI + 1;
      ppvVar43[-0x42] = ppvVar43 + -0x3c;
      ppvVar43[-0x43] = __this_04;
      ppvVar43[-0x44] = __this_03;
      ppvVar43[-0x45] = puVar29;
      ppvVar43[-0x46] = unaff_r11;
      ppvVar43[-0x47] = unaff_r10;
      ppvVar43[-0x48] = pvVar13;
      pvVar13 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar17 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar17;
        uVar17 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar17;
        uVar17 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar17;
      }
      pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar18 != (Res2DManager *)0x0) {
        pvVar13 = pRVar18->vUI;
      }
      if (pRVar18 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
        if (*(uint *)((int)pvVar13 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar4 = *(int *)((int)pvVar13 + 0x28) == 0;
        pUVar21 = (UIControl *)0x0;
        if (!bVar4) {
          pUVar21 = *(UIControl **)(iVar8 + 0x28);
        }
        if (bVar4 || pUVar21 == (UIControl *)0x0) {
          return;
        }
        bVar4 = UIControl::get_Visible(pUVar21,(void *)0x0);
        if (!bVar4) {
          return;
        }
        if (*(int *)(iVar8 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar8 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar8 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar31 = *(int *)(iVar8 + 0x28);
          if (iVar31 != 0) {
            iVar40 = 0;
            ppvVar43[-0x4b] = PTR_DAT_0127c380;
            ppvVar43[-0x4c] = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar31 + 0x50) == 0) break;
              func_0x00e97d5c(ppvVar43 + -0x4a,0x14);
              iVar31 = (**(code **)ppvVar43[-0x49])(ppvVar43[-0x4a]);
              if (iVar31 <= iVar40) {
                return;
              }
              iVar25 = *(int *)(iVar8 + 0x28);
              iVar31 = extraout_r2_07;
              if (iVar25 != 0) {
                iVar31 = *(int *)(iVar25 + 0x50);
              }
              if (iVar25 == 0 || iVar31 == 0) break;
              func_0x00e97d5c(ppvVar43 + -0x4a,0x1f);
              iVar31 = (**(code **)ppvVar43[-0x49])(ppvVar43[-0x4a],iVar40);
              position.m_YMin = (float)extraout_var_28._0_4_;
              position.m_Width = (float)extraout_var_28._4_4_;
              position.m_Height = (float)extraout_var_28._8_4_;
              position.m_XMin = extraout_s0_00;
              if (iVar31 == 0) break;
              pSVar22 = *(System_String **)(iVar31 + 0x44);
              if (((*(byte *)(*(int *)ppvVar43[-0x4b] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)ppvVar43[-0x4b] + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_29._0_4_;
                position.m_Width = (float)extraout_var_29._4_4_;
                position.m_Height = (float)extraout_var_29._8_4_;
              }
              if (pSVar22 == (System_String *)0x0) break;
              bVar4 = System.String::Equals
                                (pSVar22,(System_String *)
                                         **(undefined4 **)(*(int *)ppvVar43[-0x4b] + 0x50),
                                 (void *)0x0);
              if (!bVar4) {
                pUVar26 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar26 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar26 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar26,3,(void *)0x0);
                pvVar32 = *(void **)(iVar31 + 0x44);
                pSVar22 = *(System_String **)(iVar31 + 0x48);
                pUVar26 = *(UnityEngine_GUIStyle **)(iVar31 + 0x4c);
                pvVar13 = *(void **)(iVar31 + 0x50);
                uVar17 = *(undefined4 *)(iVar31 + 0x54);
                pvVar30 = (void *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*(int *)ppvVar43[-0x4c] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)ppvVar43[-0x4c] + 0x60) == 0)) {
                  ppvVar43[-0x50] = pvVar30;
                  ppvVar43[-0x4d] = pSVar22;
                  ppvVar43[-0x4e] = pUVar26;
                  ppvVar43[-0x4f] = pvVar13;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_30._0_4_;
                  position.m_Width = (float)extraout_var_30._4_4_;
                  position.m_Height = (float)extraout_var_30._8_4_;
                  pvVar30 = ppvVar43[-0x50];
                  pvVar13 = ppvVar43[-0x4f];
                  pUVar26 = ppvVar43[-0x4e];
                  pSVar22 = ppvVar43[-0x4d];
                }
                ppvVar43[-0x54] = (void *)uVar17;
                ppvVar43[-0x53] = pvVar32;
                ppvVar43[-0x52] = pvVar30;
                ppvVar43[-0x51] = (void *)0x0;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar22,pUVar26,pvVar13);
              }
              iVar31 = *(int *)(iVar8 + 0x28);
              iVar40 = iVar40 + 1;
            } while (iVar31 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar24,__this_03,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar13 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar4 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
    __this_04 = (FrUIText *)(uint)bVar4;
    __this_03 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_03,(void *)0x0);
    iVar8 = *(int *)puVar29;
    uVar33 = 0xffff;
    uVar53 = (ulonglong)CONCAT24(*(ushort *)(iVar8 + 0xac),iVar8) & 0x100ffffffff;
    if (__this_04 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar8 = (int)uVar53;
      if (((uint)(uVar53 >> 0x20) & uVar33) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar24 == (NetworkManager *)0x0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar24,__this_03,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar13 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) {
      uVar53 = func_0x00e899f0();
      uVar33 = extraout_r2_06;
      goto LAB_00203b10;
    }
  }
  pvVar13 = ppvVar43[-0x40];
  ppvVar43[-0x3b] = ppvVar43[-0x3b];
  ppvVar43[-0x3c] = ppvVar43[-0x3c];
  ppvVar43[-0x3d] = ppvVar43[-0x3d];
  ppvVar43[-0x3e] = ppvVar43[-0x3e];
  *ppvVar42 = *ppvVar42;
  if (cRam0141e4a8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar8 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar8;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppvVar43 + -0x42),(void *)0x0,(void *)0x0);
  pvVar30 = ppvVar43[-0xffffffff00000042];
  pvVar32 = ppvVar43[-0xffffffff00000041];
  *(void **)&__this_01[1].m_Visible = ppvVar43[-0x40];
  __this_01[1].m_Rect.m_Width = (float)pvVar30;
  __this_01[1].m_Rect.m_Height = (float)pvVar32;
  pvVar30 = __this_01[1].klass;
  pUVar23 = (UIManager *)0x0;
  if (pvVar30 != (void *)0x0) {
    pUVar23 = *(UIManager **)((int)pvVar30 + 0x24);
  }
  if (pvVar30 != (void *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar23,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  ppvVar43[-0x43] = (void *)0x1e527f;
  ppvVar43[-0x44] = ppvVar43 + -0x3c;
  ppvVar43[-0x45] = (void *)0x141e4a8;
  ppvVar43[-0x46] = (void *)0xf;
  ppvVar43[-0x47] = __this_01;
  ppvVar43[-0x48] = unaff_r11;
  ppvVar43[-0x49] = unaff_r10;
  ppvVar43[-0x4a] = pvVar13;
  pNVar24 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
  }
  puVar29 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pNVar24 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
    if (pNVar24 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar24,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar8 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)__this_01;
    }
    pvVar13 = (void *)(uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x1c);
    if ((pvVar13 != (void *)0x0) && (pNVar24 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar13);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pNVar24 = pRVar18->vUI;
    }
    if (pRVar18 != (Res2DManager *)0x0 && pNVar24 != (NetworkManager *)0x0) {
      if (pNVar24->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)puVar29;
      pUVar28 = *(UnitUI **)((int)&pNVar24[1].port + 1);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        pvVar13 = (void *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          pvVar32 = (void *)UserState::GetCash(pUVar7,(void *)0x0);
          pUVar37 = __this_00->cashNum;
          pvVar30 = extraout_r1;
          if (pUVar37 != (UINumeric *)0x0) {
            ppvVar43[-0x4b] = pvVar32;
            pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppvVar43 + -0x4b);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar30,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar22,(void *)0x0
                                );
            ppvVar43[-0x4d] = (void *)0x0;
            UINumeric::SetNumeric(pUVar37,pUVar28,1,pSVar22,ppvVar43[-0x4d]);
            pvVar30 = extraout_r1_00;
          }
          pUVar37 = __this_00->mithrilNum;
          if (pUVar37 != (UINumeric *)0x0) {
            ppvVar43[-0x4c] = pvVar13;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppvVar43 + -0x4c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar22,(void *)0x0
                                );
            ppvVar43[-0x4d] = (void *)0x0;
            UINumeric::SetNumeric(pUVar37,pUVar28,1,pSVar22,ppvVar43[-0x4d]);
            pvVar30 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar30);
          return;
        }
      }
    }
  }
  pvVar13 = (void *)func_0x00e899f0();
  ppvVar43[-0x4e] = (void *)0x1e554b;
  ppvVar43[-0x4f] = ppvVar43 + -0x44;
  ppvVar43[-0x50] = puVar29;
  ppvVar43[-0x51] = pNVar24;
  ppvVar43[-0x52] = __this_01;
  pUVar7 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141e3a4 = '\x01';
  }
  puVar29 = PTR_DAT_0127e7d4;
  iVar8 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar29;
  }
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar8 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar8 == 0) {
    return;
  }
  if (iVar8 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar9,(void *)0x0);
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18) = 9;
    if (*(int *)((int)pvVar13 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppvVar43 + -0x54,0xd);
    (**(code **)ppvVar43[-0x53])(ppvVar43[-0x54]);
    if (*(int *)((int)pvVar13 + 0x3c) == 0) goto LAB_001e569c;
    pUVar23 = *(UIManager **)(*(int *)((int)pvVar13 + 0x3c) + 0x24);
    if (pUVar23 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar8 = *(int *)puVar29;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar29;
  }
  *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18) = 9;
  if (*(int *)((int)pvVar13 + 0x78) != 0) {
    func_0x00e97d5c(ppvVar43 + -0x54,0xd);
    (**(code **)ppvVar43[-0x53])(ppvVar43[-0x54]);
    iVar8 = *(int *)((int)pvVar13 + 0x3c);
    pUVar23 = (UIManager *)0x0;
    if (iVar8 != 0) {
      pUVar23 = *(UIManager **)(iVar8 + 0x24);
    }
    if (iVar8 != 0 && pUVar23 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar23,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar51 = func_0x00e899f0();
  pvVar30 = (void *)uVar51;
  ppvVar43[-0x55] = LoadingUI::_ctor + 1;
  ppvVar43[-0x56] = ppvVar43 + -0x4f;
  ppvVar43[-0x57] = puVar29;
  ppvVar43[-0x58] = pUVar7;
  ppvVar43[-0x59] = pvVar13;
  System.Object::_ctor(pvVar30,(void *)0x0);
  *(int *)((int)pvVar30 + 8) = (int)((ulonglong)uVar51 >> 0x20);
  *(undefined1 *)((int)pvVar30 + 0x10) = 0;
  return;
}
