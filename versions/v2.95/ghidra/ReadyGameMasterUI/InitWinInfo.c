// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__InitWinInfo (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fe274

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::InitWinInfo(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  longlong lVar5;
  byte bVar6;
  bool bVar7;
  short sVar8;
  IAPUI *__this_00;
  UserState *pUVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  UIImage *pUVar14;
  UINumeric *pUVar15;
  FrUIText *__this_01;
  Lobby *pLVar16;
  int iVar17;
  undefined4 extraout_r0;
  System_String *pSVar18;
  FrUIText *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar19;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UIStateManager *pUVar20;
  UnitUI *pUVar21;
  UIListPlayer *pUVar22;
  Room *pRVar23;
  void *pvVar24;
  GameApp *pGVar25;
  GameMode *pGVar26;
  int iVar27;
  UIListPlayer_UIPlayerIcon *pUVar28;
  float fVar29;
  UIControl *pUVar30;
  ReadyGameMasterUI *__this_02;
  undefined4 extraout_r0_06;
  GetRoomDataRequest *extraout_r0_07;
  NetworkManager *pNVar31;
  UIPanelX *__this_03;
  UnityEngine_Object *x;
  int iVar32;
  UnityEngine_GUIStyle *pUVar33;
  undefined1 uVar34;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UIManager *extraout_r2;
  UIManager *pUVar35;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  uint uVar36;
  uint extraout_r2_06;
  int extraout_r2_07;
  UIImage **method_00;
  FrUIText *pFVar37;
  UnityEngine_Rect *pUVar38;
  GetRoomDataRequest *__this_04;
  UIImage *pUVar39;
  undefined *puVar40;
  FrUIText *unaff_r6;
  int iVar41;
  UIListPlayer_UIPlayerIcon *pUVar42;
  undefined4 *puVar43;
  FrUIText *unaff_r10;
  FrUIText *ui;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar44;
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
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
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
  void *pvVar47;
  float fVar48;
  double dVar49;
  undefined8 uVar50;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  ulonglong uVar51;
  undefined4 uStackY_2e4;
  undefined4 *puStackY_2e0;
  UIPanelX *pUStackY_2dc;
  NetworkManager *pNStackY_2d8;
  undefined *puStackY_2d4;
  UIImage **ppUStackY_2d0;
  UnityEngine_GUIStyle *pUStackY_2cc;
  int *piStack_2c4;
  int *piStack_2c0;
  UIListPlayer_UIPlayerIcon *pUStack_2bc;
  FrUIText *pFStack_2b8;
  undefined4 *puStack_2b4;
  FrUIText *pFStack_2b0;
  undefined4 *puStack_2ac;
  undefined *puStack_2a8;
  UIImage *pUStack_2a4;
  FrUIText *pFStack_2a0;
  undefined4 *******pppppppuStack_29c;
  undefined4 uStack_298;
  UIListPlayer_UIPlayerIcon *pUStack_294;
  GetRoomDataRequest *pGStack_290;
  UIImage *pUStack_28c;
  FrUIText *pFStack_288;
  float ******ppppppfStack_284;
  undefined4 uStack_280;
  UIImage *pUStack_24c;
  void *pvStack_248;
  System_DateTime SStack_244;
  UIImage *pUStack_238;
  void *pvStack_234;
  UIListPlayer_UIPlayerIcon *pUStack_230;
  FrUIText *pFStack_22c;
  undefined4 *puStack_228;
  float fStack_224;
  UIImage *pUStack_220;
  FrUIText *pFStack_21c;
  undefined1 ******ppppppuStack_218;
  undefined4 uStack_214;
  UIImage *pUStack_210;
  FrUIText *pFStack_20c;
  undefined1 *****pppppuStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined1 ****ppppuStack_1f8;
  undefined4 uStack_1f4;
  void *apvStack_1cc [4];
  float fStack_1bc;
  undefined4 *puStack_1b8;
  UIListPlayer_UIPlayerIcon *pUStack_1b4;
  FrUIText *pFStack_1b0;
  undefined4 *puStack_1ac;
  UIImage *pUStack_1a8;
  FrUIText *pFStack_1a4;
  FrUIText *pFStack_1a0;
  undefined1 ***pppuStack_19c;
  code *pcStack_198;
  undefined1 auStack_174 [32];
  float fStack_154;
  undefined4 *puStack_150;
  UIListPlayer_UIPlayerIcon *pUStack_14c;
  FrUIText *pFStack_148;
  undefined4 *puStack_144;
  UIImage *pUStack_140;
  FrUIText *pFStack_13c;
  FrUIText *pFStack_138;
  undefined1 **ppuStack_134;
  undefined4 uStack_130;
  void *apvStack_108 [4];
  float fStack_f8;
  undefined4 *puStack_f4;
  UIListPlayer_UIPlayerIcon *pUStack_f0;
  FrUIText *pFStack_ec;
  undefined4 *puStack_e8;
  FrUIText *pFStack_e4;
  FrUIText *pFStack_e0;
  FrUIText *pFStack_dc;
  undefined1 *puStack_d8;
  void *pvStack_d4;
  undefined1 auStack_a4 [32];
  void *pvStack_84;
  float fStack_80;
  void *pvStack_7c;
  float fStack_78;
  FrUIText *pFStack_74;
  FrUIText *pFStack_70;
  void *pvStack_6c;
  float fStack_68;
  void *pvStack_64;
  float fStack_60;
  longlong alStack_5c [2];
  short asStack_4c [2];
  longlong lStack_48;
  void *pvStack_40;
  FrUIText *pFStack_3c;
  float fStack_38;
  undefined4 *puStack_34;
  undefined1 auStack_30 [16];
  
  pFVar37 = (FrUIText *)auStack_30;
  if (cRam0141e540 == '\0') {
    uVar12 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar12;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    unaff_r6 = (FrUIText *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar12;
    uVar12 = func_0x00e8f1d0(0x4eb);
    *(undefined4 *)PTR_DAT_0127f188 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4ec);
    *(undefined4 *)PTR_DAT_0127f18c = uVar12;
    uVar12 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar12;
    uVar12 = func_0x00e8f1d0(0x4ee);
    cRam0141e540 = '\x01';
    *(undefined4 *)PTR_DAT_0127f194 = uVar12;
  }
  pvVar24 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar47 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_48 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_3c = (FrUIText *)fVar48;
  pvStack_40 = pvVar47;
  asStack_4c[0] = 0;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pFVar37 = pRVar13->vUI;
  }
  __this_01 = (FrUIText *)0x141e540;
  pUVar42 = (UIListPlayer_UIPlayerIcon *)__this;
  if (pRVar13 != (Res2DManager *)0x0 && pFVar37 != (FrUIText *)0x0) {
    if ((uint)pFVar37->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (FrUIText *)(pFVar37->m_ClipRect).m_YMin;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pFVar37 = pRVar13->vUI;
    }
    unaff_r10 = ui;
    if (pRVar13 != (Res2DManager *)0x0 && pFVar37 != (FrUIText *)0x0) {
      if ((uint)pFVar37->m_Id < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (FrUIText *)PTR_DAT_0127d224;
      pUVar14 = (UIImage *)(pFVar37->m_Color).a;
      pFVar37 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
      unaff_r11 = (undefined4 *)0x0;
      FrUIText::_ctor(pFVar37,(void *)0x0);
      __this->m_winConditionTxt = pFVar37;
      pUVar15 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor(pUVar15,(void *)0x0);
      __this->m_winValueNum = pUVar15;
      pFVar37 = (FrUIText *)func_0x00e919f4(unaff_r6->klass);
      FrUIText::_ctor(pFVar37,(void *)0x0);
      __this->m_autoBalanceTxt = pFVar37;
      __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
      __this->m_autoBalanceImg = (UIImage *)__this_01;
      pFVar37 = ui;
      if (ui != (FrUIText *)0x0) {
        UVar44 = UnitUI::GetModulePositionRect((UnitUI *)alStack_5c,(int)ui,0,0,(void *)0x36);
        lStack_48 = alStack_5c[0];
        lVar5 = lStack_48;
        pvStack_40 = (void *)(undefined4)alStack_5c[1];
        pFStack_3c = (FrUIText *)alStack_5c[1]._4_4_;
        uVar50 = _pvStack_40;
        __this_01 = (FrUIText *)alStack_5c;
        if (__this->m_winConditionTxt != (FrUIText *)0x0) {
          lStack_48._0_4_ = (void *)alStack_5c[0];
          pvVar19 = (void *)lStack_48;
          pFStack_3c = (FrUIText *)((ulonglong)alStack_5c[1] >> 0x20);
          pFVar37 = pFStack_3c;
          lStack_48 = lVar5;
          _pvStack_40 = uVar50;
          FrUIText::set_Rect(__this->m_winConditionTxt,UVar44,pvVar19);
          __this_01 = (FrUIText *)0x0;
          if (__this->m_winConditionTxt != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(__this->m_winConditionTxt,2,(void *)0x0);
            puVar40 = PTR_DAT_0127cbe4;
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              UVar44.m_XMin = (float)func_0x00e97f1c();
              UVar44.m_YMin = (float)extraout_var._0_4_;
              UVar44.m_Width = (float)extraout_var._4_4_;
              UVar44.m_Height = (float)extraout_var._8_4_;
            }
            pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar16 != (Lobby *)0x0) {
              bVar6 = Lobby::get_WinCondition(pLVar16,(void *)0x0);
              puVar3 = PTR_DAT_0127ccd8;
              unaff_r6 = __this->m_winConditionTxt;
              iVar17 = *(int *)PTR_DAT_0127ccd8;
              if (bVar6 == 1) {
                if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  UVar44.m_XMin = (float)func_0x00e97f1c();
                  UVar44.m_YMin = (float)extraout_var_00._0_4_;
                  UVar44.m_Width = (float)extraout_var_00._4_4_;
                  UVar44.m_Height = (float)extraout_var_00._8_4_;
                  iVar17 = *(int *)puVar3;
                }
                iVar17 = *(int *)(iVar17 + 0x50);
                unaff_r10 = *(FrUIText **)(iVar17 + 0x184);
                unaff_r11 = *(undefined4 **)(iVar17 + 0x188);
                pFVar37 = *(FrUIText **)(iVar17 + 0x18c);
                __this_01 = *(FrUIText **)(iVar17 + 400);
                UnityEngine.Rect::get_width(UVar44,&lStack_48);
                if (unaff_r6 != (FrUIText *)0x0) {
                  __this_05._8_8_ = extraout_var_01._4_8_;
                  __this_05.m_YMin = (float)extraout_r0;
                  __this_05.m_XMin = (float)extraout_r0;
                  FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_05,
                                width,unaff_r10);
                  if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
                    __this_05.m_XMin = (float)func_0x00e97f1c();
                    __this_05.m_YMin = (float)extraout_var_02._0_4_;
                    __this_05.m_Width = (float)extraout_var_02._4_4_;
                    __this_05.m_Height = (float)extraout_var_02._8_4_;
                  }
                  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (pLVar16 != (Lobby *)0x0) {
                    asStack_4c[0] = Lobby::get_WinValue(pLVar16,(void *)0x0);
                    if (__this->m_winValueNum != (UINumeric *)0x0) {
                      UINumeric::set_AlignStyle(__this->m_winValueNum,0,(void *)0x0);
                      if (__this->m_winValueNum != (UINumeric *)0x0) {
                        unaff_r11 = (undefined4 *)0x0;
                        UINumeric::set_SpacingOffsetX
                                  (__this->m_winValueNum,__this_05.m_XMin,(void *)0xc0e00000);
                        pUVar15 = __this->m_winValueNum;
                        pSVar18 = System.Int16::ToString((short)asStack_4c,(void *)0x0);
                        __this_01 = (FrUIText *)0x0;
                        if (pUVar15 != (UINumeric *)0x0) {
                          UINumeric::SetNumeric(pUVar15,(UnitUI *)pUVar14,0,pSVar18,(void *)0x0);
                          pFVar37 = (FrUIText *)__this->m_winValueNum;
                          __this_06.m_XMin =
                               UnityEngine.Rect::get_xMax(__this_05,(FrUIText *)&lStack_48);
                          __this_06.m_YMin = (float)extraout_var_03._0_4_;
                          __this_06.m_Width = (float)extraout_var_03._4_4_;
                          __this_06.m_Height = (float)extraout_var_03._8_4_;
                          UnityEngine.Rect::get_yMin(__this_06,(FrUIText *)&lStack_48);
                          unaff_r10 = (FrUIText *)0x41c80000;
                          __this_07._0_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                              0x4120000041200000,2);
                          __this_07._8_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                              0xc1000000c1000000,2);
                          pvStack_6c = pvVar24;
                          fStack_68 = fVar29;
                          pvStack_64 = pvVar47;
                          fStack_60 = fVar48;
                          UnityEngine.Rect::_ctor(__this_07,left,top,width_02,height,&pvStack_6c);
                          __this_01 = (FrUIText *)&lStack_48;
                          unaff_r6 = extraout_r0_00;
                          if (pFVar37 != (FrUIText *)0x0) {
                            pvVar24 = pvStack_6c;
LAB_002028c0:
                            UINumeric::set_Rect((UINumeric *)pFVar37,__this_07,pvVar24);
                            __this_01 = (FrUIText *)(auStack_a4 + 0x10);
                            unaff_r11 = (undefined4 *)0x0;
                            unaff_r10 = (FrUIText *)0x37;
                            value = UnitUI::GetModulePositionRect
                                              ((UnitUI *)__this_01,(int)ui,0,0,(void *)0x37);
                            lStack_48 = auStack_a4._16_8_;
                            lVar5 = lStack_48;
                            pvStack_40 = (void *)auStack_a4._24_4_;
                            pFStack_3c = (FrUIText *)auStack_a4._28_4_;
                            uVar50 = _pvStack_40;
                            pUVar42 = (UIListPlayer_UIPlayerIcon *)__this;
                            if (__this->m_autoBalanceTxt != (FrUIText *)0x0) {
                              lStack_48._0_4_ = auStack_a4._16_4_;
                              pvVar24 = (void *)lStack_48;
                              pFStack_3c = auStack_a4._28_4_;
                              unaff_r10 = pFStack_3c;
                              lStack_48 = lVar5;
                              _pvStack_40 = uVar50;
                              FrUIText::set_Rect(__this->m_autoBalanceTxt,value,pvVar24);
                              if (__this->m_autoBalanceTxt != (FrUIText *)0x0) {
                                FrUIText::set_AlignStyle(__this->m_autoBalanceTxt,2,(void *)0x0);
                                unaff_r6 = __this->m_autoBalanceTxt;
                                iVar17 = *(int *)puVar3;
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  value.m_XMin = (float)func_0x00e97f1c();
                                  value.m_YMin = (float)extraout_var_09._0_4_;
                                  value.m_Width = (float)extraout_var_09._4_4_;
                                  value.m_Height = (float)extraout_var_09._8_4_;
                                  iVar17 = *(int *)puVar3;
                                }
                                iVar17 = *(int *)(iVar17 + 0x50);
                                pUVar42 = (UIListPlayer_UIPlayerIcon *)0x0;
                                unaff_r10 = *(FrUIText **)(iVar17 + 0x184);
                                unaff_r11 = *(undefined4 **)(iVar17 + 0x188);
                                __this_01 = *(FrUIText **)(iVar17 + 0x18c);
                                pFVar37 = *(FrUIText **)(iVar17 + 400);
                                UnityEngine.Rect::get_width(value,&lStack_48);
                                if (unaff_r6 != (FrUIText *)0x0) {
                                  color_00._8_8_ = extraout_var_10._4_8_;
                                  color_00.g = (float)extraout_r0_05;
                                  color_00.r = (float)extraout_r0_05;
                                  FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                                *(System_String **)PTR_DAT_0127f194,color_00,
                                                width_01,unaff_r10);
                                  if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                  pFVar37 = (FrUIText *)__this;
                                  __this_01 = ui;
                                  if (pLVar16 != (Lobby *)0x0) {
                                    bVar6 = Lobby::get_AutoBalance(pLVar16,(void *)0x0);
                                    if (__this->m_autoBalanceImg != (UIImage *)0x0) {
                                      if (bVar6 == 1) {
                                        iVar17 = 0x38;
                                      }
                                      else {
                                        iVar17 = 0x39;
                                      }
                                      UIImage::AddObject(__this->m_autoBalanceImg,(UnitUI *)ui,0,
                                                         iVar17,(void *)0x0);
                                      __this_01 = (FrUIText *)__this->m_autoBalanceImg;
                                      if (__this_01 != (FrUIText *)0x0) {
                                        unaff_r11 = (undefined4 *)0x0;
                                        UVar44 = UIImage::GetObjectRect
                                                           ((UIImage *)auStack_a4,__this_01);
                                        UIImage::set_Rect((UIImage *)__this_01,UVar44,
                                                          (void *)auStack_a4._0_4_);
                                        pUVar20 = __this->stateMgr;
                                        pUVar35 = extraout_r2;
                                        if (pUVar20 != (UIStateManager *)0x0) {
                                          pUVar35 = pUVar20->m_UIManager;
                                        }
                                        unaff_r10 = (FrUIText *)auStack_a4._12_4_;
                                        if (pUVar20 != (UIStateManager *)0x0 &&
                                            pUVar35 != (UIManager *)0x0) {
                                          __this_01 = __this->m_winConditionTxt;
                                          func_0x00e97d5c(&fStack_38,6);
                                          (*(code *)*puStack_34)(fStack_38,__this_01);
                                          pUVar20 = __this->stateMgr;
                                          pUVar35 = extraout_r2_00;
                                          if (pUVar20 != (UIStateManager *)0x0) {
                                            pUVar35 = pUVar20->m_UIManager;
                                          }
                                          if (pUVar20 != (UIStateManager *)0x0 &&
                                              pUVar35 != (UIManager *)0x0) {
                                            __this_01 = (FrUIText *)__this->m_winValueNum;
                                            func_0x00e97d5c(&fStack_38,6);
                                            (*(code *)*puStack_34)(fStack_38,__this_01);
                                            pUVar20 = __this->stateMgr;
                                            pUVar35 = extraout_r2_01;
                                            if (pUVar20 != (UIStateManager *)0x0) {
                                              pUVar35 = pUVar20->m_UIManager;
                                            }
                                            if (pUVar20 != (UIStateManager *)0x0 &&
                                                pUVar35 != (UIManager *)0x0) {
                                              __this_01 = __this->m_autoBalanceTxt;
                                              func_0x00e97d5c(&fStack_38,6);
                                              (*(code *)*puStack_34)(fStack_38,__this_01);
                                              pUVar20 = __this->stateMgr;
                                              pUVar35 = extraout_r2_02;
                                              if (pUVar20 != (UIStateManager *)0x0) {
                                                pUVar35 = pUVar20->m_UIManager;
                                              }
                                              if (pUVar20 != (UIStateManager *)0x0 &&
                                                  pUVar35 != (UIManager *)0x0) {
                                                pUVar14 = __this->m_autoBalanceImg;
                                                func_0x00e97d5c(&fStack_38,6);
                                                (*(code *)*puStack_34)(fStack_38,pUVar14);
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
                if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  UVar44.m_XMin = (float)func_0x00e97f1c();
                  UVar44.m_YMin = (float)extraout_var_04._0_4_;
                  UVar44.m_Width = (float)extraout_var_04._4_4_;
                  UVar44.m_Height = (float)extraout_var_04._8_4_;
                  iVar17 = *(int *)puVar3;
                }
                iVar17 = *(int *)(iVar17 + 0x50);
                unaff_r10 = *(FrUIText **)(iVar17 + 0x184);
                unaff_r11 = *(undefined4 **)(iVar17 + 0x188);
                pFVar37 = *(FrUIText **)(iVar17 + 0x18c);
                __this_01 = *(FrUIText **)(iVar17 + 400);
                UnityEngine.Rect::get_width(UVar44,&lStack_48);
                if (unaff_r6 != (FrUIText *)0x0) {
                  color._8_8_ = extraout_var_05._4_8_;
                  color.g = (float)extraout_r0_02;
                  color.r = (float)extraout_r0_02;
                  FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127f07c,
                                *(System_String **)PTR_DAT_0127f18c,color,width_00,unaff_r10);
                  if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    auVar1._12_4_ = 0;
                    auVar1._0_12_ = extraout_var_06;
                    color = (UnityEngine_Color)(auVar1 << 0x20);
                  }
                  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (pLVar16 != (Lobby *)0x0) {
                    sVar8 = Lobby::get_WinValue(pLVar16,(void *)0x0);
                    auVar45._4_12_ = color._4_12_;
                    auVar45._0_4_ = 0x42700000;
                    uVar50 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
                    uVar50 = FloatVectorMult(uVar50,auVar45._0_8_,2,0x20);
                    auVar46._8_8_ = color._8_8_;
                    auVar46._0_8_ = FPToFixed(uVar50,0,0,3,0x20);
                    unaff_r6 = (FrUIText *)auVar46._0_8_;
                    if ((int)unaff_r6 < 0) {
                      unaff_r6 = (FrUIText *)0x0;
                    }
                    if (__this->m_winValueNum != (UINumeric *)0x0) {
                      UINumeric::set_AlignStyle(__this->m_winValueNum,0,(void *)0x0);
                      if (__this->m_winValueNum != (UINumeric *)0x0) {
                        iVar17 = (int)((longlong)(int)unaff_r6 * -0x77777777 +
                                       (ZEXT48(unaff_r6) << 0x20) >> 0x20);
                        unaff_r10 = (FrUIText *)((iVar17 >> 5) - (iVar17 >> 0x1f));
                        UINumeric::set_SpacingOffsetX
                                  (__this->m_winValueNum,auVar46._0_4_,(void *)0xc0e00000);
                        unaff_r11 = (undefined4 *)PTR_DAT_0127c318;
                        pUVar15 = __this->m_winValueNum;
                        pFStack_70 = unaff_r10;
                        pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                          &pFStack_70);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pFVar37 = (FrUIText *)PTR_DAT_0127f190;
                        unaff_r6 = (FrUIText *)((int)unaff_r6 + (int)unaff_r10 * -0x3c);
                        __this_01 = (FrUIText *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar19,(void *)0x0);
                        pFStack_74 = unaff_r6;
                        pvVar19 = (void *)func_0x00e91990(*unaff_r11,&pFStack_74);
                        __this_08.m_YMin = (float)extraout_var_07._0_4_;
                        __this_08.m_Width = (float)extraout_var_07._4_4_;
                        __this_08.m_Height = (float)extraout_var_07._8_4_;
                        __this_08.m_XMin = extraout_s0;
                        pSVar18 = System.String::Format
                                            ((void *)0x0,pFVar37->klass,pvVar19,(void *)0x0);
                        pSVar18 = System.String::Concat
                                            ((void *)0x0,(System_String *)__this_01,
                                             *(System_String **)PTR_DAT_0127c47c,pSVar18,(void *)0x0
                                            );
                        pUVar42 = (UIListPlayer_UIPlayerIcon *)0x0;
                        if (pUVar15 != (UINumeric *)0x0) {
                          unaff_r11 = (undefined4 *)0x0;
                          UINumeric::SetNumeric(pUVar15,(UnitUI *)pUVar14,0,pSVar18,(void *)0x0);
                          __this_01 = (FrUIText *)&lStack_48;
                          pFVar37 = (FrUIText *)__this->m_winValueNum;
                          __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,__this_01);
                          __this_09.m_YMin = (float)extraout_var_08._0_4_;
                          __this_09.m_Width = (float)extraout_var_08._4_4_;
                          __this_09.m_Height = (float)extraout_var_08._8_4_;
                          UnityEngine.Rect::get_yMin(__this_09,__this_01);
                          unaff_r10 = (FrUIText *)0x41c80000;
                          __this_07._0_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                              0x4120000041200000,2);
                          __this_07._8_8_ =
                               FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                              0xc1000000c1000000,2);
                          pvStack_84 = pvVar24;
                          fStack_80 = fVar29;
                          pvStack_7c = pvVar47;
                          fStack_78 = fVar48;
                          UnityEngine.Rect::_ctor
                                    (__this_07,left_00,top_00,width_03,height_00,&pvStack_84);
                          unaff_r6 = extraout_r0_03;
                          pUVar42 = (UIListPlayer_UIPlayerIcon *)__this;
                          if (pFVar37 != (FrUIText *)0x0) {
                            pvVar24 = pvStack_84;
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
  func_0x00e899f0();
  pUVar28 = (UIListPlayer_UIPlayerIcon *)-(int)unaff_r6;
  pvStack_d4 = (void *)0x202aa9;
  pUVar14 = (UIImage *)0x141e550;
  pUStack_f0 = pUVar42;
  pFStack_ec = unaff_r10;
  puStack_e8 = unaff_r11;
  pFStack_e4 = pFVar37;
  pFStack_e0 = __this_01;
  pFStack_dc = unaff_r6;
  puStack_d8 = auStack_30 + 0x28;
  if (cRam0141e550 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e550 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar14 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
    if ((uint)pUVar14->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = (UnitUI *)(pUVar14->m_ClipRect).m_YMin;
    if (pUVar21 == (UnitUI *)0x0) {
      return;
    }
    pUVar22 = (UIListPlayer *)(pUVar28->m_ClipRect).m_YMin;
    if (pUVar22 == (UIListPlayer *)0x0) {
      return;
    }
    UIListPlayer::Clear(pUVar22,(void *)0x0);
    puVar40 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar14 = (UIImage *)puVar40;
    if (pLVar16 != (Lobby *)0x0) {
      pRVar23 = Lobby::GetCurrentRoom(pLVar16,(void *)0x0);
      pvVar24 = extraout_r1_02;
      if (pRVar23 == (Room *)0x0) goto LAB_00202e68;
      pvVar24 = Room::GetAllPlayers(pRVar23,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = (FrUIText *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      pUVar14 = (UIImage *)0x0;
      do {
        pUVar42 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(pUVar42,(void *)0x0);
        __this_01 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
        if (pUVar42 != (UIListPlayer_UIPlayerIcon *)0x0) {
          pUVar42->m_background = (UIImage *)__this_01;
        }
        if (pUVar42 == (UIListPlayer_UIPlayerIcon *)0x0 || __this_01 == (FrUIText *)0x0)
        goto LAB_00202e76;
        unaff_r6 = (FrUIText *)0x0;
        UIImage::AddObject((UIImage *)__this_01,pUVar21,0,(int)&pUVar14->m_Enable,(void *)0x0);
        pUVar39 = pUVar42->m_background;
        __this_01 = (FrUIText *)0x0;
        if (pUVar39 == (UIImage *)0x0) goto LAB_00202e76;
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_108,pUVar39);
        UIImage::set_Rect(pUVar39,UVar44,apvStack_108[0]);
        pUVar39 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar39,(void *)0x0);
        pUVar42->m_rankIcon = pUVar39;
        __this_01 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
        pUVar42->m_flagIcon = (UIImage *)__this_01;
        UIControl::set_Id((UIControl *)pUVar42,(int)pUVar14,(void *)0x0);
        UIControl::set_Enable((UIControl *)pUVar42,false,(void *)0x0);
        if ((UIListPlayer *)(pUVar28->m_ClipRect).m_YMin == (UIListPlayer *)0x0) goto LAB_00202e76;
        func_0x00e97d5c(&fStack_f8,0x11);
        color_01.r = (float)(*(code *)*puStack_f4)(fStack_f8,pUVar42);
        color_01.g = (float)extraout_var_11._0_4_;
        color_01.b = (float)extraout_var_11._4_4_;
        color_01.a = (float)extraout_var_11._8_4_;
        if ((pvVar24 != (void *)0x0) && ((int)pUVar14 < (int)*(UIImage **)((int)pvVar24 + 0xc))) {
          if (*(UIImage **)((int)pvVar24 + 0xc) <= pUVar14) {
            func_0x00e89b48();
            color_01.r = (float)func_0x00e89944();
            color_01.g = (float)extraout_var_12._0_4_;
            color_01.b = (float)extraout_var_12._4_4_;
            color_01.a = (float)extraout_var_12._8_4_;
          }
          if (*(int *)((int)pvVar24 + (int)pUVar14 * 4 + 0x10) != 0) {
            pUVar22 = (UIListPlayer *)(pUVar28->m_ClipRect).m_YMin;
            if (*(UIImage **)((int)pvVar24 + 0xc) <= pUVar14) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_13._0_4_;
              color_01.b = (float)extraout_var_13._4_4_;
              color_01.a = (float)extraout_var_13._8_4_;
            }
            __this_01 = (FrUIText *)0x0;
            if (pUVar22 == (UIListPlayer *)0x0) goto LAB_00202e76;
            UIListPlayer::SetPlayerTexture
                      (pUVar22,(int)pUVar14,pUVar21,
                       *(RoomPlayer **)((int)pvVar24 + (int)pUVar14 * 4 + 0x10),(void *)0x0);
            __this_01 = (FrUIText *)pUVar42->m_flagIcon;
            iVar17 = *(int *)puVar3;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              color_01.r = (float)func_0x00e97f1c();
              color_01.g = (float)extraout_var_14._0_4_;
              color_01.b = (float)extraout_var_14._4_4_;
              color_01.a = (float)extraout_var_14._8_4_;
              iVar17 = *(int *)puVar3;
            }
            unaff_r6 = *(FrUIText **)(*(int *)(iVar17 + 0x50) + 0x254);
            pUVar42 = pUVar28;
            if (unaff_r6 == (FrUIText *)0x0) goto LAB_00202e76;
            if ((UIImage *)unaff_r6->m_Id <= pUVar14) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_15._0_4_;
              color_01.b = (float)extraout_var_15._4_4_;
              color_01.a = (float)extraout_var_15._8_4_;
            }
            if (__this_01 == (FrUIText *)0x0) goto LAB_00202e76;
            UIImage::SetColor((UIImage *)__this_01,color_01,
                              *(void **)((int)unaff_r11 + (int)&unaff_r6->m_Rect));
          }
        }
        unaff_r6 = (FrUIText *)0x0;
        pUVar14 = (UIImage *)((int)&pUVar14->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar14 < 6);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar14 = (UIImage *)puVar40;
      if ((pGVar25 != (GameApp *)0x0) &&
         (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 != (GameMode *)0x0)) {
        iVar17 = GameMode::get_ModePlay(pGVar26,(void *)0x0);
        iVar27 = *(int *)puVar40;
        pUVar14 = (UIImage *)(pUVar28->m_Rect).m_Width;
        if (iVar17 == 1) {
          if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar16 != (Lobby *)0x0) {
            __this_01 = (FrUIText *)0x0;
            bVar6 = Lobby::GetCurrentRoomMapID(pLVar16,(void *)0x0);
            uVar36 = (uint)bVar6;
            if (pUVar14 != (UIImage *)0x0) {
              iVar17 = 3;
LAB_00202e64:
              UIImage::SetTexture(pUVar14,pUVar21,iVar17,uVar36,(void *)0x0);
              pvVar24 = extraout_r1_03;
LAB_00202e68:
              ResetStartBtn((ReadyGameMasterUI *)pUVar28,pvVar24);
              return;
            }
          }
        }
        else {
          if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar16 != (Lobby *)0x0) {
            bVar6 = Lobby::GetCurrentRoomMapID(pLVar16,(void *)0x0);
            unaff_r6 = (FrUIText *)PTR_DAT_0127cb44;
            __this_01 = (FrUIText *)(uint)bVar6;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar14 != (UIImage *)0x0) {
              iVar17 = 4;
              uVar36 = (int)__this_01 - *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 100);
              goto LAB_00202e64;
            }
          }
        }
      }
    }
  }
LAB_00202e76:
  iVar17 = func_0x00e899f0();
  uStack_130 = 0x202e7b;
  pUVar39 = (UIImage *)0x141e558;
  pUStack_14c = pUVar42;
  pFStack_148 = unaff_r10;
  puStack_144 = unaff_r11;
  pUStack_140 = pUVar14;
  pFStack_13c = __this_01;
  pFStack_138 = unaff_r6;
  ppuStack_134 = &puStack_d8;
  if (cRam0141e558 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e558 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar39 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar39 != (UIImage *)0x0) {
    if ((uint)pUVar39->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = (UnitUI *)(pUVar39->m_ClipRect).m_YMin;
    if ((pUVar21 == (UnitUI *)0x0) || (*(UIListPlayer **)(iVar17 + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(iVar17 + 0x28),(void *)0x0);
    puVar40 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar39 = (UIImage *)puVar40;
    if (pLVar16 != (Lobby *)0x0) {
      __this_01 = (FrUIText *)0x0;
      pRVar23 = Lobby::GetCurrentRoom(pLVar16,(void *)0x0);
      if (pRVar23 == (Room *)0x0) {
        return;
      }
      unaff_r6 = Room::GetAllPlayers(pRVar23,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r11 = (undefined4 *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      pUVar42 = (UIListPlayer_UIPlayerIcon *)0x0;
      do {
        unaff_r10 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r10,(void *)0x0);
        pUVar39 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar39,(void *)0x0);
        if (unaff_r10 != (FrUIText *)0x0) {
          unaff_r10->m_Font = (FrFont *)pUVar39;
        }
        if (unaff_r10 == (FrUIText *)0x0 || pUVar39 == (UIImage *)0x0) goto LAB_002031e8;
        UIImage::AddObject(pUVar39,pUVar21,1,(int)pUVar42,(void *)0x0);
        pUVar14 = (UIImage *)unaff_r10->m_Font;
        pUVar39 = (UIImage *)0x0;
        if (pUVar14 == (UIImage *)0x0) goto LAB_002031e8;
        UVar44 = UIImage::GetObjectRect((UIImage *)(auStack_174 + 0x10),pUVar14);
        UIImage::set_Rect(pUVar14,UVar44,(void *)auStack_174._16_4_);
        pUVar14 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar14,(void *)0x0);
        unaff_r10->m_LineSpacing = (float)pUVar14;
        pUVar39 = (UIImage *)func_0x00e919f4(*unaff_r11);
        UIImage::_ctor(pUVar39,(void *)0x0);
        *(UIImage **)&unaff_r10->m_bIsAutoLine = pUVar39;
        UIControl::set_Id((UIControl *)unaff_r10,(int)pUVar42,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
        if (unaff_r10->m_Font == (FrFont *)0x0) goto LAB_002031e8;
        UVar44 = UIImage::get_Rect((UIImage *)auStack_174,unaff_r10->m_Font);
        pUVar39 = (UIImage *)auStack_174._12_4_;
        UIControl::set_Rect((UIControl *)unaff_r10,UVar44,(void *)auStack_174._0_4_);
        if (*(int *)(iVar17 + 0x28) == 0) goto LAB_002031e8;
        func_0x00e97d5c(&fStack_154,0x11);
        color_02.r = (float)(*(code *)*puStack_150)(fStack_154,unaff_r10);
        color_02.g = (float)extraout_var_16._0_4_;
        color_02.b = (float)extraout_var_16._4_4_;
        color_02.a = (float)extraout_var_16._8_4_;
        if ((unaff_r6 != (FrUIText *)0x0) && ((int)pUVar42 < unaff_r6->m_Id)) {
          if ((UIListPlayer_UIPlayerIcon *)unaff_r6->m_Id <= pUVar42) {
            func_0x00e89b48();
            color_02.r = (float)func_0x00e89944();
            color_02.g = (float)extraout_var_17._0_4_;
            color_02.b = (float)extraout_var_17._4_4_;
            color_02.a = (float)extraout_var_17._8_4_;
          }
          if ((&(unaff_r6->m_Rect).m_XMin)[(int)pUVar42] != 0.0) {
            pUVar22 = *(UIListPlayer **)(iVar17 + 0x28);
            if ((UIListPlayer_UIPlayerIcon *)unaff_r6->m_Id <= pUVar42) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_18._0_4_;
              color_02.b = (float)extraout_var_18._4_4_;
              color_02.a = (float)extraout_var_18._8_4_;
            }
            pUVar39 = (UIImage *)0x0;
            if (pUVar22 == (UIListPlayer *)0x0) goto LAB_002031e8;
            UIListPlayer::SetPlayerTexture
                      (pUVar22,(int)pUVar42,pUVar21,
                       (RoomPlayer *)(&(unaff_r6->m_Rect).m_XMin)[(int)pUVar42],(void *)0x0);
            unaff_r10 = *(FrUIText **)&unaff_r10->m_bIsAutoLine;
            iVar27 = *(int *)puVar3;
            if ((undefined1 *)((int)&pUVar42->klass + 3) < (undefined1 *)0x7) {
              if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_21._0_4_;
                color_02.b = (float)extraout_var_21._4_4_;
                color_02.a = (float)extraout_var_21._8_4_;
                iVar27 = *(int *)puVar3;
              }
              pUVar39 = *(UIImage **)(*(int *)(iVar27 + 0x50) + 600);
              if (pUVar39 == (UIImage *)0x0) goto LAB_002031e8;
              if (pUVar39->m_Id == 0) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_22._0_4_;
                color_02.b = (float)extraout_var_22._4_4_;
                color_02.a = (float)extraout_var_22._8_4_;
              }
              if (unaff_r10 == (FrUIText *)0x0) goto LAB_002031e8;
              pUVar38 = &pUVar39->m_Rect;
            }
            else {
              if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_19._0_4_;
                color_02.b = (float)extraout_var_19._4_4_;
                color_02.a = (float)extraout_var_19._8_4_;
                iVar27 = *(int *)puVar3;
              }
              pUVar39 = *(UIImage **)(*(int *)(iVar27 + 0x50) + 600);
              if (pUVar39 == (UIImage *)0x0) goto LAB_002031e8;
              if ((uint)pUVar39->m_Id < 2) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_20._0_4_;
                color_02.b = (float)extraout_var_20._4_4_;
                color_02.a = (float)extraout_var_20._8_4_;
              }
              if (unaff_r10 == (FrUIText *)0x0) goto LAB_002031e8;
              pUVar38 = (UnityEngine_Rect *)&pUVar39->m_Visible;
            }
            UIImage::SetColor((UIImage *)unaff_r10,color_02,(void *)pUVar38->m_XMin);
          }
        }
        pUVar42 = (UIListPlayer_UIPlayerIcon *)((int)&pUVar42->klass + 1);
      } while ((int)pUVar42 < 8);
      iVar27 = *(int *)puVar40;
      pUVar39 = *(UIImage **)(iVar17 + 0x18);
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar16 != (Lobby *)0x0) {
        bVar6 = Lobby::GetCurrentRoomMapID(pLVar16,(void *)0x0);
        __this_01 = (FrUIText *)PTR_DAT_0127cb44;
        unaff_r6 = (FrUIText *)(uint)bVar6;
        iVar17 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)__this_01;
        }
        if (pUVar39 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar39,pUVar21,5,
                              (int)((int)unaff_r6 +
                                   (-*(int *)(*(int *)(iVar17 + 0x50) + 100) -
                                   *(int *)(*(int *)(iVar17 + 0x50) + 0x60))),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_002031e8:
  pUVar28 = (UIListPlayer_UIPlayerIcon *)func_0x00e899f0();
  pcStack_198 = ResetUIPlayerForFFA + 1;
  pUVar14 = (UIImage *)0x141e554;
  pUStack_1b4 = pUVar42;
  pFStack_1b0 = unaff_r10;
  puStack_1ac = unaff_r11;
  pUStack_1a8 = pUVar39;
  pFStack_1a4 = __this_01;
  pFStack_1a0 = unaff_r6;
  pppuStack_19c = &ppuStack_134;
  if (cRam0141e554 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e554 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar14 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
    if ((uint)pUVar14->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar21 = (UnitUI *)(pUVar14->m_ClipRect).m_YMin;
    if ((pUVar21 == (UnitUI *)0x0) ||
       (pUVar22 = (UIListPlayer *)(pUVar28->m_ClipRect).m_YMin, pUVar22 == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(pUVar22,(void *)0x0);
    puVar40 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pUVar14 = (UIImage *)puVar40;
    if (pLVar16 != (Lobby *)0x0) {
      pRVar23 = Lobby::GetCurrentRoom(pLVar16,(void *)0x0);
      if (pRVar23 == (Room *)0x0) {
        return;
      }
      pvVar24 = Room::GetAllPlayers(pRVar23,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = (FrUIText *)PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      pUVar14 = (UIImage *)0x0;
      do {
        pUVar42 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(pUVar42,(void *)0x0);
        __this_01 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
        if (pUVar42 != (UIListPlayer_UIPlayerIcon *)0x0) {
          pUVar42->m_background = (UIImage *)__this_01;
        }
        if (pUVar42 == (UIListPlayer_UIPlayerIcon *)0x0 || __this_01 == (FrUIText *)0x0)
        goto LAB_00203516;
        unaff_r6 = (FrUIText *)0x0;
        UIImage::AddObject((UIImage *)__this_01,pUVar21,2,(int)pUVar14,(void *)0x0);
        pUVar39 = pUVar42->m_background;
        __this_01 = (FrUIText *)0x0;
        if (pUVar39 == (UIImage *)0x0) goto LAB_00203516;
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_1cc,pUVar39);
        UIImage::set_Rect(pUVar39,UVar44,apvStack_1cc[0]);
        pUVar39 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar39,(void *)0x0);
        pUVar42->m_rankIcon = pUVar39;
        __this_01 = (FrUIText *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)__this_01,(void *)0x0);
        pUVar42->m_flagIcon = (UIImage *)__this_01;
        UIControl::set_Id((UIControl *)pUVar42,(int)pUVar14,(void *)0x0);
        UIControl::set_Enable((UIControl *)pUVar42,false,(void *)0x0);
        if ((UIListPlayer *)(pUVar28->m_ClipRect).m_YMin == (UIListPlayer *)0x0) goto LAB_00203516;
        func_0x00e97d5c(&fStack_1bc,0x11);
        color_03.r = (float)(*(code *)*puStack_1b8)(fStack_1bc,pUVar42);
        color_03.g = (float)extraout_var_23._0_4_;
        color_03.b = (float)extraout_var_23._4_4_;
        color_03.a = (float)extraout_var_23._8_4_;
        if ((pvVar24 != (void *)0x0) && ((int)pUVar14 < (int)*(UIImage **)((int)pvVar24 + 0xc))) {
          if (*(UIImage **)((int)pvVar24 + 0xc) <= pUVar14) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_24._0_4_;
            color_03.b = (float)extraout_var_24._4_4_;
            color_03.a = (float)extraout_var_24._8_4_;
          }
          if (*(int *)((int)pvVar24 + (int)pUVar14 * 4 + 0x10) != 0) {
            pUVar22 = (UIListPlayer *)(pUVar28->m_ClipRect).m_YMin;
            if (*(UIImage **)((int)pvVar24 + 0xc) <= pUVar14) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_25._0_4_;
              color_03.b = (float)extraout_var_25._4_4_;
              color_03.a = (float)extraout_var_25._8_4_;
            }
            __this_01 = (FrUIText *)0x0;
            if (pUVar22 == (UIListPlayer *)0x0) goto LAB_00203516;
            UIListPlayer::SetPlayerTexture
                      (pUVar22,(int)pUVar14,pUVar21,
                       *(RoomPlayer **)((int)pvVar24 + (int)pUVar14 * 4 + 0x10),(void *)0x0);
            __this_01 = (FrUIText *)pUVar42->m_flagIcon;
            iVar17 = *(int *)puVar3;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_26._0_4_;
              color_03.b = (float)extraout_var_26._4_4_;
              color_03.a = (float)extraout_var_26._8_4_;
              iVar17 = *(int *)puVar3;
            }
            unaff_r6 = *(FrUIText **)(*(int *)(iVar17 + 0x50) + 0x254);
            pUVar42 = pUVar28;
            if (unaff_r6 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)unaff_r6->m_Id <= pUVar14) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_27._0_4_;
              color_03.b = (float)extraout_var_27._4_4_;
              color_03.a = (float)extraout_var_27._8_4_;
            }
            if (__this_01 == (FrUIText *)0x0) goto LAB_00203516;
            UIImage::SetColor((UIImage *)__this_01,color_03,
                              *(void **)((int)unaff_r11 + (int)&unaff_r6->m_Rect));
          }
        }
        unaff_r6 = (FrUIText *)0x0;
        pUVar14 = (UIImage *)((int)&pUVar14->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar14 < 8);
      iVar17 = *(int *)puVar40;
      pUVar14 = (UIImage *)(pUVar28->m_Rect).m_Width;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar16 != (Lobby *)0x0) {
        bVar6 = Lobby::GetCurrentRoomMapID(pLVar16,(void *)0x0);
        unaff_r6 = (FrUIText *)PTR_DAT_0127cb44;
        __this_01 = (FrUIText *)(uint)bVar6;
        iVar17 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
        }
        if (pUVar14 != (UIImage *)0x0) {
          UIImage::SetTexture(pUVar14,pUVar21,5,
                              (int)__this_01 +
                              (-*(int *)(*(int *)(iVar17 + 0x50) + 100) -
                              *(int *)(*(int *)(iVar17 + 0x50) + 0x60)),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar17 = func_0x00e899f0();
  uStack_1f4 = 0x20351b;
  ppppuStack_1f8 = &pppuStack_19c;
  if (*(int *)(iVar17 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_200,0xd);
    (*(code *)*puStack_1fc)(uStack_200);
    return;
  }
  fVar29 = (float)func_0x00e899f0();
  uStack_204 = 0x20353f;
  pUVar39 = (UIImage *)0x141e55c;
  pUStack_210 = pUVar14;
  pFStack_20c = __this_01;
  pppppuStack_208 = &ppppuStack_1f8;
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
  pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar16 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar16,(void *)0x0);
    pUVar30 = *(UIControl **)((int)fVar29 + 0x24);
    if (pUVar30 != (UIControl *)0x0) {
      if (bVar7) {
        UIControl::set_Visible(pUVar30,true,(void *)0x0);
        iVar17 = *(int *)((int)fVar29 + 0x24);
        if (iVar17 != 0) {
          uVar34 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar17 + 0x21) = uVar34;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar30,false,(void *)0x0);
        iVar17 = *(int *)((int)fVar29 + 0x24);
        if (iVar17 != 0) {
          uVar34 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar50 = func_0x00e899f0();
  puVar40 = (undefined *)((ulonglong)uVar50 >> 0x20);
  __this_02 = (ReadyGameMasterUI *)uVar50;
  uStack_214 = 0x2035d9;
  pUStack_220 = (UIImage *)0x141e55c;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  pUStack_230 = pUVar42;
  pFStack_22c = unaff_r10;
  puStack_228 = unaff_r11;
  fStack_224 = fVar29;
  pFStack_21c = unaff_r6;
  ppppppuStack_218 = &pppppuStack_208;
  if (cRam0141e560 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    puVar40 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141e560 = '\x01';
  }
  pvStack_234 = (void *)0x0;
  pUStack_238 = (UIImage *)0x0;
  if (__this_02->state == 2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 != (GameApp *)0x0) &&
       (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 != (GameMode *)0x0)) {
      bVar7 = GameMode::IsCoopMode(pGVar26,(void *)0x0);
      if (!bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_244,(void *)0x0,(void *)0x0);
        pUVar42 = (UIListPlayer_UIPlayerIcon *)((int)register0x00000054 + -0x278);
        unaff_r6 = (FrUIText *)(__this_02->m_time).kind;
        d1.kind = SStack_244.kind;
        d1.ticks._ticks = SStack_244.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pUStack_24c,(void *)0x0,d1,__this_02->m_time,(void *)0x0);
        pvStack_234 = pvStack_248;
        pUStack_238 = pUStack_24c;
        pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar13 != (Res2DManager *)0x0) {
          __this_04 = pRVar13->vUI;
        }
        pUVar39 = (UIImage *)SStack_244.kind;
        if (pRVar13 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar24 = extraout_r2_03;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r2_04;
        }
        pUVar42 = __this_04[8].monitor;
        if (pUVar42 != (UIListPlayer_UIPlayerIcon *)0x0) {
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &pUStack_238;
          System.TimeSpan::get_TotalSeconds(__this_10,pvVar24);
          puVar40 = PTR_DAT_0127eeb4;
          iVar17 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar40;
          }
          unaff_r6 = (FrUIText *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)
                                     (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_06),
                                *(int *)(*(int *)(iVar17 + 0x50) + 0x18),(void *)0x0);
          pUVar15 = __this_02->m_waitingTimeNum;
          iVar17 = *(int *)(*(int *)(*(int *)puVar40 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar39 = (UIImage *)0x0;
          pSVar18 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar15 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar15,(UnitUI *)pUVar42,1,pSVar18,(void *)0x0);
          pvVar24 = extraout_r2_05;
        }
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &pUStack_238;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar24);
        unaff_r6 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar17 = *(int *)PTR_DAT_0127eeb4;
        pvVar24 = (void *)(uint)*(byte *)(iVar17 + 0xad);
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
           (pvVar24 = *(void **)(iVar17 + 0x60), pvVar24 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
          pvVar24 = extraout_r1_04;
        }
        dVar49 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_07;
        pUVar39 = __this_11._ticks._4_4_;
        if (dVar49 <= (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_07)) {
          StartGame(__this_02,pvVar24);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar24 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar24 + 0x2c);
        pUVar42 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar24 + 0xc) <= (int)pUVar42) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar24 + 0xc) <= pUVar42) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(FrUIText **)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (FrUIText *)unaff_r11[-1];
          pUVar39 = (UIImage *)unaff_r11[-2];
          __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar12 = *unaff_r11;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar7) {
            pUVar20 = __this_02->stateMgr;
            pUVar35 = (UIManager *)0x0;
            if (pUVar20 != (UIStateManager *)0x0) {
              pUVar35 = pUVar20->m_UIManager;
            }
            if (pUVar20 == (UIStateManager *)0x0 || pUVar35 == (UIManager *)0x0) break;
            touch.phase = uVar12;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar35,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          pUVar42 = (UIListPlayer_UIPlayerIcon *)((int)&pUVar42->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this_02->state != 0) {
      return;
    }
    bVar7 = Create(__this_02,puVar40);
    puVar40 = PTR_DAT_0127cbe4;
    if (!bVar7) {
      return;
    }
    __this_02->state = 2;
    if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar16 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar16 != (Lobby *)0x0) {
      sVar8 = Lobby::GetCurrentRoomID(pLVar16,(void *)0x0);
      pUVar39 = (UIImage *)(int)sVar8;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,sVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar25 != (GameApp *)0x0) &&
         (pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
         pNVar31 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar31,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar17 = func_0x00e899f0();
  uStack_280 = 0x2039b3;
  pUStack_294 = pUVar42;
  pGStack_290 = __this_04;
  pUStack_28c = pUVar39;
  pFStack_288 = unaff_r6;
  ppppppfStack_284 = (float ******)&ppppppuStack_218;
  if (cRam0141e564 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar12;
    cRam0141e564 = '\x01';
  }
  puVar40 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar25 == (GameApp *)0x0) ||
     (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar7 = GameMode::IsCoopMode(pGVar26,(void *)0x0);
  if (bVar7) {
    pUVar39 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar39,(void *)0x0);
    iVar27 = *(int *)puVar40;
    if ((*(byte *)(iVar27 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar27 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0), pNVar31 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar27 = func_0x00e899f0();
      uStack_298 = 0x203b51;
      puStack_2a8 = puVar40;
      pvVar24 = (void *)0x141e568;
      puStack_2b4 = (undefined4 *)iVar17;
      pFStack_2b0 = unaff_r10;
      puStack_2ac = unaff_r11;
      pUStack_2a4 = pUVar39;
      pFStack_2a0 = unaff_r6;
      pppppppuStack_29c = &ppppppfStack_284;
      if (cRam0141e568 == '\0') {
        uVar12 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar12;
      }
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pvVar24 = pRVar13->vUI;
      }
      if (pRVar13 != (Res2DManager *)0x0 && pvVar24 != (void *)0x0) {
        if (*(uint *)((int)pvVar24 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar7 = *(int *)((int)pvVar24 + 0x28) == 0;
        pUVar30 = (UIControl *)0x0;
        if (!bVar7) {
          pUVar30 = *(UIControl **)(iVar27 + 0x28);
        }
        if (bVar7 || pUVar30 == (UIControl *)0x0) {
          return;
        }
        bVar7 = UIControl::get_Visible(pUVar30,(void *)0x0);
        if (!bVar7) {
          return;
        }
        if (*(int *)(iVar27 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar27 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar27 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar7) {
            return;
          }
          iVar17 = *(int *)(iVar27 + 0x28);
          if (iVar17 != 0) {
            iVar41 = 0;
            piStack_2c0 = (int *)PTR_DAT_0127c380;
            piStack_2c4 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar17 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_2bc,0x14);
              iVar17 = (*pFStack_2b8->klass)(pUStack_2bc);
              if (iVar17 <= iVar41) {
                return;
              }
              iVar32 = *(int *)(iVar27 + 0x28);
              iVar17 = extraout_r2_07;
              if (iVar32 != 0) {
                iVar17 = *(int *)(iVar32 + 0x50);
              }
              if (iVar32 == 0 || iVar17 == 0) break;
              func_0x00e97d5c(&pUStack_2bc,0x1f);
              iVar17 = (*pFStack_2b8->klass)(pUStack_2bc,iVar41);
              position.m_YMin = (float)extraout_var_28._0_4_;
              position.m_Width = (float)extraout_var_28._4_4_;
              position.m_Height = (float)extraout_var_28._8_4_;
              position.m_XMin = extraout_s0_00;
              if (iVar17 == 0) break;
              pSVar18 = *(System_String **)(iVar17 + 0x44);
              if (((*(byte *)(*piStack_2c0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_2c0 + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_29._0_4_;
                position.m_Width = (float)extraout_var_29._4_4_;
                position.m_Height = (float)extraout_var_29._8_4_;
              }
              if (pSVar18 == (System_String *)0x0) break;
              bVar7 = System.String::Equals
                                (pSVar18,(System_String *)**(undefined4 **)(*piStack_2c0 + 0x50),
                                 (void *)0x0);
              if (!bVar7) {
                pUVar33 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar33 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar33 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar33,3,(void *)0x0);
                puVar43 = *(undefined4 **)(iVar17 + 0x44);
                pSVar18 = *(System_String **)(iVar17 + 0x48);
                pUVar33 = *(UnityEngine_GUIStyle **)(iVar17 + 0x4c);
                method_00 = *(UIImage ***)(iVar17 + 0x50);
                uVar12 = *(undefined4 *)(iVar17 + 0x54);
                puVar40 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*piStack_2c4 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_2c4 + 0x60) == 0)) {
                  puStackY_2d4 = puVar40;
                  ppUStackY_2d0 = method_00;
                  pUStackY_2cc = pUVar33;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_30._0_4_;
                  position.m_Width = (float)extraout_var_30._4_4_;
                  position.m_Height = (float)extraout_var_30._8_4_;
                  pUVar33 = pUStackY_2cc;
                  method_00 = ppUStackY_2d0;
                  puVar40 = puStackY_2d4;
                }
                pNStackY_2d8 = (NetworkManager *)0x0;
                uStackY_2e4 = uVar12;
                puStackY_2e0 = puVar43;
                pUStackY_2dc = (UIPanelX *)puVar40;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar18,pUVar33,method_00);
              }
              iVar17 = *(int *)(iVar27 + 0x28);
              iVar41 = iVar41 + 1;
            } while (iVar17 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar31,pUVar39,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar17 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pGVar26 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar26 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar7 = GameMode::IsTeamMode(pGVar26,(void *)0x0);
    unaff_r6 = (FrUIText *)(uint)bVar7;
    pUVar39 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar39,(void *)0x0);
    iVar27 = *(int *)puVar40;
    uVar36 = 0xffff;
    uVar51 = (ulonglong)CONCAT24(*(ushort *)(iVar27 + 0xac),iVar27) & 0x100ffffffff;
    if (unaff_r6 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar27 = (int)uVar51;
      if (((uint)(uVar51 >> 0x20) & uVar36) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0), pNVar31 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar31,pUVar39,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar17 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) {
      uVar51 = func_0x00e899f0();
      uVar36 = extraout_r2_06;
      goto LAB_00203b10;
    }
  }
  pUVar42 = pUStack_294;
  if (cRam0141e4a8 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar17 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar17;
    cRam0141e4a8 = '\x01';
  }
  __this_03[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)&pppppppuStack_29c,(void *)0x0,(void *)0x0);
  *(UIListPlayer_UIPlayerIcon **)&__this_03[1].m_Visible = pUStack_294;
  __this_03[1].m_Rect.m_Width = (float)pppppppuStack_29c;
  __this_03[1].m_Rect.m_Height = (float)uStack_298;
  pvVar24 = __this_03[1].klass;
  pUVar35 = (UIManager *)0x0;
  if (pvVar24 != (void *)0x0) {
    pUVar35 = *(UIManager **)((int)pvVar24 + 0x24);
  }
  if (pvVar24 != (void *)0x0 && pUVar35 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar35,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  pFStack_2a0 = (FrUIText *)0x1e527f;
  puStack_2a8 = (undefined *)0x141e4a8;
  puStack_2ac = (undefined4 *)0xf;
  pNVar31 = (NetworkManager *)0x141e3a0;
  pUStack_2bc = pUVar42;
  pFStack_2b8 = unaff_r10;
  puStack_2b4 = unaff_r11;
  pFStack_2b0 = (FrUIText *)__this_03;
  pUStack_2a4 = (UIImage *)&ppppppfStack_284;
  if (cRam0141e3a0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar12;
    uVar12 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
  }
  puVar40 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 != (GameApp *)0x0) {
    pNVar31 = GameApp::GetNetworkManagerIAP(pGVar25,(void *)0x0);
    if (pNVar31 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar31,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar17 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)__this_03;
    }
    pvVar24 = (void *)(uint)*(byte *)(*(int *)(iVar17 + 0x50) + 0x1c);
    if ((pvVar24 != (void *)0x0) && (pNVar31 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar24);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pNVar31 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && pNVar31 != (NetworkManager *)0x0) {
      if (pNVar31->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)puVar40;
      pUVar21 = *(UnitUI **)((int)&pNVar31[1].port + 1);
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar25 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        piVar10 = (int *)UserState::GetMithril(pUVar9,(void *)0x0);
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar25 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar25,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          piVar11 = (int *)UserState::GetCash(pUVar9,(void *)0x0);
          pUVar15 = __this_00->cashNum;
          pvVar24 = extraout_r1;
          if (pUVar15 != (UINumeric *)0x0) {
            piStack_2c0 = piVar11;
            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_2c0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar24,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar18,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar15,pUVar21,1,pSVar18,(void *)0x0);
            pvVar24 = extraout_r1_00;
          }
          pUVar15 = __this_00->mithrilNum;
          if (pUVar15 != (UINumeric *)0x0) {
            piStack_2c4 = piVar10;
            pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_2c4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar24,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar18,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar15,pUVar21,1,pSVar18,(void *)0x0);
            pvVar24 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar24);
          return;
        }
      }
    }
  }
  iVar17 = func_0x00e899f0();
  pUStackY_2cc = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_2d4 = puVar40;
  pUStackY_2dc = __this_03;
  pNStackY_2d8 = pNVar31;
  ppUStackY_2d0 = &pUStack_2a4;
  if (cRam0141e3a4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e3a4 = '\x01';
  }
  puVar40 = PTR_DAT_0127e7d4;
  iVar27 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar27 = *(int *)puVar40;
  }
  if (*(int *)(*(int *)(iVar27 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar27 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar27 == 0) {
    return;
  }
  if (iVar27 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar9 = GameApp::GetUserState(pGVar25,(void *)0x0);
    if (((*(byte *)(*(int *)puVar40 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar9 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar9,*(int *)(*(int *)(*(int *)puVar40 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar40 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar17 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_2e4,0xd);
    (*(code *)*puStackY_2e0)(uStackY_2e4);
    if (*(int *)(iVar17 + 0x3c) == 0) goto LAB_001e569c;
    pUVar35 = *(UIManager **)(*(int *)(iVar17 + 0x3c) + 0x24);
    if (pUVar35 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar27 = *(int *)puVar40;
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar27 = *(int *)puVar40;
  }
  *(undefined4 *)(*(int *)(iVar27 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar17 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_2e4,0xd);
    (*(code *)*puStackY_2e0)(uStackY_2e4);
    iVar17 = *(int *)(iVar17 + 0x3c);
    pUVar35 = (UIManager *)0x0;
    if (iVar17 != 0) {
      pUVar35 = *(UIManager **)(iVar17 + 0x24);
    }
    if (iVar17 != 0 && pUVar35 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar35,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar50 = func_0x00e899f0();
  pvVar24 = (void *)uVar50;
  System.Object::_ctor(pvVar24,(void *)0x0);
  *(int *)((int)pvVar24 + 8) = (int)((ulonglong)uVar50 >> 0x20);
  *(undefined1 *)((int)pvVar24 + 0x10) = 0;
  return;
}
