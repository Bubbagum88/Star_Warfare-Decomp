// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ReadyGameMasterUI__Create (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fce70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::Create(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  bool bVar5;
  undefined1 extraout_r0_02;
  undefined1 extraout_r0_03;
  byte bVar6;
  undefined1 extraout_r0_04;
  undefined1 extraout_r0_05;
  undefined1 extraout_r0_06;
  undefined1 uVar7;
  short sVar8;
  undefined4 uVar9;
  IAPUI *__this_00;
  UserState *pUVar10;
  int iVar11;
  int extraout_r0_07;
  undefined4 uVar12;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  Res2DManager *pRVar15;
  UIImage *pUVar16;
  UIImage *pUVar17;
  NavigationBarUI *extraout_r0_08;
  int iVar18;
  System_String *pSVar19;
  GameApp *pGVar20;
  GameMode *pGVar21;
  uint uVar22;
  UnitUI *pUVar23;
  UIControl *pUVar24;
  UIListPlayer *pUVar25;
  NavigationBarUI *pNVar26;
  undefined4 extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  void *pvVar27;
  FrUIText *extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  Lobby *pLVar28;
  Room *pRVar29;
  void *pvVar30;
  undefined4 extraout_r0_16;
  GetRoomDataRequest *extraout_r0_17;
  NetworkManager *pNVar31;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar32;
  UnityEngine_GUIStyle *pUVar33;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r1_02;
  void *extraout_r1_03;
  UITextImage *method_05;
  undefined *puVar34;
  void *extraout_r1_04;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  void *method_08;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  UIManager *extraout_r2_14;
  int iVar35;
  void *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  uint extraout_r2_18;
  int extraout_r2_19;
  RoomPlayer *pRVar36;
  NavigationBarUI *pNVar37;
  NetLoadingUI *pNVar38;
  UnityEngine_Rect *pUVar39;
  GetRoomDataRequest *__this_02;
  UINumeric *pUVar40;
  NavigationBarUI *unaff_r5;
  UIClickButton *__this_03;
  StartGameRequest *__this_04;
  UITextImage *unaff_r6;
  UINumeric *pUVar41;
  FrUIText *pFVar42;
  FrUIText *__this_05;
  UITextButton *pUVar43;
  NavigationBarUI *unaff_r8;
  NavigationBarUI *pNVar44;
  NavigationBarUI *ui;
  UITextImage *unaff_r11;
  undefined1 *puVar45;
  undefined1 *puVar46;
  int *piVar47;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar49 [16];
  float extraout_s0_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  UnityEngine_Color UVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  UnityEngine_Rect __this_06;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_11 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  float left;
  float left_00;
  float width;
  float left_01;
  float width_00;
  float left_02;
  float width_01;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float height;
  float height_00;
  float height_01;
  float height_02;
  System_Collections_ArrayList *pSVar60;
  void *pvVar61;
  float fVar62;
  undefined8 unaff_d10;
  float fVar63;
  undefined8 uVar64;
  double dVar65;
  System_TimeSpan SVar66;
  System_TimeSpan __this_13;
  ulonglong uVar67;
  undefined1 auStackY_370 [128];
  undefined1 auStack_2c4 [32];
  void *pvStack_2a4;
  float fStack_2a0;
  void *pvStack_29c;
  float fStack_298;
  FrUIText *pFStack_294;
  NavigationBarUI *pNStack_290;
  void *pvStack_28c;
  float fStack_288;
  void *pvStack_284;
  float fStack_280;
  undefined1 auStack_27c [36];
  UINumeric *pUStack_258;
  undefined4 *puStack_254;
  UINumeric *pUStack_250;
  void *pvStack_24c;
  System_Collections_ArrayList *pSStack_248;
  void *pvStack_244;
  NavigationBarUI *pNStack_234;
  NavigationBarUI *pNStack_230;
  UITextImage *pUStack_22c;
  UIImage *pUStack_228;
  UIImage *pUStack_224;
  FrUIText *pFStack_220;
  UINumeric *pUStack_21c;
  UINumeric *pUStack_218;
  NavigationBarUI *pNStack_214;
  NavigationBarUI *pNStack_210;
  UITextButton *pUStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_1fc [48];
  float fStack_1cc;
  UIClickButton *pUStack_1c8;
  UITextImage *pUStack_1c4;
  FrUIText *pFStack_1c0;
  float fStack_1bc;
  void *apvStack_1b0 [3];
  NavigationBarUI *pNStack_1a4;
  void *apvStack_1a0 [3];
  NavigationBarUI *pNStack_194;
  NavigationBarUI *pNStack_190;
  ReadyGameMasterUI *pRStack_18c;
  UITextImage *pUStack_188;
  NavigationBarUI *pNStack_184;
  NavigationBarUI *pNStack_180;
  UITextImage *pUStack_17c;
  float *pfStack_178;
  UISpriteX *pUStack_174;
  undefined1 auStack_14c [32];
  void *pvStack_12c;
  float fStack_128;
  void *apvStack_124 [4];
  UINumeric *pUStack_114;
  void *pvStack_110;
  System_Collections_ArrayList *pSStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  void *apvStack_fc [4];
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [28];
  NavigationBarUI *pNStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  undefined1 auStack_a4 [24];
  undefined1 auStack_8c [24];
  undefined1 auStack_74 [16];
  System_DateTime SStack_64;
  longlong lStack_58;
  UnityEngine_Rect aUStack_50 [2];
  
  pNVar37 = (NavigationBarUI *)0x141e53c;
  if (cRam0141e53c == '\0') {
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar12;
    uVar12 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3be);
    *(undefined4 *)PTR_DAT_0127ef9c = uVar12;
    uVar12 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4e9);
    *(undefined4 *)PTR_DAT_0127f180 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4ea);
    *(undefined4 *)PTR_DAT_0127f184 = uVar12;
    cRam0141e53c = '\x01';
  }
  pUVar40 = (UINumeric *)0x0;
  pvVar30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pSVar60 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar61 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = ZEXT48(pvVar30) << 0x20;
  aUStack_50[0].m_YMin = (float)pvVar61;
  aUStack_50[0].m_XMin = (float)pSVar60;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_64,(void *)0x0,(void *)0x0);
  (__this->m_time).kind = SStack_64.kind;
  (__this->m_time).ticks._ticks = SStack_64.ticks._ticks;
  pUVar13 = __this->stateMgr;
  pUVar14 = (UIManager *)0x0;
  if (pUVar13 != (UIStateManager *)0x0) {
    pUVar14 = pUVar13->m_UIManager;
  }
  if (pUVar13 != (UIStateManager *)0x0 && pUVar14 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar14,(void *)0x0);
    pUVar13 = __this->stateMgr;
    pUVar14 = (UIManager *)0x0;
    if (pUVar13 != (UIStateManager *)0x0) {
      pUVar14 = pUVar13->m_UIPopupManager;
    }
    if (pUVar13 != (UIStateManager *)0x0 && pUVar14 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar14,(void *)0x0);
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pNVar37 = pRVar15->vUI;
      }
      if (pRVar15 != (Res2DManager *)0x0 && pNVar37 != (NavigationBarUI *)0x0) {
        if ((uint)pNVar37->m_Id < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pNVar44 = (NavigationBarUI *)(pNVar37->m_ClipRect).m_YMin;
        pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar15 != (Res2DManager *)0x0) {
          pNVar37 = pRVar15->vUI;
        }
        unaff_r8 = pNVar44;
        if (pRVar15 != (Res2DManager *)0x0 && pNVar37 != (NavigationBarUI *)0x0) {
          if ((uint)pNVar37->m_Id < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar34 = PTR_DAT_0127d3a0;
          if (pNVar44 == (NavigationBarUI *)0x0) {
            return false;
          }
          pUVar16 = pNVar37->energyImg;
          pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar17,(void *)0x0);
          __this->readyGameImg = pUVar17;
          puVar3 = PTR_DAT_0127eeb4;
          if (((*(byte *)(*(int *)PTR_DAT_0127eeb4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127eeb4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pNVar37 = (NavigationBarUI *)puVar3;
          unaff_r6 = (UITextImage *)0x0;
          unaff_r11 = (UITextImage *)puVar34;
          if (pUVar17 != (UIImage *)0x0) {
            unaff_r5 = (NavigationBarUI *)0x0;
            UIImage::AddObject(pUVar17,(UnitUI *)pNVar44,0,
                               (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
            unaff_r6 = (UITextImage *)__this->readyGameImg;
            if (unaff_r6 != (UITextImage *)0x0) {
              UVar48 = UIImage::GetObjectRect((UIImage *)auStack_74,unaff_r6);
              UIImage::set_Rect((UIImage *)unaff_r6,UVar48,(void *)auStack_74._0_4_);
              pNVar37 = (NavigationBarUI *)__this->stateMgr;
              unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
              unaff_r5->stateMgr = (UIStateManager *)pNVar37;
              __this->navigationBar = unaff_r5;
              if (unaff_r5 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(unaff_r5,method_00);
                if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (__this->navigationBar,*(System_String **)PTR_DAT_0127f180,method_06),
                   __this->navigationBar != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&aUStack_50[0].m_Width,0xe);
                  (**(code **)aUStack_50[0].m_Height)(aUStack_50[0].m_Width);
                  unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar34);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  __this->mapBGImg = (UIImage *)unaff_r5;
                  pNVar37 = (NavigationBarUI *)0x0;
                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar44,0,0x15,(void *)0x0);
                    unaff_r6 = (UITextImage *)__this->mapBGImg;
                    pNVar37 = pNVar44;
                    if (unaff_r6 != (UITextImage *)0x0) {
                      UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_8c + 8),unaff_r6);
                      UIImage::set_Rect((UIImage *)unaff_r6,UVar48,(void *)auStack_8c._8_4_);
                      UnitUI::GetModulePositionRect
                                ((UnitUI *)(auStack_a4 + 0x10),(int)pNVar44,0,0,(void *)0x2);
                      lStack_58 = auStack_a4._16_8_;
                      aUStack_50[0].m_XMin = (float)auStack_8c._0_4_;
                      aUStack_50[0].m_YMin = (float)auStack_8c._4_4_;
                      unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar34);
                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                      __this->briefBGImg = (UIImage *)unaff_r5;
                      unaff_r8 = (NavigationBarUI *)0x0;
                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar44,0,3,(void *)0x0);
                        pUVar17 = __this->briefBGImg;
                        unaff_r6 = (UITextImage *)0x0;
                        unaff_r8 = pNVar44;
                        if (pUVar17 != (UIImage *)0x0) {
                          UVar48 = UIImage::GetObjectRect((UIImage *)auStack_a4,pUVar17);
                          UIImage::set_Rect(pUVar17,UVar48,(void *)auStack_a4._0_4_);
                          unaff_r5 = (NavigationBarUI *)&lStack_58;
                          pUVar17 = __this->briefBGImg;
                          UVar48.m_XMin = UnityEngine.Rect::get_width(UVar48,unaff_r5);
                          UVar48.m_YMin = (float)extraout_var._0_4_;
                          UVar48.m_Width = (float)extraout_var._4_4_;
                          UVar48.m_Height = (float)extraout_var._8_4_;
                          auVar49._0_4_ = UnityEngine.Rect::get_height(UVar48,unaff_r5);
                          auVar49._4_12_ = extraout_var_00;
                          fStack_a8 = 0.0;
                          pvStack_ac = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar49._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,
                                     &pvStack_ac);
                          pNVar37 = extraout_r0_08;
                          unaff_r6 = (UITextImage *)0x0;
                          unaff_r11 = (UITextImage *)0x0;
                          if (pUVar17 != (UIImage *)0x0) {
                            unaff_r5 = (NavigationBarUI *)0x0;
                            UIImage::SetSize(pUVar17,auVar49._0_8_,pvStack_ac);
                            unaff_r6 = (UITextImage *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
                            UVar53.g = (float)extraout_var_01._0_4_;
                            UVar53.b = (float)extraout_var_01._4_4_;
                            UVar53.a = (float)extraout_var_01._8_4_;
                            UVar53.r = extraout_s0;
                            UITextImage::_ctor(unaff_r6,(void *)0x0);
                            __this->briefImg = unaff_r6;
                            pNVar37 = extraout_r0_08;
                            if (unaff_r6 != (UITextImage *)0x0) {
                              UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pNVar44,0,
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 5),
                                                 (void *)0x0);
                              puVar2 = PTR_DAT_0127ccd8;
                              unaff_r11 = __this->briefImg;
                              iVar18 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar18 + 0x60) == 0)) {
                                UVar53.r = (float)func_0x00e97f1c();
                                UVar53.g = (float)extraout_var_02._0_4_;
                                UVar53.b = (float)extraout_var_02._4_4_;
                                UVar53.a = (float)extraout_var_02._8_4_;
                                iVar18 = *(int *)puVar2;
                              }
                              pNVar37 = (NavigationBarUI *)puVar2;
                              if (unaff_r11 != (UITextImage *)0x0) {
                                pNVar37 = *(NavigationBarUI **)(*(int *)(iVar18 + 0x50) + 0xf8);
                                unaff_r5 = (NavigationBarUI *)0x0;
                                UITextImage::SetText
                                          (unaff_r11,*(System_String **)PTR_DAT_0127f154,
                                           *(System_String **)PTR_DAT_0127f184,UVar53,
                                           *(void **)(*(int *)(iVar18 + 0x50) + 0xf4));
                                unaff_r6 = __this->briefImg;
                                if (unaff_r6 != (UITextImage *)0x0) {
                                  UVar48 = UIImage::GetObjectRect
                                                     ((UIImage *)(auStack_cc + 0x10),unaff_r6);
                                  UITextImage::set_Rect(unaff_r6,UVar48,(void *)auStack_cc._16_4_);
                                  unaff_r5 = (NavigationBarUI *)
                                             func_0x00e919f4(*(undefined4 *)puVar34);
                                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                  __this->m_waitingTimeImg = (UIImage *)unaff_r5;
                                  pNVar37 = pNStack_b0;
                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                    unaff_r11 = (UITextImage *)0x0;
                                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar44,0,0x2b,
                                                       (void *)0x0);
                                    unaff_r6 = (UITextImage *)__this->m_waitingTimeImg;
                                    if (unaff_r6 != (UITextImage *)0x0) {
                                      UVar48 = UIImage::GetObjectRect
                                                         ((UIImage *)auStack_cc,unaff_r6);
                                      UIImage::set_Rect((UIImage *)unaff_r6,UVar48,
                                                        (void *)auStack_cc._0_4_);
                                      unaff_r5 = (NavigationBarUI *)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                                      fVar63 = extraout_s0_00;
                                      UINumeric::_ctor((UINumeric *)unaff_r5,(void *)0x0);
                                      __this->m_waitingTimeNum = (UINumeric *)unaff_r5;
                                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                                        UINumeric::set_AlignStyle
                                                  ((UINumeric *)unaff_r5,0,(void *)0x0);
                                        if (__this->m_waitingTimeNum != (UINumeric *)0x0) {
                                          UINumeric::set_SpacingOffsetX
                                                    (__this->m_waitingTimeNum,fVar63,
                                                     (void *)0xc1000000);
                                          pUVar41 = __this->m_waitingTimeNum;
                                          unaff_r5 = *(NavigationBarUI **)
                                                      (*(int *)(*(int *)puVar3 + 0x50) + 0x18);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          unaff_r11 = (UITextImage *)0x0;
                                          pSVar19 = System.Convert::ToString
                                                              ((void *)0x0,(int)unaff_r5,(void *)0x0
                                                              );
                                          unaff_r6 = (UITextImage *)0x0;
                                          if (pUVar41 != (UINumeric *)0x0) {
                                            UINumeric::SetNumeric
                                                      (pUVar41,(UnitUI *)pUVar16,1,pSVar19,
                                                       (void *)0x0);
                                            pUVar41 = __this->m_waitingTimeNum;
                                            UVar48 = UnitUI::GetModulePositionRect
                                                               ((UnitUI *)(auStack_ec + 0x10),
                                                                (int)pNVar44,0,0,(void *)0x2c);
                                            unaff_r6 = (UITextImage *)0x0;
                                            if (pUVar41 != (UINumeric *)0x0) {
                                              UINumeric::set_Rect(pUVar41,UVar48,
                                                                  (void *)auStack_ec._16_4_);
                                              pNVar37 = (NavigationBarUI *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d890);
                                              UIClickButton::_ctor
                                                        ((UIClickButton *)pNVar37,(void *)0x0);
                                              __this->startBtn = (UIClickButton *)pNVar37;
                                              InitStartGameBtn(__this,method_01);
                                              unaff_r5 = (NavigationBarUI *)
                                                         func_0x00e919f4(*(undefined4 *)
                                                                          PTR_DAT_0127ef9c);
                                              UIListPlayer::_ctor((UIListPlayer *)unaff_r5,
                                                                  (void *)0x0);
                                              __this->listPlayer = (UIListPlayer *)unaff_r5;
                                              unaff_r6 = (UITextImage *)puVar34;
                                              if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                UIListPlayer::Create
                                                          ((UIListPlayer *)unaff_r5,
                                                           (UnitUI *)pNVar44,(void *)0x0);
                                                AddDecorate(__this,(UnitUI *)pNVar44,method_07);
                                                ResetUIPlayer(__this,method_02);
                                                pUVar13 = __this->stateMgr;
                                                pUVar14 = extraout_r2;
                                                if (pUVar13 != (UIStateManager *)0x0) {
                                                  pUVar14 = pUVar13->m_UIManager;
                                                }
                                                if (pUVar13 != (UIStateManager *)0x0 &&
                                                    pUVar14 != (UIManager *)0x0) {
                                                  pNVar37 = (NavigationBarUI *)__this->readyGameImg;
                                                  func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                  (**(code **)aUStack_50[0].m_Height)
                                                            (aUStack_50[0].m_Width,pNVar37);
                                                  pUVar13 = __this->stateMgr;
                                                  pUVar14 = extraout_r2_00;
                                                  if (pUVar13 != (UIStateManager *)0x0) {
                                                    pUVar14 = pUVar13->m_UIManager;
                                                  }
                                                  if (pUVar13 != (UIStateManager *)0x0 &&
                                                      pUVar14 != (UIManager *)0x0) {
                                                    pNVar37 = __this->navigationBar;
                                                    func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                    (**(code **)aUStack_50[0].m_Height)
                                                              (aUStack_50[0].m_Width,pNVar37);
                                                    pUVar13 = __this->stateMgr;
                                                    pUVar14 = extraout_r2_01;
                                                    if (pUVar13 != (UIStateManager *)0x0) {
                                                      pUVar14 = pUVar13->m_UIManager;
                                                    }
                                                    if (pUVar13 != (UIStateManager *)0x0 &&
                                                        pUVar14 != (UIManager *)0x0) {
                                                      pNVar37 = (NavigationBarUI *)
                                                                __this->briefBGImg;
                                                      func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                      (**(code **)aUStack_50[0].m_Height)
                                                                (aUStack_50[0].m_Width,pNVar37);
                                                      pUVar13 = __this->stateMgr;
                                                      pUVar14 = extraout_r2_02;
                                                      if (pUVar13 != (UIStateManager *)0x0) {
                                                        pUVar14 = pUVar13->m_UIManager;
                                                      }
                                                      if (pUVar13 != (UIStateManager *)0x0 &&
                                                          pUVar14 != (UIManager *)0x0) {
                                                        pNVar37 = (NavigationBarUI *)
                                                                  __this->briefImg;
                                                        func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                        (**(code **)aUStack_50[0].m_Height)
                                                                  (aUStack_50[0].m_Width,pNVar37);
                                                        pUVar13 = __this->stateMgr;
                                                        pUVar14 = extraout_r2_03;
                                                        if (pUVar13 != (UIStateManager *)0x0) {
                                                          pUVar14 = pUVar13->m_UIManager;
                                                        }
                                                        if (pUVar13 != (UIStateManager *)0x0 &&
                                                            pUVar14 != (UIManager *)0x0) {
                                                          pNVar37 = (NavigationBarUI *)
                                                                    __this->mapBGImg;
                                                          func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                          (**(code **)aUStack_50[0].m_Height)
                                                                    (aUStack_50[0].m_Width,pNVar37);
                                                          pUVar13 = __this->stateMgr;
                                                          pUVar14 = extraout_r2_04;
                                                          if (pUVar13 != (UIStateManager *)0x0) {
                                                            pUVar14 = pUVar13->m_UIManager;
                                                          }
                                                          if (pUVar13 != (UIStateManager *)0x0 &&
                                                              pUVar14 != (UIManager *)0x0) {
                                                            pNVar37 = (NavigationBarUI *)
                                                                      __this->startBtn;
                                                            func_0x00e97d5c(&aUStack_50[0].m_Width,6
                                                                           );
                                                            (**(code **)aUStack_50[0].m_Height)
                                                                      (aUStack_50[0].m_Width,pNVar37
                                                                      );
                                                            pUVar13 = __this->stateMgr;
                                                            pUVar14 = extraout_r2_05;
                                                            if (pUVar13 != (UIStateManager *)0x0) {
                                                              pUVar14 = pUVar13->m_UIManager;
                                                            }
                                                            if (pUVar13 != (UIStateManager *)0x0 &&
                                                                pUVar14 != (UIManager *)0x0) {
                                                              pNVar37 = (NavigationBarUI *)
                                                                        __this->listPlayer;
                                                              func_0x00e97d5c(&aUStack_50[0].m_Width
                                                                              ,6);
                                                              (**(code **)aUStack_50[0].m_Height)
                                                                        (aUStack_50[0].m_Width,
                                                                         pNVar37);
                                                              pUVar13 = __this->stateMgr;
                                                              pUVar14 = extraout_r2_06;
                                                              if (pUVar13 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar14 = pUVar13->m_UIManager;
                                                              }
                                                              if (pUVar13 != (UIStateManager *)0x0
                                                                  && pUVar14 != (UIManager *)0x0) {
                                                                pNVar37 = (NavigationBarUI *)
                                                                          __this->m_waitingTimeImg;
                                                                func_0x00e97d5c(&aUStack_50[0].
                                                                                 m_Width,6);
                                                                (**(code **)aUStack_50[0].m_Height)
                                                                          (aUStack_50[0].m_Width,
                                                                           pNVar37);
                                                                pUVar13 = __this->stateMgr;
                                                                pUVar14 = extraout_r2_07;
                                                                if (pUVar13 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar14 = pUVar13->m_UIManager;
                                                                }
                                                                if (pUVar13 != (UIStateManager *)0x0
                                                                    && pUVar14 != (UIManager *)0x0)
                                                                {
                                                                  pUVar41 = __this->m_waitingTimeNum
                                                                  ;
                                                                  func_0x00e97d5c(&aUStack_50[0].
                                                                                   m_Width,6);
                                                                  (**(code **)aUStack_50[0].m_Height
                                                                  )(aUStack_50[0].m_Width,pUVar41);
                                                                  pNVar37 = (NavigationBarUI *)
                                                                            __this->stateMgr;
                                                                  unaff_r5 = (NavigationBarUI *)
                                                                             func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee68);
                                                  NetLoadingUI::_ctor((NetLoadingUI *)unaff_r5,
                                                                      (UIStateManager *)pNVar37,
                                                                      method_08);
                                                  __this->netLoadingUI = (NetLoadingUI *)unaff_r5;
                                                  if ((unaff_r5 != (NavigationBarUI *)0x0) &&
                                                     (NetLoadingUI::Create
                                                                ((NetLoadingUI *)unaff_r5,method_03)
                                                     , __this->netLoadingUI != (NetLoadingUI *)0x0))
                                                  {
                                                    func_0x00e97d5c(&aUStack_50[0].m_Width,0xd);
                                                    (**(code **)aUStack_50[0].m_Height)
                                                              (aUStack_50[0].m_Width);
                                                    pUVar13 = __this->stateMgr;
                                                    pUVar14 = extraout_r2_08;
                                                    if (pUVar13 != (UIStateManager *)0x0) {
                                                      pUVar14 = pUVar13->m_UIPopupManager;
                                                    }
                                                    if (pUVar13 != (UIStateManager *)0x0 &&
                                                        pUVar14 != (UIManager *)0x0) {
                                                      pNVar38 = __this->netLoadingUI;
                                                      func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                      (**(code **)aUStack_50[0].m_Height)
                                                                (aUStack_50[0].m_Width,pNVar38);
                                                      pNVar37 = (NavigationBarUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar34);
                                                      UIImage::_ctor((UIImage *)pNVar37,(void *)0x0)
                                                      ;
                                                      __this->m_gameModeImg = (UIImage *)pNVar37;
                                                      unaff_r5 = (NavigationBarUI *)PTR_DAT_0127cb14
                                                      ;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar20 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar20 != (GameApp *)0x0) &&
                                                         (pGVar21 = GameApp::GetGameMode
                                                                              (pGVar20,(void *)0x0),
                                                         pGVar21 != (GameMode *)0x0)) {
                                                        iVar18 = GameMode::get_ModePlay
                                                                           (pGVar21,(void *)0x0);
                                                        if (iVar18 == 1) {
                                                          if (__this->m_gameModeImg !=
                                                              (UIImage *)0x0) {
                                                            UIImage::AddObject(__this->m_gameModeImg
                                                                               ,(UnitUI *)pNVar44,0,
                                                                               0x2f,(void *)0x0);
LAB_00201958:
                                                            unaff_r5 = (NavigationBarUI *)
                                                                       __this->m_gameModeImg;
                                                            if (unaff_r5 != (NavigationBarUI *)0x0)
                                                            {
                                                              UVar48 = UIImage::GetObjectRect
                                                                                 ((UIImage *)
                                                                                  auStack_ec,
                                                                                  unaff_r5);
                                                              UIImage::set_Rect((UIImage *)unaff_r5,
                                                                                UVar48,(void *)
                                                  auStack_ec._0_4_);
                                                  unaff_r11 = (UITextImage *)0x0;
                                                  if ((__this->stateMgr != (UIStateManager *)0x0) &&
                                                     (unaff_r11 = (UITextImage *)puVar34,
                                                     __this->stateMgr->m_UIManager !=
                                                     (UIManager *)0x0)) {
                                                    pNVar37 = (NavigationBarUI *)
                                                              __this->m_gameModeImg;
                                                    func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                    (**(code **)aUStack_50[0].m_Height)
                                                              (aUStack_50[0].m_Width,pNVar37);
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar5 = UIConstant::Is16By9((void *)0x0,
                                                                                (void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)(uint)bVar5;
                                                    pRVar15 = Res2DManager::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pRVar15 != (Res2DManager *)0x0) {
                                                      pNVar37 = pRVar15->vUI;
                                                    }
                                                    unaff_r6 = (UITextImage *)puVar2;
                                                    if (pRVar15 != (Res2DManager *)0x0 &&
                                                        pNVar37 != (NavigationBarUI *)0x0) {
                                                      uVar22 = pNVar37->m_Id;
                                                      if (unaff_r5 == (NavigationBarUI *)0x1) {
                                                        if (uVar22 < 0x17) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        pUVar23 = (UnitUI *)pNVar37->cash;
                                                        unaff_r5 = (NavigationBarUI *)
                                                                   UnityEngine.Screen::get_height
                                                                             ((void *)0x0,
                                                                              (void *)0x0);
                                                        iVar18 = *(int *)puVar2;
                                                        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                                           (*(int *)(iVar18 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar18 = *(int *)puVar2;
                                                        }
                                                        uVar12 = *(undefined4 *)
                                                                  (*(int *)(iVar18 + 0x50) + 8);
                                                        fVar63 = *(float *)(*(int *)(iVar18 + 0x50)
                                                                           + 0xc);
                                                        pNVar37 = (NavigationBarUI *)
                                                                  UnityEngine.Screen::get_width
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        unaff_r6 = (UITextImage *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar34);
                                                        auVar50._12_4_ = 0;
                                                        auVar50._0_12_ = extraout_var_03;
                                                        auVar50 = auVar50 << 0x20;
                                                        UIImage::_ctor((UIImage *)unaff_r6,
                                                                       (void *)0x0);
                                                        __this->ipadImg = (UIImage *)unaff_r6;
                                                        uVar64 = FixedToFP(CONCAT44(unaff_r5,
                                                  unaff_r5),0,0,0,0x20);
                                                  auVar51._8_8_ = auVar50._8_8_;
                                                  auVar51._0_8_ =
                                                       FloatVectorMult(uVar64,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar12),2,0x20);
                                                  uVar64 = FixedToFP(CONCAT44(pNVar37,pNVar37),0,0,0
                                                                     ,0x20);
                                                  auVar52._4_12_ = auVar51._4_12_;
                                                  auVar52._0_4_ = (float)auVar51._0_8_ / fVar63;
                                                  uVar64 = FloatVectorSub(auVar52._0_8_,uVar64,2,
                                                                          0x20);
                                                  uVar64 = FloatVectorAbsolute(uVar64,4);
                                                  uVar64 = FPToFixed(uVar64,0,0,3,0x20);
                                                  iVar18 = (int)uVar64 / 2;
                                                  uVar64 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,
                                                                     0x20);
                                                  unaff_r8 = (NavigationBarUI *)puVar2;
                                                  if (unaff_r6 != (UITextImage *)0x0) {
                                                    pNVar37 = (NavigationBarUI *)0x0;
                                                    UIImage::AddObject((UIImage *)unaff_r6,pUVar23,0
                                                                       ,(void *)0x0);
                                                    pUVar16 = __this->ipadImg;
                                                    UVar53 = UnityEngine.Color::get_black
                                                                       (apvStack_fc,(void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)0x0;
                                                    if (pUVar16 != (UIImage *)0x0) {
                                                      uVar64 = FloatVectorMult(uVar64,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar16,UVar53,apvStack_fc[0]);
                                                  unaff_r6 = (UITextImage *)uVar64;
                                                  pUVar16 = __this->ipadImg;
                                                  uStack_100 = 0;
                                                  pvStack_104 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar53._0_8_,UVar53.b,UVar53.a,
                                                             &pvStack_104);
                                                  unaff_r5 = (NavigationBarUI *)0x0;
                                                  if (pUVar16 != (UIImage *)0x0) {
                                                    pNVar37 = (NavigationBarUI *)0x0;
                                                    UIImage::SetSize(pUVar16,UVar53._0_8_,
                                                                     pvStack_104);
                                                    unaff_r5 = (NavigationBarUI *)__this->ipadImg;
                                                    auVar54._0_8_ = UVar53._0_8_;
                                                    auVar54._8_8_ =
                                                         FloatVectorMult(uVar64,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar55._4_12_ = auVar54._4_12_;
                                                    auVar55._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_06._0_8_ =
                                                         FloatVectorMult(auVar55._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_06.m_Width = (float)(int)auVar54._8_8_;
                                                    __this_06.m_Height =
                                                         (float)(int)((ulonglong)auVar54._8_8_ >>
                                                                     0x20);
                                                    pUStack_114 = pUVar40;
                                                    pvStack_110 = pvVar30;
                                                    pSStack_10c = pSVar60;
                                                    pvStack_108 = pvVar61;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_06,left,top,width_02,height,
                                                               &pUStack_114);
                                                    if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                      UIImage::set_Rect((UIImage *)unaff_r5,
                                                                        __this_06,pUStack_114);
                                                      pUVar13 = __this->stateMgr;
                                                      pUVar14 = extraout_r2_09;
                                                      if (pUVar13 != (UIStateManager *)0x0) {
                                                        pUVar14 = pUVar13->m_UIPopupManager;
                                                      }
                                                      if (pUVar13 != (UIStateManager *)0x0 &&
                                                          pUVar14 != (UIManager *)0x0) {
                                                        pNVar37 = (NavigationBarUI *)__this->ipadImg
                                                        ;
                                                        func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                        (**(code **)aUStack_50[0].m_Height)
                                                                  (aUStack_50[0].m_Width,pNVar37);
                                                        pUVar16 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar34);
                                                        UIImage::_ctor(pUVar16,(void *)0x0);
                                                        __this->ipadImg = pUVar16;
                                                        unaff_r5 = (NavigationBarUI *)0x0;
                                                        if (pUVar16 != (UIImage *)0x0) {
                                                          pNVar37 = (NavigationBarUI *)0x0;
                                                          UIImage::AddObject(pUVar16,pUVar23,0,
                                                                             (void *)0x0);
                                                          pUVar16 = __this->ipadImg;
                                                          UVar53 = UnityEngine.Color::get_black
                                                                             (apvStack_124,
                                                                              (void *)0x0);
                                                          unaff_r5 = (NavigationBarUI *)0x0;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar16,UVar53,
                                                                              apvStack_124[0]);
                                                            pUVar16 = __this->ipadImg;
                                                            fStack_128 = 0.0;
                                                            pvStack_12c = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar53._0_8_,UVar53.b,
                                                                       UVar53.a,&pvStack_12c);
                                                            unaff_r5 = (NavigationBarUI *)0x0;
                                                            if (pUVar16 != (UIImage *)0x0) {
                                                              pNVar37 = (NavigationBarUI *)0x0;
                                                              UIImage::SetSize(pUVar16,UVar53._0_8_,
                                                                               pvStack_12c);
                                                              unaff_r5 = (NavigationBarUI *)
                                                                         __this->ipadImg;
                                                              uVar64 = FloatVectorMult(uVar64,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar56._4_12_ = UVar53._4_12_;
                                                  auVar56._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar57._12_4_ = UVar53.a;
                                                  auVar57._0_8_ = auVar56._0_8_;
                                                  auVar57._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_07._0_8_ =
                                                       FloatVectorAdd(uVar64,auVar57._0_8_,2);
                                                  __this_07._8_8_ =
                                                       FloatVectorMult(auVar57._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_14c._16_4_ = pUVar40;
                                                  auStack_14c._20_4_ = pvVar30;
                                                  auStack_14c._24_4_ = pSVar60;
                                                  auStack_14c._28_4_ = pvVar61;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_07,left_00,top_00,width_03,
                                                             height_00,auStack_14c + 0x10);
                                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                    UIImage::set_Rect((UIImage *)unaff_r5,__this_07,
                                                                      (void *)auStack_14c._16_4_);
                                                    if (__this->stateMgr != (UIStateManager *)0x0) {
                                                      if (__this->stateMgr->m_UIPopupManager !=
                                                          (UIManager *)0x0) goto LAB_00201c9a;
                                                      uVar22 = func_0x00e899f0();
                                                      pNVar44 = (NavigationBarUI *)puVar2;
                                                      goto LAB_00201c36;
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
LAB_00201c36:
                                                    if (uVar22 < 0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    unaff_r5 = pNVar37[1].monitor;
                                                    if (unaff_r5 == (NavigationBarUI *)0x0) {
                                                      return true;
                                                    }
                                                    unaff_r6 = (UITextImage *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                puVar34);
                                                    UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                                                    __this->ipadImg = (UIImage *)unaff_r6;
                                                    unaff_r8 = pNVar44;
                                                    if (unaff_r6 != (UITextImage *)0x0) {
                                                      unaff_r11 = (UITextImage *)0x0;
                                                      UIImage::AddObject((UIImage *)unaff_r6,
                                                                         (UnitUI *)unaff_r5,0,
                                                                         (void *)0x0);
                                                      unaff_r5 = (NavigationBarUI *)__this->ipadImg;
                                                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                        UVar48 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_14c,
                                                                            unaff_r5);
                                                        UIImage::set_Rect((UIImage *)unaff_r5,UVar48
                                                                          ,(void *)auStack_14c._0_4_
                                                                         );
                                                        pUVar13 = __this->stateMgr;
                                                        pUVar14 = extraout_r2_10;
                                                        if (pUVar13 != (UIStateManager *)0x0) {
                                                          pUVar14 = pUVar13->m_UIPopupManager;
                                                        }
                                                        if (pUVar13 != (UIStateManager *)0x0 &&
                                                            pUVar14 != (UIManager *)0x0) {
LAB_00201c9a:
                                                          pUVar16 = __this->ipadImg;
                                                          func_0x00e97d5c(&aUStack_50[0].m_Width,6);
                                                          (**(code **)aUStack_50[0].m_Height)
                                                                    (aUStack_50[0].m_Width,pUVar16);
                                                          return true;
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
                                                    if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1) !=
                                                         0) && (*(int *)(*(int *)unaff_r5 + 0x60) ==
                                                                0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar20 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if ((pGVar20 != (GameApp *)0x0) &&
                                                       (pGVar21 = GameApp::GetGameMode
                                                                            (pGVar20,(void *)0x0),
                                                       pGVar21 != (GameMode *)0x0)) {
                                                      iVar18 = GameMode::get_ModePlay
                                                                         (pGVar21,(void *)0x0);
                                                      if (iVar18 == 2) {
                                                        if (__this->m_gameModeImg != (UIImage *)0x0)
                                                        {
                                                          UIImage::AddObject(__this->m_gameModeImg,
                                                                             (UnitUI *)pNVar44,0,
                                                                             0x30,(void *)0x0);
                                                          goto LAB_00201958;
                                                        }
                                                      }
                                                      else {
                                                        if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1
                                                             ) != 0) &&
                                                           (*(int *)(*(int *)unaff_r5 + 0x60) == 0))
                                                        {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar20 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if ((pGVar20 != (GameApp *)0x0) &&
                                                           (pGVar21 = GameApp::GetGameMode
                                                                                (pGVar20,(void *)0x0
                                                                                ),
                                                           pGVar21 != (GameMode *)0x0)) {
                                                          iVar18 = GameMode::get_ModePlay
                                                                             (pGVar21,(void *)0x0);
                                                          if (iVar18 == 4) {
                                                            pUVar16 = __this->m_gameModeImg;
                                                            if (pUVar16 != (UIImage *)0x0) {
                                                              iVar18 = 0x34;
LAB_0020194e:
                                                              UIImage::AddObject(pUVar16,(UnitUI *)
                                                                                         pNVar44,0,
                                                                                 iVar18,(void *)0x0)
                                                              ;
                                                              InitWinInfo(__this,method_04);
                                                              goto LAB_00201958;
                                                            }
                                                          }
                                                          else {
                                                            if (((*(byte *)(*(int *)unaff_r5 + 0xad)
                                                                 & 1) != 0) &&
                                                               (*(int *)(*(int *)unaff_r5 + 0x60) ==
                                                                0)) {
                                                              func_0x00e97f1c();
                                                            }
                                                            pGVar20 = GameApp::GetInstance
                                                                                ((void *)0x0,
                                                                                 (void *)0x0);
                                                            if ((pGVar20 != (GameApp *)0x0) &&
                                                               (pGVar21 = GameApp::GetGameMode
                                                                                    (pGVar20,(void *
                                                  )0x0), pGVar21 != (GameMode *)0x0)) {
                                                    iVar18 = GameMode::get_ModePlay
                                                                       (pGVar21,(void *)0x0);
                                                    if (iVar18 == 5) {
                                                      pUVar16 = __this->m_gameModeImg;
                                                      if (pUVar16 != (UIImage *)0x0) {
                                                        iVar18 = 0x32;
                                                        goto LAB_0020194e;
                                                      }
                                                    }
                                                    else {
                                                      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1)
                                                           != 0) &&
                                                         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar20 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar20 != (GameApp *)0x0) &&
                                                         (pGVar21 = GameApp::GetGameMode
                                                                              (pGVar20,(void *)0x0),
                                                         pGVar21 != (GameMode *)0x0)) {
                                                        iVar18 = GameMode::get_ModePlay
                                                                           (pGVar21,(void *)0x0);
                                                        if (iVar18 == 6) {
                                                          pUVar16 = __this->m_gameModeImg;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            iVar18 = 0x33;
                                                            goto LAB_0020194e;
                                                          }
                                                        }
                                                        else {
                                                          if (((*(byte *)(*(int *)unaff_r5 + 0xad) &
                                                               1) != 0) &&
                                                             (*(int *)(*(int *)unaff_r5 + 0x60) == 0
                                                             )) {
                                                            func_0x00e97f1c();
                                                          }
                                                          pGVar20 = GameApp::GetInstance
                                                                              ((void *)0x0,
                                                                               (void *)0x0);
                                                          if ((pGVar20 != (GameApp *)0x0) &&
                                                             (pGVar21 = GameApp::GetGameMode
                                                                                  (pGVar20,(void *)
                                                  0x0), pGVar21 != (GameMode *)0x0)) {
                                                    iVar18 = GameMode::get_ModePlay
                                                                       (pGVar21,(void *)0x0);
                                                    if (iVar18 == 3) {
                                                      pUVar16 = __this->m_gameModeImg;
                                                      if (pUVar16 != (UIImage *)0x0) {
                                                        iVar18 = 0x35;
                                                        goto LAB_0020194e;
                                                      }
                                                    }
                                                    else {
                                                      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1)
                                                           != 0) &&
                                                         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar20 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar20 != (GameApp *)0x0) &&
                                                         (pGVar21 = GameApp::GetGameMode
                                                                              (pGVar20,(void *)0x0),
                                                         pGVar21 != (GameMode *)0x0)) {
                                                        iVar18 = GameMode::get_ModePlay
                                                                           (pGVar21,(void *)0x0);
                                                        if (iVar18 == 8) {
                                                          pUVar16 = __this->m_gameModeImg;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            iVar18 = 0x31;
                                                            goto LAB_0020194e;
                                                          }
                                                        }
                                                        else {
                                                          if (((*(byte *)(*(int *)unaff_r5 + 0xad) &
                                                               1) != 0) &&
                                                             (*(int *)(*(int *)unaff_r5 + 0x60) == 0
                                                             )) {
                                                            func_0x00e97f1c();
                                                          }
                                                          pGVar20 = GameApp::GetInstance
                                                                              ((void *)0x0,
                                                                               (void *)0x0);
                                                          if ((pGVar20 != (GameApp *)0x0) &&
                                                             (pGVar21 = GameApp::GetGameMode
                                                                                  (pGVar20,(void *)
                                                  0x0), pGVar21 != (GameMode *)0x0)) {
                                                    iVar18 = GameMode::get_ModePlay
                                                                       (pGVar21,(void *)0x0);
                                                    if (iVar18 != 9) goto LAB_00201958;
                                                    pUVar16 = __this->m_gameModeImg;
                                                    if (pUVar16 != (UIImage *)0x0) {
                                                      iVar18 = 0x3a;
                                                      goto LAB_0020194e;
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
        }
      }
    }
  }
  fVar63 = (float)func_0x00e899f0();
  pUStack_174 = (UISpriteX *)(InitStartGameBtn + 1);
  __this_03 = (UIClickButton *)0x141e544;
  pNStack_190 = unaff_r8;
  pRStack_18c = __this;
  pUStack_188 = unaff_r11;
  pNStack_184 = pNVar37;
  pNStack_180 = unaff_r5;
  pUStack_17c = unaff_r6;
  pfStack_178 = &aUStack_50[4].m_Width;
  if (cRam0141e544 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar12;
    cRam0141e544 = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_03 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_03 != (UIClickButton *)0x0) {
    if ((uint)__this_03->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (NavigationBarUI *)(__this_03->m_ClipRect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
      __this_03 = (UIClickButton *)PTR_DAT_0127eeb4;
      unaff_r6 = *(UITextImage **)((int)fVar63 + 0x24);
      iVar18 = *(int *)PTR_DAT_0127eeb4;
      if (bVar5) {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this = *(ReadyGameMasterUI **)(*(int *)(*(int *)__this_03 + 0x50) + 8);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar63 + 0x24) != (UIButtonBase *)0x0) {
            __this = *(ReadyGameMasterUI **)(*(int *)(*(int *)__this_03 + 0x50) + 0xc);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar63 + 0x24),1,(UnitUI *)unaff_r8,0,__this,
                       (void *)0x0);
            __this_03 = *(UIClickButton **)((int)fVar63 + 0x24);
            if (__this_03 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar48 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1a0,(int)__this_03,(void *)0x0);
              UIClickButton::set_Rect(__this_03,UVar48,apvStack_1a0[0]);
              __this = (ReadyGameMasterUI *)pNStack_194;
              if (*(UIControl **)((int)fVar63 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar63 + 0x3c),false,(void *)0x0);
                pUVar24 = *(UIControl **)((int)fVar63 + 0x40);
                if (pUVar24 != (UIControl *)0x0) {
                  bVar5 = false;
LAB_00201eb4:
                  UIControl::set_Visible(pUVar24,bVar5,(void *)0x0);
                  return (bool)extraout_r0_02;
                }
              }
            }
          }
        }
      }
      else {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this = *(ReadyGameMasterUI **)(*(int *)(*(int *)__this_03 + 0x50) + 0x10);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar63 + 0x24) != (UIButtonBase *)0x0) {
            __this = *(ReadyGameMasterUI **)(*(int *)(*(int *)__this_03 + 0x50) + 0x14);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar63 + 0x24),1,(UnitUI *)unaff_r8,0,__this,
                       (void *)0x0);
            __this_03 = *(UIClickButton **)((int)fVar63 + 0x24);
            if (__this_03 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar48 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1b0,(int)__this_03,(void *)0x0);
              UIClickButton::set_Rect(__this_03,UVar48,apvStack_1b0[0]);
              __this = (ReadyGameMasterUI *)pNStack_1a4;
              if (*(UIControl **)((int)fVar63 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar63 + 0x3c),true,(void *)0x0);
                pUVar24 = *(UIControl **)((int)fVar63 + 0x40);
                if (pUVar24 != (UIControl *)0x0) {
                  bVar5 = true;
                  goto LAB_00201eb4;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar64 = func_0x00e899f0();
  pNVar44 = (NavigationBarUI *)((ulonglong)uVar64 >> 0x20);
  pNVar37 = (NavigationBarUI *)uVar64;
  fStack_1bc = 2.949777e-39;
  pFVar42 = (FrUIText *)0x141e548;
  fStack_1cc = fVar63;
  pUStack_1c8 = __this_03;
  pUStack_1c4 = unaff_r6;
  pFStack_1c0 = (FrUIText *)&pfStack_178;
  if (cRam0141e548 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e548 = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_05 = pFVar42;
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
    __this_05 = (FrUIText *)PTR_DAT_0127cb14;
    if (bVar5) {
      pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
      pUVar16 = (UIImage *)0x0;
      if (pUVar25 != (UIListPlayer *)0x0) {
        pUVar16 = pUVar25->m_decorate;
      }
      __this_05 = pFVar42;
      if (pUVar25 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar16,(UnitUI *)pNVar44,0,0x27,4,(void *)0x0);
        pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
        if (pUVar25 != (UIListPlayer *)0x0) {
          pNVar37 = (NavigationBarUI *)pUVar25->m_decorate;
        }
        if (pUVar25 != (UIListPlayer *)0x0 && pNVar37 != (NavigationBarUI *)0x0) {
          UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_1fc + 0x20),pNVar37);
          goto LAB_002020ac;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
        iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
        if (iVar18 == 4) {
LAB_00202070:
          pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
          pUVar16 = (UIImage *)0x0;
          if (pUVar25 != (UIListPlayer *)0x0) {
            pUVar16 = pUVar25->m_decorate;
          }
          if (pUVar25 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar16,(UnitUI *)pNVar44,1,8,8,(void *)0x0);
            pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
            if (pUVar25 != (UIListPlayer *)0x0) {
              pNVar37 = (NavigationBarUI *)pUVar25->m_decorate;
            }
            if (pUVar25 != (UIListPlayer *)0x0 && pNVar37 != (NavigationBarUI *)0x0) {
              UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_1fc + 0x10),pNVar37);
              auStack_1fc._32_4_ = auStack_1fc._16_4_;
LAB_002020ac:
              UIImage::set_Rect((UIImage *)pNVar37,UVar48,(void *)auStack_1fc._32_4_);
              return (bool)extraout_r0_03;
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar20 != (GameApp *)0x0) &&
             (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
            iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
            if (iVar18 == 5) goto LAB_00202070;
            if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
              iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
              if (iVar18 == 8) goto LAB_00202070;
              if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar20 != (GameApp *)0x0) &&
                 (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0))
              {
                iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
                if (iVar18 == 9) goto LAB_00202070;
                pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
                pUVar16 = (UIImage *)0x0;
                if (pUVar25 != (UIListPlayer *)0x0) {
                  pUVar16 = pUVar25->m_decorate;
                }
                if (pUVar25 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar16,(UnitUI *)pNVar44,2,8,4,(void *)0x0);
                  pUVar25 = (UIListPlayer *)(pNVar37->m_ClipRect).m_YMin;
                  if (pUVar25 != (UIListPlayer *)0x0) {
                    pNVar37 = (NavigationBarUI *)pUVar25->m_decorate;
                  }
                  if (pUVar25 != (UIListPlayer *)0x0 && pNVar37 != (NavigationBarUI *)0x0) {
                    UVar48 = UIImage::GetObjectRect((UIImage *)auStack_1fc,pNVar37);
                    auStack_1fc._32_4_ = auStack_1fc._0_4_;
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
  pUVar16 = (UIImage *)func_0x00e899f0();
  uStack_208 = (UIImage *)(ResetUIPlayer + 1);
  pUVar17 = (UIImage *)0x141e54c;
  pNStack_214 = pNVar37;
  pNStack_210 = pNVar44;
  pUStack_20c = (UITextButton *)&pFStack_1c0;
  if (cRam0141e54c == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e54c = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 == (GameApp *)0x0) ||
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pNVar26 = (NavigationBarUI *)func_0x00e899f0();
    pUStack_218 = (UINumeric *)(InitWinInfo + 1);
    pUVar43 = (UITextButton *)&pUStack_21c;
    pNVar44 = (NavigationBarUI *)&pUStack_250;
    puVar46 = auStackY_370 + 0x80;
    pUStack_250 = pUVar40;
    pvStack_24c = pvVar30;
    pSStack_248 = pSVar60;
    pvStack_244 = pvVar61;
    pNStack_234 = unaff_r8;
    pNStack_230 = (NavigationBarUI *)__this;
    pUStack_22c = unaff_r11;
    pUStack_228 = pUVar16;
    pUStack_224 = pUVar17;
    pFStack_220 = __this_05;
    pUStack_21c = (UINumeric *)&pUStack_20c;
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
      __this_05 = (FrUIText *)0x1;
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
    pvVar30 = (void *)0x0;
    fVar63 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar61 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar62 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auStack_27c._20_8_ = (ulonglong)(uint)fVar63 << 0x20;
    auStack_27c._32_4_ = fVar62;
    auStack_27c._28_4_ = pvVar61;
    auStack_27c._16_2_ = 0;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pNVar44 = pRVar15->vUI;
    }
    pNVar37 = (NavigationBarUI *)0x141e540;
    unaff_r8 = pNVar26;
    if (pRVar15 != (Res2DManager *)0x0 && pNVar44 != (NavigationBarUI *)0x0) {
      if ((uint)pNVar44->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (NavigationBarUI *)(pNVar44->m_ClipRect).m_YMin;
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pNVar44 = pRVar15->vUI;
      }
      __this = (ReadyGameMasterUI *)ui;
      if (pRVar15 != (Res2DManager *)0x0 && pNVar44 != (NavigationBarUI *)0x0) {
        if ((uint)pNVar44->m_Id < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_05 = (FrUIText *)PTR_DAT_0127d224;
        pUVar16 = pNVar44->energyImg;
        pFVar42 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (UITextImage *)0x0;
        FrUIText::_ctor(pFVar42,(void *)0x0);
        ((UnityEngine_Color *)&pNVar26->titleImg)->r = (float)pFVar42;
        pFVar42 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor((UINumeric *)pFVar42,(void *)0x0);
        pNVar26->titleTxt = pFVar42;
        pFVar42 = (FrUIText *)func_0x00e919f4(__this_05->klass);
        FrUIText::_ctor(pFVar42,(void *)0x0);
        pNVar26->cashImg = (UIImage *)pFVar42;
        pNVar37 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)pNVar37,(void *)0x0);
        pNVar26->energyImg = (UIImage *)pNVar37;
        pNVar44 = ui;
        if (ui != (NavigationBarUI *)0x0) {
          value = UnitUI::GetModulePositionRect((UnitUI *)auStack_27c,(int)ui,0,0,(void *)0x36);
          auStack_27c._20_8_ = auStack_27c._0_8_;
          uVar64 = auStack_27c._20_8_;
          auStack_27c._28_8_ = auStack_27c._8_8_;
          uVar4 = auStack_27c._28_8_;
          pFVar42 = (FrUIText *)((UnityEngine_Color *)&pNVar26->titleImg)->r;
          pNVar37 = (NavigationBarUI *)auStack_27c;
          if (pFVar42 != (FrUIText *)0x0) {
            auStack_27c._20_4_ = auStack_27c._0_4_;
            uVar12 = auStack_27c._20_4_;
            auStack_27c._32_4_ = auStack_27c._12_4_;
            pNVar44 = (NavigationBarUI *)auStack_27c._32_4_;
            auStack_27c._20_8_ = uVar64;
            auStack_27c._28_8_ = uVar4;
            FrUIText::set_Rect(pFVar42,value,(void *)uVar12);
            pFVar42 = (FrUIText *)((UnityEngine_Color *)&pNVar26->titleImg)->r;
            pNVar37 = (NavigationBarUI *)0x0;
            if (pFVar42 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar42,2,(void *)0x0);
              puVar34 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                value.m_XMin = (float)func_0x00e97f1c();
                value.m_YMin = (float)extraout_var_04._0_4_;
                value.m_Width = (float)extraout_var_04._4_4_;
                value.m_Height = (float)extraout_var_04._8_4_;
              }
              pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar28 != (Lobby *)0x0) {
                bVar6 = Lobby::get_WinCondition(pLVar28,(void *)0x0);
                puVar3 = PTR_DAT_0127ccd8;
                __this_05 = (FrUIText *)((UnityEngine_Color *)&pNVar26->titleImg)->r;
                iVar18 = *(int *)PTR_DAT_0127ccd8;
                if (bVar6 == 1) {
                  if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0))
                  {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_05._0_4_;
                    value.m_Width = (float)extraout_var_05._4_4_;
                    value.m_Height = (float)extraout_var_05._8_4_;
                    iVar18 = *(int *)puVar3;
                  }
                  iVar18 = *(int *)(iVar18 + 0x50);
                  __this = *(ReadyGameMasterUI **)(iVar18 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar18 + 0x188);
                  pNVar44 = *(NavigationBarUI **)(iVar18 + 0x18c);
                  pNVar37 = *(NavigationBarUI **)(iVar18 + 400);
                  UnityEngine.Rect::get_width(value,auStack_27c + 0x14);
                  if (__this_05 != (FrUIText *)0x0) {
                    __this_08._8_8_ = extraout_var_06._4_8_;
                    __this_08.m_YMin = (float)extraout_r0_09;
                    __this_08.m_XMin = (float)extraout_r0_09;
                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_08,
                                  width,__this);
                    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                      __this_08.m_XMin = (float)func_0x00e97f1c();
                      __this_08.m_YMin = (float)extraout_var_07._0_4_;
                      __this_08.m_Width = (float)extraout_var_07._4_4_;
                      __this_08.m_Height = (float)extraout_var_07._8_4_;
                    }
                    pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar28 != (Lobby *)0x0) {
                      auStack_27c._16_2_ = Lobby::get_WinValue(pLVar28,(void *)0x0);
                      if (pNVar26->titleTxt != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle((UINumeric *)pNVar26->titleTxt,0,(void *)0x0);
                        if (pNVar26->titleTxt != (FrUIText *)0x0) {
                          unaff_r11 = (UITextImage *)0x0;
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)pNVar26->titleTxt,__this_08.m_XMin,
                                     (void *)0xc0e00000);
                          pFVar42 = pNVar26->titleTxt;
                          pSVar19 = System.Int16::ToString((short)auStack_27c + 0x10,(void *)0x0);
                          pNVar37 = (NavigationBarUI *)0x0;
                          if (pFVar42 != (FrUIText *)0x0) {
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar42,(UnitUI *)pUVar16,0,pSVar19,(void *)0x0)
                            ;
                            pNVar37 = (NavigationBarUI *)(auStack_27c + 0x14);
                            pNVar44 = (NavigationBarUI *)pNVar26->titleTxt;
                            __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pNVar37);
                            __this_09.m_YMin = (float)extraout_var_08._0_4_;
                            __this_09.m_Width = (float)extraout_var_08._4_4_;
                            __this_09.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_09,pNVar37);
                            __this_10._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                                0x4120000041200000,2);
                            __this_10._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),
                                                0xc1000000c1000000,2);
                            pvStack_28c = pvVar30;
                            fStack_288 = fVar63;
                            pvStack_284 = pvVar61;
                            fStack_280 = fVar62;
                            UnityEngine.Rect::_ctor
                                      (__this_10,left_01,top_01,width_04,height_01,&pvStack_28c);
                            __this_05 = extraout_r0_10;
                            __this = (ReadyGameMasterUI *)(NavigationBarUI *)0x41c80000;
                            if (pNVar44 != (NavigationBarUI *)0x0) {
                              pvVar30 = pvStack_28c;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)pNVar44,__this_10,pvVar30);
                              pNVar37 = (NavigationBarUI *)(auStack_2c4 + 0x10);
                              unaff_r11 = (UITextImage *)0x0;
                              value_00 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)pNVar37,(int)ui,0,0,(void *)0x37);
                              auStack_27c._20_8_ = auStack_2c4._16_8_;
                              uVar64 = auStack_27c._20_8_;
                              auStack_27c._28_8_ = auStack_2c4._24_8_;
                              uVar4 = auStack_27c._28_8_;
                              unaff_r8 = pNVar26;
                              __this = (ReadyGameMasterUI *)(NavigationBarUI *)0x37;
                              if ((FrUIText *)pNVar26->cashImg != (FrUIText *)0x0) {
                                auStack_27c._20_4_ = auStack_2c4._16_4_;
                                uVar12 = auStack_27c._20_4_;
                                auStack_27c._32_4_ = auStack_2c4._28_4_;
                                __this = (ReadyGameMasterUI *)auStack_27c._32_4_;
                                auStack_27c._20_8_ = uVar64;
                                auStack_27c._28_8_ = uVar4;
                                FrUIText::set_Rect((FrUIText *)pNVar26->cashImg,value_00,
                                                   (void *)uVar12);
                                if ((FrUIText *)pNVar26->cashImg != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle
                                            ((FrUIText *)pNVar26->cashImg,2,(void *)0x0);
                                  __this_05 = (FrUIText *)pNVar26->cashImg;
                                  iVar18 = *(int *)puVar3;
                                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar18 + 0x60) == 0)) {
                                    value_00.m_XMin = (float)func_0x00e97f1c();
                                    value_00.m_YMin = (float)extraout_var_14._0_4_;
                                    value_00.m_Width = (float)extraout_var_14._4_4_;
                                    value_00.m_Height = (float)extraout_var_14._8_4_;
                                    iVar18 = *(int *)puVar3;
                                  }
                                  iVar18 = *(int *)(iVar18 + 0x50);
                                  unaff_r8 = (NavigationBarUI *)0x0;
                                  __this = *(ReadyGameMasterUI **)(iVar18 + 0x184);
                                  unaff_r11 = *(UITextImage **)(iVar18 + 0x188);
                                  pNVar37 = *(NavigationBarUI **)(iVar18 + 0x18c);
                                  pNVar44 = *(NavigationBarUI **)(iVar18 + 400);
                                  UnityEngine.Rect::get_width(value_00,auStack_27c + 0x14);
                                  if (__this_05 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_15._4_8_;
                                    color_00.g = (float)extraout_r0_15;
                                    color_00.r = (float)extraout_r0_15;
                                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,__this);
                                    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    pNVar44 = pNVar26;
                                    pNVar37 = ui;
                                    if (pLVar28 != (Lobby *)0x0) {
                                      bVar6 = Lobby::get_AutoBalance(pLVar28,(void *)0x0);
                                      if (pNVar26->energyImg != (UIImage *)0x0) {
                                        if (bVar6 == 1) {
                                          iVar18 = 0x38;
                                        }
                                        else {
                                          iVar18 = 0x39;
                                        }
                                        UIImage::AddObject(pNVar26->energyImg,(UnitUI *)ui,0,iVar18,
                                                           (void *)0x0);
                                        pNVar37 = (NavigationBarUI *)pNVar26->energyImg;
                                        if (pNVar37 != (NavigationBarUI *)0x0) {
                                          unaff_r11 = (UITextImage *)0x0;
                                          UVar48 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_2c4,pNVar37);
                                          UIImage::set_Rect((UIImage *)pNVar37,UVar48,
                                                            (void *)auStack_2c4._0_4_);
                                          pUVar13 = pNVar26->m_Parent;
                                          pUVar14 = extraout_r2_11;
                                          if (pUVar13 != (UIStateManager *)0x0) {
                                            pUVar14 = pUVar13->m_UIManager;
                                          }
                                          __this = (ReadyGameMasterUI *)auStack_2c4._12_4_;
                                          if (pUVar13 != (UIStateManager *)0x0 &&
                                              pUVar14 != (UIManager *)0x0) {
                                            pNVar37 = (NavigationBarUI *)
                                                      ((UnityEngine_Color *)&pNVar26->titleImg)->r;
                                            func_0x00e97d5c(&pUStack_258,6);
                                            (*(code *)*puStack_254)(pUStack_258,pNVar37);
                                            pUVar13 = pNVar26->m_Parent;
                                            pUVar14 = extraout_r2_12;
                                            if (pUVar13 != (UIStateManager *)0x0) {
                                              pUVar14 = pUVar13->m_UIManager;
                                            }
                                            if (pUVar13 != (UIStateManager *)0x0 &&
                                                pUVar14 != (UIManager *)0x0) {
                                              pNVar37 = (NavigationBarUI *)pNVar26->titleTxt;
                                              func_0x00e97d5c(&pUStack_258,6);
                                              (*(code *)*puStack_254)(pUStack_258,pNVar37);
                                              pUVar13 = pNVar26->m_Parent;
                                              pUVar14 = extraout_r2_13;
                                              if (pUVar13 != (UIStateManager *)0x0) {
                                                pUVar14 = pUVar13->m_UIManager;
                                              }
                                              if (pUVar13 != (UIStateManager *)0x0 &&
                                                  pUVar14 != (UIManager *)0x0) {
                                                pNVar37 = (NavigationBarUI *)pNVar26->cashImg;
                                                func_0x00e97d5c(&pUStack_258,6);
                                                (*(code *)*puStack_254)(pUStack_258,pNVar37);
                                                pUVar13 = pNVar26->m_Parent;
                                                pUVar14 = extraout_r2_14;
                                                if (pUVar13 != (UIStateManager *)0x0) {
                                                  pUVar14 = pUVar13->m_UIManager;
                                                }
                                                if (pUVar13 != (UIStateManager *)0x0 &&
                                                    pUVar14 != (UIManager *)0x0) {
                                                  pUVar16 = pNVar26->energyImg;
                                                  func_0x00e97d5c(&pUStack_258,6);
                                                  uVar7 = (*(code *)*puStack_254)
                                                                    (pUStack_258,pUVar16);
                                                  return (bool)uVar7;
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
                  if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0))
                  {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_09._0_4_;
                    value.m_Width = (float)extraout_var_09._4_4_;
                    value.m_Height = (float)extraout_var_09._8_4_;
                    iVar18 = *(int *)puVar3;
                  }
                  iVar18 = *(int *)(iVar18 + 0x50);
                  __this = *(ReadyGameMasterUI **)(iVar18 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar18 + 0x188);
                  pNVar44 = *(NavigationBarUI **)(iVar18 + 0x18c);
                  pNVar37 = *(NavigationBarUI **)(iVar18 + 400);
                  UnityEngine.Rect::get_width(value,auStack_27c + 0x14);
                  if (__this_05 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_10._4_8_;
                    color.g = (float)extraout_r0_12;
                    color.r = (float)extraout_r0_12;
                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,__this);
                    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_11;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar28 != (Lobby *)0x0) {
                      sVar8 = Lobby::get_WinValue(pLVar28,(void *)0x0);
                      auVar58._4_12_ = color._4_12_;
                      auVar58._0_4_ = 0x42700000;
                      uVar64 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
                      uVar64 = FloatVectorMult(uVar64,auVar58._0_8_,2,0x20);
                      auVar59._8_8_ = color._8_8_;
                      auVar59._0_8_ = FPToFixed(uVar64,0,0,3,0x20);
                      __this_05 = (FrUIText *)auVar59._0_8_;
                      if ((int)__this_05 < 0) {
                        __this_05 = (FrUIText *)0x0;
                      }
                      if (pNVar26->titleTxt != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle((UINumeric *)pNVar26->titleTxt,0,(void *)0x0);
                        if (pNVar26->titleTxt != (FrUIText *)0x0) {
                          iVar18 = (int)((longlong)(int)__this_05 * -0x77777777 +
                                         (ZEXT48(__this_05) << 0x20) >> 0x20);
                          __this = (ReadyGameMasterUI *)((iVar18 >> 5) - (iVar18 >> 0x1f));
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)pNVar26->titleTxt,auVar59._0_4_,(void *)0xc0e00000
                                    );
                          unaff_r11 = (UITextImage *)PTR_DAT_0127c318;
                          pFVar42 = pNVar26->titleTxt;
                          pNStack_290 = (NavigationBarUI *)__this;
                          pvVar27 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pNStack_290);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pNVar44 = (NavigationBarUI *)PTR_DAT_0127f190;
                          __this_05 = (FrUIText *)((int)__this_05 + (int)__this * -0x3c);
                          pNVar37 = (NavigationBarUI *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar27,(void *)0x0);
                          pFStack_294 = __this_05;
                          pvVar27 = (void *)func_0x00e91990(unaff_r11->klass,&pFStack_294);
                          __this_11.m_YMin = (float)extraout_var_12._0_4_;
                          __this_11.m_Width = (float)extraout_var_12._4_4_;
                          __this_11.m_Height = (float)extraout_var_12._8_4_;
                          __this_11.m_XMin = extraout_s0_01;
                          pSVar19 = System.String::Format
                                              ((void *)0x0,pNVar44->klass,pvVar27,(void *)0x0);
                          pSVar19 = System.String::Concat
                                              ((void *)0x0,(System_String *)pNVar37,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar19,
                                               (void *)0x0);
                          unaff_r8 = (NavigationBarUI *)0x0;
                          if (pFVar42 != (FrUIText *)0x0) {
                            unaff_r11 = (UITextImage *)0x0;
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar42,(UnitUI *)pUVar16,0,pSVar19,(void *)0x0)
                            ;
                            pNVar37 = (NavigationBarUI *)(auStack_27c + 0x14);
                            pNVar44 = (NavigationBarUI *)pNVar26->titleTxt;
                            __this_12.m_XMin = UnityEngine.Rect::get_xMax(__this_11,pNVar37);
                            __this_12.m_YMin = (float)extraout_var_13._0_4_;
                            __this_12.m_Width = (float)extraout_var_13._4_4_;
                            __this_12.m_Height = (float)extraout_var_13._8_4_;
                            UnityEngine.Rect::get_yMin(__this_12,pNVar37);
                            __this = (ReadyGameMasterUI *)0x41c80000;
                            __this_10._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),
                                                0x4120000041200000,2);
                            __this_10._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),
                                                0xc1000000c1000000,2);
                            pvStack_2a4 = pvVar30;
                            fStack_2a0 = fVar63;
                            pvStack_29c = pvVar61;
                            fStack_298 = fVar62;
                            UnityEngine.Rect::_ctor
                                      (__this_10,left_02,top_02,width_05,height_02,&pvStack_2a4);
                            __this_05 = extraout_r0_13;
                            unaff_r8 = pNVar26;
                            if (pNVar44 != (NavigationBarUI *)0x0) {
                              pvVar30 = pvStack_2a4;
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
    pUVar17 = (UIImage *)0x202aa9;
    func_0x00e899f0();
    pUVar16 = (UIImage *)-(int)__this_05;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    *(UIImage **)(puVar46 + -4) = pUVar17;
    *(UITextButton **)(puVar46 + -8) = pUVar43;
    *(FrUIText **)(puVar46 + -0xc) = __this_05;
    *(NavigationBarUI **)(puVar46 + -0x10) = pNVar37;
    *(NavigationBarUI **)(puVar46 + -0x14) = pNVar44;
    *(UITextImage **)(puVar46 + -0x18) = unaff_r11;
    *(ReadyGameMasterUI **)(puVar46 + -0x1c) = __this;
    *(NavigationBarUI **)(puVar46 + -0x20) = unaff_r8;
    puVar45 = puVar46 + -0x5c;
    *(UIImage **)(puVar46 + -0x3c) = pUVar16;
    pNVar44 = (NavigationBarUI *)0x141e550;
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
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pNVar44 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pNVar44 != (NavigationBarUI *)0x0) {
      if ((uint)pNVar44->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar25 = (UIListPlayer *)(pNVar44->m_ClipRect).m_YMin;
      *(UIListPlayer **)(puVar46 + -0x44) = pUVar25;
      if (pUVar25 == (UIListPlayer *)0x0) {
        return false;
      }
      if (*(UIListPlayer **)(*(int *)(puVar46 + -0x3c) + 0x28) == (UIListPlayer *)0x0) {
        return false;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar46 + -0x3c) + 0x28),(void *)0x0);
      pNVar44 = (NavigationBarUI *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        pRVar29 = Lobby::GetCurrentRoom(pLVar28,(void *)0x0);
        pvVar30 = extraout_r1_02;
        if (pRVar29 == (Room *)0x0) goto LAB_00202e68;
        *(NavigationBarUI **)(puVar46 + -0x54) = pNVar44;
        pvVar30 = Room::GetAllPlayers(pRVar29,(void *)0x0);
        __this = (ReadyGameMasterUI *)PTR_DAT_0127d3a0;
        *(void **)(puVar46 + -0x40) = pvVar30;
        *(int *)(puVar46 + -0x4c) = (int)pvVar30 + 0x10;
        unaff_r11 = (UITextImage *)0x0;
        pNVar44 = (NavigationBarUI *)0x0;
        *(undefined **)(puVar46 + -0x48) = PTR_DAT_0127efa8;
        *(undefined **)(puVar46 + -0x50) = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (NavigationBarUI *)func_0x00e919f4(**(undefined4 **)(puVar46 + -0x48));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
          pNVar37 = (NavigationBarUI *)func_0x00e919f4(__this->klass);
          UIImage::_ctor((UIImage *)pNVar37,(void *)0x0);
          if (unaff_r8 != (NavigationBarUI *)0x0) {
            unaff_r8->stateMgr = (UIStateManager *)pNVar37;
          }
          if (unaff_r8 == (NavigationBarUI *)0x0 || pNVar37 == (NavigationBarUI *)0x0)
          goto LAB_00202e76;
          __this_05 = (FrUIText *)0x0;
          *(undefined4 *)(puVar46 + -0x5c) = 0;
          UIImage::AddObject((UIImage *)pNVar37,*(UnitUI **)(puVar46 + -0x44),0,
                             (int)&pNVar44->m_Enable,*(void **)(puVar46 + -0x5c));
          pUVar16 = (UIImage *)unaff_r8->stateMgr;
          pNVar37 = (NavigationBarUI *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_00202e76;
          UVar48 = UIImage::GetObjectRect((UIImage *)(puVar46 + -0x38),pUVar16);
          *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x2c);
          *(undefined4 *)(puVar46 + -0x58) = 0;
          UIImage::set_Rect(pUVar16,UVar48,*(void **)(puVar46 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(__this->klass);
          UIImage::_ctor(pUVar16,(void *)0x0);
          unaff_r8->navigationBarImg = pUVar16;
          pNVar37 = (NavigationBarUI *)func_0x00e919f4(__this->klass);
          UIImage::_ctor((UIImage *)pNVar37,(void *)0x0);
          unaff_r8->mithrilImg = (UIImage *)pNVar37;
          UIControl::set_Id((UIControl *)unaff_r8,(int)pNVar44,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)(*(int *)(puVar46 + -0x3c) + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(puVar46 + -0x28,0x11);
          color_01.r = (float)(*(code *)**(undefined4 **)(puVar46 + -0x24))
                                        (*(undefined4 *)(puVar46 + -0x28),unaff_r8);
          color_01.g = (float)extraout_var_16._0_4_;
          color_01.b = (float)extraout_var_16._4_4_;
          color_01.a = (float)extraout_var_16._8_4_;
          if ((*(int *)(puVar46 + -0x40) != 0) &&
             ((int)pNVar44 < (int)*(NavigationBarUI **)(*(int *)(puVar46 + -0x40) + 0xc))) {
            if (*(NavigationBarUI **)(*(int *)(puVar46 + -0x40) + 0xc) <= pNVar44) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_17._0_4_;
              color_01.b = (float)extraout_var_17._4_4_;
              color_01.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)(*(int *)(puVar46 + -0x4c) + (int)pNVar44 * 4) != 0) {
              pUVar25 = *(UIListPlayer **)(*(int *)(puVar46 + -0x3c) + 0x28);
              if (*(NavigationBarUI **)(*(int *)(puVar46 + -0x40) + 0xc) <= pNVar44) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_18._0_4_;
                color_01.b = (float)extraout_var_18._4_4_;
                color_01.a = (float)extraout_var_18._8_4_;
              }
              pNVar37 = (NavigationBarUI *)0x0;
              if (pUVar25 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar36 = *(RoomPlayer **)(*(int *)(puVar46 + -0x4c) + (int)pNVar44 * 4);
              *(undefined4 *)(puVar46 + -0x5c) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar25,(int)pNVar44,*(UnitUI **)(puVar46 + -0x44),pRVar36,
                         *(void **)(puVar46 + -0x5c));
              pNVar37 = (NavigationBarUI *)unaff_r8->mithrilImg;
              iVar18 = **(int **)(puVar46 + -0x50);
              if (((*(byte *)(iVar18 + 0xad) & 1) == 0) || (*(int *)(iVar18 + 0x60) != 0)) {
                unaff_r8 = *(NavigationBarUI **)(puVar46 + -0x3c);
              }
              else {
                unaff_r8 = *(NavigationBarUI **)(puVar46 + -0x3c);
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_19._0_4_;
                color_01.b = (float)extraout_var_19._4_4_;
                color_01.a = (float)extraout_var_19._8_4_;
                iVar18 = **(int **)(puVar46 + -0x50);
              }
              __this_05 = *(FrUIText **)(*(int *)(iVar18 + 0x50) + 0x254);
              if (__this_05 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((NavigationBarUI *)__this_05->m_Id <= pNVar44) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_20._0_4_;
                color_01.b = (float)extraout_var_20._4_4_;
                color_01.a = (float)extraout_var_20._8_4_;
              }
              if (pNVar37 == (NavigationBarUI *)0x0) goto LAB_00202e76;
              pvVar30 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_05->klass);
              *(undefined4 *)(puVar46 + -0x5c) =
                   *(undefined4 *)((int)(&__this_05->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
              *(undefined4 *)(puVar46 + -0x58) = 0;
              UIImage::SetColor((UIImage *)pNVar37,color_01,pvVar30);
              *(NavigationBarUI **)(puVar46 + -0x3c) = unaff_r8;
            }
          }
          __this_05 = (FrUIText *)0x0;
          pNVar44 = (NavigationBarUI *)((int)&pNVar44->klass + 1);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
        } while ((int)pNVar44 < 6);
        pNVar44 = *(NavigationBarUI **)(puVar46 + -0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
          iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
          pvVar30 = pNVar44->klass;
          pNVar44 = *(NavigationBarUI **)(*(int *)(puVar46 + -0x3c) + 0x18);
          if (iVar18 == 1) {
            if (((*(ushort *)((int)pvVar30 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar30 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar28 != (Lobby *)0x0) {
              pNVar37 = (NavigationBarUI *)0x0;
              bVar6 = Lobby::GetCurrentRoomMapID(pLVar28,(void *)0x0);
              uVar22 = (uint)bVar6;
              if (pNVar44 != (NavigationBarUI *)0x0) {
                *(undefined4 *)(puVar46 + -0x5c) = 0;
                pUVar23 = *(UnitUI **)(puVar46 + -0x44);
                iVar35 = 3;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)pNVar44,pUVar23,iVar35,uVar22,
                                    *(void **)(puVar46 + -0x5c));
                pvVar30 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(*(ReadyGameMasterUI **)(puVar46 + -0x3c),pvVar30);
                return (bool)extraout_r0_04;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar30 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar30 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar28 != (Lobby *)0x0) {
              bVar6 = Lobby::GetCurrentRoomMapID(pLVar28,(void *)0x0);
              __this_05 = (FrUIText *)PTR_DAT_0127cb44;
              pNVar37 = (NavigationBarUI *)(uint)bVar6;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pNVar44 != (NavigationBarUI *)0x0) {
                iVar35 = 4;
                iVar18 = *(int *)(*(int *)(*(int *)__this_05 + 0x50) + 100);
                *(undefined4 *)(puVar46 + -0x5c) = 0;
                pUVar23 = *(UnitUI **)(puVar46 + -0x44);
                uVar22 = (int)pNVar37 - iVar18;
                goto LAB_00202e64;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    pUVar16 = (UIImage *)func_0x00e899f0();
    pUVar43 = (UITextButton *)(puVar46 + -8);
    pUVar17 = (UIImage *)0x202e7b;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    *(UIImage **)(puVar45 + -4) = pUVar17;
    *(UITextButton **)(puVar45 + -8) = pUVar43;
    *(FrUIText **)(puVar45 + -0xc) = __this_05;
    *(NavigationBarUI **)(puVar45 + -0x10) = pNVar37;
    *(NavigationBarUI **)(puVar45 + -0x14) = pNVar44;
    *(UITextImage **)(puVar45 + -0x18) = unaff_r11;
    *(ReadyGameMasterUI **)(puVar45 + -0x1c) = __this;
    *(NavigationBarUI **)(puVar45 + -0x20) = unaff_r8;
    puVar46 = puVar45 + -0x68;
    *(UIImage **)(puVar45 + -0x4c) = pUVar16;
    pNVar44 = (NavigationBarUI *)0x141e558;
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
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pNVar44 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pNVar44 != (NavigationBarUI *)0x0) {
      if ((uint)pNVar44->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar25 = (UIListPlayer *)(pNVar44->m_ClipRect).m_YMin;
      *(UIListPlayer **)(puVar45 + -0x50) = pUVar25;
      if (pUVar25 == (UIListPlayer *)0x0) {
        return false;
      }
      if (*(UIListPlayer **)(*(int *)(puVar45 + -0x4c) + 0x28) == (UIListPlayer *)0x0) {
        return false;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar45 + -0x4c) + 0x28),(void *)0x0);
      pNVar44 = (NavigationBarUI *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        *(NavigationBarUI **)(puVar45 + -0x60) = pNVar44;
        pNVar37 = (NavigationBarUI *)0x0;
        pRVar29 = Lobby::GetCurrentRoom(pLVar28,(void *)0x0);
        if (pRVar29 == (Room *)0x0) {
          return false;
        }
        __this_05 = Room::GetAllPlayers(pRVar29,(void *)0x0);
        unaff_r11 = (UITextImage *)PTR_DAT_0127d3a0;
        *(UnityEngine_Rect **)(puVar45 + -0x58) = &__this_05->m_Rect;
        unaff_r8 = (NavigationBarUI *)0x0;
        *(undefined **)(puVar45 + -0x54) = PTR_DAT_0127efa8;
        *(undefined **)(puVar45 + -0x5c) = PTR_DAT_0127ccd8;
        do {
          __this = (ReadyGameMasterUI *)func_0x00e919f4(**(undefined4 **)(puVar45 + -0x54));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)__this,(void *)0x0);
          pNVar44 = (NavigationBarUI *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pNVar44,(void *)0x0);
          if ((NavigationBarUI *)__this != (NavigationBarUI *)0x0) {
            ((NavigationBarUI *)__this)->stateMgr = (UIStateManager *)pNVar44;
          }
          if ((NavigationBarUI *)__this == (NavigationBarUI *)0x0 ||
              pNVar44 == (NavigationBarUI *)0x0) goto LAB_002031e8;
          *(undefined4 *)(puVar45 + -0x68) = 0;
          UIImage::AddObject((UIImage *)pNVar44,*(UnitUI **)(puVar45 + -0x50),1,(int)unaff_r8,
                             *(void **)(puVar45 + -0x68));
          pUVar16 = (UIImage *)((NavigationBarUI *)__this)->stateMgr;
          pNVar44 = (NavigationBarUI *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_002031e8;
          UVar48 = UIImage::GetObjectRect((UIImage *)(puVar45 + -0x38),pUVar16);
          *(undefined4 *)(puVar45 + -0x68) = *(undefined4 *)(puVar45 + -0x2c);
          *(undefined4 *)(puVar45 + -100) = 0;
          UIImage::set_Rect(pUVar16,UVar48,*(void **)(puVar45 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor(pUVar16,(void *)0x0);
          ((NavigationBarUI *)__this)->navigationBarImg = pUVar16;
          pNVar44 = (NavigationBarUI *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pNVar44,(void *)0x0);
          ((NavigationBarUI *)__this)->mithrilImg = (UIImage *)pNVar44;
          UIControl::set_Id((UIControl *)__this,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
          if (((NavigationBarUI *)__this)->stateMgr == (UIStateManager *)0x0) goto LAB_002031e8;
          UVar48 = UIImage::get_Rect((UIImage *)(puVar45 + -0x48),
                                     ((NavigationBarUI *)__this)->stateMgr);
          pNVar44 = *(NavigationBarUI **)(puVar45 + -0x3c);
          *(NavigationBarUI **)(puVar45 + -0x68) = pNVar44;
          *(undefined4 *)(puVar45 + -100) = 0;
          UIControl::set_Rect((UIControl *)__this,UVar48,*(void **)(puVar45 + -0x48));
          if (*(int *)(*(int *)(puVar45 + -0x4c) + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(puVar45 + -0x28,0x11);
          color_02.r = (float)(*(code *)**(undefined4 **)(puVar45 + -0x24))
                                        (*(undefined4 *)(puVar45 + -0x28),__this);
          color_02.g = (float)extraout_var_21._0_4_;
          color_02.b = (float)extraout_var_21._4_4_;
          color_02.a = (float)extraout_var_21._8_4_;
          if ((__this_05 != (FrUIText *)0x0) && ((int)unaff_r8 < __this_05->m_Id)) {
            if ((NavigationBarUI *)__this_05->m_Id <= unaff_r8) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_22._0_4_;
              color_02.b = (float)extraout_var_22._4_4_;
              color_02.a = (float)extraout_var_22._8_4_;
            }
            if (*(int *)(*(int *)(puVar45 + -0x58) + (int)unaff_r8 * 4) != 0) {
              pUVar25 = *(UIListPlayer **)(*(int *)(puVar45 + -0x4c) + 0x28);
              if ((NavigationBarUI *)__this_05->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_23._0_4_;
                color_02.b = (float)extraout_var_23._4_4_;
                color_02.a = (float)extraout_var_23._8_4_;
              }
              pNVar44 = (NavigationBarUI *)0x0;
              if (pUVar25 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar36 = *(RoomPlayer **)(*(int *)(puVar45 + -0x58) + (int)unaff_r8 * 4);
              *(undefined4 *)(puVar45 + -0x68) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar25,(int)unaff_r8,*(UnitUI **)(puVar45 + -0x50),pRVar36,
                         *(void **)(puVar45 + -0x68));
              __this = (ReadyGameMasterUI *)((NavigationBarUI *)__this)->mithrilImg;
              iVar18 = **(int **)(puVar45 + -0x5c);
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_26._0_4_;
                  color_02.b = (float)extraout_var_26._4_4_;
                  color_02.a = (float)extraout_var_26._8_4_;
                  iVar18 = **(int **)(puVar45 + -0x5c);
                }
                pNVar44 = *(NavigationBarUI **)(*(int *)(iVar18 + 0x50) + 600);
                if (pNVar44 == (NavigationBarUI *)0x0) goto LAB_002031e8;
                if (pNVar44->m_Id == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_27._0_4_;
                  color_02.b = (float)extraout_var_27._4_4_;
                  color_02.a = (float)extraout_var_27._8_4_;
                }
                if ((NavigationBarUI *)__this == (NavigationBarUI *)0x0) goto LAB_002031e8;
                pUVar39 = &pNVar44->m_Rect;
              }
              else {
                if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_24._0_4_;
                  color_02.b = (float)extraout_var_24._4_4_;
                  color_02.a = (float)extraout_var_24._8_4_;
                  iVar18 = **(int **)(puVar45 + -0x5c);
                }
                pNVar44 = *(NavigationBarUI **)(*(int *)(iVar18 + 0x50) + 600);
                if (pNVar44 == (NavigationBarUI *)0x0) goto LAB_002031e8;
                if ((uint)pNVar44->m_Id < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_25._0_4_;
                  color_02.b = (float)extraout_var_25._4_4_;
                  color_02.a = (float)extraout_var_25._8_4_;
                }
                if ((NavigationBarUI *)__this == (NavigationBarUI *)0x0) goto LAB_002031e8;
                pUVar39 = (UnityEngine_Rect *)&pNVar44->m_Visible;
              }
              method_05 = (UITextImage *)pUVar39->m_XMin;
              *(NetLoadingUI **)(puVar45 + -0x68) = (NetLoadingUI *)pUVar39->m_Height;
              *(undefined4 *)(puVar45 + -100) = 0;
              UIImage::SetColor((UIImage *)__this,color_02,method_05);
            }
          }
          unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        pNVar44 = *(NavigationBarUI **)(*(int *)(puVar45 + -0x4c) + 0x18);
        if (((*(byte *)(**(int **)(puVar45 + -0x60) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)(puVar45 + -0x60) + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar28 != (Lobby *)0x0) {
          bVar6 = Lobby::GetCurrentRoomMapID(pLVar28,(void *)0x0);
          pNVar37 = (NavigationBarUI *)PTR_DAT_0127cb44;
          __this_05 = (FrUIText *)(uint)bVar6;
          iVar18 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)pNVar37;
          }
          if (pNVar44 != (NavigationBarUI *)0x0) {
            iVar35 = *(int *)(*(int *)(iVar18 + 0x50) + 0x60);
            iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 100);
            *(undefined4 *)(puVar45 + -0x68) = 0;
            UIImage::SetTexture((UIImage *)pNVar44,*(UnitUI **)(puVar45 + -0x50),5,
                                (int)((int)__this_05 + (-iVar18 - iVar35)),
                                *(void **)(puVar45 + -0x68));
            return (bool)extraout_r0_05;
          }
        }
      }
    }
LAB_002031e8:
    pUVar16 = (UIImage *)func_0x00e899f0();
    pUVar43 = (UITextButton *)(puVar45 + -8);
    pUVar17 = (UIImage *)(ResetUIPlayerForFFA + 1);
  }
  else {
    bVar5 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
    pUVar17 = (UIImage *)PTR_DAT_0127cb14;
    if (bVar5) {
      puVar46 = auStack_1fc + -8;
      pNVar44 = pNStack_214;
      pNVar37 = pNStack_210;
      pUVar43 = pUStack_20c;
      pUVar17 = uStack_208;
      goto ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar18 == 4) {
LAB_00202258:
      puVar45 = auStack_1fc + -8;
      pNVar44 = pNStack_214;
      pNVar37 = pNStack_210;
      pUVar43 = pUStack_20c;
      pUVar17 = uStack_208;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar18 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar18 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)pUVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar18 == 9) goto LAB_00202258;
    puVar46 = auStack_1fc + -8;
    pNVar44 = pNStack_214;
    pNVar37 = pNStack_210;
    pUVar43 = pUStack_20c;
    pUVar17 = uStack_208;
  }
  *(UIImage **)(puVar46 + -4) = pUVar17;
  *(UITextButton **)(puVar46 + -8) = pUVar43;
  *(FrUIText **)(puVar46 + -0xc) = __this_05;
  *(NavigationBarUI **)(puVar46 + -0x10) = pNVar37;
  *(NavigationBarUI **)(puVar46 + -0x14) = pNVar44;
  *(UITextImage **)(puVar46 + -0x18) = unaff_r11;
  *(ReadyGameMasterUI **)(puVar46 + -0x1c) = __this;
  *(NavigationBarUI **)(puVar46 + -0x20) = unaff_r8;
  *(UIImage **)(puVar46 + -0x40) = pUVar16;
  pUVar16 = (UIImage *)0x141e554;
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
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar16 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
    if ((uint)pUVar16->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar63 = (pUVar16->m_ClipRect).m_YMin;
    *(float *)(puVar46 + -0x44) = fVar63;
    if (fVar63 == 0.0) {
      return false;
    }
    if (*(UIListPlayer **)(*(int *)(puVar46 + -0x40) + 0x28) == (UIListPlayer *)0x0) {
      return false;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar46 + -0x40) + 0x28),(void *)0x0);
    pUVar16 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar28 != (Lobby *)0x0) {
      *(UIImage **)(puVar46 + -0x54) = pUVar16;
      pRVar29 = Lobby::GetCurrentRoom(pLVar28,(void *)0x0);
      if (pRVar29 == (Room *)0x0) {
        return false;
      }
      pvVar30 = Room::GetAllPlayers(pRVar29,(void *)0x0);
      __this = (ReadyGameMasterUI *)PTR_DAT_0127d3a0;
      *(void **)(puVar46 + -0x3c) = pvVar30;
      *(int *)(puVar46 + -0x4c) = (int)pvVar30 + 0x10;
      unaff_r11 = (UITextImage *)0x0;
      pUVar16 = (UIImage *)0x0;
      *(undefined **)(puVar46 + -0x48) = PTR_DAT_0127efa8;
      *(undefined **)(puVar46 + -0x50) = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (NavigationBarUI *)func_0x00e919f4(**(undefined4 **)(puVar46 + -0x48));
        UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
        pNVar37 = (NavigationBarUI *)func_0x00e919f4(__this->klass);
        UIImage::_ctor((UIImage *)pNVar37,(void *)0x0);
        if (unaff_r8 != (NavigationBarUI *)0x0) {
          unaff_r8->stateMgr = (UIStateManager *)pNVar37;
        }
        if (unaff_r8 == (NavigationBarUI *)0x0 || pNVar37 == (NavigationBarUI *)0x0)
        goto LAB_00203516;
        __this_05 = (FrUIText *)0x0;
        *(undefined4 *)(puVar46 + -0x5c) = 0;
        UIImage::AddObject((UIImage *)pNVar37,*(UnitUI **)(puVar46 + -0x44),2,(int)pUVar16,
                           *(void **)(puVar46 + -0x5c));
        pUVar17 = (UIImage *)unaff_r8->stateMgr;
        pNVar37 = (NavigationBarUI *)0x0;
        if (pUVar17 == (UIImage *)0x0) goto LAB_00203516;
        UVar48 = UIImage::GetObjectRect((UIImage *)(puVar46 + -0x38),pUVar17);
        *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x2c);
        *(undefined4 *)(puVar46 + -0x58) = 0;
        UIImage::set_Rect(pUVar17,UVar48,*(void **)(puVar46 + -0x38));
        pUVar17 = (UIImage *)func_0x00e919f4(__this->klass);
        UIImage::_ctor(pUVar17,(void *)0x0);
        unaff_r8->navigationBarImg = pUVar17;
        pNVar37 = (NavigationBarUI *)func_0x00e919f4(__this->klass);
        UIImage::_ctor((UIImage *)pNVar37,(void *)0x0);
        unaff_r8->mithrilImg = (UIImage *)pNVar37;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar16,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)(*(int *)(puVar46 + -0x40) + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c(puVar46 + -0x28,0x11);
        color_03.r = (float)(*(code *)**(undefined4 **)(puVar46 + -0x24))
                                      (*(undefined4 *)(puVar46 + -0x28),unaff_r8);
        color_03.g = (float)extraout_var_28._0_4_;
        color_03.b = (float)extraout_var_28._4_4_;
        color_03.a = (float)extraout_var_28._8_4_;
        if ((*(int *)(puVar46 + -0x3c) != 0) &&
           ((int)pUVar16 < (int)*(UIImage **)(*(int *)(puVar46 + -0x3c) + 0xc))) {
          if (*(UIImage **)(*(int *)(puVar46 + -0x3c) + 0xc) <= pUVar16) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_29._0_4_;
            color_03.b = (float)extraout_var_29._4_4_;
            color_03.a = (float)extraout_var_29._8_4_;
          }
          if (*(int *)(*(int *)(puVar46 + -0x4c) + (int)pUVar16 * 4) != 0) {
            pUVar25 = *(UIListPlayer **)(*(int *)(puVar46 + -0x40) + 0x28);
            if (*(UIImage **)(*(int *)(puVar46 + -0x3c) + 0xc) <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_30._0_4_;
              color_03.b = (float)extraout_var_30._4_4_;
              color_03.a = (float)extraout_var_30._8_4_;
            }
            pNVar37 = (NavigationBarUI *)0x0;
            if (pUVar25 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar36 = *(RoomPlayer **)(*(int *)(puVar46 + -0x4c) + (int)pUVar16 * 4);
            *(undefined4 *)(puVar46 + -0x5c) = 0;
            UIListPlayer::SetPlayerTexture
                      (pUVar25,(int)pUVar16,*(UnitUI **)(puVar46 + -0x44),pRVar36,
                       *(void **)(puVar46 + -0x5c));
            pNVar37 = (NavigationBarUI *)unaff_r8->mithrilImg;
            iVar18 = **(int **)(puVar46 + -0x50);
            if (((*(byte *)(iVar18 + 0xad) & 1) == 0) || (*(int *)(iVar18 + 0x60) != 0)) {
              unaff_r8 = *(NavigationBarUI **)(puVar46 + -0x40);
            }
            else {
              unaff_r8 = *(NavigationBarUI **)(puVar46 + -0x40);
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_31._0_4_;
              color_03.b = (float)extraout_var_31._4_4_;
              color_03.a = (float)extraout_var_31._8_4_;
              iVar18 = **(int **)(puVar46 + -0x50);
            }
            __this_05 = *(FrUIText **)(*(int *)(iVar18 + 0x50) + 0x254);
            if (__this_05 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)__this_05->m_Id <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_32._0_4_;
              color_03.b = (float)extraout_var_32._4_4_;
              color_03.a = (float)extraout_var_32._8_4_;
            }
            if (pNVar37 == (NavigationBarUI *)0x0) goto LAB_00203516;
            pvVar30 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_05->klass);
            *(undefined4 *)(puVar46 + -0x5c) =
                 *(undefined4 *)((int)(&__this_05->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
            *(undefined4 *)(puVar46 + -0x58) = 0;
            UIImage::SetColor((UIImage *)pNVar37,color_03,pvVar30);
            *(NavigationBarUI **)(puVar46 + -0x40) = unaff_r8;
          }
        }
        __this_05 = (FrUIText *)0x0;
        pUVar16 = (UIImage *)((int)&pUVar16->klass + 1);
        unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
      } while ((int)pUVar16 < 8);
      pUVar16 = *(UIImage **)(*(int *)(puVar46 + -0x40) + 0x18);
      if (((*(byte *)(**(int **)(puVar46 + -0x54) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar46 + -0x54) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar28 != (Lobby *)0x0) {
        bVar6 = Lobby::GetCurrentRoomMapID(pLVar28,(void *)0x0);
        __this_05 = (FrUIText *)PTR_DAT_0127cb44;
        pNVar37 = (NavigationBarUI *)(uint)bVar6;
        iVar18 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)__this_05;
        }
        if (pUVar16 != (UIImage *)0x0) {
          iVar35 = *(int *)(*(int *)(iVar18 + 0x50) + 0x60);
          iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 100);
          *(undefined4 *)(puVar46 + -0x5c) = 0;
          UIImage::SetTexture(pUVar16,*(UnitUI **)(puVar46 + -0x44),5,
                              (int)pNVar37 + (-iVar18 - iVar35),*(void **)(puVar46 + -0x5c));
          return (bool)extraout_r0_06;
        }
      }
    }
  }
LAB_00203516:
  iVar18 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x60) = 0x20351b;
  *(undefined1 **)(puVar46 + -100) = puVar46 + -8;
  if (*(int *)(iVar18 + 0x2c) != 0) {
    func_0x00e97d5c(puVar46 + -0x6c,0xd);
    uVar7 = (*(code *)**(undefined4 **)(puVar46 + -0x68))(*(undefined4 *)(puVar46 + -0x6c));
    return (bool)uVar7;
  }
  iVar18 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x70) = 0x20353f;
  *(undefined1 **)(puVar46 + -0x74) = puVar46 + -100;
  *(NavigationBarUI **)(puVar46 + -0x78) = pNVar37;
  *(UIImage **)(puVar46 + -0x7c) = pUVar16;
  __this_04 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar35 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar35 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar35;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar28 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar28,(void *)0x0);
    pUVar24 = *(UIControl **)(iVar18 + 0x24);
    if (pUVar24 != (UIControl *)0x0) {
      if (bVar5) {
        UIControl::set_Visible(pUVar24,true,(void *)0x0);
        iVar35 = *(int *)(iVar18 + 0x24);
        if (iVar35 != 0) {
          uVar7 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar35 + 0x21) = uVar7;
          return SUB41(iVar35,0);
        }
      }
      else {
        UIControl::set_Visible(pUVar24,false,(void *)0x0);
        iVar35 = *(int *)(iVar18 + 0x24);
        if (iVar35 != 0) {
          uVar7 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar64 = func_0x00e899f0();
  puVar34 = (undefined *)((ulonglong)uVar64 >> 0x20);
  *(undefined4 *)(puVar46 + -0x80) = 0x2035d9;
  *(undefined1 **)(puVar46 + -0x84) = puVar46 + -0x74;
  *(FrUIText **)(puVar46 + -0x88) = __this_05;
  *(undefined4 *)(puVar46 + -0x8c) = 0x141e55c;
  *(int *)(puVar46 + -0x90) = iVar18;
  *(UITextImage **)(puVar46 + -0x94) = unaff_r11;
  *(ReadyGameMasterUI **)(puVar46 + -0x98) = __this;
  *(NavigationBarUI **)(puVar46 + -0x9c) = unaff_r8;
  *(int *)(puVar46 + -0xbc) = (int)uVar64;
  __this_02 = (GetRoomDataRequest *)0x141e560;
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
    puVar34 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)(puVar46 + -0xa0) = 0;
  *(undefined4 *)(puVar46 + -0xa4) = 0;
  if (*(char *)(*(int *)(puVar46 + -0xbc) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
      if (!bVar5) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_02 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(puVar46 + -0xb0),(void *)0x0,(void *)0x0);
        iVar18 = *(int *)(puVar46 + -0xbc);
        unaff_r8 = (NavigationBarUI *)(puVar46 + -0xe4);
        pvVar30 = *(void **)(iVar18 + 0x30);
        uVar12 = *(undefined4 *)(iVar18 + 0x34);
        __this_05 = *(FrUIText **)(iVar18 + 0x38);
        SVar66._ticks = *(longlong *)(puVar46 + -0xb0);
        __this_04 = *(StartGameRequest **)(puVar46 + -0xa8);
        *(StartGameRequest **)(puVar46 + -0xe8) = __this_04;
        unaff_r8->klass = pvVar30;
        *(undefined4 *)(puVar46 + -0xe0) = uVar12;
        *(FrUIText **)(puVar46 + -0xdc) = __this_05;
        *(undefined4 *)(puVar46 + -0xd8) = 0;
        d1.kind = *(int *)(puVar46 + -0xe8);
        d1.ticks._ticks = SVar66._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(puVar46 + -0xb8),(void *)0x0,d1,
                   *(System_DateTime *)(puVar46 + -0xe4),*(void **)(puVar46 + -0xd8));
        *(undefined4 *)(puVar46 + -0xa0) = *(undefined4 *)(puVar46 + -0xb4);
        *(undefined4 *)(puVar46 + -0xa4) = *(undefined4 *)(puVar46 + -0xb8);
        pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar15 != (Res2DManager *)0x0) {
          __this_02 = pRVar15->vUI;
        }
        if (pRVar15 == (Res2DManager *)0x0 || __this_02 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar30 = extraout_r2_15;
        if (*(uint *)((int)&__this_02[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar30 = extraout_r2_16;
        }
        unaff_r8 = __this_02[8].monitor;
        if (unaff_r8 != (NavigationBarUI *)0x0) {
          SVar66._ticks._4_4_ = 0;
          SVar66._ticks._0_4_ = puVar46 + -0xa4;
          System.TimeSpan::get_TotalSeconds(SVar66,pvVar30);
          puVar34 = PTR_DAT_0127eeb4;
          iVar18 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar34;
          }
          __this_05 = (FrUIText *)
                      UnityEngine.Mathf::Min
                                ((void *)0x0,
                                 (int)(longlong)(double)CONCAT44(SVar66._ticks._4_4_,extraout_r0_16)
                                 ,*(int *)(*(int *)(iVar18 + 0x50) + 0x18),(void *)0x0);
          pUVar40 = *(UINumeric **)(*(int *)(puVar46 + -0xbc) + 0x40);
          iVar18 = *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = (StartGameRequest *)0x0;
          pSVar19 = System.Convert::ToString((void *)0x0,iVar18 - (int)__this_05,(void *)0x0);
          __this_02 = (GetRoomDataRequest *)0x0;
          if (pUVar40 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)(puVar46 + -0xe8) = 0;
          UINumeric::SetNumeric(pUVar40,(UnitUI *)unaff_r8,1,pSVar19,*(void **)(puVar46 + -0xe8));
          pvVar30 = extraout_r2_17;
        }
        __this_13._ticks._4_4_ = 0;
        __this_13._ticks._0_4_ = puVar46 + -0xa4;
        System.TimeSpan::get_TotalSeconds(__this_13,pvVar30);
        __this_05 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar18 = *(int *)PTR_DAT_0127eeb4;
        pvVar30 = (void *)(uint)*(byte *)(iVar18 + 0xad);
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
           (pvVar30 = *(void **)(iVar18 + 0x60), pvVar30 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)__this_05;
          pvVar30 = extraout_r1_04;
        }
        dVar65 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_02 = extraout_r0_17;
        __this_04 = __this_13._ticks._4_4_;
        if (dVar65 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_17)) {
          StartGame(*(ReadyGameMasterUI **)(puVar46 + -0xbc),pvVar30);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar30 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)(puVar46 + -0xd0) = pvVar30;
      if (pvVar30 != (void *)0x0) {
        unaff_r11 = (UITextImage *)((int)pvVar30 + 0x2c);
        unaff_r8 = (NavigationBarUI *)0x0;
        do {
          if ((int)*(NavigationBarUI **)((int)pvVar30 + 0xc) <= (int)unaff_r8) {
            return false;
          }
          if (*(NavigationBarUI **)((int)pvVar30 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar18 = *(int *)(*(int *)(puVar46 + -0xbc) + 8);
          if (iVar18 == 0) break;
          *(float *)(puVar46 + -0xc0) = unaff_r11[-1].m_NormalColor.a;
          *(float *)(puVar46 + -0xc4) = unaff_r11[-1].m_PressedColor.r;
          *(float *)(puVar46 + -200) = unaff_r11[-1].m_PressedColor.g;
          __this = (ReadyGameMasterUI *)unaff_r11[-1].m_PressedColor.b;
          __this_05 = (FrUIText *)unaff_r11[-1].m_offset.y;
          __this_04 = (StartGameRequest *)unaff_r11[-1].m_offset.x;
          __this_02 = (GetRoomDataRequest *)unaff_r11[-1].m_PressedColor.a;
          *(void **)(puVar46 + -0xcc) = unaff_r11->klass;
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            iVar18 = *(int *)(*(int *)(puVar46 + -0xbc) + 8);
            pUVar14 = (UIManager *)0x0;
            if (iVar18 != 0) {
              pUVar14 = *(UIManager **)(iVar18 + 0x24);
            }
            if (iVar18 == 0 || pUVar14 == (UIManager *)0x0) break;
            *(ReadyGameMasterUI **)(puVar46 + -0xe8) = __this;
            *(GetRoomDataRequest **)(puVar46 + -0xe4) = __this_02;
            *(StartGameRequest **)(puVar46 + -0xe0) = __this_04;
            *(FrUIText **)(puVar46 + -0xdc) = __this_05;
            *(undefined4 *)(puVar46 + -0xd8) = *(undefined4 *)(puVar46 + -0xcc);
            *(undefined4 *)(puVar46 + -0xd4) = 0;
            touch.position.x = (float)*(undefined4 *)(puVar46 + -0xc4);
            touch.fingerId = *(undefined4 *)(puVar46 + -0xc0);
            touch.position.y = (float)*(undefined4 *)(puVar46 + -200);
            touch._12_20_ = *(undefined1 (*) [20])(puVar46 + -0xe8);
            UIManager::HandleInput(pUVar14,touch,*(void **)(puVar46 + -0xd4));
          }
          pvVar30 = *(void **)(puVar46 + -0xd0);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Visible;
          unaff_r8 = (NavigationBarUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)(puVar46 + -0xbc) + 0xc) != '\0') {
      return false;
    }
    bVar5 = Create(*(ReadyGameMasterUI **)(puVar46 + -0xbc),puVar34);
    puVar34 = PTR_DAT_0127cbe4;
    if (!bVar5) {
      return false;
    }
    *(undefined1 *)(*(int *)(puVar46 + -0xbc) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar28 != (Lobby *)0x0) {
      sVar8 = Lobby::GetCurrentRoomID(pLVar28,(void *)0x0);
      __this_04 = (StartGameRequest *)(int)sVar8;
      __this_02 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_02,sVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pNVar31 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
         pNVar31 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar31,__this_02,(void *)0x0);
        return false;
      }
    }
  }
LAB_002039ae:
  iVar18 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0xec) = 0x2039b3;
  *(undefined1 **)(puVar46 + -0xf0) = puVar46 + -0x84;
  *(FrUIText **)(puVar46 + -0xf4) = __this_05;
  *(StartGameRequest **)(puVar46 + -0xf8) = __this_04;
  piVar47 = (int *)(puVar46 + -0xfc);
  *piVar47 = (int)__this_02;
  *(NavigationBarUI **)(puVar46 + -0x100) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar12;
    cRam0141e564 = '\x01';
  }
  puVar34 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
    if (bVar5) {
      __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
      StartGameRequest::_ctor(__this_04,(void *)0x0);
      iVar35 = *(int *)puVar34;
      if ((*(byte *)(iVar35 + 0xad) & 1) != 0) {
LAB_00203b14:
        if (*(int *)(iVar35 + 0x60) == 0) {
          func_0x00e97f1c();
        }
      }
LAB_00203b1e:
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pNVar31 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
         pNVar31 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar31,__this_04,(void *)0x0);
        __this_01 = *(UIPanelX **)(iVar18 + 0x2c);
        if (__this_01 != (UIPanelX *)0x0) goto NetLoadingUI_Show;
      }
    }
    else {
      if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar34 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
        bVar5 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
        __this_05 = (FrUIText *)(uint)bVar5;
        __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
        PlayerJoinTeamStartGameRequest::_ctor
                  ((PlayerJoinTeamStartGameRequest *)__this_04,(void *)0x0);
        iVar35 = *(int *)puVar34;
        uVar22 = 0xffff;
        uVar67 = (ulonglong)CONCAT24(*(ushort *)(iVar35 + 0xac),iVar35) & 0x100ffffffff;
        if (__this_05 != (FrUIText *)0x1) {
LAB_00203b10:
          iVar35 = (int)uVar67;
          if (((uint)(uVar67 >> 0x20) & uVar22) != 0) goto LAB_00203b14;
          goto LAB_00203b1e;
        }
        if (((*(ushort *)(iVar35 + 0xac) & 0x100) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 == (GameApp *)0x0) ||
           (pNVar31 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
           pNVar31 == (NetworkManager *)0x0)) goto LAB_00203b4c;
        NetworkManager::SendRequest(pNVar31,__this_04,(void *)0x0);
        __this_01 = *(UIPanelX **)(iVar18 + 0x2c);
        if (__this_01 == (UIPanelX *)0x0) {
          uVar67 = func_0x00e899f0();
          uVar22 = extraout_r2_18;
          goto LAB_00203b10;
        }
NetLoadingUI_Show:
        uVar12 = *(undefined4 *)(puVar46 + -0x100);
        *(undefined4 *)(puVar46 + -0xec) = *(undefined4 *)(puVar46 + -0xec);
        *(undefined4 *)(puVar46 + -0xf0) = *(undefined4 *)(puVar46 + -0xf0);
        *(undefined4 *)(puVar46 + -0xf4) = *(undefined4 *)(puVar46 + -0xf4);
        *(undefined4 *)(puVar46 + -0xf8) = *(undefined4 *)(puVar46 + -0xf8);
        *piVar47 = *piVar47;
        if (cRam0141e4a8 == '\x01') {
          iVar18 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar18 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar18;
          cRam0141e4a8 = '\x01';
        }
        __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(puVar46 + -0x108),(void *)0x0,(void *)0x0);
        uVar64 = *(undefined8 *)(puVar46 + -0x108);
        uVar9 = *(undefined4 *)(puVar46 + -0x100);
        __this_01[1].m_Visible = (bool)(char)uVar9;
        __this_01[1].m_Enable = (bool)(char)((uint)uVar9 >> 8);
        __this_01[1].m_Clip = (bool)(char)((uint)uVar9 >> 0x10);
        __this_01[1].field_0x23 = (char)((uint)uVar9 >> 0x18);
        __this_01[1].m_Rect.m_Width = (float)(int)uVar64;
        __this_01[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar64 >> 0x20);
        pvVar30 = __this_01[1].klass;
        pUVar14 = (UIManager *)0x0;
        if (pvVar30 != (void *)0x0) {
          pUVar14 = *(UIManager **)((int)pvVar30 + 0x24);
        }
        if (pvVar30 != (void *)0x0 && pUVar14 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar14,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          UIPanelX::Show(__this_01,(void *)0x0);
          return (bool)extraout_r0;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        *(undefined4 *)(puVar46 + -0x10c) = 0x1e527f;
        *(undefined1 **)(puVar46 + -0x110) = puVar46 + -0xf0;
        *(undefined4 *)(puVar46 + -0x114) = 0x141e4a8;
        *(undefined4 *)(puVar46 + -0x118) = 0xf;
        *(UIPanelX **)(puVar46 + -0x11c) = __this_01;
        *(UITextImage **)(puVar46 + -0x120) = unaff_r11;
        *(ReadyGameMasterUI **)(puVar46 + -0x124) = __this;
        *(undefined4 *)(puVar46 + -0x128) = uVar12;
        pNVar31 = (NetworkManager *)0x141e3a0;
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
        puVar34 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          pNVar31 = GameApp::GetNetworkManagerIAP(pGVar20,(void *)0x0);
          if (pNVar31 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar31,(void *)0x0);
          }
          __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar18 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)__this_01;
          }
          pvVar30 = (void *)(uint)*(byte *)(*(int *)(iVar18 + 0x50) + 0x1c);
          if ((pvVar30 != (void *)0x0) && (pNVar31 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar30);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar15 != (Res2DManager *)0x0) {
            pNVar31 = pRVar15->vUI;
          }
          if (pRVar15 != (Res2DManager *)0x0 && pNVar31 != (NetworkManager *)0x0) {
            if (pNVar31->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar18 = *(int *)puVar34;
            pUVar23 = *(UnitUI **)((int)&pNVar31[1].port + 1);
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pUVar10 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar10 != (UserState *)0x0))
            {
              iVar18 = UserState::GetMithril(pUVar10,(void *)0x0);
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar20 != (GameApp *)0x0) &&
                 (pUVar10 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar10 != (UserState *)0x0)
                 ) {
                iVar35 = UserState::GetCash(pUVar10,(void *)0x0);
                pUVar40 = __this_00->cashNum;
                pvVar30 = extraout_r1;
                if (pUVar40 != (UINumeric *)0x0) {
                  *(int *)(puVar46 + -300) = iVar35;
                  pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -300);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar30,
                                       (void *)0x0);
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar19,
                                       (void *)0x0);
                  *(undefined4 *)(puVar46 + -0x134) = 0;
                  UINumeric::SetNumeric(pUVar40,pUVar23,1,pSVar19,*(void **)(puVar46 + -0x134));
                  pvVar30 = extraout_r1_00;
                }
                pUVar40 = __this_00->mithrilNum;
                if (pUVar40 != (UINumeric *)0x0) {
                  *(int *)(puVar46 + -0x130) = iVar18;
                  pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -0x130
                                                   );
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar30,
                                       (void *)0x0);
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar19,
                                       (void *)0x0);
                  *(undefined4 *)(puVar46 + -0x134) = 0;
                  UINumeric::SetNumeric(pUVar40,pUVar23,1,pSVar19,*(void **)(puVar46 + -0x134));
                  pvVar30 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar30);
                return (bool)extraout_r0_00;
              }
            }
          }
        }
        iVar18 = func_0x00e899f0();
        *(undefined4 *)(puVar46 + -0x138) = 0x1e554b;
        *(undefined1 **)(puVar46 + -0x13c) = puVar46 + -0x110;
        *(undefined **)(puVar46 + -0x140) = puVar34;
        *(NetworkManager **)(puVar46 + -0x144) = pNVar31;
        *(UIPanelX **)(puVar46 + -0x148) = __this_01;
        pUVar10 = (UserState *)0x141e3a4;
        if (cRam0141e3a4 == '\0') {
          uVar12 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
          uVar12 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
          cRam0141e3a4 = '\x01';
        }
        puVar34 = PTR_DAT_0127e7d4;
        iVar35 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar35 = *(int *)puVar34;
        }
        iVar35 = *(int *)(*(int *)(iVar35 + 0x50) + 0x18);
        if (iVar35 == 9) goto LAB_001e5698;
        iVar11 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        iVar35 = 0;
        if (iVar11 == 0) goto LAB_001e5698;
        if (iVar11 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar10 = GameApp::GetUserState(pGVar20,(void *)0x0);
          if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar10 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar10,*(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar34 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar18 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(puVar46 + -0x150,0xd);
          (*(code *)**(undefined4 **)(puVar46 + -0x14c))(*(undefined4 *)(puVar46 + -0x150));
          if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_001e569c;
          pUVar14 = *(UIManager **)(*(int *)(iVar18 + 0x3c) + 0x24);
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00e899f0();
            goto LAB_001e5654;
          }
        }
        else {
LAB_001e5654:
          iVar35 = *(int *)puVar34;
          if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar35 = *(int *)puVar34;
          }
          *(undefined4 *)(*(int *)(iVar35 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar18 + 0x78) == 0) {
LAB_001e569c:
            uVar64 = func_0x00e899f0();
            pvVar30 = (void *)uVar64;
            *(undefined4 *)(puVar46 + -0x154) = 0x1e56a1;
            *(undefined1 **)(puVar46 + -0x158) = puVar46 + -0x13c;
            *(undefined **)(puVar46 + -0x15c) = puVar34;
            *(UserState **)(puVar46 + -0x160) = pUVar10;
            *(int *)(puVar46 + -0x164) = iVar18;
            System.Object::_ctor(pvVar30,(void *)0x0);
            *(int *)((int)pvVar30 + 8) = (int)((ulonglong)uVar64 >> 0x20);
            *(undefined1 *)((int)pvVar30 + 0x10) = 0;
            return (bool)extraout_r0_01;
          }
          func_0x00e97d5c(puVar46 + -0x150,0xd);
          (*(code *)**(undefined4 **)(puVar46 + -0x14c))(*(undefined4 *)(puVar46 + -0x150));
          iVar35 = *(int *)(iVar18 + 0x3c);
          pUVar14 = (UIManager *)0x0;
          if (iVar35 != 0) {
            pUVar14 = *(UIManager **)(iVar35 + 0x24);
          }
          if (iVar35 == 0 || pUVar14 == (UIManager *)0x0) goto LAB_001e569c;
        }
        UIManager::SetEnable(pUVar14,false,(void *)0x0);
        iVar35 = extraout_r0_07;
