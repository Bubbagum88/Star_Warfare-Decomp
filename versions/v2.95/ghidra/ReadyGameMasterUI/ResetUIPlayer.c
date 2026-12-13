// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayer (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fe0fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayer(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  longlong lVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  undefined4 uVar7;
  IAPUI *__this_00;
  UserState *pUVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  UIListPlayer_UIPlayerIcon *pUVar12;
  FrUIText *pFVar13;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar14;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 uVar15;
  Res2DManager *pRVar16;
  float fVar17;
  Lobby *pLVar18;
  Room *pRVar19;
  void *pvVar20;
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
  undefined *puVar29;
  void *extraout_r1_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar30;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  uint uVar31;
  uint extraout_r2_06;
  int extraout_r2_07;
  RoomPlayer *pRVar32;
  UIListPlayer_UIPlayerIcon *unaff_r4;
  UnityEngine_Rect *pUVar33;
  GetRoomDataRequest *__this_02;
  UINumeric *pUVar34;
  UIListPlayer_UIPlayerIcon *unaff_r5;
  UIImage *pUVar35;
  UIListPlayer *pUVar36;
  UIImage *pUVar37;
  StartGameRequest *__this_03;
  FrUIText *unaff_r6;
  int iVar38;
  UIImage **unaff_r7;
  UIListPlayer_UIPlayerIcon *unaff_r8;
  UIListPlayer_UIPlayerIcon *unaff_r10;
  UIListPlayer_UIPlayerIcon *ui;
  undefined4 *unaff_r11;
  undefined1 *puVar39;
  undefined4 unaff_lr;
  int *piVar40;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_06 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect value;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect UVar43;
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
  void *pvVar44;
  float fVar45;
  double dVar46;
  undefined8 uVar47;
  System_TimeSpan SVar48;
  System_TimeSpan __this_09;
  ulonglong uVar49;
  undefined1 auStackY_160 [128];
  undefined1 auStack_b4 [32];
  void *pvStack_94;
  float fStack_90;
  void *pvStack_8c;
  float fStack_88;
  FrUIText *pFStack_84;
  UIListPlayer_UIPlayerIcon *pUStack_80;
  void *pvStack_7c;
  float fStack_78;
  void *pvStack_74;
  float fStack_70;
  longlong alStack_6c [2];
  short asStack_5c [2];
  longlong lStack_58;
  void *pvStack_50;
  UIListPlayer_UIPlayerIcon *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  UIImage *pUStack_18;
  UIImage *pUStack_14;
  
  if (cRam0141e54c == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e54c = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pUVar12 = (UIListPlayer_UIPlayerIcon *)func_0x00e899f0();
    pUStack_14 = (UIImage *)(InitWinInfo + 1);
    unaff_r7 = &pUStack_18;
    unaff_r4 = (UIListPlayer_UIPlayerIcon *)auStack_40;
    puVar39 = auStackY_160 + 0x80;
    pUStack_18 = (UIImage *)(auStack_40 + 0x38);
    if (cRam0141e540 == '\0') {
      uVar15 = func_0x00e8e7f8(0x148);
      *(undefined4 *)PTR_DAT_0127d224 = uVar15;
      uVar15 = func_0x00e8e7f8(0x392);
      *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
      uVar15 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xd);
      unaff_r6 = (FrUIText *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar15;
      uVar15 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar15;
      uVar15 = func_0x00e8f1d0(0x4a6);
      *(undefined4 *)PTR_DAT_0127f07c = uVar15;
      uVar15 = func_0x00e8f1d0(0x4eb);
      *(undefined4 *)PTR_DAT_0127f188 = uVar15;
      uVar15 = func_0x00e8f1d0(0x4ec);
      *(undefined4 *)PTR_DAT_0127f18c = uVar15;
      uVar15 = func_0x00e8f1d0(0x4ed);
      *(undefined4 *)PTR_DAT_0127f190 = uVar15;
      uVar15 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar15;
      uVar15 = func_0x00e8f1d0(0x4ee);
      cRam0141e540 = '\x01';
      *(undefined4 *)PTR_DAT_0127f194 = uVar15;
    }
    pvVar20 = (void *)0x0;
    fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar45 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    lStack_58 = (ulonglong)(uint)fVar17 << 0x20;
    pUStack_4c = (UIListPlayer_UIPlayerIcon *)fVar45;
    pvStack_50 = pvVar44;
    asStack_5c[0] = 0;
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      unaff_r4 = pRVar16->vUI;
    }
    unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x141e540;
    unaff_r8 = pUVar12;
    if (pRVar16 != (Res2DManager *)0x0 && unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)unaff_r4->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UIListPlayer_UIPlayerIcon *)(unaff_r4->m_ClipRect).m_YMin;
      pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar16 != (Res2DManager *)0x0) {
        unaff_r4 = pRVar16->vUI;
      }
      unaff_r10 = ui;
      if (pRVar16 != (Res2DManager *)0x0 && unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
        if ((uint)unaff_r4->m_Id < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = (FrUIText *)PTR_DAT_0127d224;
        pUVar28 = (UnitUI *)(unaff_r4->m_userNamePos).m_Height;
        pFVar13 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (undefined4 *)0x0;
        FrUIText::_ctor(pFVar13,(void *)0x0);
        (pUVar12->m_userNamePos).m_XMin = (float)pFVar13;
        pUVar34 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar34,(void *)0x0);
        (pUVar12->m_userNamePos).m_YMin = (float)pUVar34;
        pFVar13 = (FrUIText *)func_0x00e919f4(unaff_r6->klass);
        FrUIText::_ctor(pFVar13,(void *)0x0);
        (pUVar12->m_userNamePos).m_Width = (float)pFVar13;
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        (pUVar12->m_userNamePos).m_Height = (float)unaff_r5;
        unaff_r4 = ui;
        if (ui != (UIListPlayer_UIPlayerIcon *)0x0) {
          UVar43 = UnitUI::GetModulePositionRect((UnitUI *)alStack_6c,(int)ui,0,0,(void *)0x36);
          lStack_58 = alStack_6c[0];
          lVar3 = lStack_58;
          pvStack_50 = (void *)(undefined4)alStack_6c[1];
          pUStack_4c = (UIListPlayer_UIPlayerIcon *)alStack_6c[1]._4_4_;
          uVar47 = _pvStack_50;
          pFVar13 = (FrUIText *)(pUVar12->m_userNamePos).m_XMin;
          unaff_r5 = (UIListPlayer_UIPlayerIcon *)alStack_6c;
          if (pFVar13 != (FrUIText *)0x0) {
            lStack_58._0_4_ = (void *)alStack_6c[0];
            pvVar14 = (void *)lStack_58;
            pUStack_4c = (UIListPlayer_UIPlayerIcon *)((ulonglong)alStack_6c[1] >> 0x20);
            unaff_r4 = pUStack_4c;
            lStack_58 = lVar3;
            _pvStack_50 = uVar47;
            FrUIText::set_Rect(pFVar13,UVar43,pvVar14);
            pFVar13 = (FrUIText *)(pUVar12->m_userNamePos).m_XMin;
            unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
            if (pFVar13 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar13,2,(void *)0x0);
              puVar29 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                UVar43.m_XMin = (float)func_0x00e97f1c();
                UVar43.m_YMin = (float)extraout_var._0_4_;
                UVar43.m_Width = (float)extraout_var._4_4_;
                UVar43.m_Height = (float)extraout_var._8_4_;
              }
              pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar18 != (Lobby *)0x0) {
                bVar5 = Lobby::get_WinCondition(pLVar18,(void *)0x0);
                puVar2 = PTR_DAT_0127ccd8;
                unaff_r6 = (FrUIText *)(pUVar12->m_userNamePos).m_XMin;
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (bVar5 == 1) {
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    UVar43.m_XMin = (float)func_0x00e97f1c();
                    UVar43.m_YMin = (float)extraout_var_00._0_4_;
                    UVar43.m_Width = (float)extraout_var_00._4_4_;
                    UVar43.m_Height = (float)extraout_var_00._8_4_;
                    iVar9 = *(int *)puVar2;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar9 + 0x188);
                  unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x18c);
                  unaff_r5 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 400);
                  UnityEngine.Rect::get_width(UVar43,&lStack_58);
                  if (unaff_r6 != (FrUIText *)0x0) {
                    __this_04._8_8_ = extraout_var_01._4_8_;
                    __this_04.m_YMin = (float)extraout_r0;
                    __this_04.m_XMin = (float)extraout_r0;
                    FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_04,
                                  width,unaff_r10);
                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                      __this_04.m_XMin = (float)func_0x00e97f1c();
                      __this_04.m_YMin = (float)extraout_var_02._0_4_;
                      __this_04.m_Width = (float)extraout_var_02._4_4_;
                      __this_04.m_Height = (float)extraout_var_02._8_4_;
                    }
                    pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar18 != (Lobby *)0x0) {
                      asStack_5c[0] = Lobby::get_WinValue(pLVar18,(void *)0x0);
                      pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                      if (pUVar34 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar34,0,(void *)0x0);
                        pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                        if (pUVar34 != (UINumeric *)0x0) {
                          unaff_r11 = (undefined4 *)0x0;
                          UINumeric::set_SpacingOffsetX(pUVar34,__this_04.m_XMin,(void *)0xc0e00000)
                          ;
                          pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                          pSVar22 = System.Int16::ToString((short)asStack_5c,(void *)0x0);
                          unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
                          if (pUVar34 != (UINumeric *)0x0) {
                            UINumeric::SetNumeric(pUVar34,pUVar28,0,pSVar22,(void *)0x0);
                            unaff_r4 = (UIListPlayer_UIPlayerIcon *)(pUVar12->m_userNamePos).m_YMin;
                            __this_05.m_XMin =
                                 UnityEngine.Rect::get_xMax
                                           (__this_04,(UIListPlayer_UIPlayerIcon *)&lStack_58);
                            __this_05.m_YMin = (float)extraout_var_03._0_4_;
                            __this_05.m_Width = (float)extraout_var_03._4_4_;
                            __this_05.m_Height = (float)extraout_var_03._8_4_;
                            UnityEngine.Rect::get_yMin
                                      (__this_05,(UIListPlayer_UIPlayerIcon *)&lStack_58);
                            unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x41c80000;
                            __this_06._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                0x4120000041200000,2);
                            __this_06._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0xc1000000c1000000,2);
                            pvStack_7c = pvVar20;
                            fStack_78 = fVar17;
                            pvStack_74 = pvVar44;
                            fStack_70 = fVar45;
                            UnityEngine.Rect::_ctor(__this_06,left,top,width_02,height,&pvStack_7c);
                            unaff_r5 = (UIListPlayer_UIPlayerIcon *)&lStack_58;
                            unaff_r6 = extraout_r0_00;
                            if (unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
                              pvVar20 = pvStack_7c;
                              goto LAB_002028c0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    UVar43.m_XMin = (float)func_0x00e97f1c();
                    UVar43.m_YMin = (float)extraout_var_04._0_4_;
                    UVar43.m_Width = (float)extraout_var_04._4_4_;
                    UVar43.m_Height = (float)extraout_var_04._8_4_;
                    iVar9 = *(int *)puVar2;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar9 + 0x188);
                  unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x18c);
                  unaff_r5 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 400);
                  UnityEngine.Rect::get_width(UVar43,&lStack_58);
                  if (unaff_r6 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_05._4_8_;
                    color.g = (float)extraout_r0_02;
                    color.r = (float)extraout_r0_02;
                    FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,unaff_r10);
                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_06;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar18 != (Lobby *)0x0) {
                      sVar6 = Lobby::get_WinValue(pLVar18,(void *)0x0);
                      auVar41._4_12_ = color._4_12_;
                      auVar41._0_4_ = 0x42700000;
                      uVar47 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
                      uVar47 = FloatVectorMult(uVar47,auVar41._0_8_,2,0x20);
                      auVar42._8_8_ = color._8_8_;
                      auVar42._0_8_ = FPToFixed(uVar47,0,0,3,0x20);
                      unaff_r6 = (FrUIText *)auVar42._0_8_;
                      if ((int)unaff_r6 < 0) {
                        unaff_r6 = (FrUIText *)0x0;
                      }
                      pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                      if (pUVar34 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar34,0,(void *)0x0);
                        pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                        if (pUVar34 != (UINumeric *)0x0) {
                          iVar9 = (int)((longlong)(int)unaff_r6 * -0x77777777 +
                                        (ZEXT48(unaff_r6) << 0x20) >> 0x20);
                          unaff_r10 = (UIListPlayer_UIPlayerIcon *)((iVar9 >> 5) - (iVar9 >> 0x1f));
                          UINumeric::set_SpacingOffsetX(pUVar34,auVar42._0_4_,(void *)0xc0e00000);
                          unaff_r11 = (undefined4 *)PTR_DAT_0127c318;
                          pUVar34 = (UINumeric *)(pUVar12->m_userNamePos).m_YMin;
                          pUStack_80 = unaff_r10;
                          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pUStack_80);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          unaff_r4 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127f190;
                          unaff_r6 = (FrUIText *)((int)unaff_r6 + (int)unaff_r10 * -0x3c);
                          unaff_r5 = (UIListPlayer_UIPlayerIcon *)
                                     System.String::Format
                                               ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                                pvVar14,(void *)0x0);
                          pFStack_84 = unaff_r6;
                          pvVar14 = (void *)func_0x00e91990(*unaff_r11,&pFStack_84);
                          __this_07.m_YMin = (float)extraout_var_07._0_4_;
                          __this_07.m_Width = (float)extraout_var_07._4_4_;
                          __this_07.m_Height = (float)extraout_var_07._8_4_;
                          __this_07.m_XMin = extraout_s0;
                          pSVar22 = System.String::Format
                                              ((void *)0x0,unaff_r4->klass,pvVar14,(void *)0x0);
                          pSVar22 = System.String::Concat
                                              ((void *)0x0,(System_String *)unaff_r5,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar22,
                                               (void *)0x0);
                          unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
                          if (pUVar34 != (UINumeric *)0x0) {
                            unaff_r11 = (undefined4 *)0x0;
                            UINumeric::SetNumeric(pUVar34,pUVar28,0,pSVar22,(void *)0x0);
                            unaff_r5 = (UIListPlayer_UIPlayerIcon *)&lStack_58;
                            unaff_r4 = (UIListPlayer_UIPlayerIcon *)(pUVar12->m_userNamePos).m_YMin;
                            __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,unaff_r5);
                            __this_08.m_YMin = (float)extraout_var_08._0_4_;
                            __this_08.m_Width = (float)extraout_var_08._4_4_;
                            __this_08.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_08,unaff_r5);
                            unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x41c80000;
                            __this_06._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                            __this_06._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                0xc1000000c1000000,2);
                            pvStack_94 = pvVar20;
                            fStack_90 = fVar17;
                            pvStack_8c = pvVar44;
                            fStack_88 = fVar45;
                            UnityEngine.Rect::_ctor
                                      (__this_06,left_00,top_00,width_03,height_00,&pvStack_94);
                            unaff_r6 = extraout_r0_03;
                            unaff_r8 = pUVar12;
                            if (unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
                              pvVar20 = pvStack_94;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)unaff_r4,__this_06,pvVar20);
                              unaff_r5 = (UIListPlayer_UIPlayerIcon *)(auStack_b4 + 0x10);
                              unaff_r11 = (undefined4 *)0x0;
                              unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x37;
                              value = UnitUI::GetModulePositionRect
                                                ((UnitUI *)unaff_r5,(int)ui,0,0,(void *)0x37);
                              lStack_58 = auStack_b4._16_8_;
                              lVar3 = lStack_58;
                              pvStack_50 = (void *)auStack_b4._24_4_;
                              pUStack_4c = (UIListPlayer_UIPlayerIcon *)auStack_b4._28_4_;
                              uVar47 = _pvStack_50;
                              pFVar13 = (FrUIText *)(pUVar12->m_userNamePos).m_Width;
                              unaff_r8 = pUVar12;
                              if (pFVar13 != (FrUIText *)0x0) {
                                lStack_58._0_4_ = auStack_b4._16_4_;
                                pvVar20 = (void *)lStack_58;
                                pUStack_4c = auStack_b4._28_4_;
                                unaff_r10 = pUStack_4c;
                                lStack_58 = lVar3;
                                _pvStack_50 = uVar47;
                                FrUIText::set_Rect(pFVar13,value,pvVar20);
                                pFVar13 = (FrUIText *)(pUVar12->m_userNamePos).m_Width;
                                if (pFVar13 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(pFVar13,2,(void *)0x0);
                                  unaff_r6 = (FrUIText *)(pUVar12->m_userNamePos).m_Width;
                                  iVar9 = *(int *)puVar2;
                                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar9 + 0x60) == 0)) {
                                    value.m_XMin = (float)func_0x00e97f1c();
                                    value.m_YMin = (float)extraout_var_09._0_4_;
                                    value.m_Width = (float)extraout_var_09._4_4_;
                                    value.m_Height = (float)extraout_var_09._8_4_;
                                    iVar9 = *(int *)puVar2;
                                  }
                                  iVar9 = *(int *)(iVar9 + 0x50);
                                  unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
                                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x184);
                                  unaff_r11 = *(undefined4 **)(iVar9 + 0x188);
                                  unaff_r5 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 0x18c);
                                  unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(iVar9 + 400);
                                  UnityEngine.Rect::get_width(value,&lStack_58);
                                  if (unaff_r6 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_10._4_8_;
                                    color_00.g = (float)extraout_r0_05;
                                    color_00.r = (float)extraout_r0_05;
                                    FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,unaff_r10);
                                    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    unaff_r4 = pUVar12;
                                    unaff_r5 = ui;
                                    if (pLVar18 != (Lobby *)0x0) {
                                      bVar5 = Lobby::get_AutoBalance(pLVar18,(void *)0x0);
                                      pUVar35 = (UIImage *)(pUVar12->m_userNamePos).m_Height;
                                      if (pUVar35 != (UIImage *)0x0) {
                                        if (bVar5 == 1) {
                                          iVar9 = 0x38;
                                        }
                                        else {
                                          iVar9 = 0x39;
                                        }
                                        UIImage::AddObject(pUVar35,(UnitUI *)ui,0,iVar9,(void *)0x0)
                                        ;
                                        unaff_r5 = (UIListPlayer_UIPlayerIcon *)
                                                   (pUVar12->m_userNamePos).m_Height;
                                        if (unaff_r5 != (UIListPlayer_UIPlayerIcon *)0x0) {
                                          unaff_r11 = (undefined4 *)0x0;
                                          UVar43 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_b4,unaff_r5);
                                          UIImage::set_Rect((UIImage *)unaff_r5,UVar43,
                                                            (void *)auStack_b4._0_4_);
                                          pvVar20 = pUVar12->m_Parent;
                                          iVar9 = extraout_r2;
                                          if (pvVar20 != (void *)0x0) {
                                            iVar9 = *(int *)((int)pvVar20 + 0x24);
                                          }
                                          unaff_r10 = (UIListPlayer_UIPlayerIcon *)auStack_b4._12_4_
                                          ;
                                          if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                            unaff_r5 = (UIListPlayer_UIPlayerIcon *)
                                                       (pUVar12->m_userNamePos).m_XMin;
                                            func_0x00e97d5c(&fStack_48,6);
                                            (*(code *)*puStack_44)(fStack_48,unaff_r5);
                                            pvVar20 = pUVar12->m_Parent;
                                            iVar9 = extraout_r2_00;
                                            if (pvVar20 != (void *)0x0) {
                                              iVar9 = *(int *)((int)pvVar20 + 0x24);
                                            }
                                            if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                              unaff_r5 = (UIListPlayer_UIPlayerIcon *)
                                                         (pUVar12->m_userNamePos).m_YMin;
                                              func_0x00e97d5c(&fStack_48,6);
                                              (*(code *)*puStack_44)(fStack_48,unaff_r5);
                                              pvVar20 = pUVar12->m_Parent;
                                              iVar9 = extraout_r2_01;
                                              if (pvVar20 != (void *)0x0) {
                                                iVar9 = *(int *)((int)pvVar20 + 0x24);
                                              }
                                              if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                                unaff_r5 = (UIListPlayer_UIPlayerIcon *)
                                                           (pUVar12->m_userNamePos).m_Width;
                                                func_0x00e97d5c(&fStack_48,6);
                                                (*(code *)*puStack_44)(fStack_48,unaff_r5);
                                                pvVar20 = pUVar12->m_Parent;
                                                iVar9 = extraout_r2_02;
                                                if (pvVar20 != (void *)0x0) {
                                                  iVar9 = *(int *)((int)pvVar20 + 0x24);
                                                }
                                                if (pvVar20 != (void *)0x0 && iVar9 != 0) {
                                                  fVar17 = (pUVar12->m_userNamePos).m_Height;
                                                  func_0x00e97d5c(&fStack_48,6);
                                                  (*(code *)*puStack_44)(fStack_48,fVar17);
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
          }
        }
      }
    }
    unaff_lr = 0x202aa9;
    func_0x00e899f0();
    __this = (ReadyGameMasterUI *)-(int)unaff_r6;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    *(undefined4 *)(puVar39 + -4) = unaff_lr;
    *(UIImage ***)(puVar39 + -8) = unaff_r7;
    *(FrUIText **)(puVar39 + -0xc) = unaff_r6;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x10) = unaff_r5;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x14) = unaff_r4;
    unaff_r7 = (UIImage **)(puVar39 + -8);
    *(undefined4 **)(puVar39 + -0x18) = unaff_r11;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x1c) = unaff_r10;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x20) = unaff_r8;
    *(ReadyGameMasterUI **)(puVar39 + -0x3c) = __this;
    unaff_r4 = (UIListPlayer_UIPlayerIcon *)0x141e550;
    if (cRam0141e550 == '\0') {
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar15;
      uVar15 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
      uVar15 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
      uVar15 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
      cRam0141e550 = '\x01';
    }
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      unaff_r4 = pRVar16->vUI;
    }
    if (pRVar16 != (Res2DManager *)0x0 && unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)unaff_r4->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar17 = (unaff_r4->m_ClipRect).m_YMin;
      *(float *)(puVar39 + -0x44) = fVar17;
      if (fVar17 == 0.0) {
        return;
      }
      if (*(UIListPlayer **)(*(int *)(puVar39 + -0x3c) + 0x28) == (UIListPlayer *)0x0) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar39 + -0x3c) + 0x28),(void *)0x0);
      unaff_r4 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar18 != (Lobby *)0x0) {
        pRVar19 = Lobby::GetCurrentRoom(pLVar18,(void *)0x0);
        pvVar20 = extraout_r1_02;
        if (pRVar19 == (Room *)0x0) goto LAB_00202e68;
        *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x54) = unaff_r4;
        pvVar20 = Room::GetAllPlayers(pRVar19,(void *)0x0);
        unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
        *(void **)(puVar39 + -0x40) = pvVar20;
        *(int *)(puVar39 + -0x4c) = (int)pvVar20 + 0x10;
        unaff_r11 = (undefined4 *)0x0;
        unaff_r4 = (UIListPlayer_UIPlayerIcon *)0x0;
        *(undefined **)(puVar39 + -0x48) = PTR_DAT_0127efa8;
        *(undefined **)(puVar39 + -0x50) = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)
                     func_0x00e919f4(**(undefined4 **)(puVar39 + -0x48));
          UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
          unaff_r5 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
          if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
            unaff_r8->m_background = (UIImage *)unaff_r5;
          }
          if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 ||
              unaff_r5 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00202e76;
          unaff_r6 = (FrUIText *)0x0;
          *(undefined4 *)(puVar39 + -0x5c) = 0;
          UIImage::AddObject((UIImage *)unaff_r5,*(UnitUI **)(puVar39 + -0x44),0,
                             (int)&unaff_r4->m_Enable,*(void **)(puVar39 + -0x5c));
          pUVar35 = unaff_r8->m_background;
          unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
          if (pUVar35 == (UIImage *)0x0) goto LAB_00202e76;
          UVar43 = UIImage::GetObjectRect((UIImage *)(puVar39 + -0x38),pUVar35);
          *(undefined4 *)(puVar39 + -0x5c) = *(undefined4 *)(puVar39 + -0x2c);
          *(undefined4 *)(puVar39 + -0x58) = 0;
          UIImage::set_Rect(pUVar35,UVar43,*(void **)(puVar39 + -0x38));
          pUVar35 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor(pUVar35,(void *)0x0);
          unaff_r8->m_rankIcon = pUVar35;
          unaff_r5 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
          unaff_r8->m_flagIcon = (UIImage *)unaff_r5;
          UIControl::set_Id((UIControl *)unaff_r8,(int)unaff_r4,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)(*(int *)(puVar39 + -0x3c) + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(puVar39 + -0x28,0x11);
          color_01.r = (float)(*(code *)**(undefined4 **)(puVar39 + -0x24))
                                        (*(undefined4 *)(puVar39 + -0x28),unaff_r8);
          color_01.g = (float)extraout_var_11._0_4_;
          color_01.b = (float)extraout_var_11._4_4_;
          color_01.a = (float)extraout_var_11._8_4_;
          if ((*(int *)(puVar39 + -0x40) != 0) &&
             ((int)unaff_r4 < (int)*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar39 + -0x40) + 0xc))
             ) {
            if (*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar39 + -0x40) + 0xc) <= unaff_r4) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_12._0_4_;
              color_01.b = (float)extraout_var_12._4_4_;
              color_01.a = (float)extraout_var_12._8_4_;
            }
            if (*(int *)(*(int *)(puVar39 + -0x4c) + (int)unaff_r4 * 4) != 0) {
              pUVar36 = *(UIListPlayer **)(*(int *)(puVar39 + -0x3c) + 0x28);
              if (*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar39 + -0x40) + 0xc) <= unaff_r4) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_13._0_4_;
                color_01.b = (float)extraout_var_13._4_4_;
                color_01.a = (float)extraout_var_13._8_4_;
              }
              unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
              if (pUVar36 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar32 = *(RoomPlayer **)(*(int *)(puVar39 + -0x4c) + (int)unaff_r4 * 4);
              *(undefined4 *)(puVar39 + -0x5c) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar36,(int)unaff_r4,*(UnitUI **)(puVar39 + -0x44),pRVar32,
                         *(void **)(puVar39 + -0x5c));
              unaff_r5 = (UIListPlayer_UIPlayerIcon *)unaff_r8->m_flagIcon;
              iVar9 = **(int **)(puVar39 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
                unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x3c);
              }
              else {
                unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x3c);
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_14._0_4_;
                color_01.b = (float)extraout_var_14._4_4_;
                color_01.a = (float)extraout_var_14._8_4_;
                iVar9 = **(int **)(puVar39 + -0x50);
              }
              unaff_r6 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0x254);
              if (unaff_r6 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((UIListPlayer_UIPlayerIcon *)unaff_r6->m_Id <= unaff_r4) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_15._0_4_;
                color_01.b = (float)extraout_var_15._4_4_;
                color_01.a = (float)extraout_var_15._8_4_;
              }
              if (unaff_r5 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00202e76;
              pvVar20 = *(void **)((int)unaff_r11 + (int)(&unaff_r6->klass + 4));
              *(undefined4 *)(puVar39 + -0x5c) =
                   *(undefined4 *)((int)unaff_r11 + (int)(&unaff_r6->klass + 7));
              *(undefined4 *)(puVar39 + -0x58) = 0;
              UIImage::SetColor((UIImage *)unaff_r5,color_01,pvVar20);
              *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x3c) = unaff_r8;
            }
          }
          unaff_r6 = (FrUIText *)0x0;
          unaff_r4 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r4->klass + 1);
          unaff_r11 = unaff_r11 + 4;
        } while ((int)unaff_r4 < 6);
        unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
          iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
          pvVar20 = unaff_r4->klass;
          unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar39 + -0x3c) + 0x18);
          if (iVar9 == 1) {
            if (((*(ushort *)((int)pvVar20 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar18 != (Lobby *)0x0) {
              unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar18,(void *)0x0);
              uVar31 = (uint)bVar5;
              if (unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
                *(undefined4 *)(puVar39 + -0x5c) = 0;
                pUVar28 = *(UnitUI **)(puVar39 + -0x44);
                iVar30 = 3;
                goto LAB_00202e64;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar20 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar18 != (Lobby *)0x0) {
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar18,(void *)0x0);
              unaff_r6 = (FrUIText *)PTR_DAT_0127cb44;
              unaff_r5 = (UIListPlayer_UIPlayerIcon *)(uint)bVar5;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
                iVar30 = 4;
                iVar9 = *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
                *(undefined4 *)(puVar39 + -0x5c) = 0;
                pUVar28 = *(UnitUI **)(puVar39 + -0x44);
                uVar31 = (int)unaff_r5 - iVar9;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)unaff_r4,pUVar28,iVar30,uVar31,
                                    *(void **)(puVar39 + -0x5c));
                pvVar20 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(*(ReadyGameMasterUI **)(puVar39 + -0x3c),pvVar20);
                return;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    unaff_lr = 0x202e7b;
    __this = (ReadyGameMasterUI *)func_0x00e899f0();
    puVar39 = puVar39 + -0x5c;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    *(undefined4 *)(puVar39 + -4) = unaff_lr;
    *(UIImage ***)(puVar39 + -8) = unaff_r7;
    *(FrUIText **)(puVar39 + -0xc) = unaff_r6;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x10) = unaff_r5;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x14) = unaff_r4;
    unaff_r7 = (UIImage **)(puVar39 + -8);
    *(undefined4 **)(puVar39 + -0x18) = unaff_r11;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x1c) = unaff_r10;
    *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x20) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)(puVar39 + -0x68);
    *(ReadyGameMasterUI **)(puVar39 + -0x4c) = __this;
    unaff_r4 = (UIListPlayer_UIPlayerIcon *)0x141e558;
    if (cRam0141e558 == '\0') {
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar15;
      uVar15 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
      uVar15 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
      cRam0141e558 = '\x01';
    }
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      unaff_r4 = pRVar16->vUI;
    }
    if (pRVar16 != (Res2DManager *)0x0 && unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)unaff_r4->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar17 = (unaff_r4->m_ClipRect).m_YMin;
      *(float *)(puVar39 + -0x50) = fVar17;
      if ((fVar17 == 0.0) ||
         (*(UIListPlayer **)(*(int *)(puVar39 + -0x4c) + 0x28) == (UIListPlayer *)0x0)) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar39 + -0x4c) + 0x28),(void *)0x0);
      unaff_r4 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar18 != (Lobby *)0x0) {
        *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x60) = unaff_r4;
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
        pRVar19 = Lobby::GetCurrentRoom(pLVar18,(void *)0x0);
        if (pRVar19 == (Room *)0x0) {
          return;
        }
        unaff_r6 = Room::GetAllPlayers(pRVar19,(void *)0x0);
        unaff_r11 = (undefined4 *)PTR_DAT_0127d3a0;
        *(UnityEngine_Rect **)(puVar39 + -0x58) = &unaff_r6->m_Rect;
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        *(undefined **)(puVar39 + -0x54) = PTR_DAT_0127efa8;
        *(undefined **)(puVar39 + -0x5c) = PTR_DAT_0127ccd8;
        do {
          unaff_r10 = (UIListPlayer_UIPlayerIcon *)
                      func_0x00e919f4(**(undefined4 **)(puVar39 + -0x54));
          UIListPlayer.UIPlayerIcon::_ctor(unaff_r10,(void *)0x0);
          unaff_r4 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)unaff_r4,(void *)0x0);
          if (unaff_r10 != (UIListPlayer_UIPlayerIcon *)0x0) {
            unaff_r10->m_background = (UIImage *)unaff_r4;
          }
          if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0 ||
              unaff_r4 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
          *(undefined4 *)(puVar39 + -0x68) = 0;
          UIImage::AddObject((UIImage *)unaff_r4,*(UnitUI **)(puVar39 + -0x50),1,(int)unaff_r8,
                             *(void **)(puVar39 + -0x68));
          pUVar35 = unaff_r10->m_background;
          unaff_r4 = (UIListPlayer_UIPlayerIcon *)0x0;
          if (pUVar35 == (UIImage *)0x0) goto LAB_002031e8;
          UVar43 = UIImage::GetObjectRect((UIImage *)(puVar39 + -0x38),pUVar35);
          *(undefined4 *)(puVar39 + -0x68) = *(undefined4 *)(puVar39 + -0x2c);
          *(undefined4 *)(puVar39 + -100) = 0;
          UIImage::set_Rect(pUVar35,UVar43,*(void **)(puVar39 + -0x38));
          pUVar35 = (UIImage *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor(pUVar35,(void *)0x0);
          unaff_r10->m_rankIcon = pUVar35;
          unaff_r4 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)unaff_r4,(void *)0x0);
          unaff_r10->m_flagIcon = (UIImage *)unaff_r4;
          UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
          if (unaff_r10->m_background == (UIImage *)0x0) goto LAB_002031e8;
          UVar43 = UIImage::get_Rect((UIImage *)(puVar39 + -0x48),unaff_r10->m_background);
          unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x3c);
          *(UIListPlayer_UIPlayerIcon **)(puVar39 + -0x68) = unaff_r4;
          *(undefined4 *)(puVar39 + -100) = 0;
          UIControl::set_Rect((UIControl *)unaff_r10,UVar43,*(void **)(puVar39 + -0x48));
          if (*(int *)(*(int *)(puVar39 + -0x4c) + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(puVar39 + -0x28,0x11);
          color_02.r = (float)(*(code *)**(undefined4 **)(puVar39 + -0x24))
                                        (*(undefined4 *)(puVar39 + -0x28),unaff_r10);
          color_02.g = (float)extraout_var_16._0_4_;
          color_02.b = (float)extraout_var_16._4_4_;
          color_02.a = (float)extraout_var_16._8_4_;
          if ((unaff_r6 != (FrUIText *)0x0) && ((int)unaff_r8 < unaff_r6->m_Id)) {
            if ((UIListPlayer_UIPlayerIcon *)unaff_r6->m_Id <= unaff_r8) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_17._0_4_;
              color_02.b = (float)extraout_var_17._4_4_;
              color_02.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)(*(int *)(puVar39 + -0x58) + (int)unaff_r8 * 4) != 0) {
              pUVar36 = *(UIListPlayer **)(*(int *)(puVar39 + -0x4c) + 0x28);
              if ((UIListPlayer_UIPlayerIcon *)unaff_r6->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_18._0_4_;
                color_02.b = (float)extraout_var_18._4_4_;
                color_02.a = (float)extraout_var_18._8_4_;
              }
              unaff_r4 = (UIListPlayer_UIPlayerIcon *)0x0;
              if (pUVar36 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar32 = *(RoomPlayer **)(*(int *)(puVar39 + -0x58) + (int)unaff_r8 * 4);
              *(undefined4 *)(puVar39 + -0x68) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar36,(int)unaff_r8,*(UnitUI **)(puVar39 + -0x50),pRVar32,
                         *(void **)(puVar39 + -0x68));
              unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r10->m_flagIcon;
              iVar9 = **(int **)(puVar39 + -0x5c);
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_21._0_4_;
                  color_02.b = (float)extraout_var_21._4_4_;
                  color_02.a = (float)extraout_var_21._8_4_;
                  iVar9 = **(int **)(puVar39 + -0x5c);
                }
                unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r4 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                if (unaff_r4->m_Id == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_22._0_4_;
                  color_02.b = (float)extraout_var_22._4_4_;
                  color_02.a = (float)extraout_var_22._8_4_;
                }
                if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                pUVar33 = &unaff_r4->m_Rect;
              }
              else {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_19._0_4_;
                  color_02.b = (float)extraout_var_19._4_4_;
                  color_02.a = (float)extraout_var_19._8_4_;
                  iVar9 = **(int **)(puVar39 + -0x5c);
                }
                unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(iVar9 + 0x50) + 600);
                if (unaff_r4 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                if ((uint)unaff_r4->m_Id < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_20._0_4_;
                  color_02.b = (float)extraout_var_20._4_4_;
                  color_02.a = (float)extraout_var_20._8_4_;
                }
                if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                pUVar33 = (UnityEngine_Rect *)&unaff_r4->m_Visible;
              }
              pvVar20 = (void *)pUVar33->m_XMin;
              *(float *)(puVar39 + -0x68) = pUVar33->m_Height;
              *(undefined4 *)(puVar39 + -100) = 0;
              UIImage::SetColor((UIImage *)unaff_r10,color_02,pvVar20);
            }
          }
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        unaff_r4 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar39 + -0x4c) + 0x18);
        if (((*(byte *)(**(int **)(puVar39 + -0x60) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)(puVar39 + -0x60) + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar18 != (Lobby *)0x0) {
          bVar5 = Lobby::GetCurrentRoomMapID(pLVar18,(void *)0x0);
          unaff_r5 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cb44;
          unaff_r6 = (FrUIText *)(uint)bVar5;
          iVar9 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)unaff_r5;
          }
          if (unaff_r4 != (UIListPlayer_UIPlayerIcon *)0x0) {
            iVar30 = *(int *)(*(int *)(iVar9 + 0x50) + 0x60);
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
            *(undefined4 *)(puVar39 + -0x68) = 0;
            UIImage::SetTexture((UIImage *)unaff_r4,*(UnitUI **)(puVar39 + -0x50),5,
                                (int)((int)unaff_r6 + (-iVar9 - iVar30)),*(void **)(puVar39 + -0x68)
                               );
            return;
          }
        }
      }
    }
