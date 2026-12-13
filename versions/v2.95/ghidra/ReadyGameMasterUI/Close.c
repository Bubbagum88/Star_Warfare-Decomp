// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__Close (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fce34

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::Close(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  float method_00;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  bool bVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar10;
  IAPUI *__this_01;
  UserState *pUVar11;
  UIStateManager *pUVar12;
  UIManager *pUVar13;
  UISpriteX *__this_02;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  UIImage *pUVar16;
  UIImage *pUVar17;
  UISpriteX *extraout_r0;
  System_String *pSVar18;
  void *pvVar19;
  GameApp *pGVar20;
  GameMode *pGVar21;
  uint uVar22;
  UnitUI *pUVar23;
  UnitUI *pUVar24;
  UIControl *pUVar25;
  UIListPlayer *pUVar26;
  UISpriteX *pUVar27;
  undefined4 extraout_r0_00;
  FrUIText *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar28;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  Lobby *pLVar29;
  Room *pRVar30;
  void *pvVar31;
  undefined4 extraout_r0_07;
  GetRoomDataRequest *extraout_r0_08;
  NetworkManager *pNVar32;
  UIPanelX *__this_03;
  UnityEngine_Object *x;
  int iVar33;
  UnityEngine_GUIStyle *pUVar34;
  undefined1 uVar35;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r1_02;
  UnitUI *pUVar36;
  void *extraout_r1_03;
  UITextImage *method_06;
  void *extraout_r1_04;
  void *method_07;
  void *method_08;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *method_09;
  int extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  UIManager *extraout_r2_14;
  int iVar37;
  void *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  uint extraout_r2_18;
  int extraout_r2_19;
  RoomPlayer *pRVar38;
  undefined4 *unaff_r4;
  UISpriteX *pUVar39;
  float fVar40;
  UnityEngine_Rect *pUVar41;
  GetRoomDataRequest *__this_04;
  NavigationBarUI *unaff_r5;
  UIClickButton *__this_05;
  undefined *puVar42;
  StartGameRequest *__this_06;
  UITextImage *unaff_r6;
  UINumeric *pUVar43;
  FrUIText *pFVar44;
  FrUIText *__this_07;
  int iVar45;
  UIImage **ppUVar46;
  UISpriteX *unaff_r8;
  UISpriteX *pUVar47;
  UISpriteX *ui;
  UITextImage *unaff_r11;
  undefined1 *puVar48;
  undefined1 *puVar49;
  code *pcVar50;
  int *piVar51;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Rect UVar52;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar53 [16];
  float extraout_s0_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  UnityEngine_Color UVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  UnityEngine_Rect __this_08;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_11 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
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
  UnityEngine_Material *pUVar64;
  float fVar65;
  undefined8 unaff_d10;
  undefined8 uVar66;
  double dVar67;
  System_TimeSpan SVar68;
  System_TimeSpan __this_15;
  ulonglong uVar69;
  undefined1 auStackY_380 [128];
  undefined1 auStack_2d4 [16];
  undefined1 auStack_2c4 [16];
  void *pvStack_2b4;
  float fStack_2b0;
  UnitUI *pUStack_2ac;
  float fStack_2a8;
  FrUIText *pFStack_2a4;
  UISpriteX *pUStack_2a0;
  void *pvStack_29c;
  float fStack_298;
  UnitUI *pUStack_294;
  float fStack_290;
  UnityEngine_Vector2 UStack_28c;
  UnityEngine_Vector2 UStack_284;
  short asStack_27c [2];
  UnityEngine_Vector2 UStack_278;
  UnityEngine_Vector2 UStack_270;
  float fStack_268;
  undefined4 *puStack_264;
  void *pvStack_260;
  UnityEngine_Material *pUStack_25c;
  UnitUI *pUStack_258;
  void *pvStack_254;
  UISpriteX *pUStack_244;
  UISpriteX *pUStack_240;
  UITextImage *pUStack_23c;
  float fStack_238;
  undefined *puStack_234;
  FrUIText *pFStack_230;
  UIImage *pUStack_22c;
  float fStack_228;
  UISpriteX *pUStack_224;
  UISpriteX *pUStack_220;
  UIImage **ppUStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_20c [48];
  float fStack_1dc;
  UIClickButton *pUStack_1d8;
  UITextImage *pUStack_1d4;
  UIImage *pUStack_1d0;
  undefined4 uStack_1cc;
  void *apvStack_1c0 [3];
  UISpriteX *pUStack_1b4;
  void *apvStack_1b0 [3];
  UISpriteX *pUStack_1a4;
  UISpriteX *pUStack_1a0;
  ReadyGameMasterUI *pRStack_19c;
  UITextImage *pUStack_198;
  UISpriteX *pUStack_194;
  NavigationBarUI *pNStack_190;
  UITextImage *pUStack_18c;
  UIImage **ppUStack_188;
  UISpriteX *pUStack_184;
  undefined1 auStack_15c [32];
  void *pvStack_13c;
  float fStack_138;
  void *apvStack_134 [4];
  void *pvStack_124;
  UnityEngine_Material *pUStack_120;
  UnitUI *pUStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  void *apvStack_10c [4];
  undefined1 auStack_fc [32];
  undefined1 auStack_dc [28];
  UISpriteX *pUStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  undefined1 auStack_b4 [24];
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [16];
  System_DateTime SStack_74;
  longlong lStack_68;
  UnityEngine_Rect aUStack_60 [2];
  UITextButton *in_stack_ffffffdc;
  UIImage *pUStack_20;
  UIImage *pUStack_14;
  UIImage *pUStack_10;
  
  if (__this->listPlayer != (UIListPlayer *)0x0) {
    UIListPlayer::Clear(__this->listPlayer,(void *)0x0);
    pUVar12 = __this->stateMgr;
    pUVar13 = (UIManager *)0x0;
    if (pUVar12 != (UIStateManager *)0x0) {
      pUVar13 = pUVar12->m_UIManager;
    }
    if (pUVar12 != (UIStateManager *)0x0 && pUVar13 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar13,(void *)0x0);
      pUVar12 = __this->stateMgr;
      pUVar13 = (UIManager *)0x0;
      if (pUVar12 != (UIStateManager *)0x0) {
        pUVar13 = pUVar12->m_UIPopupManager;
      }
      if (pUVar12 != (UIStateManager *)0x0 && pUVar13 != (UIManager *)0x0) {
        if (pUVar13->m_Controls != (System_Collections_ArrayList *)0x0) {
          func_0x00e97d5c(&pUStack_10,0x1f);
          (*(code *)*unaff_r4)(pUStack_10);
          return;
        }
        iVar9 = func_0x00e899f0(pUVar13,0);
        pUStack_14 = (UIImage *)0x100e4f;
        iVar9 = *(int *)(iVar9 + 0x1c);
        if (iVar9 == 0) {
          iVar9 = func_0x00e899f0();
        }
        if (*(int *)(iVar9 + 0x1c) != 0) {
          func_0x00e97d5c(&aUStack_60[3].m_Height,0x1f);
          (*pUStack_20->klass)(in_stack_ffffffdc);
          if ((*(UnityEngine_MeshFilter **)(iVar9 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
             (__this_00 = UnityEngine.MeshFilter::get_mesh
                                    (*(UnityEngine_MeshFilter **)(iVar9 + 0x14),(void *)0x0),
             __this_00 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
            return;
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  __this_02 = (UISpriteX *)func_0x00e899f0();
  pUStack_10 = (UIImage *)(Create + 1);
  pUVar39 = (UISpriteX *)0x141e53c;
  pUStack_14 = (UIImage *)&aUStack_60[5].m_Width;
  if (cRam0141e53c == '\0') {
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar14;
    uVar14 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar14;
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3be);
    *(undefined4 *)PTR_DAT_0127ef9c = uVar14;
    uVar14 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4e9);
    *(undefined4 *)PTR_DAT_0127f180 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4ea);
    *(undefined4 *)PTR_DAT_0127f184 = uVar14;
    cRam0141e53c = '\x01';
  }
  pvVar31 = (void *)0x0;
  pUVar64 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar36 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = ZEXT48(pUVar64) << 0x20;
  aUStack_60[0].m_YMin = (float)pvVar28;
  aUStack_60[0].m_XMin = (float)pUVar36;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_74,(void *)0x0,(void *)0x0);
  *(int *)&__this_02->m_bLoadMateMode = SStack_74.kind;
  (((System_DateTime *)&__this_02->m_Material)->ticks)._ticks = SStack_74.ticks._ticks;
  pUVar12 = (UIStateManager *)__this_02->m_ui;
  pUVar13 = (UIManager *)0x0;
  if (pUVar12 != (UIStateManager *)0x0) {
    pUVar13 = pUVar12->m_UIManager;
  }
  if (pUVar12 != (UIStateManager *)0x0 && pUVar13 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar13,(void *)0x0);
    pUVar12 = (UIStateManager *)__this_02->m_ui;
    pUVar13 = (UIManager *)0x0;
    if (pUVar12 != (UIStateManager *)0x0) {
      pUVar13 = pUVar12->m_UIPopupManager;
    }
    if (pUVar12 != (UIStateManager *)0x0 && pUVar13 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar13,(void *)0x0);
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pUVar39 = pRVar15->vUI;
      }
      if (pRVar15 != (Res2DManager *)0x0 && pUVar39 != (UISpriteX *)0x0) {
        if ((uint)pUVar39->m_frameIdx < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar47 = (UISpriteX *)pUVar39->m_Rotation;
        pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar15 != (Res2DManager *)0x0) {
          pUVar39 = pRVar15->vUI;
        }
        unaff_r8 = pUVar47;
        if (pRVar15 != (Res2DManager *)0x0 && pUVar39 != (UISpriteX *)0x0) {
          if ((uint)pUVar39->m_frameIdx < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar42 = PTR_DAT_0127d3a0;
          if (pUVar47 == (UISpriteX *)0x0) {
            return;
          }
          pUVar16 = (UIImage *)(pUVar39->m_Color).g;
          pUVar17 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar17,(void *)0x0);
          __this_02->m_moduleIdx = (int)pUVar17;
          puVar3 = PTR_DAT_0127eeb4;
          if (((*(byte *)(*(int *)PTR_DAT_0127eeb4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127eeb4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar39 = (UISpriteX *)puVar3;
          unaff_r6 = (UITextImage *)0x0;
          unaff_r11 = (UITextImage *)puVar42;
          if (pUVar17 != (UIImage *)0x0) {
            unaff_r5 = (NavigationBarUI *)0x0;
            UIImage::AddObject(pUVar17,(UnitUI *)pUVar47,0,
                               (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
            unaff_r6 = (UITextImage *)__this_02->m_moduleIdx;
            if (unaff_r6 != (UITextImage *)0x0) {
              UVar52 = UIImage::GetObjectRect((UIImage *)auStack_84,unaff_r6);
              UIImage::set_Rect((UIImage *)unaff_r6,UVar52,(void *)auStack_84._0_4_);
              pUVar39 = (UISpriteX *)__this_02->m_ui;
              unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
              unaff_r5->stateMgr = (UIStateManager *)pUVar39;
              *(NavigationBarUI **)&__this_02->m_Size = unaff_r5;
              if (unaff_r5 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(unaff_r5,method_01);
                if ((*(NavigationBarUI **)&__this_02->m_Size != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)&__this_02->m_Size,
                               *(System_String **)PTR_DAT_0127f180,method_07),
                   *(NavigationBarUI **)&__this_02->m_Size != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&aUStack_60[0].m_Width,0xe);
                  (**(code **)aUStack_60[0].m_Height)(aUStack_60[0].m_Width);
                  unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar42);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  *(NavigationBarUI **)((int)&__this_02->m_Size + 4) = unaff_r5;
                  pUVar39 = (UISpriteX *)0x0;
                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar47,0,0x15,(void *)0x0);
                    unaff_r6 = *(UITextImage **)((int)&__this_02->m_Size + 4);
                    pUVar39 = pUVar47;
                    if (unaff_r6 != (UITextImage *)0x0) {
                      UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_9c + 8),unaff_r6);
                      UIImage::set_Rect((UIImage *)unaff_r6,UVar52,(void *)auStack_9c._8_4_);
                      UnitUI::GetModulePositionRect
                                ((UnitUI *)(auStack_b4 + 0x10),(int)pUVar47,0,0,(void *)0x2);
                      lStack_68 = auStack_b4._16_8_;
                      aUStack_60[0].m_XMin = (float)auStack_9c._0_4_;
                      aUStack_60[0].m_YMin = (float)auStack_9c._4_4_;
                      unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar42);
                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                      *(NavigationBarUI **)&__this_02->m_Position = unaff_r5;
                      unaff_r8 = (UISpriteX *)0x0;
                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar47,0,3,(void *)0x0);
                        pUVar17 = *(UIImage **)&__this_02->m_Position;
                        unaff_r6 = (UITextImage *)0x0;
                        unaff_r8 = pUVar47;
                        if (pUVar17 != (UIImage *)0x0) {
                          UVar52 = UIImage::GetObjectRect((UIImage *)auStack_b4,pUVar17);
                          UIImage::set_Rect(pUVar17,UVar52,(void *)auStack_b4._0_4_);
                          unaff_r5 = (NavigationBarUI *)&lStack_68;
                          pUVar17 = *(UIImage **)&__this_02->m_Position;
                          UVar52.m_XMin = UnityEngine.Rect::get_width(UVar52,unaff_r5);
                          UVar52.m_YMin = (float)extraout_var._0_4_;
                          UVar52.m_Width = (float)extraout_var._4_4_;
                          UVar52.m_Height = (float)extraout_var._8_4_;
                          auVar53._0_4_ = UnityEngine.Rect::get_height(UVar52,unaff_r5);
                          auVar53._4_12_ = extraout_var_00;
                          fStack_b8 = 0.0;
                          pvStack_bc = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar53._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,
                                     &pvStack_bc);
                          pUVar39 = extraout_r0;
                          unaff_r6 = (UITextImage *)0x0;
                          unaff_r11 = (UITextImage *)0x0;
                          if (pUVar17 != (UIImage *)0x0) {
                            unaff_r5 = (NavigationBarUI *)0x0;
                            UIImage::SetSize(pUVar17,auVar53._0_8_,pvStack_bc);
                            unaff_r6 = (UITextImage *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
                            UVar57.g = (float)extraout_var_01._0_4_;
                            UVar57.b = (float)extraout_var_01._4_4_;
                            UVar57.a = (float)extraout_var_01._8_4_;
                            UVar57.r = extraout_s0;
                            UITextImage::_ctor(unaff_r6,(void *)0x0);
                            *(UITextImage **)((int)&__this_02->m_Position + 4) = unaff_r6;
                            pUVar39 = extraout_r0;
                            if (unaff_r6 != (UITextImage *)0x0) {
                              UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar47,0,
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 5),
                                                 (void *)0x0);
                              puVar2 = PTR_DAT_0127ccd8;
                              unaff_r11 = *(UITextImage **)((int)&__this_02->m_Position + 4);
                              iVar9 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar9 + 0x60) == 0)) {
                                UVar57.r = (float)func_0x00e97f1c();
                                UVar57.g = (float)extraout_var_02._0_4_;
                                UVar57.b = (float)extraout_var_02._4_4_;
                                UVar57.a = (float)extraout_var_02._8_4_;
                                iVar9 = *(int *)puVar2;
                              }
                              pUVar39 = (UISpriteX *)puVar2;
                              if (unaff_r11 != (UITextImage *)0x0) {
                                pUVar39 = *(UISpriteX **)(*(int *)(iVar9 + 0x50) + 0xf8);
                                unaff_r5 = (NavigationBarUI *)0x0;
                                UITextImage::SetText
                                          (unaff_r11,*(System_String **)PTR_DAT_0127f154,
                                           *(System_String **)PTR_DAT_0127f184,UVar57,
                                           *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
                                unaff_r6 = *(UITextImage **)((int)&__this_02->m_Position + 4);
                                if (unaff_r6 != (UITextImage *)0x0) {
                                  UVar52 = UIImage::GetObjectRect
                                                     ((UIImage *)(auStack_dc + 0x10),unaff_r6);
                                  UITextImage::set_Rect(unaff_r6,UVar52,(void *)auStack_dc._16_4_);
                                  unaff_r5 = (NavigationBarUI *)
                                             func_0x00e919f4(*(undefined4 *)puVar42);
                                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                  *(NavigationBarUI **)&__this_02->m_TextureRect = unaff_r5;
                                  pUVar39 = pUStack_c0;
                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                    unaff_r11 = (UITextImage *)0x0;
                                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar47,0,0x2b,
                                                       (void *)0x0);
                                    unaff_r6 = *(UITextImage **)&__this_02->m_TextureRect;
                                    if (unaff_r6 != (UITextImage *)0x0) {
                                      UVar52 = UIImage::GetObjectRect
                                                         ((UIImage *)auStack_dc,unaff_r6);
                                      UIImage::set_Rect((UIImage *)unaff_r6,UVar52,
                                                        (void *)auStack_dc._0_4_);
                                      unaff_r5 = (NavigationBarUI *)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                                      fVar40 = extraout_s0_00;
                                      UINumeric::_ctor((UINumeric *)unaff_r5,(void *)0x0);
                                      *(NavigationBarUI **)((int)&__this_02->m_TextureRect + 4) =
                                           unaff_r5;
                                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                                        UINumeric::set_AlignStyle
                                                  ((UINumeric *)unaff_r5,0,(void *)0x0);
                                        if (*(UINumeric **)((int)&__this_02->m_TextureRect + 4) !=
                                            (UINumeric *)0x0) {
                                          UINumeric::set_SpacingOffsetX
                                                    (*(UINumeric **)
                                                      ((int)&__this_02->m_TextureRect + 4),fVar40,
                                                     (void *)0xc1000000);
                                          pUVar43 = *(UINumeric **)
                                                     ((int)&__this_02->m_TextureRect + 4);
                                          unaff_r5 = *(NavigationBarUI **)
                                                      (*(int *)(*(int *)puVar3 + 0x50) + 0x18);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          unaff_r11 = (UITextImage *)0x0;
                                          pSVar18 = System.Convert::ToString
                                                              ((void *)0x0,(int)unaff_r5,(void *)0x0
                                                              );
                                          unaff_r6 = (UITextImage *)0x0;
                                          if (pUVar43 != (UINumeric *)0x0) {
                                            UINumeric::SetNumeric
                                                      (pUVar43,(UnitUI *)pUVar16,1,pSVar18,
                                                       (void *)0x0);
                                            pUVar43 = *(UINumeric **)
                                                       ((int)&__this_02->m_TextureRect + 4);
                                            UVar52 = UnitUI::GetModulePositionRect
                                                               ((UnitUI *)(auStack_fc + 0x10),
                                                                (int)pUVar47,0,0,(void *)0x2c);
                                            unaff_r6 = (UITextImage *)0x0;
                                            if (pUVar43 != (UINumeric *)0x0) {
                                              UINumeric::set_Rect(pUVar43,UVar52,
                                                                  (void *)auStack_fc._16_4_);
                                              pUVar39 = (UISpriteX *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d890);
                                              UIClickButton::_ctor
                                                        ((UIClickButton *)pUVar39,(void *)0x0);
                                              *(UISpriteX **)&__this_02->m_bScaleWithInt = pUVar39;
                                              InitStartGameBtn((ReadyGameMasterUI *)__this_02,
                                                               method_02);
                                              unaff_r5 = (NavigationBarUI *)
                                                         func_0x00e919f4(*(undefined4 *)
                                                                          PTR_DAT_0127ef9c);
                                              UIListPlayer::_ctor((UIListPlayer *)unaff_r5,
                                                                  (void *)0x0);
                                              __this_02->m_Rotation = (float)unaff_r5;
                                              unaff_r6 = (UITextImage *)puVar42;
                                              if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                UIListPlayer::Create
                                                          ((UIListPlayer *)unaff_r5,
                                                           (UnitUI *)pUVar47,(void *)0x0);
                                                AddDecorate((ReadyGameMasterUI *)__this_02,
                                                            (UnitUI *)pUVar47,method_08);
                                                ResetUIPlayer((ReadyGameMasterUI *)__this_02,
                                                              method_03);
                                                pUVar12 = (UIStateManager *)__this_02->m_ui;
                                                pUVar13 = extraout_r2;
                                                if (pUVar12 != (UIStateManager *)0x0) {
                                                  pUVar13 = pUVar12->m_UIManager;
                                                }
                                                if (pUVar12 != (UIStateManager *)0x0 &&
                                                    pUVar13 != (UIManager *)0x0) {
                                                  pUVar39 = (UISpriteX *)__this_02->m_moduleIdx;
                                                  func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                  (**(code **)aUStack_60[0].m_Height)
                                                            (aUStack_60[0].m_Width,pUVar39);
                                                  pUVar12 = (UIStateManager *)__this_02->m_ui;
                                                  pUVar13 = extraout_r2_00;
                                                  if (pUVar12 != (UIStateManager *)0x0) {
                                                    pUVar13 = pUVar12->m_UIManager;
                                                  }
                                                  if (pUVar12 != (UIStateManager *)0x0 &&
                                                      pUVar13 != (UIManager *)0x0) {
                                                    pUVar39 = *(UISpriteX **)&__this_02->m_Size;
                                                    func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                    (**(code **)aUStack_60[0].m_Height)
                                                              (aUStack_60[0].m_Width,pUVar39);
                                                    pvVar19 = __this_02->m_ui;
                                                    iVar9 = extraout_r2_01;
                                                    if (pvVar19 != (void *)0x0) {
                                                      iVar9 = *(int *)((int)pvVar19 + 0x24);
                                                    }
                                                    if (pvVar19 != (void *)0x0 && iVar9 != 0) {
                                                      pUVar39 = *(UISpriteX **)
                                                                 &__this_02->m_Position;
                                                      func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                      (**(code **)aUStack_60[0].m_Height)
                                                                (aUStack_60[0].m_Width,pUVar39);
                                                      pvVar19 = __this_02->m_ui;
                                                      iVar9 = extraout_r2_02;
                                                      if (pvVar19 != (void *)0x0) {
                                                        iVar9 = *(int *)((int)pvVar19 + 0x24);
                                                      }
                                                      if (pvVar19 != (void *)0x0 && iVar9 != 0) {
                                                        pUVar39 = *(UISpriteX **)
                                                                   ((int)&__this_02->m_Position + 4)
                                                        ;
                                                        func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                        (**(code **)aUStack_60[0].m_Height)
                                                                  (aUStack_60[0].m_Width,pUVar39);
                                                        pvVar19 = __this_02->m_ui;
                                                        iVar9 = extraout_r2_03;
                                                        if (pvVar19 != (void *)0x0) {
                                                          iVar9 = *(int *)((int)pvVar19 + 0x24);
                                                        }
                                                        if (pvVar19 != (void *)0x0 && iVar9 != 0) {
                                                          pUVar39 = *(UISpriteX **)
                                                                     ((int)&__this_02->m_Size + 4);
                                                          func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                          (**(code **)aUStack_60[0].m_Height)
                                                                    (aUStack_60[0].m_Width,pUVar39);
                                                          pvVar19 = __this_02->m_ui;
                                                          iVar9 = extraout_r2_04;
                                                          if (pvVar19 != (void *)0x0) {
                                                            iVar9 = *(int *)((int)pvVar19 + 0x24);
                                                          }
                                                          if (pvVar19 != (void *)0x0 && iVar9 != 0)
                                                          {
                                                            pUVar39 = (UISpriteX *)
                                                                      ((UnityEngine_Rect *)
                                                                      &__this_02->m_bScaleWithInt)->
                                                                      m_XMin;
                                                            func_0x00e97d5c(&aUStack_60[0].m_Width,6
                                                                           );
                                                            (**(code **)aUStack_60[0].m_Height)
                                                                      (aUStack_60[0].m_Width,pUVar39
                                                                      );
                                                            pvVar19 = __this_02->m_ui;
                                                            iVar9 = extraout_r2_05;
                                                            if (pvVar19 != (void *)0x0) {
                                                              iVar9 = *(int *)((int)pvVar19 + 0x24);
                                                            }
                                                            if (pvVar19 != (void *)0x0 && iVar9 != 0
                                                               ) {
                                                              pUVar39 = (UISpriteX *)
                                                                        __this_02->m_Rotation;
                                                              func_0x00e97d5c(&aUStack_60[0].m_Width
                                                                              ,6);
                                                              (**(code **)aUStack_60[0].m_Height)
                                                                        (aUStack_60[0].m_Width,
                                                                         pUVar39);
                                                              pvVar19 = __this_02->m_ui;
                                                              iVar9 = extraout_r2_06;
                                                              if (pvVar19 != (void *)0x0) {
                                                                iVar9 = *(int *)((int)pvVar19 + 0x24
                                                                                );
                                                              }
                                                              if (pvVar19 != (void *)0x0 &&
                                                                  iVar9 != 0) {
                                                                pUVar39 = *(UISpriteX **)
                                                                           &__this_02->m_TextureRect
                                                                ;
                                                                func_0x00e97d5c(&aUStack_60[0].
                                                                                 m_Width,6);
                                                                (**(code **)aUStack_60[0].m_Height)
                                                                          (aUStack_60[0].m_Width,
                                                                           pUVar39);
                                                                pvVar19 = __this_02->m_ui;
                                                                iVar9 = extraout_r2_07;
                                                                if (pvVar19 != (void *)0x0) {
                                                                  iVar9 = *(int *)((int)pvVar19 +
                                                                                  0x24);
                                                                }
                                                                if (pvVar19 != (void *)0x0 &&
                                                                    iVar9 != 0) {
                                                                  pUVar16 = *(UIImage **)
                                                                             ((int)&__this_02->
                                                                                    m_TextureRect +
                                                                             4);
                                                                  func_0x00e97d5c(&aUStack_60[0].
                                                                                   m_Width,6);
                                                                  (**(code **)aUStack_60[0].m_Height
                                                                  )(aUStack_60[0].m_Width,pUVar16);
                                                                  pUVar39 = (UISpriteX *)
                                                                            __this_02->m_ui;
                                                                  unaff_r5 = (NavigationBarUI *)
                                                                             func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee68);
                                                  NetLoadingUI::_ctor((NetLoadingUI *)unaff_r5,
                                                                      (UIStateManager *)pUVar39,
                                                                      method_09);
                                                  __this_02->m_Layer = (int)unaff_r5;
                                                  if ((unaff_r5 != (NavigationBarUI *)0x0) &&
                                                     (NetLoadingUI::Create
                                                                ((NetLoadingUI *)unaff_r5,method_04)
                                                     , (float)__this_02->m_Layer != 0.0)) {
                                                    func_0x00e97d5c(&aUStack_60[0].m_Width,0xd);
                                                    (**(code **)aUStack_60[0].m_Height)
                                                              (aUStack_60[0].m_Width);
                                                    pvVar19 = __this_02->m_ui;
                                                    iVar9 = extraout_r2_08;
                                                    if (pvVar19 != (void *)0x0) {
                                                      iVar9 = *(int *)((int)pvVar19 + 0x28);
                                                    }
                                                    if (pvVar19 != (void *)0x0 && iVar9 != 0) {
                                                      fVar40 = (float)__this_02->m_Layer;
                                                      func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                      (**(code **)aUStack_60[0].m_Height)
                                                                (aUStack_60[0].m_Width,fVar40);
                                                      pUVar39 = (UISpriteX *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar42);
                                                      UIImage::_ctor((UIImage *)pUVar39,(void *)0x0)
                                                      ;
                                                      *(UISpriteX **)
                                                       ((int)&__this_02->m_TextureRect + 8) =
                                                           pUVar39;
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
                                                        iVar9 = GameMode::get_ModePlay
                                                                          (pGVar21,(void *)0x0);
                                                        if (iVar9 == 1) {
                                                          pUVar16 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            UIImage::AddObject(pUVar16,(UnitUI *)
                                                                                       pUVar47,0,
                                                                               0x2f,(void *)0x0);
LAB_00201958:
                                                            unaff_r5 = (NavigationBarUI *)
                                                                       (__this_02->m_TextureRect).
                                                                       m_Width;
                                                            if (unaff_r5 != (NavigationBarUI *)0x0)
                                                            {
                                                              UVar52 = UIImage::GetObjectRect
                                                                                 ((UIImage *)
                                                                                  auStack_fc,
                                                                                  unaff_r5);
                                                              UIImage::set_Rect((UIImage *)unaff_r5,
                                                                                UVar52,(void *)
                                                  auStack_fc._0_4_);
                                                  unaff_r11 = (UITextImage *)0x0;
                                                  if ((__this_02->m_ui != (UnitUI *)0x0) &&
                                                     (unaff_r11 = (UITextImage *)puVar42,
                                                     __this_02->m_ui[1].vFrame != (Frame *)0x0)) {
                                                    pUVar39 = (UISpriteX *)
                                                              (__this_02->m_TextureRect).m_Width;
                                                    func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                    (**(code **)aUStack_60[0].m_Height)
                                                              (aUStack_60[0].m_Width,pUVar39);
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar6 = UIConstant::Is16By9((void *)0x0,
                                                                                (void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)(uint)bVar6;
                                                    pRVar15 = Res2DManager::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pRVar15 != (Res2DManager *)0x0) {
                                                      pUVar39 = pRVar15->vUI;
                                                    }
                                                    unaff_r6 = (UITextImage *)puVar2;
                                                    if (pRVar15 != (Res2DManager *)0x0 &&
                                                        pUVar39 != (UISpriteX *)0x0) {
                                                      uVar22 = pUVar39->m_frameIdx;
                                                      if (unaff_r5 == (NavigationBarUI *)0x1) {
                                                        if (uVar22 < 0x17) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        pUVar23 = pUVar39->m_UV;
                                                        unaff_r5 = (NavigationBarUI *)
                                                                   UnityEngine.Screen::get_height
                                                                             ((void *)0x0,
                                                                              (void *)0x0);
                                                        iVar9 = *(int *)puVar2;
                                                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                                           (*(int *)(iVar9 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar9 = *(int *)puVar2;
                                                        }
                                                        uVar14 = *(undefined4 *)
                                                                  (*(int *)(iVar9 + 0x50) + 8);
                                                        fVar40 = *(float *)(*(int *)(iVar9 + 0x50) +
                                                                           0xc);
                                                        pUVar39 = (UISpriteX *)
                                                                  UnityEngine.Screen::get_width
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        unaff_r6 = (UITextImage *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar42);
                                                        auVar54._12_4_ = 0;
                                                        auVar54._0_12_ = extraout_var_03;
                                                        auVar54 = auVar54 << 0x20;
                                                        UIImage::_ctor((UIImage *)unaff_r6,
                                                                       (void *)0x0);
                                                        (__this_02->m_Color).b = (float)unaff_r6;
                                                        uVar66 = FixedToFP(CONCAT44(unaff_r5,
                                                  unaff_r5),0,0,0,0x20);
                                                  auVar55._8_8_ = auVar54._8_8_;
                                                  auVar55._0_8_ =
                                                       FloatVectorMult(uVar66,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar14),2,0x20);
                                                  uVar66 = FixedToFP(CONCAT44(pUVar39,pUVar39),0,0,0
                                                                     ,0x20);
                                                  auVar56._4_12_ = auVar55._4_12_;
                                                  auVar56._0_4_ = (float)auVar55._0_8_ / fVar40;
                                                  uVar66 = FloatVectorSub(auVar56._0_8_,uVar66,2,
                                                                          0x20);
                                                  uVar66 = FloatVectorAbsolute(uVar66,4);
                                                  uVar66 = FPToFixed(uVar66,0,0,3,0x20);
                                                  iVar9 = (int)uVar66 / 2;
                                                  uVar66 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                     0x20);
                                                  unaff_r8 = (UISpriteX *)puVar2;
                                                  if (unaff_r6 != (UITextImage *)0x0) {
                                                    pUVar39 = (UISpriteX *)0x0;
                                                    UIImage::AddObject((UIImage *)unaff_r6,pUVar23,0
                                                                       ,(void *)0x0);
                                                    pUVar16 = (UIImage *)(__this_02->m_Color).b;
                                                    UVar57 = UnityEngine.Color::get_black
                                                                       (apvStack_10c,(void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)0x0;
                                                    if (pUVar16 != (UIImage *)0x0) {
                                                      uVar66 = FloatVectorMult(uVar66,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar16,UVar57,apvStack_10c[0]);
                                                  unaff_r6 = (UITextImage *)uVar66;
                                                  pUVar16 = (UIImage *)(__this_02->m_Color).b;
                                                  uStack_110 = 0;
                                                  pvStack_114 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar57._0_8_,UVar57.b,UVar57.a,
                                                             &pvStack_114);
                                                  unaff_r5 = (NavigationBarUI *)0x0;
                                                  if (pUVar16 != (UIImage *)0x0) {
                                                    pUVar39 = (UISpriteX *)0x0;
                                                    UIImage::SetSize(pUVar16,UVar57._0_8_,
                                                                     pvStack_114);
                                                    unaff_r5 = (NavigationBarUI *)
                                                               (__this_02->m_Color).b;
                                                    auVar58._0_8_ = UVar57._0_8_;
                                                    auVar58._8_8_ =
                                                         FloatVectorMult(uVar66,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar59._4_12_ = auVar58._4_12_;
                                                    auVar59._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_08._0_8_ =
                                                         FloatVectorMult(auVar59._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_08.m_Width = (float)(int)auVar58._8_8_;
                                                    __this_08.m_Height =
                                                         (float)(int)((ulonglong)auVar58._8_8_ >>
                                                                     0x20);
                                                    pvStack_124 = pvVar31;
                                                    pUStack_120 = pUVar64;
                                                    pUStack_11c = pUVar36;
                                                    pvStack_118 = pvVar28;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_08,left,top,width_02,height,
                                                               &pvStack_124);
                                                    if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                      UIImage::set_Rect((UIImage *)unaff_r5,
                                                                        __this_08,pvStack_124);
                                                      pUVar24 = __this_02->m_ui;
                                                      pvVar19 = extraout_r2_09;
                                                      if (pUVar24 != (UnitUI *)0x0) {
                                                        pvVar19 = pUVar24[1].vModule;
                                                      }
                                                      if (pUVar24 != (UnitUI *)0x0 &&
                                                          pvVar19 != (void *)0x0) {
                                                        pUVar39 = (UISpriteX *)
                                                                  (__this_02->m_Color).b;
                                                        func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                        (**(code **)aUStack_60[0].m_Height)
                                                                  (aUStack_60[0].m_Width,pUVar39);
                                                        pUVar16 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar42);
                                                        UIImage::_ctor(pUVar16,(void *)0x0);
                                                        (__this_02->m_Color).b = (float)pUVar16;
                                                        unaff_r5 = (NavigationBarUI *)0x0;
                                                        if (pUVar16 != (UIImage *)0x0) {
                                                          pUVar39 = (UISpriteX *)0x0;
                                                          UIImage::AddObject(pUVar16,pUVar23,0,
                                                                             (void *)0x0);
                                                          pUVar16 = (UIImage *)
                                                                    (__this_02->m_Color).b;
                                                          UVar57 = UnityEngine.Color::get_black
                                                                             (apvStack_134,
                                                                              (void *)0x0);
                                                          unaff_r5 = (NavigationBarUI *)0x0;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar16,UVar57,
                                                                              apvStack_134[0]);
                                                            pUVar16 = (UIImage *)
                                                                      (__this_02->m_Color).b;
                                                            fStack_138 = 0.0;
                                                            pvStack_13c = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar57._0_8_,UVar57.b,
                                                                       UVar57.a,&pvStack_13c);
                                                            unaff_r5 = (NavigationBarUI *)0x0;
                                                            if (pUVar16 != (UIImage *)0x0) {
                                                              pUVar39 = (UISpriteX *)0x0;
                                                              UIImage::SetSize(pUVar16,UVar57._0_8_,
                                                                               pvStack_13c);
                                                              unaff_r5 = (NavigationBarUI *)
                                                                         (__this_02->m_Color).b;
                                                              uVar66 = FloatVectorMult(uVar66,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar60._4_12_ = UVar57._4_12_;
                                                  auVar60._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar61._12_4_ = UVar57.a;
                                                  auVar61._0_8_ = auVar60._0_8_;
                                                  auVar61._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_09._0_8_ =
                                                       FloatVectorAdd(uVar66,auVar61._0_8_,2);
                                                  __this_09._8_8_ =
                                                       FloatVectorMult(auVar61._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_15c._16_4_ = pvVar31;
                                                  auStack_15c._20_4_ = pUVar64;
                                                  auStack_15c._24_4_ = pUVar36;
                                                  auStack_15c._28_4_ = pvVar28;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_09,left_00,top_00,width_03,
                                                             height_00,auStack_15c + 0x10);
                                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                    UIImage::set_Rect((UIImage *)unaff_r5,__this_09,
                                                                      (void *)auStack_15c._16_4_);
                                                    if (__this_02->m_ui != (UnitUI *)0x0) {
                                                      if (__this_02->m_ui[1].vModule != (void *)0x0)
                                                      goto LAB_00201c9a;
                                                      uVar22 = func_0x00e899f0();
                                                      pUVar47 = (UISpriteX *)puVar2;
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
                                                    unaff_r5 = (NavigationBarUI *)
                                                               (pUVar39->m_ClipRect).m_YMin;
                                                    if (unaff_r5 == (NavigationBarUI *)0x0) {
                                                      return;
                                                    }
                                                    unaff_r6 = (UITextImage *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                puVar42);
                                                    UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                                                    (__this_02->m_Color).b = (float)unaff_r6;
                                                    unaff_r8 = pUVar47;
                                                    if (unaff_r6 != (UITextImage *)0x0) {
                                                      unaff_r11 = (UITextImage *)0x0;
                                                      UIImage::AddObject((UIImage *)unaff_r6,
                                                                         (UnitUI *)unaff_r5,0,
                                                                         (void *)0x0);
                                                      unaff_r5 = (NavigationBarUI *)
                                                                 (__this_02->m_Color).b;
                                                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                        UVar52 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_15c,
                                                                            unaff_r5);
                                                        UIImage::set_Rect((UIImage *)unaff_r5,UVar52
                                                                          ,(void *)auStack_15c._0_4_
                                                                         );
                                                        pUVar23 = __this_02->m_ui;
                                                        pvVar19 = extraout_r2_10;
                                                        if (pUVar23 != (UnitUI *)0x0) {
                                                          pvVar19 = pUVar23[1].vModule;
                                                        }
                                                        if (pUVar23 != (UnitUI *)0x0 &&
                                                            pvVar19 != (void *)0x0) {
LAB_00201c9a:
                                                          fVar40 = (__this_02->m_Color).b;
                                                          func_0x00e97d5c(&aUStack_60[0].m_Width,6);
                                                          (**(code **)aUStack_60[0].m_Height)
                                                                    (aUStack_60[0].m_Width,fVar40);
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
                                                      iVar9 = GameMode::get_ModePlay
                                                                        (pGVar21,(void *)0x0);
                                                      if (iVar9 == 2) {
                                                        pUVar16 = (UIImage *)
                                                                  (__this_02->m_TextureRect).m_Width
                                                        ;
                                                        if (pUVar16 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar16,(UnitUI *)
                                                                                     pUVar47,0,0x30,
                                                                             (void *)0x0);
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
                                                          iVar9 = GameMode::get_ModePlay
                                                                            (pGVar21,(void *)0x0);
                                                          if (iVar9 == 4) {
                                                            pUVar16 = (UIImage *)
                                                                      (__this_02->m_TextureRect).
                                                                      m_Width;
                                                            if (pUVar16 != (UIImage *)0x0) {
                                                              iVar9 = 0x34;
LAB_0020194e:
                                                              UIImage::AddObject(pUVar16,(UnitUI *)
                                                                                         pUVar47,0,
                                                                                 iVar9,(void *)0x0);
                                                              InitWinInfo((ReadyGameMasterUI *)
                                                                          __this_02,method_05);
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
                                                    iVar9 = GameMode::get_ModePlay
                                                                      (pGVar21,(void *)0x0);
                                                    if (iVar9 == 5) {
                                                      pUVar16 = (UIImage *)
                                                                (__this_02->m_TextureRect).m_Width;
                                                      if (pUVar16 != (UIImage *)0x0) {
                                                        iVar9 = 0x32;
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
                                                        iVar9 = GameMode::get_ModePlay
                                                                          (pGVar21,(void *)0x0);
                                                        if (iVar9 == 6) {
                                                          pUVar16 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            iVar9 = 0x33;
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
                                                    iVar9 = GameMode::get_ModePlay
                                                                      (pGVar21,(void *)0x0);
                                                    if (iVar9 == 3) {
                                                      pUVar16 = (UIImage *)
                                                                (__this_02->m_TextureRect).m_Width;
                                                      if (pUVar16 != (UIImage *)0x0) {
                                                        iVar9 = 0x35;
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
                                                        iVar9 = GameMode::get_ModePlay
                                                                          (pGVar21,(void *)0x0);
                                                        if (iVar9 == 8) {
                                                          pUVar16 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar16 != (UIImage *)0x0) {
                                                            iVar9 = 0x31;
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
                                                    iVar9 = GameMode::get_ModePlay
                                                                      (pGVar21,(void *)0x0);
                                                    if (iVar9 != 9) goto LAB_00201958;
                                                    pUVar16 = (UIImage *)
                                                              (__this_02->m_TextureRect).m_Width;
                                                    if (pUVar16 != (UIImage *)0x0) {
                                                      iVar9 = 0x3a;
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
  fVar40 = (float)func_0x00e899f0();
  pUStack_184 = (UISpriteX *)(InitStartGameBtn + 1);
  __this_05 = (UIClickButton *)0x141e544;
  pUStack_1a0 = unaff_r8;
  pRStack_19c = (ReadyGameMasterUI *)__this_02;
  pUStack_198 = unaff_r11;
  pUStack_194 = pUVar39;
  pNStack_190 = unaff_r5;
  pUStack_18c = unaff_r6;
  ppUStack_188 = &pUStack_14;
  if (cRam0141e544 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar14;
    cRam0141e544 = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    __this_05 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && __this_05 != (UIClickButton *)0x0) {
    if ((uint)__this_05->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UISpriteX *)(__this_05->m_ClipRect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
      __this_05 = (UIClickButton *)PTR_DAT_0127eeb4;
      unaff_r6 = *(UITextImage **)((int)fVar40 + 0x24);
      iVar9 = *(int *)PTR_DAT_0127eeb4;
      if (bVar6) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 8);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this_02,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar40 + 0x24) != (UIButtonBase *)0x0) {
            __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0xc);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar40 + 0x24),1,(UnitUI *)unaff_r8,0,__this_02,
                       (void *)0x0);
            __this_05 = *(UIClickButton **)((int)fVar40 + 0x24);
            if (__this_05 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar52 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1b0,(int)__this_05,(void *)0x0);
              UIClickButton::set_Rect(__this_05,UVar52,apvStack_1b0[0]);
              __this_02 = pUStack_1a4;
              if (*(UIControl **)((int)fVar40 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar40 + 0x3c),false,(void *)0x0);
                pUVar25 = *(UIControl **)((int)fVar40 + 0x40);
                if (pUVar25 != (UIControl *)0x0) {
                  bVar6 = false;
LAB_00201eb4:
                  UIControl::set_Visible(pUVar25,bVar6,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0x10);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this_02,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar40 + 0x24) != (UIButtonBase *)0x0) {
            __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0x14);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar40 + 0x24),1,(UnitUI *)unaff_r8,0,__this_02,
                       (void *)0x0);
            __this_05 = *(UIClickButton **)((int)fVar40 + 0x24);
            if (__this_05 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar52 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1c0,(int)__this_05,(void *)0x0);
              UIClickButton::set_Rect(__this_05,UVar52,apvStack_1c0[0]);
              __this_02 = pUStack_1b4;
              if (*(UIControl **)((int)fVar40 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar40 + 0x3c),true,(void *)0x0);
                pUVar25 = *(UIControl **)((int)fVar40 + 0x40);
                if (pUVar25 != (UIControl *)0x0) {
                  bVar6 = true;
                  goto LAB_00201eb4;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  pUVar47 = (UISpriteX *)((ulonglong)uVar66 >> 0x20);
  pUVar39 = (UISpriteX *)uVar66;
  uStack_1cc = 0x201ec7;
  pFVar44 = (FrUIText *)0x141e548;
  fStack_1dc = fVar40;
  pUStack_1d8 = __this_05;
  pUStack_1d4 = unaff_r6;
  pUStack_1d0 = (UIImage *)&ppUStack_188;
  if (cRam0141e548 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e548 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_07 = pFVar44;
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
    __this_07 = (FrUIText *)PTR_DAT_0127cb14;
    if (bVar6) {
      pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
      pUVar16 = (UIImage *)0x0;
      if (pUVar26 != (UIListPlayer *)0x0) {
        pUVar16 = pUVar26->m_decorate;
      }
      __this_07 = pFVar44;
      if (pUVar26 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar16,(UnitUI *)pUVar47,0,0x27,4,(void *)0x0);
        pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
        if (pUVar26 != (UIListPlayer *)0x0) {
          pUVar39 = (UISpriteX *)pUVar26->m_decorate;
        }
        if (pUVar26 != (UIListPlayer *)0x0 && pUVar39 != (UISpriteX *)0x0) {
          UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_20c + 0x20),pUVar39);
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
        iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
        if (iVar9 == 4) {
LAB_00202070:
          pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
          pUVar16 = (UIImage *)0x0;
          if (pUVar26 != (UIListPlayer *)0x0) {
            pUVar16 = pUVar26->m_decorate;
          }
          if (pUVar26 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar16,(UnitUI *)pUVar47,1,8,8,(void *)0x0);
            pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
            if (pUVar26 != (UIListPlayer *)0x0) {
              pUVar39 = (UISpriteX *)pUVar26->m_decorate;
            }
            if (pUVar26 != (UIListPlayer *)0x0 && pUVar39 != (UISpriteX *)0x0) {
              UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_20c + 0x10),pUVar39);
              auStack_20c._32_4_ = auStack_20c._16_4_;
LAB_002020ac:
              UIImage::set_Rect((UIImage *)pUVar39,UVar52,(void *)auStack_20c._32_4_);
              return;
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar20 != (GameApp *)0x0) &&
             (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
            iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
            if (iVar9 == 5) goto LAB_00202070;
            if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar20 != (GameApp *)0x0) &&
               (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
              iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
              if (iVar9 == 8) goto LAB_00202070;
              if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar20 != (GameApp *)0x0) &&
                 (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0))
              {
                iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
                if (iVar9 == 9) goto LAB_00202070;
                pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
                pUVar16 = (UIImage *)0x0;
                if (pUVar26 != (UIListPlayer *)0x0) {
                  pUVar16 = pUVar26->m_decorate;
                }
                if (pUVar26 != (UIListPlayer *)0x0 && pUVar16 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar16,(UnitUI *)pUVar47,2,8,4,(void *)0x0);
                  pUVar26 = (UIListPlayer *)pUVar39->m_Rotation;
                  if (pUVar26 != (UIListPlayer *)0x0) {
                    pUVar39 = (UISpriteX *)pUVar26->m_decorate;
                  }
                  if (pUVar26 != (UIListPlayer *)0x0 && pUVar39 != (UISpriteX *)0x0) {
                    UVar52 = UIImage::GetObjectRect((UIImage *)auStack_20c,pUVar39);
                    auStack_20c._32_4_ = auStack_20c._0_4_;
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
  fVar40 = (float)func_0x00e899f0();
  uStack_218 = ResetUIPlayer + 1;
  puVar42 = (undefined *)0x141e54c;
  pUStack_224 = pUVar39;
  pUStack_220 = pUVar47;
  ppUStack_21c = &pUStack_1d0;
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
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 == (GameApp *)0x0) ||
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pUVar27 = (UISpriteX *)func_0x00e899f0();
    fStack_228 = 2.951097e-39;
    ppUVar46 = &pUStack_22c;
    pUVar47 = (UISpriteX *)&pvStack_260;
    puVar49 = auStackY_380 + 0x80;
    pvStack_260 = pvVar31;
    pUStack_25c = pUVar64;
    pUStack_258 = pUVar36;
    pvStack_254 = pvVar28;
    pUStack_244 = unaff_r8;
    pUStack_240 = __this_02;
    pUStack_23c = unaff_r11;
    fStack_238 = fVar40;
    puStack_234 = puVar42;
    pFStack_230 = __this_07;
    pUStack_22c = (UIImage *)&ppUStack_21c;
    if (cRam0141e540 == '\0') {
      uVar14 = func_0x00e8e7f8(0x148);
      *(undefined4 *)PTR_DAT_0127d224 = uVar14;
      uVar14 = func_0x00e8e7f8(0x392);
      *(undefined4 *)PTR_DAT_0127d3ac = uVar14;
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd);
      __this_07 = (FrUIText *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar14;
      uVar14 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4a6);
      *(undefined4 *)PTR_DAT_0127f07c = uVar14;
      uVar14 = func_0x00e8f1d0(0x4eb);
      *(undefined4 *)PTR_DAT_0127f188 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4ec);
      *(undefined4 *)PTR_DAT_0127f18c = uVar14;
      uVar14 = func_0x00e8f1d0(0x4ed);
      *(undefined4 *)PTR_DAT_0127f190 = uVar14;
      uVar14 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar14;
      uVar14 = func_0x00e8f1d0(0x4ee);
      cRam0141e540 = '\x01';
      *(undefined4 *)PTR_DAT_0127f194 = uVar14;
    }
    pvVar31 = (void *)0x0;
    fVar40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pUVar36 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar65 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UStack_278 = (UnityEngine_Vector2)((ulonglong)(uint)fVar40 << 0x20);
    UStack_270.y = fVar65;
    UStack_270.x = (float)pUVar36;
    asStack_27c[0] = 0;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pUVar47 = pRVar15->vUI;
    }
    pUVar39 = (UISpriteX *)0x141e540;
    unaff_r8 = pUVar27;
    if (pRVar15 != (Res2DManager *)0x0 && pUVar47 != (UISpriteX *)0x0) {
      if ((uint)pUVar47->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UISpriteX *)pUVar47->m_Rotation;
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pUVar47 = pRVar15->vUI;
      }
      __this_02 = ui;
      if (pRVar15 != (Res2DManager *)0x0 && pUVar47 != (UISpriteX *)0x0) {
        if ((uint)pUVar47->m_frameIdx < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_07 = (FrUIText *)PTR_DAT_0127d224;
        pUVar16 = (UIImage *)(pUVar47->m_Color).g;
        pFVar44 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (UITextImage *)0x0;
        FrUIText::_ctor(pFVar44,(void *)0x0);
        (pUVar27->m_TextureRect).m_Height = (float)pFVar44;
        pFVar44 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor((UINumeric *)pFVar44,(void *)0x0);
        *(FrUIText **)&pUVar27->m_FlipX = pFVar44;
        pFVar44 = (FrUIText *)func_0x00e919f4(__this_07->klass);
        FrUIText::_ctor(pFVar44,(void *)0x0);
        (pUVar27->m_Color).r = (float)pFVar44;
        pUVar39 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
        (pUVar27->m_Color).g = (float)pUVar39;
        pUVar47 = ui;
        if (ui != (UISpriteX *)0x0) {
          value = UnitUI::GetModulePositionRect((UnitUI *)&UStack_28c,(int)ui,0,0,(void *)0x36);
          UStack_278 = UStack_28c;
          UVar4 = UStack_278;
          UStack_270 = UStack_284;
          UVar5 = UStack_270;
          pFVar44 = (FrUIText *)(pUVar27->m_TextureRect).m_Height;
          pUVar39 = (UISpriteX *)&UStack_28c;
          if (pFVar44 != (FrUIText *)0x0) {
            UStack_278.x = UStack_28c.x;
            method_00 = UStack_278.x;
            UStack_270.y = UStack_284.y;
            pUVar47 = (UISpriteX *)UStack_270.y;
            UStack_278 = UVar4;
            UStack_270 = UVar5;
            FrUIText::set_Rect(pFVar44,value,(void *)method_00);
            pFVar44 = (FrUIText *)(pUVar27->m_TextureRect).m_Height;
            pUVar39 = (UISpriteX *)0x0;
            if (pFVar44 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar44,2,(void *)0x0);
              puVar42 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                value.m_XMin = (float)func_0x00e97f1c();
                value.m_YMin = (float)extraout_var_04._0_4_;
                value.m_Width = (float)extraout_var_04._4_4_;
                value.m_Height = (float)extraout_var_04._8_4_;
              }
              pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar29 != (Lobby *)0x0) {
                bVar7 = Lobby::get_WinCondition(pLVar29,(void *)0x0);
                puVar3 = PTR_DAT_0127ccd8;
                __this_07 = (FrUIText *)(pUVar27->m_TextureRect).m_Height;
                iVar9 = *(int *)PTR_DAT_0127ccd8;
                if (bVar7 == 1) {
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_05._0_4_;
                    value.m_Width = (float)extraout_var_05._4_4_;
                    value.m_Height = (float)extraout_var_05._8_4_;
                    iVar9 = *(int *)puVar3;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  __this_02 = *(UISpriteX **)(iVar9 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar9 + 0x188);
                  pUVar47 = *(UISpriteX **)(iVar9 + 0x18c);
                  pUVar39 = *(UISpriteX **)(iVar9 + 400);
                  UnityEngine.Rect::get_width(value,&UStack_278);
                  if (__this_07 != (FrUIText *)0x0) {
                    __this_10._8_8_ = extraout_var_06._4_8_;
                    __this_10.m_YMin = (float)extraout_r0_00;
                    __this_10.m_XMin = (float)extraout_r0_00;
                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_10,
                                  width,__this_02);
                    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
                      __this_10.m_XMin = (float)func_0x00e97f1c();
                      __this_10.m_YMin = (float)extraout_var_07._0_4_;
                      __this_10.m_Width = (float)extraout_var_07._4_4_;
                      __this_10.m_Height = (float)extraout_var_07._8_4_;
                    }
                    pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar29 != (Lobby *)0x0) {
                      asStack_27c[0] = Lobby::get_WinValue(pLVar29,(void *)0x0);
                      if (*(FrUIText **)&pUVar27->m_FlipX != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle
                                  ((UINumeric *)*(FrUIText **)&pUVar27->m_FlipX,0,(void *)0x0);
                        if (*(FrUIText **)&pUVar27->m_FlipX != (FrUIText *)0x0) {
                          unaff_r11 = (UITextImage *)0x0;
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)*(FrUIText **)&pUVar27->m_FlipX,__this_10.m_XMin,
                                     (void *)0xc0e00000);
                          pFVar44 = *(FrUIText **)&pUVar27->m_FlipX;
                          pSVar18 = System.Int16::ToString((short)asStack_27c,(void *)0x0);
                          pUVar39 = (UISpriteX *)0x0;
                          if (pFVar44 != (FrUIText *)0x0) {
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar44,(UnitUI *)pUVar16,0,pSVar18,(void *)0x0)
                            ;
                            pUVar47 = *(UISpriteX **)&pUVar27->m_FlipX;
                            __this_11.m_XMin =
                                 UnityEngine.Rect::get_xMax(__this_10,(UISpriteX *)&UStack_278);
                            __this_11.m_YMin = (float)extraout_var_08._0_4_;
                            __this_11.m_Width = (float)extraout_var_08._4_4_;
                            __this_11.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_11,(UISpriteX *)&UStack_278);
                            __this_12._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0x4120000041200000,2);
                            __this_12._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                                0xc1000000c1000000,2);
                            pvStack_29c = pvVar31;
                            fStack_298 = fVar40;
                            pUStack_294 = pUVar36;
                            fStack_290 = fVar65;
                            UnityEngine.Rect::_ctor
                                      (__this_12,left_01,top_01,width_04,height_01,&pvStack_29c);
                            pUVar39 = (UISpriteX *)&UStack_278;
                            __this_07 = extraout_r0_01;
                            __this_02 = (UISpriteX *)0x41c80000;
                            if (pUVar47 != (UISpriteX *)0x0) {
                              pvVar31 = pvStack_29c;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)pUVar47,__this_12,pvVar31);
                              unaff_r11 = (UITextImage *)0x0;
                              value_00 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_2c4,(int)ui,0,0,(void *)0x37);
                              UStack_278.x = (float)auStack_2c4._0_4_;
                              UStack_278.y = (float)auStack_2c4._4_4_;
                              UVar4 = UStack_278;
                              UStack_270.x = (float)auStack_2c4._8_4_;
                              UStack_270.y = (float)auStack_2c4._12_4_;
                              UVar5 = UStack_270;
                              pFVar44 = (FrUIText *)(pUVar27->m_Color).r;
                              pUVar39 = (UISpriteX *)auStack_2c4;
                              unaff_r8 = pUVar27;
                              __this_02 = (UISpriteX *)0x37;
                              if (pFVar44 != (FrUIText *)0x0) {
                                UStack_278.x = auStack_2c4._0_4_;
                                fVar40 = UStack_278.x;
                                UStack_270.y = auStack_2c4._12_4_;
                                __this_02 = (UISpriteX *)UStack_270.y;
                                UStack_278 = UVar4;
                                UStack_270 = UVar5;
                                FrUIText::set_Rect(pFVar44,value_00,(void *)fVar40);
                                pFVar44 = (FrUIText *)(pUVar27->m_Color).r;
                                if (pFVar44 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(pFVar44,2,(void *)0x0);
                                  __this_07 = (FrUIText *)(pUVar27->m_Color).r;
                                  iVar9 = *(int *)puVar3;
                                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar9 + 0x60) == 0)) {
                                    value_00.m_XMin = (float)func_0x00e97f1c();
                                    value_00.m_YMin = (float)extraout_var_14._0_4_;
                                    value_00.m_Width = (float)extraout_var_14._4_4_;
                                    value_00.m_Height = (float)extraout_var_14._8_4_;
                                    iVar9 = *(int *)puVar3;
                                  }
                                  iVar9 = *(int *)(iVar9 + 0x50);
                                  unaff_r8 = (UISpriteX *)0x0;
                                  __this_02 = *(UISpriteX **)(iVar9 + 0x184);
                                  unaff_r11 = *(UITextImage **)(iVar9 + 0x188);
                                  pUVar39 = *(UISpriteX **)(iVar9 + 0x18c);
                                  pUVar47 = *(UISpriteX **)(iVar9 + 400);
                                  UnityEngine.Rect::get_width(value_00,&UStack_278);
                                  if (__this_07 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_15._4_8_;
                                    color_00.g = (float)extraout_r0_06;
                                    color_00.r = (float)extraout_r0_06;
                                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,__this_02);
                                    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    pUVar47 = pUVar27;
                                    pUVar39 = ui;
                                    if (pLVar29 != (Lobby *)0x0) {
                                      bVar7 = Lobby::get_AutoBalance(pLVar29,(void *)0x0);
                                      pUVar16 = (UIImage *)(pUVar27->m_Color).g;
                                      if (pUVar16 != (UIImage *)0x0) {
                                        if (bVar7 == 1) {
                                          iVar9 = 0x38;
                                        }
                                        else {
                                          iVar9 = 0x39;
                                        }
                                        UIImage::AddObject(pUVar16,(UnitUI *)ui,0,iVar9,(void *)0x0)
                                        ;
                                        pUVar39 = (UISpriteX *)(pUVar27->m_Color).g;
                                        if (pUVar39 != (UISpriteX *)0x0) {
                                          unaff_r11 = (UITextImage *)0x0;
                                          UVar52 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_2d4,pUVar39);
                                          UIImage::set_Rect((UIImage *)pUVar39,UVar52,
                                                            (void *)auStack_2d4._0_4_);
                                          pUVar12 = (UIStateManager *)pUVar27->m_ui;
                                          pUVar13 = extraout_r2_11;
                                          if (pUVar12 != (UIStateManager *)0x0) {
                                            pUVar13 = pUVar12->m_UIManager;
                                          }
                                          __this_02 = (UISpriteX *)auStack_2d4._12_4_;
                                          if (pUVar12 != (UIStateManager *)0x0 &&
                                              pUVar13 != (UIManager *)0x0) {
                                            pUVar39 = (UISpriteX *)(pUVar27->m_TextureRect).m_Height
                                            ;
                                            func_0x00e97d5c(&fStack_268,6);
                                            (*(code *)*puStack_264)(fStack_268,pUVar39);
                                            pUVar12 = (UIStateManager *)pUVar27->m_ui;
                                            pUVar13 = extraout_r2_12;
                                            if (pUVar12 != (UIStateManager *)0x0) {
                                              pUVar13 = pUVar12->m_UIManager;
                                            }
                                            if (pUVar12 != (UIStateManager *)0x0 &&
                                                pUVar13 != (UIManager *)0x0) {
                                              pUVar39 = *(UISpriteX **)&pUVar27->m_FlipX;
                                              func_0x00e97d5c(&fStack_268,6);
                                              (*(code *)*puStack_264)(fStack_268,pUVar39);
                                              pUVar12 = (UIStateManager *)pUVar27->m_ui;
                                              pUVar13 = extraout_r2_13;
                                              if (pUVar12 != (UIStateManager *)0x0) {
                                                pUVar13 = pUVar12->m_UIManager;
                                              }
                                              if (pUVar12 != (UIStateManager *)0x0 &&
                                                  pUVar13 != (UIManager *)0x0) {
                                                pUVar39 = (UISpriteX *)(pUVar27->m_Color).r;
                                                func_0x00e97d5c(&fStack_268,6);
                                                (*(code *)*puStack_264)(fStack_268,pUVar39);
                                                pUVar12 = (UIStateManager *)pUVar27->m_ui;
                                                pUVar13 = extraout_r2_14;
                                                if (pUVar12 != (UIStateManager *)0x0) {
                                                  pUVar13 = pUVar12->m_UIManager;
                                                }
                                                if (pUVar12 != (UIStateManager *)0x0 &&
                                                    pUVar13 != (UIManager *)0x0) {
                                                  pUVar16 = (UIImage *)(pUVar27->m_Color).g;
                                                  func_0x00e97d5c(&fStack_268,6);
                                                  (*(code *)*puStack_264)(fStack_268,pUVar16);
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
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_09._0_4_;
                    value.m_Width = (float)extraout_var_09._4_4_;
                    value.m_Height = (float)extraout_var_09._8_4_;
                    iVar9 = *(int *)puVar3;
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  __this_02 = *(UISpriteX **)(iVar9 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar9 + 0x188);
                  pUVar47 = *(UISpriteX **)(iVar9 + 0x18c);
                  pUVar39 = *(UISpriteX **)(iVar9 + 400);
                  UnityEngine.Rect::get_width(value,&UStack_278);
                  if (__this_07 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_10._4_8_;
                    color.g = (float)extraout_r0_03;
                    color.r = (float)extraout_r0_03;
                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,__this_02);
                    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_11;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar29 != (Lobby *)0x0) {
                      sVar8 = Lobby::get_WinValue(pLVar29,(void *)0x0);
                      auVar62._4_12_ = color._4_12_;
                      auVar62._0_4_ = 0x42700000;
                      uVar66 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
                      uVar66 = FloatVectorMult(uVar66,auVar62._0_8_,2,0x20);
                      auVar63._8_8_ = color._8_8_;
                      auVar63._0_8_ = FPToFixed(uVar66,0,0,3,0x20);
                      __this_07 = (FrUIText *)auVar63._0_8_;
                      if ((int)__this_07 < 0) {
                        __this_07 = (FrUIText *)0x0;
                      }
                      if (*(FrUIText **)&pUVar27->m_FlipX != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle
                                  ((UINumeric *)*(FrUIText **)&pUVar27->m_FlipX,0,(void *)0x0);
                        if (*(FrUIText **)&pUVar27->m_FlipX != (FrUIText *)0x0) {
                          iVar9 = (int)((longlong)(int)__this_07 * -0x77777777 +
                                        (ZEXT48(__this_07) << 0x20) >> 0x20);
                          __this_02 = (UISpriteX *)((iVar9 >> 5) - (iVar9 >> 0x1f));
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)*(FrUIText **)&pUVar27->m_FlipX,auVar63._0_4_,
                                     (void *)0xc0e00000);
                          unaff_r11 = (UITextImage *)PTR_DAT_0127c318;
                          pFVar44 = *(FrUIText **)&pUVar27->m_FlipX;
                          pUStack_2a0 = __this_02;
                          pvVar28 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pUStack_2a0);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pUVar47 = (UISpriteX *)PTR_DAT_0127f190;
                          __this_07 = (FrUIText *)((int)__this_07 + (int)__this_02 * -0x3c);
                          pUVar39 = (UISpriteX *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar28,(void *)0x0);
                          pFStack_2a4 = __this_07;
                          pvVar28 = (void *)func_0x00e91990(unaff_r11->klass,&pFStack_2a4);
                          __this_13.m_YMin = (float)extraout_var_12._0_4_;
                          __this_13.m_Width = (float)extraout_var_12._4_4_;
                          __this_13.m_Height = (float)extraout_var_12._8_4_;
                          __this_13.m_XMin = extraout_s0_01;
                          pSVar18 = System.String::Format
                                              ((void *)0x0,pUVar47->klass,pvVar28,(void *)0x0);
                          pSVar18 = System.String::Concat
                                              ((void *)0x0,(System_String *)pUVar39,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar18,
                                               (void *)0x0);
                          unaff_r8 = (UISpriteX *)0x0;
                          if (pFVar44 != (FrUIText *)0x0) {
                            unaff_r11 = (UITextImage *)0x0;
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar44,(UnitUI *)pUVar16,0,pSVar18,(void *)0x0)
                            ;
                            pUVar39 = (UISpriteX *)&UStack_278;
                            pUVar47 = *(UISpriteX **)&pUVar27->m_FlipX;
                            __this_14.m_XMin = UnityEngine.Rect::get_xMax(__this_13,pUVar39);
                            __this_14.m_YMin = (float)extraout_var_13._0_4_;
                            __this_14.m_Width = (float)extraout_var_13._4_4_;
                            __this_14.m_Height = (float)extraout_var_13._8_4_;
                            UnityEngine.Rect::get_yMin(__this_14,pUVar39);
                            __this_02 = (UISpriteX *)0x41c80000;
                            __this_12._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                0x4120000041200000,2);
                            __this_12._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                                0xc1000000c1000000,2);
                            pvStack_2b4 = pvVar31;
                            fStack_2b0 = fVar40;
                            pUStack_2ac = pUVar36;
                            fStack_2a8 = fVar65;
                            UnityEngine.Rect::_ctor
                                      (__this_12,left_02,top_02,width_05,height_02,&pvStack_2b4);
                            __this_07 = extraout_r0_04;
                            unaff_r8 = pUVar27;
                            if (pUVar47 != (UISpriteX *)0x0) {
                              pvVar31 = pvStack_2b4;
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
    pcVar50 = (code *)0x202aa9;
    func_0x00e899f0();
    fVar40 = (float)-(int)__this_07;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    *(code **)(puVar49 + -4) = pcVar50;
    *(UIImage ***)(puVar49 + -8) = ppUVar46;
    *(FrUIText **)(puVar49 + -0xc) = __this_07;
    *(UISpriteX **)(puVar49 + -0x10) = pUVar39;
    *(UISpriteX **)(puVar49 + -0x14) = pUVar47;
    *(UITextImage **)(puVar49 + -0x18) = unaff_r11;
    *(UISpriteX **)(puVar49 + -0x1c) = __this_02;
    *(UISpriteX **)(puVar49 + -0x20) = unaff_r8;
    puVar48 = puVar49 + -0x5c;
    *(float *)(puVar49 + -0x3c) = fVar40;
    pUVar47 = (UISpriteX *)0x141e550;
    if (cRam0141e550 == '\0') {
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar14;
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
      cRam0141e550 = '\x01';
    }
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pUVar47 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pUVar47 != (UISpriteX *)0x0) {
      if ((uint)pUVar47->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = (UIListPlayer *)pUVar47->m_Rotation;
      *(UIListPlayer **)(puVar49 + -0x44) = pUVar26;
      if (pUVar26 == (UIListPlayer *)0x0) {
        return;
      }
      if (*(UIListPlayer **)(*(int *)(puVar49 + -0x3c) + 0x28) == (UIListPlayer *)0x0) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar49 + -0x3c) + 0x28),(void *)0x0);
      pUVar47 = (UISpriteX *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar29 != (Lobby *)0x0) {
        pRVar30 = Lobby::GetCurrentRoom(pLVar29,(void *)0x0);
        pvVar31 = extraout_r1_02;
        if (pRVar30 == (Room *)0x0) goto LAB_00202e68;
        *(UISpriteX **)(puVar49 + -0x54) = pUVar47;
        pvVar31 = Room::GetAllPlayers(pRVar30,(void *)0x0);
        __this_02 = (UISpriteX *)PTR_DAT_0127d3a0;
        *(void **)(puVar49 + -0x40) = pvVar31;
        *(int *)(puVar49 + -0x4c) = (int)pvVar31 + 0x10;
        unaff_r11 = (UITextImage *)0x0;
        pUVar47 = (UISpriteX *)0x0;
        *(undefined **)(puVar49 + -0x48) = PTR_DAT_0127efa8;
        *(undefined **)(puVar49 + -0x50) = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar49 + -0x48));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
          pUVar39 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
          if (unaff_r8 != (UISpriteX *)0x0) {
            (unaff_r8->m_TextureRect).m_XMin = (float)pUVar39;
          }
          if (unaff_r8 == (UISpriteX *)0x0 || pUVar39 == (UISpriteX *)0x0) goto LAB_00202e76;
          __this_07 = (FrUIText *)0x0;
          *(undefined4 *)(puVar49 + -0x5c) = 0;
          UIImage::AddObject((UIImage *)pUVar39,*(UnitUI **)(puVar49 + -0x44),0,
                             (int)((int)&(pUVar47->m_Position).y + 1),*(void **)(puVar49 + -0x5c));
          pUVar16 = (UIImage *)(unaff_r8->m_TextureRect).m_XMin;
          pUVar39 = (UISpriteX *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_00202e76;
          UVar52 = UIImage::GetObjectRect((UIImage *)(puVar49 + -0x38),pUVar16);
          *(undefined4 *)(puVar49 + -0x5c) = *(undefined4 *)(puVar49 + -0x2c);
          *(undefined4 *)(puVar49 + -0x58) = 0;
          UIImage::set_Rect(pUVar16,UVar52,*(void **)(puVar49 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor(pUVar16,(void *)0x0);
          (unaff_r8->m_TextureRect).m_YMin = (float)pUVar16;
          pUVar39 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
          (unaff_r8->m_Color).b = (float)pUVar39;
          UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar47,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)(*(int *)(puVar49 + -0x3c) + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(puVar49 + -0x28,0x11);
          color_01.r = (float)(*(code *)**(undefined4 **)(puVar49 + -0x24))
                                        (*(undefined4 *)(puVar49 + -0x28),unaff_r8);
          color_01.g = (float)extraout_var_16._0_4_;
          color_01.b = (float)extraout_var_16._4_4_;
          color_01.a = (float)extraout_var_16._8_4_;
          if ((*(int *)(puVar49 + -0x40) != 0) &&
             ((int)pUVar47 < (int)*(UISpriteX **)(*(int *)(puVar49 + -0x40) + 0xc))) {
            if (*(UISpriteX **)(*(int *)(puVar49 + -0x40) + 0xc) <= pUVar47) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_17._0_4_;
              color_01.b = (float)extraout_var_17._4_4_;
              color_01.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)(*(int *)(puVar49 + -0x4c) + (int)pUVar47 * 4) != 0) {
              pUVar26 = *(UIListPlayer **)(*(int *)(puVar49 + -0x3c) + 0x28);
              if (*(UISpriteX **)(*(int *)(puVar49 + -0x40) + 0xc) <= pUVar47) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_18._0_4_;
                color_01.b = (float)extraout_var_18._4_4_;
                color_01.a = (float)extraout_var_18._8_4_;
              }
              pUVar39 = (UISpriteX *)0x0;
              if (pUVar26 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar38 = *(RoomPlayer **)(*(int *)(puVar49 + -0x4c) + (int)pUVar47 * 4);
              *(undefined4 *)(puVar49 + -0x5c) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar26,(int)pUVar47,*(UnitUI **)(puVar49 + -0x44),pRVar38,
                         *(void **)(puVar49 + -0x5c));
              pUVar39 = (UISpriteX *)(unaff_r8->m_Color).b;
              iVar9 = **(int **)(puVar49 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
                unaff_r8 = *(UISpriteX **)(puVar49 + -0x3c);
              }
              else {
                unaff_r8 = *(UISpriteX **)(puVar49 + -0x3c);
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_19._0_4_;
                color_01.b = (float)extraout_var_19._4_4_;
                color_01.a = (float)extraout_var_19._8_4_;
                iVar9 = **(int **)(puVar49 + -0x50);
              }
              __this_07 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0x254);
              if (__this_07 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((UISpriteX *)__this_07->m_Id <= pUVar47) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_20._0_4_;
                color_01.b = (float)extraout_var_20._4_4_;
                color_01.a = (float)extraout_var_20._8_4_;
              }
              if (pUVar39 == (UISpriteX *)0x0) goto LAB_00202e76;
              pvVar31 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_07->klass);
              *(undefined4 *)(puVar49 + -0x5c) =
                   *(undefined4 *)((int)(&__this_07->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
              *(undefined4 *)(puVar49 + -0x58) = 0;
              UIImage::SetColor((UIImage *)pUVar39,color_01,pvVar31);
              *(UISpriteX **)(puVar49 + -0x3c) = unaff_r8;
            }
          }
          __this_07 = (FrUIText *)0x0;
          pUVar47 = (UISpriteX *)((int)&pUVar47->klass + 1);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
        } while ((int)pUVar47 < 6);
        pUVar47 = *(UISpriteX **)(puVar49 + -0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
          iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
          pvVar31 = pUVar47->klass;
          pUVar47 = *(UISpriteX **)(*(int *)(puVar49 + -0x3c) + 0x18);
          if (iVar9 == 1) {
            if (((*(ushort *)((int)pvVar31 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar31 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar29 != (Lobby *)0x0) {
              pUVar39 = (UISpriteX *)0x0;
              bVar7 = Lobby::GetCurrentRoomMapID(pLVar29,(void *)0x0);
              uVar22 = (uint)bVar7;
              if (pUVar47 != (UISpriteX *)0x0) {
                *(undefined4 *)(puVar49 + -0x5c) = 0;
                pUVar36 = *(UnitUI **)(puVar49 + -0x44);
                iVar37 = 3;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)pUVar47,pUVar36,iVar37,uVar22,
                                    *(void **)(puVar49 + -0x5c));
                pvVar31 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(*(ReadyGameMasterUI **)(puVar49 + -0x3c),pvVar31);
                return;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar31 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar31 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar29 != (Lobby *)0x0) {
              bVar7 = Lobby::GetCurrentRoomMapID(pLVar29,(void *)0x0);
              __this_07 = (FrUIText *)PTR_DAT_0127cb44;
              pUVar39 = (UISpriteX *)(uint)bVar7;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar47 != (UISpriteX *)0x0) {
                iVar37 = 4;
                iVar9 = *(int *)(*(int *)(*(int *)__this_07 + 0x50) + 100);
                *(undefined4 *)(puVar49 + -0x5c) = 0;
                pUVar36 = *(UnitUI **)(puVar49 + -0x44);
                uVar22 = (int)pUVar39 - iVar9;
                goto LAB_00202e64;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    fVar40 = (float)func_0x00e899f0();
    ppUVar46 = (UIImage **)(puVar49 + -8);
    pcVar50 = (code *)0x202e7b;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    *(code **)(puVar48 + -4) = pcVar50;
    *(UIImage ***)(puVar48 + -8) = ppUVar46;
    *(FrUIText **)(puVar48 + -0xc) = __this_07;
    *(UISpriteX **)(puVar48 + -0x10) = pUVar39;
    *(UISpriteX **)(puVar48 + -0x14) = pUVar47;
    *(UITextImage **)(puVar48 + -0x18) = unaff_r11;
    *(UISpriteX **)(puVar48 + -0x1c) = __this_02;
    *(UISpriteX **)(puVar48 + -0x20) = unaff_r8;
    puVar49 = puVar48 + -0x68;
    *(float *)(puVar48 + -0x4c) = fVar40;
    pUVar47 = (UISpriteX *)0x141e558;
    if (cRam0141e558 == '\0') {
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar14;
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
      cRam0141e558 = '\x01';
    }
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pUVar47 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pUVar47 != (UISpriteX *)0x0) {
      if ((uint)pUVar47->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar26 = (UIListPlayer *)pUVar47->m_Rotation;
      *(UIListPlayer **)(puVar48 + -0x50) = pUVar26;
      if ((pUVar26 == (UIListPlayer *)0x0) ||
         (*(UIListPlayer **)(*(int *)(puVar48 + -0x4c) + 0x28) == (UIListPlayer *)0x0)) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar48 + -0x4c) + 0x28),(void *)0x0);
      pUVar47 = (UISpriteX *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar29 != (Lobby *)0x0) {
        *(UISpriteX **)(puVar48 + -0x60) = pUVar47;
        pUVar39 = (UISpriteX *)0x0;
        pRVar30 = Lobby::GetCurrentRoom(pLVar29,(void *)0x0);
        if (pRVar30 == (Room *)0x0) {
          return;
        }
        __this_07 = Room::GetAllPlayers(pRVar30,(void *)0x0);
        unaff_r11 = (UITextImage *)PTR_DAT_0127d3a0;
        *(UnityEngine_Rect **)(puVar48 + -0x58) = &__this_07->m_Rect;
        unaff_r8 = (UISpriteX *)0x0;
        *(undefined **)(puVar48 + -0x54) = PTR_DAT_0127efa8;
        *(undefined **)(puVar48 + -0x5c) = PTR_DAT_0127ccd8;
        do {
          __this_02 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar48 + -0x54));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)__this_02,(void *)0x0);
          pUVar47 = (UISpriteX *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pUVar47,(void *)0x0);
          if (__this_02 != (UISpriteX *)0x0) {
            (__this_02->m_TextureRect).m_XMin = (float)pUVar47;
          }
          if (__this_02 == (UISpriteX *)0x0 || pUVar47 == (UISpriteX *)0x0) goto LAB_002031e8;
          *(undefined4 *)(puVar48 + -0x68) = 0;
          UIImage::AddObject((UIImage *)pUVar47,*(UnitUI **)(puVar48 + -0x50),1,(int)unaff_r8,
                             *(void **)(puVar48 + -0x68));
          pUVar16 = (UIImage *)(__this_02->m_TextureRect).m_XMin;
          pUVar47 = (UISpriteX *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_002031e8;
          UVar52 = UIImage::GetObjectRect((UIImage *)(puVar48 + -0x38),pUVar16);
          *(undefined4 *)(puVar48 + -0x68) = *(undefined4 *)(puVar48 + -0x2c);
          *(undefined4 *)(puVar48 + -100) = 0;
          UIImage::set_Rect(pUVar16,UVar52,*(void **)(puVar48 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor(pUVar16,(void *)0x0);
          (__this_02->m_TextureRect).m_YMin = (float)pUVar16;
          pUVar47 = (UISpriteX *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pUVar47,(void *)0x0);
          (__this_02->m_Color).b = (float)pUVar47;
          UIControl::set_Id((UIControl *)__this_02,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
          pUVar12 = (UIStateManager *)(__this_02->m_TextureRect).m_XMin;
          if (pUVar12 == (UIStateManager *)0x0) goto LAB_002031e8;
          UVar52 = UIImage::get_Rect((UIImage *)(puVar48 + -0x48),pUVar12);
          pUVar47 = *(UISpriteX **)(puVar48 + -0x3c);
          *(UISpriteX **)(puVar48 + -0x68) = pUVar47;
          *(undefined4 *)(puVar48 + -100) = 0;
          UIControl::set_Rect((UIControl *)__this_02,UVar52,*(void **)(puVar48 + -0x48));
          if (*(int *)(*(int *)(puVar48 + -0x4c) + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(puVar48 + -0x28,0x11);
          color_02.r = (float)(*(code *)**(undefined4 **)(puVar48 + -0x24))
                                        (*(undefined4 *)(puVar48 + -0x28),__this_02);
          color_02.g = (float)extraout_var_21._0_4_;
          color_02.b = (float)extraout_var_21._4_4_;
          color_02.a = (float)extraout_var_21._8_4_;
          if ((__this_07 != (FrUIText *)0x0) && ((int)unaff_r8 < __this_07->m_Id)) {
            if ((UISpriteX *)__this_07->m_Id <= unaff_r8) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_22._0_4_;
              color_02.b = (float)extraout_var_22._4_4_;
              color_02.a = (float)extraout_var_22._8_4_;
            }
            if (*(int *)(*(int *)(puVar48 + -0x58) + (int)unaff_r8 * 4) != 0) {
              pUVar26 = *(UIListPlayer **)(*(int *)(puVar48 + -0x4c) + 0x28);
              if ((UISpriteX *)__this_07->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_23._0_4_;
                color_02.b = (float)extraout_var_23._4_4_;
                color_02.a = (float)extraout_var_23._8_4_;
              }
              pUVar47 = (UISpriteX *)0x0;
              if (pUVar26 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar38 = *(RoomPlayer **)(*(int *)(puVar48 + -0x58) + (int)unaff_r8 * 4);
              *(undefined4 *)(puVar48 + -0x68) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar26,(int)unaff_r8,*(UnitUI **)(puVar48 + -0x50),pRVar38,
                         *(void **)(puVar48 + -0x68));
              __this_02 = (UISpriteX *)(__this_02->m_Color).b;
              iVar9 = **(int **)(puVar48 + -0x5c);
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_26._0_4_;
                  color_02.b = (float)extraout_var_26._4_4_;
                  color_02.a = (float)extraout_var_26._8_4_;
                  iVar9 = **(int **)(puVar48 + -0x5c);
                }
                pUVar47 = *(UISpriteX **)(*(int *)(iVar9 + 0x50) + 600);
                if (pUVar47 == (UISpriteX *)0x0) goto LAB_002031e8;
                if (pUVar47->m_frameIdx == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_27._0_4_;
                  color_02.b = (float)extraout_var_27._4_4_;
                  color_02.a = (float)extraout_var_27._8_4_;
                }
                if (__this_02 == (UISpriteX *)0x0) goto LAB_002031e8;
                pUVar41 = (UnityEngine_Rect *)&pUVar47->m_moduleIdx;
              }
              else {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_24._0_4_;
                  color_02.b = (float)extraout_var_24._4_4_;
                  color_02.a = (float)extraout_var_24._8_4_;
                  iVar9 = **(int **)(puVar48 + -0x5c);
                }
                pUVar47 = *(UISpriteX **)(*(int *)(iVar9 + 0x50) + 600);
                if (pUVar47 == (UISpriteX *)0x0) goto LAB_002031e8;
                if ((uint)pUVar47->m_frameIdx < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_25._0_4_;
                  color_02.b = (float)extraout_var_25._4_4_;
                  color_02.a = (float)extraout_var_25._8_4_;
                }
                if (__this_02 == (UISpriteX *)0x0) goto LAB_002031e8;
                pUVar41 = (UnityEngine_Rect *)&(pUVar47->m_Position).y;
              }
              method_06 = (UITextImage *)pUVar41->m_XMin;
              *(NetLoadingUI **)(puVar48 + -0x68) = (NetLoadingUI *)pUVar41->m_Height;
              *(undefined4 *)(puVar48 + -100) = 0;
              UIImage::SetColor((UIImage *)__this_02,color_02,method_06);
            }
          }
          unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        pUVar47 = *(UISpriteX **)(*(int *)(puVar48 + -0x4c) + 0x18);
        if (((*(byte *)(**(int **)(puVar48 + -0x60) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)(puVar48 + -0x60) + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar29 != (Lobby *)0x0) {
          bVar7 = Lobby::GetCurrentRoomMapID(pLVar29,(void *)0x0);
          pUVar39 = (UISpriteX *)PTR_DAT_0127cb44;
          __this_07 = (FrUIText *)(uint)bVar7;
          iVar9 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pUVar39;
          }
          if (pUVar47 != (UISpriteX *)0x0) {
            iVar37 = *(int *)(*(int *)(iVar9 + 0x50) + 0x60);
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
            *(undefined4 *)(puVar48 + -0x68) = 0;
            UIImage::SetTexture((UIImage *)pUVar47,*(UnitUI **)(puVar48 + -0x50),5,
                                (int)((int)__this_07 + (-iVar9 - iVar37)),
                                *(void **)(puVar48 + -0x68));
            return;
          }
        }
      }
    }
LAB_002031e8:
    fVar40 = (float)func_0x00e899f0();
    ppUVar46 = (UIImage **)(puVar48 + -8);
    pcVar50 = ResetUIPlayerForFFA + 1;
  }
  else {
    bVar6 = GameMode::IsCoopMode(pGVar21,(void *)0x0);
    puVar42 = PTR_DAT_0127cb14;
    if (bVar6) {
      puVar49 = auStack_20c + -8;
      pUVar47 = pUStack_224;
      pUVar39 = pUStack_220;
      ppUVar46 = ppUStack_21c;
      pcVar50 = uStack_218;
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
    iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar9 == 4) {
LAB_00202258:
      puVar48 = auStack_20c + -8;
      pUVar47 = pUStack_224;
      pUVar39 = pUStack_220;
      ppUVar46 = ppUStack_21c;
      pcVar50 = uStack_218;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar9 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar9 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar9 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
    if (iVar9 == 9) goto LAB_00202258;
    puVar49 = auStack_20c + -8;
    pUVar47 = pUStack_224;
    pUVar39 = pUStack_220;
    ppUVar46 = ppUStack_21c;
    pcVar50 = uStack_218;
  }
  *(code **)(puVar49 + -4) = pcVar50;
  *(UIImage ***)(puVar49 + -8) = ppUVar46;
  *(FrUIText **)(puVar49 + -0xc) = __this_07;
  *(UISpriteX **)(puVar49 + -0x10) = pUVar39;
  *(UISpriteX **)(puVar49 + -0x14) = pUVar47;
  *(UITextImage **)(puVar49 + -0x18) = unaff_r11;
  *(UISpriteX **)(puVar49 + -0x1c) = __this_02;
  *(UISpriteX **)(puVar49 + -0x20) = unaff_r8;
  *(float *)(puVar49 + -0x40) = fVar40;
  pUVar16 = (UIImage *)0x141e554;
  if (cRam0141e554 == '\0') {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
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
    fVar40 = (pUVar16->m_ClipRect).m_YMin;
    *(float *)(puVar49 + -0x44) = fVar40;
    if ((fVar40 == 0.0) ||
       (*(UIListPlayer **)(*(int *)(puVar49 + -0x40) + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar49 + -0x40) + 0x28),(void *)0x0);
    pUVar16 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar29 != (Lobby *)0x0) {
      *(UIImage **)(puVar49 + -0x54) = pUVar16;
      pRVar30 = Lobby::GetCurrentRoom(pLVar29,(void *)0x0);
      if (pRVar30 == (Room *)0x0) {
        return;
      }
      pvVar31 = Room::GetAllPlayers(pRVar30,(void *)0x0);
      __this_02 = (UISpriteX *)PTR_DAT_0127d3a0;
      *(void **)(puVar49 + -0x3c) = pvVar31;
      *(int *)(puVar49 + -0x4c) = (int)pvVar31 + 0x10;
      unaff_r11 = (UITextImage *)0x0;
      pUVar16 = (UIImage *)0x0;
      *(undefined **)(puVar49 + -0x48) = PTR_DAT_0127efa8;
      *(undefined **)(puVar49 + -0x50) = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar49 + -0x48));
        UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
        pUVar39 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
        if (unaff_r8 != (UISpriteX *)0x0) {
          (unaff_r8->m_TextureRect).m_XMin = (float)pUVar39;
        }
        if (unaff_r8 == (UISpriteX *)0x0 || pUVar39 == (UISpriteX *)0x0) goto LAB_00203516;
        __this_07 = (FrUIText *)0x0;
        *(undefined4 *)(puVar49 + -0x5c) = 0;
        UIImage::AddObject((UIImage *)pUVar39,*(UnitUI **)(puVar49 + -0x44),2,(int)pUVar16,
                           *(void **)(puVar49 + -0x5c));
        pUVar47 = (UISpriteX *)(unaff_r8->m_TextureRect).m_XMin;
        pUVar39 = (UISpriteX *)0x0;
        if (pUVar47 == (UISpriteX *)0x0) goto LAB_00203516;
        UVar52 = UIImage::GetObjectRect((UIImage *)(puVar49 + -0x38),pUVar47);
        *(undefined4 *)(puVar49 + -0x5c) = *(undefined4 *)(puVar49 + -0x2c);
        *(undefined4 *)(puVar49 + -0x58) = 0;
        UIImage::set_Rect((UIImage *)pUVar47,UVar52,*(void **)(puVar49 + -0x38));
        pUVar17 = (UIImage *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor(pUVar17,(void *)0x0);
        ((UnityEngine_Vector2 *)&(unaff_r8->m_TextureRect).m_YMin)->x = (float)pUVar17;
        pUVar39 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor((UIImage *)pUVar39,(void *)0x0);
        (unaff_r8->m_Color).b = (float)pUVar39;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar16,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)(*(int *)(puVar49 + -0x40) + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c(puVar49 + -0x28,0x11);
        color_03.r = (float)(*(code *)**(undefined4 **)(puVar49 + -0x24))
                                      (*(undefined4 *)(puVar49 + -0x28),unaff_r8);
        color_03.g = (float)extraout_var_28._0_4_;
        color_03.b = (float)extraout_var_28._4_4_;
        color_03.a = (float)extraout_var_28._8_4_;
        if ((*(int *)(puVar49 + -0x3c) != 0) &&
           ((int)pUVar16 < (int)*(UIImage **)(*(int *)(puVar49 + -0x3c) + 0xc))) {
          if (*(UIImage **)(*(int *)(puVar49 + -0x3c) + 0xc) <= pUVar16) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_29._0_4_;
            color_03.b = (float)extraout_var_29._4_4_;
            color_03.a = (float)extraout_var_29._8_4_;
          }
          if (*(int *)(*(int *)(puVar49 + -0x4c) + (int)pUVar16 * 4) != 0) {
            pUVar26 = *(UIListPlayer **)(*(int *)(puVar49 + -0x40) + 0x28);
            if (*(UIImage **)(*(int *)(puVar49 + -0x3c) + 0xc) <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_30._0_4_;
              color_03.b = (float)extraout_var_30._4_4_;
              color_03.a = (float)extraout_var_30._8_4_;
            }
            pUVar39 = (UISpriteX *)0x0;
            if (pUVar26 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar38 = *(RoomPlayer **)(*(int *)(puVar49 + -0x4c) + (int)pUVar16 * 4);
            *(undefined4 *)(puVar49 + -0x5c) = 0;
            UIListPlayer::SetPlayerTexture
                      (pUVar26,(int)pUVar16,*(UnitUI **)(puVar49 + -0x44),pRVar38,
                       *(void **)(puVar49 + -0x5c));
            pUVar39 = (UISpriteX *)(unaff_r8->m_Color).b;
            iVar9 = **(int **)(puVar49 + -0x50);
            if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
              unaff_r8 = *(UISpriteX **)(puVar49 + -0x40);
            }
            else {
              unaff_r8 = *(UISpriteX **)(puVar49 + -0x40);
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_31._0_4_;
              color_03.b = (float)extraout_var_31._4_4_;
              color_03.a = (float)extraout_var_31._8_4_;
              iVar9 = **(int **)(puVar49 + -0x50);
            }
            __this_07 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0x254);
            if (__this_07 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)__this_07->m_Id <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_32._0_4_;
              color_03.b = (float)extraout_var_32._4_4_;
              color_03.a = (float)extraout_var_32._8_4_;
            }
            if (pUVar39 == (UISpriteX *)0x0) goto LAB_00203516;
            pvVar31 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_07->klass);
            *(undefined4 *)(puVar49 + -0x5c) =
                 *(undefined4 *)((int)(&__this_07->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
            *(undefined4 *)(puVar49 + -0x58) = 0;
            UIImage::SetColor((UIImage *)pUVar39,color_03,pvVar31);
            *(UISpriteX **)(puVar49 + -0x40) = unaff_r8;
          }
        }
        __this_07 = (FrUIText *)0x0;
        pUVar16 = (UIImage *)((int)&pUVar16->klass + 1);
        unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
      } while ((int)pUVar16 < 8);
      pUVar16 = *(UIImage **)(*(int *)(puVar49 + -0x40) + 0x18);
      if (((*(byte *)(**(int **)(puVar49 + -0x54) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar49 + -0x54) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar29 != (Lobby *)0x0) {
        bVar7 = Lobby::GetCurrentRoomMapID(pLVar29,(void *)0x0);
        __this_07 = (FrUIText *)PTR_DAT_0127cb44;
        pUVar39 = (UISpriteX *)(uint)bVar7;
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)__this_07;
        }
        if (pUVar16 != (UIImage *)0x0) {
          iVar37 = *(int *)(*(int *)(iVar9 + 0x50) + 0x60);
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 100);
          *(undefined4 *)(puVar49 + -0x5c) = 0;
          UIImage::SetTexture(pUVar16,*(UnitUI **)(puVar49 + -0x44),5,
                              (int)pUVar39 + (-iVar9 - iVar37),*(void **)(puVar49 + -0x5c));
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar49 + -0x60) = 0x20351b;
  *(undefined1 **)(puVar49 + -100) = puVar49 + -8;
  if (*(int *)(iVar9 + 0x2c) != 0) {
    func_0x00e97d5c(puVar49 + -0x6c,0xd);
    (*(code *)**(undefined4 **)(puVar49 + -0x68))(*(undefined4 *)(puVar49 + -0x6c));
    return;
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar49 + -0x70) = 0x20353f;
  *(undefined1 **)(puVar49 + -0x74) = puVar49 + -100;
  *(UISpriteX **)(puVar49 + -0x78) = pUVar39;
  *(UIImage **)(puVar49 + -0x7c) = pUVar16;
  __this_06 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar37 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar37 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar37;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar29 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar29,(void *)0x0);
    pUVar25 = *(UIControl **)(iVar9 + 0x24);
    if (pUVar25 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar25,true,(void *)0x0);
        iVar37 = *(int *)(iVar9 + 0x24);
        if (iVar37 != 0) {
          uVar35 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar37 + 0x21) = uVar35;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar25,false,(void *)0x0);
        iVar37 = *(int *)(iVar9 + 0x24);
        if (iVar37 != 0) {
          uVar35 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  puVar42 = (undefined *)((ulonglong)uVar66 >> 0x20);
  *(undefined4 *)(puVar49 + -0x80) = 0x2035d9;
  *(undefined1 **)(puVar49 + -0x84) = puVar49 + -0x74;
  *(FrUIText **)(puVar49 + -0x88) = __this_07;
  *(undefined4 *)(puVar49 + -0x8c) = 0x141e55c;
  *(int *)(puVar49 + -0x90) = iVar9;
  *(UITextImage **)(puVar49 + -0x94) = unaff_r11;
  *(UISpriteX **)(puVar49 + -0x98) = __this_02;
  *(UISpriteX **)(puVar49 + -0x9c) = unaff_r8;
  *(int *)(puVar49 + -0xbc) = (int)uVar66;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0x182);
    puVar42 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar14;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)(puVar49 + -0xa0) = 0;
  *(undefined4 *)(puVar49 + -0xa4) = 0;
  if (*(char *)(*(int *)(puVar49 + -0xbc) + 0xc) == '\x02') {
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
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(puVar49 + -0xb0),(void *)0x0,(void *)0x0);
        iVar9 = *(int *)(puVar49 + -0xbc);
        unaff_r8 = (UISpriteX *)(puVar49 + -0xe4);
        pvVar31 = *(void **)(iVar9 + 0x30);
        uVar14 = *(undefined4 *)(iVar9 + 0x34);
        __this_07 = *(FrUIText **)(iVar9 + 0x38);
        SVar68._ticks = *(longlong *)(puVar49 + -0xb0);
        __this_06 = *(StartGameRequest **)(puVar49 + -0xa8);
        *(StartGameRequest **)(puVar49 + -0xe8) = __this_06;
        unaff_r8->klass = pvVar31;
        *(undefined4 *)(puVar49 + -0xe0) = uVar14;
        *(FrUIText **)(puVar49 + -0xdc) = __this_07;
        *(undefined4 *)(puVar49 + -0xd8) = 0;
        d1.kind = *(int *)(puVar49 + -0xe8);
        d1.ticks._ticks = SVar68._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(puVar49 + -0xb8),(void *)0x0,d1,
                   *(System_DateTime *)(puVar49 + -0xe4),*(void **)(puVar49 + -0xd8));
        *(undefined4 *)(puVar49 + -0xa0) = *(undefined4 *)(puVar49 + -0xb4);
        *(undefined4 *)(puVar49 + -0xa4) = *(undefined4 *)(puVar49 + -0xb8);
        pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar15 != (Res2DManager *)0x0) {
          __this_04 = pRVar15->vUI;
        }
        if (pRVar15 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar31 = extraout_r2_15;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar31 = extraout_r2_16;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UISpriteX *)0x0) {
          SVar68._ticks._4_4_ = 0;
          SVar68._ticks._0_4_ = puVar49 + -0xa4;
          System.TimeSpan::get_TotalSeconds(SVar68,pvVar31);
          puVar42 = PTR_DAT_0127eeb4;
          iVar9 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar42;
          }
          __this_07 = (FrUIText *)
                      UnityEngine.Mathf::Min
                                ((void *)0x0,
                                 (int)(longlong)(double)CONCAT44(SVar68._ticks._4_4_,extraout_r0_07)
                                 ,*(int *)(*(int *)(iVar9 + 0x50) + 0x18),(void *)0x0);
          pUVar43 = *(UINumeric **)(*(int *)(puVar49 + -0xbc) + 0x40);
          iVar9 = *(int *)(*(int *)(*(int *)puVar42 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_06 = (StartGameRequest *)0x0;
          pSVar18 = System.Convert::ToString((void *)0x0,iVar9 - (int)__this_07,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar43 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)(puVar49 + -0xe8) = 0;
          UINumeric::SetNumeric(pUVar43,(UnitUI *)unaff_r8,1,pSVar18,*(void **)(puVar49 + -0xe8));
          pvVar31 = extraout_r2_17;
        }
        __this_15._ticks._4_4_ = 0;
        __this_15._ticks._0_4_ = puVar49 + -0xa4;
        System.TimeSpan::get_TotalSeconds(__this_15,pvVar31);
        __this_07 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar9 = *(int *)PTR_DAT_0127eeb4;
        pvVar31 = (void *)(uint)*(byte *)(iVar9 + 0xad);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (pvVar31 = *(void **)(iVar9 + 0x60), pvVar31 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)__this_07;
          pvVar31 = extraout_r1_04;
        }
        dVar67 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_08;
        __this_06 = __this_15._ticks._4_4_;
        if (dVar67 <= (double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_08)) {
          StartGame(*(ReadyGameMasterUI **)(puVar49 + -0xbc),pvVar31);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar31 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)(puVar49 + -0xd0) = pvVar31;
      if (pvVar31 != (void *)0x0) {
        unaff_r11 = (UITextImage *)((int)pvVar31 + 0x2c);
        unaff_r8 = (UISpriteX *)0x0;
        do {
          if ((int)*(UISpriteX **)((int)pvVar31 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UISpriteX **)((int)pvVar31 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(*(int *)(puVar49 + -0xbc) + 8);
          if (iVar9 == 0) break;
          *(float *)(puVar49 + -0xc0) = unaff_r11[-1].m_NormalColor.a;
          *(float *)(puVar49 + -0xc4) = unaff_r11[-1].m_PressedColor.r;
          *(float *)(puVar49 + -200) = unaff_r11[-1].m_PressedColor.g;
          __this_02 = (UISpriteX *)unaff_r11[-1].m_PressedColor.b;
          __this_07 = (FrUIText *)unaff_r11[-1].m_offset.y;
          __this_06 = (StartGameRequest *)unaff_r11[-1].m_offset.x;
          __this_04 = (GetRoomDataRequest *)unaff_r11[-1].m_PressedColor.a;
          *(void **)(puVar49 + -0xcc) = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar9 = *(int *)(*(int *)(puVar49 + -0xbc) + 8);
            pUVar13 = (UIManager *)0x0;
            if (iVar9 != 0) {
              pUVar13 = *(UIManager **)(iVar9 + 0x24);
            }
            if (iVar9 == 0 || pUVar13 == (UIManager *)0x0) break;
            *(UISpriteX **)(puVar49 + -0xe8) = __this_02;
            *(GetRoomDataRequest **)(puVar49 + -0xe4) = __this_04;
            *(StartGameRequest **)(puVar49 + -0xe0) = __this_06;
            *(FrUIText **)(puVar49 + -0xdc) = __this_07;
            *(undefined4 *)(puVar49 + -0xd8) = *(undefined4 *)(puVar49 + -0xcc);
            *(undefined4 *)(puVar49 + -0xd4) = 0;
            touch.position.x = (float)*(undefined4 *)(puVar49 + -0xc4);
            touch.fingerId = *(undefined4 *)(puVar49 + -0xc0);
            touch.position.y = (float)*(undefined4 *)(puVar49 + -200);
            touch._12_20_ = *(undefined1 (*) [20])(puVar49 + -0xe8);
            UIManager::HandleInput(pUVar13,touch,*(void **)(puVar49 + -0xd4));
          }
          pvVar31 = *(void **)(puVar49 + -0xd0);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Visible;
          unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)(puVar49 + -0xbc) + 0xc) != '\0') {
      return;
    }
    bVar6 = Create(*(ReadyGameMasterUI **)(puVar49 + -0xbc),puVar42);
    puVar42 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)(*(int *)(puVar49 + -0xbc) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar29 != (Lobby *)0x0) {
      sVar8 = Lobby::GetCurrentRoomID(pLVar29,(void *)0x0);
      __this_06 = (StartGameRequest *)(int)sVar8;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,sVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pNVar32 = GameApp::GetNetworkManager(pGVar20,(void *)0x0),
         pNVar32 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar32,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar49 + -0xec) = 0x2039b3;
  *(undefined1 **)(puVar49 + -0xf0) = puVar49 + -0x84;
  *(FrUIText **)(puVar49 + -0xf4) = __this_07;
  *(StartGameRequest **)(puVar49 + -0xf8) = __this_06;
  piVar51 = (int *)(puVar49 + -0xfc);
  *piVar51 = (int)__this_04;
  *(UISpriteX **)(puVar49 + -0x100) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar14;
    cRam0141e564 = '\x01';
  }
  puVar42 = PTR_DAT_0127cb14;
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
    __this_06 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_06,(void *)0x0);
    iVar37 = *(int *)puVar42;
    if ((*(byte *)(iVar37 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar37 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pNVar32 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar32 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar37 = func_0x00e899f0();
      *(undefined4 *)(puVar49 + -0x104) = 0x203b51;
      *(undefined1 **)(puVar49 + -0x108) = puVar49 + -0xf0;
      *(FrUIText **)(puVar49 + -0x10c) = __this_07;
      *(StartGameRequest **)(puVar49 + -0x110) = __this_06;
      *(undefined **)(puVar49 + -0x114) = puVar42;
      *(UITextImage **)(puVar49 + -0x118) = unaff_r11;
      *(UISpriteX **)(puVar49 + -0x11c) = __this_02;
      *(int *)(puVar49 + -0x120) = iVar9;
      pvVar31 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar14 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar14;
      }
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pvVar31 = pRVar15->vUI;
      }
      if (pRVar15 != (Res2DManager *)0x0 && pvVar31 != (void *)0x0) {
        if (*(uint *)((int)pvVar31 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar6 = *(int *)((int)pvVar31 + 0x28) == 0;
        pUVar25 = (UIControl *)0x0;
        if (!bVar6) {
          pUVar25 = *(UIControl **)(iVar37 + 0x28);
        }
        if (bVar6 || pUVar25 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar25,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar37 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar37 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar37 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar9 = *(int *)(iVar37 + 0x28);
          if (iVar9 != 0) {
            iVar45 = 0;
            *(undefined **)(puVar49 + -300) = PTR_DAT_0127c380;
            *(undefined **)(puVar49 + -0x130) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar9 + 0x50) == 0) break;
              func_0x00e97d5c(puVar49 + -0x128,0x14);
              iVar9 = (*(code *)**(undefined4 **)(puVar49 + -0x124))
                                (*(undefined4 *)(puVar49 + -0x128));
              if (iVar9 <= iVar45) {
                return;
              }
              iVar33 = *(int *)(iVar37 + 0x28);
              iVar9 = extraout_r2_19;
              if (iVar33 != 0) {
                iVar9 = *(int *)(iVar33 + 0x50);
              }
              if (iVar33 == 0 || iVar9 == 0) break;
              func_0x00e97d5c(puVar49 + -0x128,0x1f);
              iVar9 = (*(code *)**(undefined4 **)(puVar49 + -0x124))
                                (*(undefined4 *)(puVar49 + -0x128),iVar45);
              position.m_YMin = (float)extraout_var_33._0_4_;
              position.m_Width = (float)extraout_var_33._4_4_;
              position.m_Height = (float)extraout_var_33._8_4_;
              position.m_XMin = extraout_s0_02;
              if (iVar9 == 0) break;
              pSVar18 = *(System_String **)(iVar9 + 0x44);
              if (((*(byte *)(**(int **)(puVar49 + -300) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)(puVar49 + -300) + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_34._0_4_;
                position.m_Width = (float)extraout_var_34._4_4_;
                position.m_Height = (float)extraout_var_34._8_4_;
              }
              if (pSVar18 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar18,(System_String *)
                                         **(undefined4 **)(**(int **)(puVar49 + -300) + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar34 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar34 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar34 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar34,3,(void *)0x0);
                uVar14 = *(undefined4 *)(iVar9 + 0x44);
                pSVar18 = *(System_String **)(iVar9 + 0x48);
                pUVar34 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
                pvVar31 = *(void **)(iVar9 + 0x50);
                uVar10 = *(undefined4 *)(iVar9 + 0x54);
                iVar9 = x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(**(int **)(puVar49 + -0x130) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)(puVar49 + -0x130) + 0x60) == 0)) {
                  *(int *)(puVar49 + -0x140) = iVar9;
                  *(System_String **)(puVar49 + -0x134) = pSVar18;
                  *(UnityEngine_GUIStyle **)(puVar49 + -0x138) = pUVar34;
                  *(void **)(puVar49 + -0x13c) = pvVar31;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_35._0_4_;
                  position.m_Width = (float)extraout_var_35._4_4_;
                  position.m_Height = (float)extraout_var_35._8_4_;
                  iVar9 = *(int *)(puVar49 + -0x140);
                  pvVar31 = *(void **)(puVar49 + -0x13c);
                  pUVar34 = *(UnityEngine_GUIStyle **)(puVar49 + -0x138);
                  pSVar18 = *(System_String **)(puVar49 + -0x134);
                }
                *(undefined4 *)(puVar49 + -0x150) = uVar10;
                *(undefined4 *)(puVar49 + -0x14c) = uVar14;
                *(int *)(puVar49 + -0x148) = iVar9;
                *(undefined4 *)(puVar49 + -0x144) = 0;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar18,pUVar34,pvVar31);
              }
              iVar9 = *(int *)(iVar37 + 0x28);
              iVar45 = iVar45 + 1;
            } while (iVar9 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar32,__this_06,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
    __this_07 = (FrUIText *)(uint)bVar6;
    __this_06 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_06,(void *)0x0);
    iVar37 = *(int *)puVar42;
    uVar22 = 0xffff;
    uVar69 = (ulonglong)CONCAT24(*(ushort *)(iVar37 + 0xac),iVar37) & 0x100ffffffff;
    if (__this_07 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar37 = (int)uVar69;
      if (((uint)(uVar69 >> 0x20) & uVar22) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar37 + 0xac) & 0x100) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 == (GameApp *)0x0) ||
       (pNVar32 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar32 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar32,__this_06,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar9 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) {
      uVar69 = func_0x00e899f0();
      uVar22 = extraout_r2_18;
      goto LAB_00203b10;
    }
  }
  uVar14 = *(undefined4 *)(puVar49 + -0x100);
  *(undefined4 *)(puVar49 + -0xec) = *(undefined4 *)(puVar49 + -0xec);
  *(undefined4 *)(puVar49 + -0xf0) = *(undefined4 *)(puVar49 + -0xf0);
  *(undefined4 *)(puVar49 + -0xf4) = *(undefined4 *)(puVar49 + -0xf4);
  *(undefined4 *)(puVar49 + -0xf8) = *(undefined4 *)(puVar49 + -0xf8);
  *piVar51 = *piVar51;
  if (cRam0141e4a8 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    cRam0141e4a8 = '\x01';
  }
  __this_03[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(puVar49 + -0x108),(void *)0x0,(void *)0x0);
  uVar66 = *(undefined8 *)(puVar49 + -0x108);
  uVar10 = *(undefined4 *)(puVar49 + -0x100);
  __this_03[1].m_Visible = (bool)(char)uVar10;
  __this_03[1].m_Enable = (bool)(char)((uint)uVar10 >> 8);
  __this_03[1].m_Clip = (bool)(char)((uint)uVar10 >> 0x10);
  __this_03[1].field_0x23 = (char)((uint)uVar10 >> 0x18);
  __this_03[1].m_Rect.m_Width = (float)(int)uVar66;
  __this_03[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar66 >> 0x20);
  pvVar31 = __this_03[1].klass;
  pUVar13 = (UIManager *)0x0;
  if (pvVar31 != (void *)0x0) {
    pUVar13 = *(UIManager **)((int)pvVar31 + 0x24);
  }
  if (pvVar31 != (void *)0x0 && pUVar13 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar13,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  *(undefined4 *)(puVar49 + -0x10c) = 0x1e527f;
  *(undefined1 **)(puVar49 + -0x110) = puVar49 + -0xf0;
  *(undefined4 *)(puVar49 + -0x114) = 0x141e4a8;
  *(undefined4 *)(puVar49 + -0x118) = 0xf;
  *(UIPanelX **)(puVar49 + -0x11c) = __this_03;
  *(UITextImage **)(puVar49 + -0x120) = unaff_r11;
  *(UISpriteX **)(puVar49 + -0x124) = __this_02;
  *(undefined4 *)(puVar49 + -0x128) = uVar14;
  pNVar32 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar14;
    uVar14 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar14;
  }
  puVar42 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 != (GameApp *)0x0) {
    pNVar32 = GameApp::GetNetworkManagerIAP(pGVar20,(void *)0x0);
    if (pNVar32 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar32,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar9 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)__this_03;
    }
    pvVar31 = (void *)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x1c);
    if ((pvVar31 != (void *)0x0) && (pNVar32 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar31);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pNVar32 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pNVar32 != (NetworkManager *)0x0) {
      if (pNVar32->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)puVar42;
      pUVar36 = *(UnitUI **)((int)&pNVar32[1].port + 1);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar20 != (GameApp *)0x0) &&
         (pUVar11 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar11 != (UserState *)0x0)) {
        iVar9 = UserState::GetMithril(pUVar11,(void *)0x0);
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar20 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          iVar37 = UserState::GetCash(pUVar11,(void *)0x0);
          pUVar43 = __this_01->cashNum;
          pvVar31 = extraout_r1;
          if (pUVar43 != (UINumeric *)0x0) {
            *(int *)(puVar49 + -300) = iVar37;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar49 + -300);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar31,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar18,(void *)0x0
                                );
            *(undefined4 *)(puVar49 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar43,pUVar36,1,pSVar18,*(void **)(puVar49 + -0x134));
            pvVar31 = extraout_r1_00;
          }
          pUVar43 = __this_01->mithrilNum;
          if (pUVar43 != (UINumeric *)0x0) {
            *(int *)(puVar49 + -0x130) = iVar9;
            pvVar31 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar49 + -0x130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar31,(void *)0x0
                                );
            pSVar18 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar18,(void *)0x0
                                );
            *(undefined4 *)(puVar49 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar43,pUVar36,1,pSVar18,*(void **)(puVar49 + -0x134));
            pvVar31 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar31);
          return;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar49 + -0x138) = 0x1e554b;
  *(undefined1 **)(puVar49 + -0x13c) = puVar49 + -0x110;
  *(undefined **)(puVar49 + -0x140) = puVar42;
  *(NetworkManager **)(puVar49 + -0x144) = pNVar32;
  *(UIPanelX **)(puVar49 + -0x148) = __this_03;
  pUVar11 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar14 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141e3a4 = '\x01';
  }
  puVar42 = PTR_DAT_0127e7d4;
  iVar37 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar37 = *(int *)puVar42;
  }
  if (*(int *)(*(int *)(iVar37 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar37 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar37 == 0) {
    return;
  }
  if (iVar37 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar11 = GameApp::GetUserState(pGVar20,(void *)0x0);
    if (((*(byte *)(*(int *)puVar42 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar42 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar11 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar11,*(int *)(*(int *)(*(int *)puVar42 + 0x50) + 0x18),(void *)0x0)
    ;
    *(undefined4 *)(*(int *)(*(int *)puVar42 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar9 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(puVar49 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar49 + -0x14c))(*(undefined4 *)(puVar49 + -0x150));
    if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001e569c;
    pUVar13 = *(UIManager **)(*(int *)(iVar9 + 0x3c) + 0x24);
    if (pUVar13 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar37 = *(int *)puVar42;
  if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar37 = *(int *)puVar42;
  }
  *(undefined4 *)(*(int *)(iVar37 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar9 + 0x78) != 0) {
    func_0x00e97d5c(puVar49 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar49 + -0x14c))(*(undefined4 *)(puVar49 + -0x150));
    iVar37 = *(int *)(iVar9 + 0x3c);
    pUVar13 = (UIManager *)0x0;
    if (iVar37 != 0) {
      pUVar13 = *(UIManager **)(iVar37 + 0x24);
    }
    if (iVar37 != 0 && pUVar13 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar13,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar66 = func_0x00e899f0();
  pvVar31 = (void *)uVar66;
  *(undefined4 *)(puVar49 + -0x154) = 0x1e56a1;
  *(undefined1 **)(puVar49 + -0x158) = puVar49 + -0x13c;
  *(undefined **)(puVar49 + -0x15c) = puVar42;
  *(UserState **)(puVar49 + -0x160) = pUVar11;
  *(int *)(puVar49 + -0x164) = iVar9;
  System.Object::_ctor(pvVar31,(void *)0x0);
  *(int *)((int)pvVar31 + 8) = (int)((ulonglong)uVar66 >> 0x20);
  *(undefined1 *)((int)pvVar31 + 0x10) = 0;
  return;
}