LAB_001e5698:
        return SUB41(iVar35,0);
      }
    }
  }
LAB_00203b4c:
  iVar35 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x104) = 0x203b51;
  *(undefined1 **)(puVar46 + -0x108) = puVar46 + -0xf0;
  *(FrUIText **)(puVar46 + -0x10c) = __this_05;
  *(StartGameRequest **)(puVar46 + -0x110) = __this_04;
  *(undefined **)(puVar46 + -0x114) = puVar34;
  *(UITextImage **)(puVar46 + -0x118) = unaff_r11;
  *(ReadyGameMasterUI **)(puVar46 + -0x11c) = __this;
  *(int *)(puVar46 + -0x120) = iVar18;
  pvVar30 = (void *)0x141e568;
  if (cRam0141e568 == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar12;
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar30 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pvVar30 != (void *)0x0) {
    if (*(uint *)((int)pvVar30 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar5 = *(int *)((int)pvVar30 + 0x28) == 0;
    pUVar24 = (UIControl *)0x0;
    if (!bVar5) {
      pUVar24 = *(UIControl **)(iVar35 + 0x28);
    }
    if (bVar5 || pUVar24 == (UIControl *)0x0) goto LAB_00203d38;
    bVar5 = UIControl::get_Visible(pUVar24,(void *)0x0);
    pUVar24 = (UIControl *)(uint)bVar5;
    if (pUVar24 != (UIControl *)0x1) goto LAB_00203d38;
    if (*(int *)(iVar35 + 0x28) != 0) {
      pUVar24 = (UIControl *)0x0;
      if (*(int *)(*(int *)(iVar35 + 0x28) + 0x50) == 0) goto LAB_00203d38;
      x = (UnityEngine_Object *)
          func_0x001ce94c(*(undefined4 *)(iVar35 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      bVar5 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      pUVar24 = (UIControl *)(uint)bVar5;
      if (pUVar24 != (UIControl *)0x1) goto LAB_00203d38;
      iVar18 = *(int *)(iVar35 + 0x28);
      if (iVar18 != 0) {
        iVar11 = 0;
        *(undefined **)(puVar46 + -300) = PTR_DAT_0127c380;
        *(undefined **)(puVar46 + -0x130) = PTR_DAT_0127c248;
        do {
          if (*(int *)(iVar18 + 0x50) == 0) break;
          func_0x00e97d5c(puVar46 + -0x128,0x14);
          pUVar24 = (UIControl *)
                    (*(code *)**(undefined4 **)(puVar46 + -0x124))
                              (*(undefined4 *)(puVar46 + -0x128));
          if ((int)pUVar24 <= iVar11) goto LAB_00203d38;
          iVar32 = *(int *)(iVar35 + 0x28);
          iVar18 = extraout_r2_19;
          if (iVar32 != 0) {
            iVar18 = *(int *)(iVar32 + 0x50);
          }
          if (iVar32 == 0 || iVar18 == 0) break;
          func_0x00e97d5c(puVar46 + -0x128,0x1f);
          iVar18 = (*(code *)**(undefined4 **)(puVar46 + -0x124))
                             (*(undefined4 *)(puVar46 + -0x128),iVar11);
          position.m_YMin = (float)extraout_var_33._0_4_;
          position.m_Width = (float)extraout_var_33._4_4_;
          position.m_Height = (float)extraout_var_33._8_4_;
          position.m_XMin = extraout_s0_02;
          if (iVar18 == 0) break;
          pSVar19 = *(System_String **)(iVar18 + 0x44);
          if (((*(byte *)(**(int **)(puVar46 + -300) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)(puVar46 + -300) + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_34._0_4_;
            position.m_Width = (float)extraout_var_34._4_4_;
            position.m_Height = (float)extraout_var_34._8_4_;
          }
          if (pSVar19 == (System_String *)0x0) break;
          bVar5 = System.String::Equals
                            (pSVar19,(System_String *)
                                     **(undefined4 **)(**(int **)(puVar46 + -300) + 0x50),
                             (void *)0x0);
          if (!bVar5) {
            pUVar33 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar33 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar33 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar33,3,(void *)0x0);
            uVar12 = *(undefined4 *)(iVar18 + 0x44);
            pSVar19 = *(System_String **)(iVar18 + 0x48);
            pUVar33 = *(UnityEngine_GUIStyle **)(iVar18 + 0x4c);
            pvVar30 = *(void **)(iVar18 + 0x50);
            uVar9 = *(undefined4 *)(iVar18 + 0x54);
            iVar18 = x[6].m_UnityRuntimeReferenceData.instanceID;
            if (((*(byte *)(**(int **)(puVar46 + -0x130) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)(puVar46 + -0x130) + 0x60) == 0)) {
              *(int *)(puVar46 + -0x140) = iVar18;
              *(System_String **)(puVar46 + -0x134) = pSVar19;
              *(UnityEngine_GUIStyle **)(puVar46 + -0x138) = pUVar33;
              *(void **)(puVar46 + -0x13c) = pvVar30;
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_35._0_4_;
              position.m_Width = (float)extraout_var_35._4_4_;
              position.m_Height = (float)extraout_var_35._8_4_;
              iVar18 = *(int *)(puVar46 + -0x140);
              pvVar30 = *(void **)(puVar46 + -0x13c);
              pUVar33 = *(UnityEngine_GUIStyle **)(puVar46 + -0x138);
              pSVar19 = *(System_String **)(puVar46 + -0x134);
            }
            *(undefined4 *)(puVar46 + -0x150) = uVar9;
            *(undefined4 *)(puVar46 + -0x14c) = uVar12;
            *(int *)(puVar46 + -0x148) = iVar18;
            *(undefined4 *)(puVar46 + -0x144) = 0;
            UnityEngine.GUI::Label((void *)0x0,position,pSVar19,pUVar33,pvVar30);
          }
          iVar18 = *(int *)(iVar35 + 0x28);
          iVar11 = iVar11 + 1;
        } while (iVar18 != 0);
      }
    }
  }
  pUVar24 = (UIControl *)func_0x00e899f0();
LAB_00203d38:
  return SUB41(pUVar24,0);
}