LAB_002031e8:
    unaff_lr = 0x2031ed;
    __this = (ReadyGameMasterUI *)func_0x00e899f0();
  }
  else {
    bVar4 = GameMode::IsCoopMode(pGVar11,(void *)0x0);
    puVar29 = PTR_DAT_0127cb14;
    if (bVar4) {
      puVar39 = (undefined1 *)register0x00000054;
      goto ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
    if (iVar9 == 4) {
LAB_00202258:
      puVar39 = (undefined1 *)register0x00000054;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
    if (iVar9 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
    if (iVar9 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
    if (iVar9 == 9) goto LAB_00202258;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(UIImage ***)((int)register0x00000054 + -8) = unaff_r7;
  *(FrUIText **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x20) = unaff_r8;
  *(ReadyGameMasterUI **)((int)register0x00000054 + -0x40) = __this;
  pUVar35 = (UIImage *)0x141e554;
  if (cRam0141e554 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    cRam0141e554 = '\x01';
  }
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pUVar35 = pRVar16->vUI;
  }
  if (pRVar16 != (Res2DManager *)0x0 && pUVar35 != (UIImage *)0x0) {
    if ((uint)pUVar35->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar17 = (pUVar35->m_ClipRect).m_YMin;
    *(float *)((int)register0x00000054 + -0x44) = fVar17;
    if ((fVar17 == 0.0) ||
       (*(UIListPlayer **)(*(int *)((int)register0x00000054 + -0x40) + 0x28) == (UIListPlayer *)0x0)
       ) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(*(int *)((int)register0x00000054 + -0x40) + 0x28),
                        (void *)0x0);
    pUVar35 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar18 != (Lobby *)0x0) {
      *(UIImage **)((int)register0x00000054 + -0x54) = pUVar35;
      pRVar19 = Lobby::GetCurrentRoom(pLVar18,(void *)0x0);
      if (pRVar19 == (Room *)0x0) {
        return;
      }
      pvVar20 = Room::GetAllPlayers(pRVar19,(void *)0x0);
      unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
      *(void **)((int)register0x00000054 + -0x3c) = pvVar20;
      *(int *)((int)register0x00000054 + -0x4c) = (int)pvVar20 + 0x10;
      unaff_r11 = (undefined4 *)0x0;
      pUVar35 = (UIImage *)0x0;
      *(undefined **)((int)register0x00000054 + -0x48) = PTR_DAT_0127efa8;
      *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)
                   func_0x00e919f4(**(undefined4 **)((int)register0x00000054 + -0x48));
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r8->m_background = (UIImage *)unaff_r5;
        }
        if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 ||
            unaff_r5 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00203516;
        unaff_r6 = (FrUIText *)0x0;
        *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
        UIImage::AddObject((UIImage *)unaff_r5,*(UnitUI **)((int)register0x00000054 + -0x44),2,
                           (int)pUVar35,*(void **)((int)register0x00000054 + -0x5c));
        pUVar37 = unaff_r8->m_background;
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
        if (pUVar37 == (UIImage *)0x0) goto LAB_00203516;
        UVar43 = UIImage::GetObjectRect((UIImage *)((int)register0x00000054 + -0x38),pUVar37);
        *(undefined4 *)((int)register0x00000054 + -0x5c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
        UIImage::set_Rect(pUVar37,UVar43,*(void **)((int)register0x00000054 + -0x38));
        pUVar37 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar37,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar37;
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        unaff_r8->m_flagIcon = (UIImage *)unaff_r5;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar35,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)(*(int *)((int)register0x00000054 + -0x40) + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x11);
        color_03.r = (float)(*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                      (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r8);
        color_03.g = (float)extraout_var_23._0_4_;
        color_03.b = (float)extraout_var_23._4_4_;
        color_03.a = (float)extraout_var_23._8_4_;
        if ((*(int *)((int)register0x00000054 + -0x3c) != 0) &&
           ((int)pUVar35 < (int)*(UIImage **)(*(int *)((int)register0x00000054 + -0x3c) + 0xc))) {
          if (*(UIImage **)(*(int *)((int)register0x00000054 + -0x3c) + 0xc) <= pUVar35) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_24._0_4_;
            color_03.b = (float)extraout_var_24._4_4_;
            color_03.a = (float)extraout_var_24._8_4_;
          }
          if (*(int *)(*(int *)((int)register0x00000054 + -0x4c) + (int)pUVar35 * 4) != 0) {
            pUVar36 = *(UIListPlayer **)(*(int *)((int)register0x00000054 + -0x40) + 0x28);
            if (*(UIImage **)(*(int *)((int)register0x00000054 + -0x3c) + 0xc) <= pUVar35) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_25._0_4_;
              color_03.b = (float)extraout_var_25._4_4_;
              color_03.a = (float)extraout_var_25._8_4_;
            }
            unaff_r5 = (UIListPlayer_UIPlayerIcon *)0x0;
            if (pUVar36 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar32 = *(RoomPlayer **)(*(int *)((int)register0x00000054 + -0x4c) + (int)pUVar35 * 4)
            ;
            *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
            UIListPlayer::SetPlayerTexture
                      (pUVar36,(int)pUVar35,*(UnitUI **)((int)register0x00000054 + -0x44),pRVar32,
                       *(void **)((int)register0x00000054 + -0x5c));
            unaff_r5 = (UIListPlayer_UIPlayerIcon *)unaff_r8->m_flagIcon;
            iVar9 = **(int **)((int)register0x00000054 + -0x50);
            if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
              unaff_r8 = *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x40);
            }
            else {
              unaff_r8 = *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x40);
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_26._0_4_;
              color_03.b = (float)extraout_var_26._4_4_;
              color_03.a = (float)extraout_var_26._8_4_;
              iVar9 = **(int **)((int)register0x00000054 + -0x50);
            }
            unaff_r6 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0x254);
            if (unaff_r6 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)unaff_r6->m_Id <= pUVar35) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_27._0_4_;
              color_03.b = (float)extraout_var_27._4_4_;
              color_03.a = (float)extraout_var_27._8_4_;
            }
            if (unaff_r5 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00203516;
            pvVar20 = *(void **)((int)unaff_r11 + (int)(&unaff_r6->klass + 4));
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)unaff_r11 + (int)(&unaff_r6->klass + 7));
            *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
            UIImage::SetColor((UIImage *)unaff_r5,color_03,pvVar20);
            *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x40) = unaff_r8;
          }
        }
        unaff_r6 = (FrUIText *)0x0;
        pUVar35 = (UIImage *)((int)&pUVar35->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar35 < 8);
      pUVar35 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x40) + 0x18);
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x54) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x54) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar18 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar18,(void *)0x0);
        unaff_r6 = (FrUIText *)PTR_DAT_0127cb44;
        unaff_r5 = (UIListPlayer_UIPlayerIcon *)(uint)bVar5;
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)unaff_r6;
        }
        if (pUVar35 != (UIImage *)0x0) {
          iVar30 = *(int *)(*(int *)(iVar9 + 0x50) + 0x60);
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
          *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
          UIImage::SetTexture(pUVar35,*(UnitUI **)((int)register0x00000054 + -0x44),5,
                              (int)unaff_r5 + (-iVar9 - iVar30),
                              *(void **)((int)register0x00000054 + -0x5c));
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x20351b;
  *(int *)((int)register0x00000054 + -100) = (int)((int)register0x00000054 + -8);
  if (*(int *)(iVar9 + 0x2c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x6c),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x68))
              (*(undefined4 *)((int)register0x00000054 + -0x6c));
    return;
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x70) = 0x20353f;
  *(int **)((int)register0x00000054 + -0x74) = (int *)((int)register0x00000054 + -100);
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x78) = unaff_r5;
  *(UIImage **)((int)register0x00000054 + -0x7c) = pUVar35;
  __this_03 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar30 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar30 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar30;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar18 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar18,(void *)0x0);
    pUVar21 = *(UIControl **)(iVar9 + 0x24);
    if (pUVar21 != (UIControl *)0x0) {
      if (bVar4) {
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
        iVar30 = *(int *)(iVar9 + 0x24);
        if (iVar30 != 0) {
          uVar27 = 1;
          goto code_r0x000ee728;
        }
      }
      else {
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        iVar30 = *(int *)(iVar9 + 0x24);
        if (iVar30 != 0) {
          uVar27 = 0;
code_r0x000ee728:
          *(undefined1 *)(iVar30 + 0x21) = uVar27;
          return;
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  puVar29 = (undefined *)((ulonglong)uVar47 >> 0x20);
  *(undefined4 *)((int)register0x00000054 + -0x80) = 0x2035d9;
  *(undefined1 **)((int)register0x00000054 + -0x84) =
       (undefined1 *)((int)register0x00000054 + -0x74);
  *(FrUIText **)((int)register0x00000054 + -0x88) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x141e55c;
  *(int *)((int)register0x00000054 + -0x90) = iVar9;
  *(undefined4 **)((int)register0x00000054 + -0x94) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x98) = unaff_r10;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x9c) = unaff_r8;
  *(int *)((int)register0x00000054 + -0xbc) = (int)uVar47;
  __this_02 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    puVar29 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
  if (*(char *)(*(int *)((int)register0x00000054 + -0xbc) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsCoopMode(pGVar11,(void *)0x0);
      if (!bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_02 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now
                  ((System_DateTime *)((int)register0x00000054 + -0xb0),(void *)0x0,(void *)0x0);
        iVar9 = *(int *)((int)register0x00000054 + -0xbc);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)register0x00000054 + -0xe4);
        pvVar20 = *(void **)(iVar9 + 0x30);
        uVar15 = *(undefined4 *)(iVar9 + 0x34);
        unaff_r6 = *(FrUIText **)(iVar9 + 0x38);
        SVar48._ticks = *(longlong *)((int)register0x00000054 + -0xb0);
        __this_03 = *(StartGameRequest **)((int)register0x00000054 + -0xa8);
        *(StartGameRequest **)((int)register0x00000054 + -0xe8) = __this_03;
        unaff_r8->klass = pvVar20;
        *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar15;
        *(FrUIText **)((int)register0x00000054 + -0xdc) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
        d1.kind = *(int *)((int)register0x00000054 + -0xe8);
        d1.ticks._ticks = SVar48._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)((int)register0x00000054 + -0xb8),(void *)0x0,d1,
                   *(System_DateTime *)((int)register0x00000054 + -0xe4),
                   *(void **)((int)register0x00000054 + -0xd8));
        *(undefined4 *)((int)register0x00000054 + -0xa0) =
             *(undefined4 *)((int)register0x00000054 + -0xb4);
        *(undefined4 *)((int)register0x00000054 + -0xa4) =
             *(undefined4 *)((int)register0x00000054 + -0xb8);
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          __this_02 = pRVar16->vUI;
        }
        if (pRVar16 == (Res2DManager *)0x0 || __this_02 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar20 = extraout_r2_03;
        if (*(uint *)((int)&__this_02[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar20 = extraout_r2_04;
        }
        unaff_r8 = __this_02[8].monitor;
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          SVar48._ticks._4_4_ = 0;
          SVar48._ticks._0_4_ = (undefined1 *)((int)register0x00000054 + -0xa4);
          System.TimeSpan::get_TotalSeconds(SVar48,pvVar20);
          puVar29 = PTR_DAT_0127eeb4;
          iVar9 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar29;
          }
          unaff_r6 = (FrUIText *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(SVar48._ticks._4_4_,extraout_r0_06),
                                *(int *)(*(int *)(iVar9 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0xbc) + 0x40);
          iVar9 = *(int *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = (StartGameRequest *)0x0;
          pSVar22 = System.Convert::ToString((void *)0x0,iVar9 - (int)unaff_r6,(void *)0x0);
          __this_02 = (GetRoomDataRequest *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
          UINumeric::SetNumeric
                    (pUVar34,(UnitUI *)unaff_r8,1,pSVar22,
                     *(void **)((int)register0x00000054 + -0xe8));
          pvVar20 = extraout_r2_05;
        }
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = (undefined1 *)((int)register0x00000054 + -0xa4);
        System.TimeSpan::get_TotalSeconds(__this_09,pvVar20);
        unaff_r6 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar9 = *(int *)PTR_DAT_0127eeb4;
        pvVar20 = (void *)(uint)*(byte *)(iVar9 + 0xad);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (pvVar20 = *(void **)(iVar9 + 0x60), pvVar20 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)unaff_r6;
          pvVar20 = extraout_r1_04;
        }
        dVar46 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_02 = extraout_r0_07;
        __this_03 = __this_09._ticks._4_4_;
        if (dVar46 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_07)) {
          StartGame(*(ReadyGameMasterUI **)((int)register0x00000054 + -0xbc),pvVar20);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar20 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)((int)register0x00000054 + -0xd0) = pvVar20;
      if (pvVar20 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar20 + 0x2c);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar20 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar20 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0xbc) + 8);
          if (iVar9 == 0) break;
          *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_r11[-7];
          *(undefined4 *)((int)register0x00000054 + -0xc4) = unaff_r11[-6];
          *(undefined4 *)((int)register0x00000054 + -200) = unaff_r11[-5];
          unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r11[-4];
          unaff_r6 = (FrUIText *)unaff_r11[-1];
          __this_03 = (StartGameRequest *)unaff_r11[-2];
          __this_02 = (GetRoomDataRequest *)unaff_r11[-3];
          *(undefined4 *)((int)register0x00000054 + -0xcc) = *unaff_r11;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar9 = *(int *)(*(int *)((int)register0x00000054 + -0xbc) + 8);
            pUVar23 = (UIManager *)0x0;
            if (iVar9 != 0) {
              pUVar23 = *(UIManager **)(iVar9 + 0x24);
            }
            if (iVar9 == 0 || pUVar23 == (UIManager *)0x0) break;
            *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0xe8) = unaff_r10;
            *(GetRoomDataRequest **)((int)register0x00000054 + -0xe4) = __this_02;
            *(StartGameRequest **)((int)register0x00000054 + -0xe0) = __this_03;
            *(FrUIText **)((int)register0x00000054 + -0xdc) = unaff_r6;
            *(undefined4 *)((int)register0x00000054 + -0xd8) =
                 *(undefined4 *)((int)register0x00000054 + -0xcc);
            *(undefined4 *)((int)register0x00000054 + -0xd4) = 0;
            touch.position.x = (float)*(undefined4 *)((int)register0x00000054 + -0xc4);
            touch.fingerId = *(undefined4 *)((int)register0x00000054 + -0xc0);
            touch.position.y = (float)*(undefined4 *)((int)register0x00000054 + -200);
            touch._12_20_ = *(undefined1 (*) [20])((int)register0x00000054 + -0xe8);
            UIManager::HandleInput(pUVar23,touch,*(void **)((int)register0x00000054 + -0xd4));
          }
          pvVar20 = *(void **)((int)register0x00000054 + -0xd0);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)((int)register0x00000054 + -0xbc) + 0xc) != '\0') {
      return;
    }
    bVar4 = Create(*(ReadyGameMasterUI **)((int)register0x00000054 + -0xbc),puVar29);
    puVar29 = PTR_DAT_0127cbe4;
    if (!bVar4) {
      return;
    }
    *(undefined1 *)(*(int *)((int)register0x00000054 + -0xbc) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar18 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar18 != (Lobby *)0x0) {
      sVar6 = Lobby::GetCurrentRoomID(pLVar18,(void *)0x0);
      __this_03 = (StartGameRequest *)(int)sVar6;
      __this_02 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_02,sVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pNVar24 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar24 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar24,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xec) = 0x2039b3;
  *(undefined1 **)((int)register0x00000054 + -0xf0) =
       (undefined1 *)((int)register0x00000054 + -0x84);
  *(FrUIText **)((int)register0x00000054 + -0xf4) = unaff_r6;
  *(StartGameRequest **)((int)register0x00000054 + -0xf8) = __this_03;
  piVar40 = (int *)((int)register0x00000054 + -0xfc);
  *piVar40 = (int)__this_02;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x100) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar15;
    cRam0141e564 = '\x01';
  }
  puVar29 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar4 = GameMode::IsCoopMode(pGVar11,(void *)0x0);
  if (bVar4) {
    __this_03 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_03,(void *)0x0);
    iVar30 = *(int *)puVar29;
    if ((*(byte *)(iVar30 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar30 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar24 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar30 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x104) = 0x203b51;
      *(undefined1 **)((int)register0x00000054 + -0x108) =
           (undefined1 *)((int)register0x00000054 + -0xf0);
      *(FrUIText **)((int)register0x00000054 + -0x10c) = unaff_r6;
      *(StartGameRequest **)((int)register0x00000054 + -0x110) = __this_03;
      *(undefined **)((int)register0x00000054 + -0x114) = puVar29;
      *(undefined4 **)((int)register0x00000054 + -0x118) = unaff_r11;
      *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x11c) = unaff_r10;
      *(int *)((int)register0x00000054 + -0x120) = iVar9;
      pvVar20 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar15 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar15;
        uVar15 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar15;
        uVar15 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar15;
      }
      pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar16 != (Res2DManager *)0x0) {
        pvVar20 = pRVar16->vUI;
      }
      if (pRVar16 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
        if (*(uint *)((int)pvVar20 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar4 = *(int *)((int)pvVar20 + 0x28) == 0;
        pUVar21 = (UIControl *)0x0;
        if (!bVar4) {
          pUVar21 = *(UIControl **)(iVar30 + 0x28);
        }
        if (bVar4 || pUVar21 == (UIControl *)0x0) {
          return;
        }
        bVar4 = UIControl::get_Visible(pUVar21,(void *)0x0);
        if (!bVar4) {
          return;
        }
        if (*(int *)(iVar30 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar30 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar30 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar9 = *(int *)(iVar30 + 0x28);
          if (iVar9 != 0) {
            iVar38 = 0;
            *(undefined **)((int)register0x00000054 + -300) = PTR_DAT_0127c380;
            *(undefined **)((int)register0x00000054 + -0x130) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar9 + 0x50) == 0) break;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x128),0x14);
              iVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x124))
                                (*(undefined4 *)((int)register0x00000054 + -0x128));
              if (iVar9 <= iVar38) {
                return;
              }
              iVar25 = *(int *)(iVar30 + 0x28);
              iVar9 = extraout_r2_07;
              if (iVar25 != 0) {
                iVar9 = *(int *)(iVar25 + 0x50);
              }
              if (iVar25 == 0 || iVar9 == 0) break;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x128),0x1f);
              iVar9 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x124))
                                (*(undefined4 *)((int)register0x00000054 + -0x128),iVar38);
              position.m_YMin = (float)extraout_var_28._0_4_;
              position.m_Width = (float)extraout_var_28._4_4_;
              position.m_Height = (float)extraout_var_28._8_4_;
              position.m_XMin = extraout_s0_00;
              if (iVar9 == 0) break;
              pSVar22 = *(System_String **)(iVar9 + 0x44);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -300) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -300) + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_29._0_4_;
                position.m_Width = (float)extraout_var_29._4_4_;
                position.m_Height = (float)extraout_var_29._8_4_;
              }
              if (pSVar22 == (System_String *)0x0) break;
              bVar4 = System.String::Equals
                                (pSVar22,(System_String *)
                                         **(undefined4 **)
                                           (**(int **)((int)register0x00000054 + -300) + 0x50),
                                 (void *)0x0);
              if (!bVar4) {
                pUVar26 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar26 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar26 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar26,3,(void *)0x0);
                uVar15 = *(undefined4 *)(iVar9 + 0x44);
                pSVar22 = *(System_String **)(iVar9 + 0x48);
                pUVar26 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
                pvVar20 = *(void **)(iVar9 + 0x50);
                uVar7 = *(undefined4 *)(iVar9 + 0x54);
                iVar9 = x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x130) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x130) + 0x60) == 0)) {
                  *(int *)((int)register0x00000054 + -0x140) = iVar9;
                  *(System_String **)((int)register0x00000054 + -0x134) = pSVar22;
                  *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x138) = pUVar26;
                  *(void **)((int)register0x00000054 + -0x13c) = pvVar20;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_30._0_4_;
                  position.m_Width = (float)extraout_var_30._4_4_;
                  position.m_Height = (float)extraout_var_30._8_4_;
                  iVar9 = *(int *)((int)register0x00000054 + -0x140);
                  pvVar20 = *(void **)((int)register0x00000054 + -0x13c);
                  pUVar26 = *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x138);
                  pSVar22 = *(System_String **)((int)register0x00000054 + -0x134);
                }
                *(undefined4 *)((int)register0x00000054 + -0x150) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x14c) = uVar15;
                *(int *)((int)register0x00000054 + -0x148) = iVar9;
                *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar22,pUVar26,pvVar20);
              }
              iVar9 = *(int *)(iVar30 + 0x28);
              iVar38 = iVar38 + 1;
            } while (iVar9 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar24,__this_03,(void *)0x0);
    __this_01 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar4 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
    unaff_r6 = (FrUIText *)(uint)bVar4;
    __this_03 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_03,(void *)0x0);
    iVar30 = *(int *)puVar29;
    uVar31 = 0xffff;
    uVar49 = (ulonglong)CONCAT24(*(ushort *)(iVar30 + 0xac),iVar30) & 0x100ffffffff;
    if (unaff_r6 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar30 = (int)uVar49;
      if (((uint)(uVar49 >> 0x20) & uVar31) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar30 + 0xac) & 0x100) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar10,(void *)0x0), pNVar24 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar24,__this_03,(void *)0x0);
    __this_01 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) {
      uVar49 = func_0x00e899f0();
      uVar31 = extraout_r2_06;
      goto LAB_00203b10;
    }
  }
  uVar15 = *(undefined4 *)((int)register0x00000054 + -0x100);
  *(undefined4 *)((int)register0x00000054 + -0xec) =
       *(undefined4 *)((int)register0x00000054 + -0xec);
  *(undefined4 *)((int)register0x00000054 + -0xf0) =
       *(undefined4 *)((int)register0x00000054 + -0xf0);
  *(undefined4 *)((int)register0x00000054 + -0xf4) =
       *(undefined4 *)((int)register0x00000054 + -0xf4);
  *(undefined4 *)((int)register0x00000054 + -0xf8) =
       *(undefined4 *)((int)register0x00000054 + -0xf8);
  *piVar40 = *piVar40;
  if (cRam0141e4a8 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0x108),(void *)0x0,(void *)0x0);
  uVar47 = *(undefined8 *)((int)register0x00000054 + -0x108);
  uVar7 = *(undefined4 *)((int)register0x00000054 + -0x100);
  __this_01[1].m_Visible = (bool)(char)uVar7;
  __this_01[1].m_Enable = (bool)(char)((uint)uVar7 >> 8);
  __this_01[1].m_Clip = (bool)(char)((uint)uVar7 >> 0x10);
  __this_01[1].field_0x23 = (char)((uint)uVar7 >> 0x18);
  __this_01[1].m_Rect.m_Width = (float)(int)uVar47;
  __this_01[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar47 >> 0x20);
  pvVar20 = __this_01[1].klass;
  pUVar23 = (UIManager *)0x0;
  if (pvVar20 != (void *)0x0) {
    pUVar23 = *(UIManager **)((int)pvVar20 + 0x24);
  }
  if (pvVar20 != (void *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar23,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x10c) = 0x1e527f;
  *(undefined1 **)((int)register0x00000054 + -0x110) =
       (undefined1 *)((int)register0x00000054 + -0xf0);
  *(undefined4 *)((int)register0x00000054 + -0x114) = 0x141e4a8;
  *(undefined4 *)((int)register0x00000054 + -0x118) = 0xf;
  *(UIPanelX **)((int)register0x00000054 + -0x11c) = __this_01;
  *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)((int)register0x00000054 + -0x124) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x128) = uVar15;
  pNVar24 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar15;
    uVar15 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar15;
  }
  puVar29 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pNVar24 = GameApp::GetNetworkManagerIAP(pGVar10,(void *)0x0);
    if (pNVar24 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar24,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar9 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)__this_01;
    }
    pvVar20 = (void *)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x1c);
    if ((pvVar20 != (void *)0x0) && (pNVar24 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar20);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      pNVar24 = pRVar16->vUI;
    }
    if (pRVar16 != (Res2DManager *)0x0 && pNVar24 != (NetworkManager *)0x0) {
      if (pNVar24->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)puVar29;
      pUVar28 = *(UnitUI **)((int)&pNVar24[1].port + 1);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar9 = UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar30 = UserState::GetCash(pUVar8,(void *)0x0);
          pUVar34 = __this_00->cashNum;
          pvVar20 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            *(int *)((int)register0x00000054 + -300) = iVar30;
            pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)register0x00000054 + -300));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar20,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar22,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
            UINumeric::SetNumeric
                      (pUVar34,pUVar28,1,pSVar22,*(void **)((int)register0x00000054 + -0x134));
            pvVar20 = extraout_r1_00;
          }
          pUVar34 = __this_00->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            *(int *)((int)register0x00000054 + -0x130) = iVar9;
            pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)register0x00000054 + -0x130));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar22 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar20,(void *)0x0
                                );
            pSVar22 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar22,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
            UINumeric::SetNumeric
                      (pUVar34,pUVar28,1,pSVar22,*(void **)((int)register0x00000054 + -0x134));
            pvVar20 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar20);
          return;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x138) = 0x1e554b;
  *(undefined1 **)((int)register0x00000054 + -0x13c) =
       (undefined1 *)((int)register0x00000054 + -0x110);
  *(undefined **)((int)register0x00000054 + -0x140) = puVar29;
  *(NetworkManager **)((int)register0x00000054 + -0x144) = pNVar24;
  *(UIPanelX **)((int)register0x00000054 + -0x148) = __this_01;
  pUVar8 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar15 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141e3a4 = '\x01';
  }
  puVar29 = PTR_DAT_0127e7d4;
  iVar30 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar30 = *(int *)puVar29;
  }
  if (*(int *)(*(int *)(iVar30 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar30 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar30 == 0) {
    return;
  }
  if (iVar30 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar10,(void *)0x0);
    if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar29 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar9 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x150),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14c))
              (*(undefined4 *)((int)register0x00000054 + -0x150));
    if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001e569c;
    pUVar23 = *(UIManager **)(*(int *)(iVar9 + 0x3c) + 0x24);
    if (pUVar23 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar30 = *(int *)puVar29;
  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar30 = *(int *)puVar29;
  }
  *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar9 + 0x78) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x150),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14c))
              (*(undefined4 *)((int)register0x00000054 + -0x150));
    iVar30 = *(int *)(iVar9 + 0x3c);
    pUVar23 = (UIManager *)0x0;
    if (iVar30 != 0) {
      pUVar23 = *(UIManager **)(iVar30 + 0x24);
    }
    if (iVar30 != 0 && pUVar23 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar23,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar47 = func_0x00e899f0();
  pvVar20 = (void *)uVar47;
  *(undefined4 *)((int)register0x00000054 + -0x154) = 0x1e56a1;
  *(undefined1 **)((int)register0x00000054 + -0x158) =
       (undefined1 *)((int)register0x00000054 + -0x13c);
  *(undefined **)((int)register0x00000054 + -0x15c) = puVar29;
  *(UserState **)((int)register0x00000054 + -0x160) = pUVar8;
  *(int *)((int)register0x00000054 + -0x164) = iVar9;
  System.Object::_ctor(pvVar20,(void *)0x0);
  *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar47 >> 0x20);
  *(undefined1 *)((int)pvVar20 + 0x10) = 0;
  return;
}
