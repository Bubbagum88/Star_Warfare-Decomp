// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__Init (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fcda4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::Init(ReadyGameMasterUI *__this,void *method)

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
  UnityEngine_Mesh *__this_00;
  undefined4 uVar9;
  IAPUI *__this_01;
  UserState *pUVar10;
  UIStateManager *pUVar11;
  UIManager *pUVar12;
  TimeManager *pTVar13;
  int iVar14;
  int iVar15;
  UISpriteX *__this_02;
  undefined4 uVar16;
  Res2DManager *pRVar17;
  UIImage *pUVar18;
  UIImage *pUVar19;
  UISpriteX *extraout_r0;
  System_String *pSVar20;
  void *pvVar21;
  GameApp *pGVar22;
  GameMode *pGVar23;
  uint uVar24;
  UnitUI *pUVar25;
  UnitUI *pUVar26;
  UIControl *pUVar27;
  UIListPlayer *pUVar28;
  UISpriteX *pUVar29;
  undefined4 extraout_r0_00;
  FrUIText *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar30;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  Lobby *pLVar31;
  Room *pRVar32;
  void *pvVar33;
  undefined4 extraout_r0_07;
  GetRoomDataRequest *extraout_r0_08;
  NetworkManager *pNVar34;
  UIPanelX *__this_03;
  UnityEngine_Object *x;
  int iVar35;
  UnityEngine_GUIStyle *pUVar36;
  undefined1 uVar37;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r1_02;
  UnitUI *pUVar38;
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
  void *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  uint extraout_r2_18;
  int extraout_r2_19;
  RoomPlayer *pRVar39;
  UISpriteX *pUVar40;
  float fVar41;
  UnityEngine_Rect *pUVar42;
  GetRoomDataRequest *__this_04;
  NavigationBarUI *unaff_r5;
  UIClickButton *__this_05;
  undefined *puVar43;
  StartGameRequest *__this_06;
  UITextImage *unaff_r6;
  UINumeric *pUVar44;
  FrUIText *pFVar45;
  FrUIText *__this_07;
  int iVar46;
  undefined4 *******pppppppuVar47;
  UISpriteX *unaff_r8;
  UISpriteX *pUVar48;
  UISpriteX *ui;
  UITextImage *unaff_r11;
  undefined1 *puVar49;
  undefined1 *puVar50;
  code *pcVar51;
  int *piVar52;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Rect UVar53;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar54 [16];
  float extraout_s0_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  UnityEngine_Color UVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  UnityEngine_Rect __this_08;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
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
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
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
  UnityEngine_Material *pUVar65;
  float fVar66;
  undefined8 unaff_d10;
  undefined8 uVar67;
  double dVar68;
  System_TimeSpan SVar69;
  System_TimeSpan __this_15;
  ulonglong uVar70;
  undefined1 auStackY_390 [128];
  undefined1 auStack_2e4 [16];
  undefined1 auStack_2d4 [16];
  void *pvStack_2c4;
  float fStack_2c0;
  UnitUI *pUStack_2bc;
  float fStack_2b8;
  FrUIText *pFStack_2b4;
  UISpriteX *pUStack_2b0;
  void *pvStack_2ac;
  float fStack_2a8;
  UnitUI *pUStack_2a4;
  float fStack_2a0;
  UnityEngine_Vector2 UStack_29c;
  UnityEngine_Vector2 UStack_294;
  short sStack_28c;
  UnityEngine_Vector2 UStack_288;
  UnityEngine_Vector2 UStack_280;
  float fStack_278;
  undefined4 *puStack_274;
  void *pvStack_270;
  UnityEngine_Material *pUStack_26c;
  UnitUI *pUStack_268;
  void *pvStack_264;
  UISpriteX *pUStack_254;
  UISpriteX *pUStack_250;
  UITextImage *pUStack_24c;
  float fStack_248;
  undefined *puStack_244;
  FrUIText *pFStack_240;
  undefined4 *******pppppppuStack_23c;
  float fStack_238;
  UISpriteX *pUStack_234;
  UISpriteX *pUStack_230;
  undefined4 *******pppppppuStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_21c [48];
  float fStack_1ec;
  UIClickButton *pUStack_1e8;
  UITextImage *pUStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 uStack_1dc;
  void *apvStack_1d0 [3];
  UISpriteX *pUStack_1c4;
  void *apvStack_1c0 [3];
  UISpriteX *pUStack_1b4;
  UISpriteX *pUStack_1b0;
  ReadyGameMasterUI *pRStack_1ac;
  UITextImage *pUStack_1a8;
  UISpriteX *pUStack_1a4;
  NavigationBarUI *pNStack_1a0;
  UITextImage *pUStack_19c;
  undefined4 *****pppppuStack_198;
  UISpriteX *pUStack_194;
  undefined1 auStack_16c [32];
  void *pvStack_14c;
  float fStack_148;
  void *apvStack_144 [4];
  void *pvStack_134;
  UnityEngine_Material *pUStack_130;
  UnitUI *pUStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  void *apvStack_11c [4];
  undefined1 auStack_10c [32];
  undefined1 auStack_ec [28];
  UISpriteX *pUStack_d0;
  void *pvStack_cc;
  float fStack_c8;
  undefined1 auStack_c4 [32];
  undefined1 auStack_a4 [32];
  System_DateTime SStack_84;
  undefined1 auStack_78 [16];
  float fStack_68;
  undefined4 *puStack_64;
  UITextButton *in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 ***pppuStack_24;
  UIImage *pUStack_20;
  ReadyGameMasterUI *pRStack_1c;
  UINumeric *pUStack_18;
  UINumeric *pUStack_14;
  
  pUStack_18 = (UINumeric *)(auStack_78 + 0x70);
  __this->state = 0;
  pUVar11 = __this->stateMgr;
  pUVar12 = (UIManager *)0x0;
  if (pUVar11 != (UIStateManager *)0x0) {
    pUVar12 = pUVar11->m_UIManager;
  }
  if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,true,(void *)0x0);
    pUVar11 = __this->stateMgr;
    pUVar12 = (UIManager *)0x0;
    if (pUVar11 != (UIStateManager *)0x0) {
      pUVar12 = pUVar11->m_UIManager;
    }
    if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar12,__this,(void *)0x0);
      pUVar11 = __this->stateMgr;
      pUVar12 = (UIManager *)0x0;
      if (pUVar11 != (UIStateManager *)0x0) {
        pUVar12 = pUVar11->m_UIPopupManager;
      }
      if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
        unaff_r5 = (NavigationBarUI *)0x0;
        UIManager::SetUIHandler(pUVar12,__this,(void *)0x0);
        __this->mIsTimeSync = false;
        pTVar13 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (pTVar13 != (TimeManager *)0x0) {
          TimeManager::Init(pTVar13,(void *)0x0);
          pTVar13 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
          if (pTVar13 != (TimeManager *)0x0) {
            TimeManager::setMaxLoopTimes(pTVar13,5,(void *)0x0);
            pTVar13 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar13 != (TimeManager *)0x0) {
              pTVar13->mPeriod = 0.2;
              return;
            }
          }
        }
      }
    }
  }
  iVar14 = func_0x00e899f0();
  pUStack_14 = (UINumeric *)(Close + 1);
  if (*(UIListPlayer **)(iVar14 + 0x28) != (UIListPlayer *)0x0) {
    UIListPlayer::Clear(*(UIListPlayer **)(iVar14 + 0x28),(void *)0x0);
    iVar15 = *(int *)(iVar14 + 8);
    pUVar12 = (UIManager *)0x0;
    if (iVar15 != 0) {
      pUVar12 = *(UIManager **)(iVar15 + 0x24);
    }
    if (iVar15 != 0 && pUVar12 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar12,(void *)0x0);
      iVar15 = *(int *)(iVar14 + 8);
      iVar14 = 0;
      if (iVar15 != 0) {
        iVar14 = *(int *)(iVar15 + 0x28);
      }
      if (iVar15 != 0 && iVar14 != 0) {
        if (*(int *)(iVar14 + 0x28) != 0) {
          pRStack_1c = __this;
          func_0x00e97d5c(&pUStack_20,0x1f);
          (*pRStack_1c->klass)(pUStack_20);
          return;
        }
        iVar14 = func_0x00e899f0(iVar14,0);
        iVar14 = *(int *)(iVar14 + 0x1c);
        if (iVar14 == 0) {
          iVar14 = func_0x00e899f0();
        }
        if (*(int *)(iVar14 + 0x1c) != 0) {
          func_0x00e97d5c(auStack_78 + 0x44,0x1f);
          (*uStack_30->klass)(in_stack_ffffffcc);
          if ((*(UnityEngine_MeshFilter **)(iVar14 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
             (__this_00 = UnityEngine.MeshFilter::get_mesh
                                    (*(UnityEngine_MeshFilter **)(iVar14 + 0x14),(void *)0x0),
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
  pUVar40 = (UISpriteX *)0x141e53c;
  if (cRam0141e53c == '\0') {
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar16;
    uVar16 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar16;
    uVar16 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
    uVar16 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar16;
    uVar16 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar16;
    uVar16 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar16;
    uVar16 = func_0x00e8e7f8(0x3be);
    *(undefined4 *)PTR_DAT_0127ef9c = uVar16;
    uVar16 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8f1d0(0x4e9);
    *(undefined4 *)PTR_DAT_0127f180 = uVar16;
    uVar16 = func_0x00e8f1d0(0x4de);
    *(undefined4 *)PTR_DAT_0127f154 = uVar16;
    uVar16 = func_0x00e8f1d0(0x4ea);
    *(undefined4 *)PTR_DAT_0127f184 = uVar16;
    cRam0141e53c = '\x01';
  }
  pvVar33 = (void *)0x0;
  pUVar65 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar38 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_84,(void *)0x0,(void *)0x0);
  *(int *)&__this_02->m_bLoadMateMode = SStack_84.kind;
  (((System_DateTime *)&__this_02->m_Material)->ticks)._ticks = SStack_84.ticks._ticks;
  pUVar11 = (UIStateManager *)__this_02->m_ui;
  pUVar12 = (UIManager *)0x0;
  if (pUVar11 != (UIStateManager *)0x0) {
    pUVar12 = pUVar11->m_UIManager;
  }
  if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar12,(void *)0x0);
    pUVar11 = (UIStateManager *)__this_02->m_ui;
    pUVar12 = (UIManager *)0x0;
    if (pUVar11 != (UIStateManager *)0x0) {
      pUVar12 = pUVar11->m_UIPopupManager;
    }
    if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar12,(void *)0x0);
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pUVar40 = pRVar17->vUI;
      }
      if (pRVar17 != (Res2DManager *)0x0 && pUVar40 != (UISpriteX *)0x0) {
        if ((uint)pUVar40->m_frameIdx < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar48 = (UISpriteX *)pUVar40->m_Rotation;
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          pUVar40 = pRVar17->vUI;
        }
        unaff_r8 = pUVar48;
        if (pRVar17 != (Res2DManager *)0x0 && pUVar40 != (UISpriteX *)0x0) {
          if ((uint)pUVar40->m_frameIdx < 0x12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar43 = PTR_DAT_0127d3a0;
          if (pUVar48 == (UISpriteX *)0x0) {
            return;
          }
          pUVar18 = (UIImage *)(pUVar40->m_Color).g;
          pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar19,(void *)0x0);
          __this_02->m_moduleIdx = (int)pUVar19;
          puVar3 = PTR_DAT_0127eeb4;
          if (((*(byte *)(*(int *)PTR_DAT_0127eeb4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127eeb4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar40 = (UISpriteX *)puVar3;
          unaff_r6 = (UITextImage *)0x0;
          unaff_r11 = (UITextImage *)puVar43;
          if (pUVar19 != (UIImage *)0x0) {
            unaff_r5 = (NavigationBarUI *)0x0;
            UIImage::AddObject(pUVar19,(UnitUI *)pUVar48,0,
                               (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
            unaff_r6 = (UITextImage *)__this_02->m_moduleIdx;
            if (unaff_r6 != (UITextImage *)0x0) {
              UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_a4 + 0x10),unaff_r6);
              UIImage::set_Rect((UIImage *)unaff_r6,UVar53,(void *)auStack_a4._16_4_);
              pUVar40 = (UISpriteX *)__this_02->m_ui;
              unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
              unaff_r5->stateMgr = (UIStateManager *)pUVar40;
              *(NavigationBarUI **)&__this_02->m_Size = unaff_r5;
              if (unaff_r5 != (NavigationBarUI *)0x0) {
                NavigationBarUI::Create(unaff_r5,method_01);
                if ((*(NavigationBarUI **)&__this_02->m_Size != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (*(NavigationBarUI **)&__this_02->m_Size,
                               *(System_String **)PTR_DAT_0127f180,method_07),
                   *(NavigationBarUI **)&__this_02->m_Size != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&fStack_68,0xe);
                  (*(code *)*puStack_64)(fStack_68);
                  unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar43);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  *(NavigationBarUI **)((int)&__this_02->m_Size + 4) = unaff_r5;
                  pUVar40 = (UISpriteX *)0x0;
                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar48,0,0x15,(void *)0x0);
                    unaff_r6 = *(UITextImage **)((int)&__this_02->m_Size + 4);
                    pUVar40 = pUVar48;
                    if (unaff_r6 != (UITextImage *)0x0) {
                      UVar53 = UIImage::GetObjectRect((UIImage *)auStack_a4,unaff_r6);
                      UIImage::set_Rect((UIImage *)unaff_r6,UVar53,(void *)auStack_a4._0_4_);
                      UnitUI::GetModulePositionRect
                                ((UnitUI *)(auStack_c4 + 0x10),(int)pUVar48,0,0,(void *)0x2);
                      unaff_r5 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)puVar43);
                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                      *(NavigationBarUI **)&__this_02->m_Position = unaff_r5;
                      unaff_r8 = (UISpriteX *)0x0;
                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar48,0,3,(void *)0x0);
                        pUVar19 = *(UIImage **)&__this_02->m_Position;
                        unaff_r6 = (UITextImage *)0x0;
                        unaff_r8 = pUVar48;
                        if (pUVar19 != (UIImage *)0x0) {
                          UVar53 = UIImage::GetObjectRect((UIImage *)auStack_c4,pUVar19);
                          UIImage::set_Rect(pUVar19,UVar53,(void *)auStack_c4._0_4_);
                          unaff_r5 = (NavigationBarUI *)auStack_78;
                          pUVar19 = *(UIImage **)&__this_02->m_Position;
                          UVar53.m_XMin = UnityEngine.Rect::get_width(UVar53,unaff_r5);
                          UVar53.m_YMin = (float)extraout_var._0_4_;
                          UVar53.m_Width = (float)extraout_var._4_4_;
                          UVar53.m_Height = (float)extraout_var._8_4_;
                          auVar54._0_4_ = UnityEngine.Rect::get_height(UVar53,unaff_r5);
                          auVar54._4_12_ = extraout_var_00;
                          fStack_c8 = 0.0;
                          pvStack_cc = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar54._0_8_,extraout_var_00._4_4_,extraout_var_00._8_4_,
                                     &pvStack_cc);
                          pUVar40 = extraout_r0;
                          unaff_r6 = (UITextImage *)0x0;
                          unaff_r11 = (UITextImage *)0x0;
                          if (pUVar19 != (UIImage *)0x0) {
                            unaff_r5 = (NavigationBarUI *)0x0;
                            UIImage::SetSize(pUVar19,auVar54._0_8_,pvStack_cc);
                            unaff_r6 = (UITextImage *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
                            UVar58.g = (float)extraout_var_01._0_4_;
                            UVar58.b = (float)extraout_var_01._4_4_;
                            UVar58.a = (float)extraout_var_01._8_4_;
                            UVar58.r = extraout_s0;
                            UITextImage::_ctor(unaff_r6,(void *)0x0);
                            *(UITextImage **)((int)&__this_02->m_Position + 4) = unaff_r6;
                            pUVar40 = extraout_r0;
                            if (unaff_r6 != (UITextImage *)0x0) {
                              UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pUVar48,0,
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                 *(byte *)(*(int *)(*(int *)puVar3 + 0x50) + 5),
                                                 (void *)0x0);
                              puVar2 = PTR_DAT_0127ccd8;
                              unaff_r11 = *(UITextImage **)((int)&__this_02->m_Position + 4);
                              iVar14 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar14 + 0x60) == 0)) {
                                UVar58.r = (float)func_0x00e97f1c();
                                UVar58.g = (float)extraout_var_02._0_4_;
                                UVar58.b = (float)extraout_var_02._4_4_;
                                UVar58.a = (float)extraout_var_02._8_4_;
                                iVar14 = *(int *)puVar2;
                              }
                              pUVar40 = (UISpriteX *)puVar2;
                              if (unaff_r11 != (UITextImage *)0x0) {
                                pUVar40 = *(UISpriteX **)(*(int *)(iVar14 + 0x50) + 0xf8);
                                unaff_r5 = (NavigationBarUI *)0x0;
                                UITextImage::SetText
                                          (unaff_r11,*(System_String **)PTR_DAT_0127f154,
                                           *(System_String **)PTR_DAT_0127f184,UVar58,
                                           *(void **)(*(int *)(iVar14 + 0x50) + 0xf4));
                                unaff_r6 = *(UITextImage **)((int)&__this_02->m_Position + 4);
                                if (unaff_r6 != (UITextImage *)0x0) {
                                  UVar53 = UIImage::GetObjectRect
                                                     ((UIImage *)(auStack_ec + 0x10),unaff_r6);
                                  UITextImage::set_Rect(unaff_r6,UVar53,(void *)auStack_ec._16_4_);
                                  unaff_r5 = (NavigationBarUI *)
                                             func_0x00e919f4(*(undefined4 *)puVar43);
                                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                  *(NavigationBarUI **)&__this_02->m_TextureRect = unaff_r5;
                                  pUVar40 = pUStack_d0;
                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                    unaff_r11 = (UITextImage *)0x0;
                                    UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pUVar48,0,0x2b,
                                                       (void *)0x0);
                                    unaff_r6 = *(UITextImage **)&__this_02->m_TextureRect;
                                    if (unaff_r6 != (UITextImage *)0x0) {
                                      UVar53 = UIImage::GetObjectRect
                                                         ((UIImage *)auStack_ec,unaff_r6);
                                      UIImage::set_Rect((UIImage *)unaff_r6,UVar53,
                                                        (void *)auStack_ec._0_4_);
                                      unaff_r5 = (NavigationBarUI *)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                                      fVar41 = extraout_s0_00;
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
                                                      ((int)&__this_02->m_TextureRect + 4),fVar41,
                                                     (void *)0xc1000000);
                                          pUVar44 = *(UINumeric **)
                                                     ((int)&__this_02->m_TextureRect + 4);
                                          unaff_r5 = *(NavigationBarUI **)
                                                      (*(int *)(*(int *)puVar3 + 0x50) + 0x18);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          unaff_r11 = (UITextImage *)0x0;
                                          pSVar20 = System.Convert::ToString
                                                              ((void *)0x0,(int)unaff_r5,(void *)0x0
                                                              );
                                          unaff_r6 = (UITextImage *)0x0;
                                          if (pUVar44 != (UINumeric *)0x0) {
                                            UINumeric::SetNumeric
                                                      (pUVar44,(UnitUI *)pUVar18,1,pSVar20,
                                                       (void *)0x0);
                                            pUVar44 = *(UINumeric **)
                                                       ((int)&__this_02->m_TextureRect + 4);
                                            UVar53 = UnitUI::GetModulePositionRect
                                                               ((UnitUI *)(auStack_10c + 0x10),
                                                                (int)pUVar48,0,0,(void *)0x2c);
                                            unaff_r6 = (UITextImage *)0x0;
                                            if (pUVar44 != (UINumeric *)0x0) {
                                              UINumeric::set_Rect(pUVar44,UVar53,
                                                                  (void *)auStack_10c._16_4_);
                                              pUVar40 = (UISpriteX *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127d890);
                                              UIClickButton::_ctor
                                                        ((UIClickButton *)pUVar40,(void *)0x0);
                                              *(UISpriteX **)&__this_02->m_bScaleWithInt = pUVar40;
                                              InitStartGameBtn((ReadyGameMasterUI *)__this_02,
                                                               method_02);
                                              unaff_r5 = (NavigationBarUI *)
                                                         func_0x00e919f4(*(undefined4 *)
                                                                          PTR_DAT_0127ef9c);
                                              UIListPlayer::_ctor((UIListPlayer *)unaff_r5,
                                                                  (void *)0x0);
                                              __this_02->m_Rotation = (float)unaff_r5;
                                              unaff_r6 = (UITextImage *)puVar43;
                                              if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                UIListPlayer::Create
                                                          ((UIListPlayer *)unaff_r5,
                                                           (UnitUI *)pUVar48,(void *)0x0);
                                                AddDecorate((ReadyGameMasterUI *)__this_02,
                                                            (UnitUI *)pUVar48,method_08);
                                                ResetUIPlayer((ReadyGameMasterUI *)__this_02,
                                                              method_03);
                                                pUVar11 = (UIStateManager *)__this_02->m_ui;
                                                pUVar12 = extraout_r2;
                                                if (pUVar11 != (UIStateManager *)0x0) {
                                                  pUVar12 = pUVar11->m_UIManager;
                                                }
                                                if (pUVar11 != (UIStateManager *)0x0 &&
                                                    pUVar12 != (UIManager *)0x0) {
                                                  pUVar40 = (UISpriteX *)__this_02->m_moduleIdx;
                                                  func_0x00e97d5c(&fStack_68,6);
                                                  (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                  pUVar11 = (UIStateManager *)__this_02->m_ui;
                                                  pUVar12 = extraout_r2_00;
                                                  if (pUVar11 != (UIStateManager *)0x0) {
                                                    pUVar12 = pUVar11->m_UIManager;
                                                  }
                                                  if (pUVar11 != (UIStateManager *)0x0 &&
                                                      pUVar12 != (UIManager *)0x0) {
                                                    pUVar40 = *(UISpriteX **)&__this_02->m_Size;
                                                    func_0x00e97d5c(&fStack_68,6);
                                                    (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                    pvVar21 = __this_02->m_ui;
                                                    iVar14 = extraout_r2_01;
                                                    if (pvVar21 != (void *)0x0) {
                                                      iVar14 = *(int *)((int)pvVar21 + 0x24);
                                                    }
                                                    if (pvVar21 != (void *)0x0 && iVar14 != 0) {
                                                      pUVar40 = *(UISpriteX **)
                                                                 &__this_02->m_Position;
                                                      func_0x00e97d5c(&fStack_68,6);
                                                      (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                      pvVar21 = __this_02->m_ui;
                                                      iVar14 = extraout_r2_02;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar14 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      if (pvVar21 != (void *)0x0 && iVar14 != 0) {
                                                        pUVar40 = *(UISpriteX **)
                                                                   ((int)&__this_02->m_Position + 4)
                                                        ;
                                                        func_0x00e97d5c(&fStack_68,6);
                                                        (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                        pvVar21 = __this_02->m_ui;
                                                        iVar14 = extraout_r2_03;
                                                        if (pvVar21 != (void *)0x0) {
                                                          iVar14 = *(int *)((int)pvVar21 + 0x24);
                                                        }
                                                        if (pvVar21 != (void *)0x0 && iVar14 != 0) {
                                                          pUVar40 = *(UISpriteX **)
                                                                     ((int)&__this_02->m_Size + 4);
                                                          func_0x00e97d5c(&fStack_68,6);
                                                          (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                          pvVar21 = __this_02->m_ui;
                                                          iVar14 = extraout_r2_04;
                                                          if (pvVar21 != (void *)0x0) {
                                                            iVar14 = *(int *)((int)pvVar21 + 0x24);
                                                          }
                                                          if (pvVar21 != (void *)0x0 && iVar14 != 0)
                                                          {
                                                            pUVar40 = (UISpriteX *)
                                                                      ((UnityEngine_Rect *)
                                                                      &__this_02->m_bScaleWithInt)->
                                                                      m_XMin;
                                                            func_0x00e97d5c(&fStack_68,6);
                                                            (*(code *)*puStack_64)
                                                                      (fStack_68,pUVar40);
                                                            pvVar21 = __this_02->m_ui;
                                                            iVar14 = extraout_r2_05;
                                                            if (pvVar21 != (void *)0x0) {
                                                              iVar14 = *(int *)((int)pvVar21 + 0x24)
                                                              ;
                                                            }
                                                            if (pvVar21 != (void *)0x0 &&
                                                                iVar14 != 0) {
                                                              pUVar40 = (UISpriteX *)
                                                                        __this_02->m_Rotation;
                                                              func_0x00e97d5c(&fStack_68,6);
                                                              (*(code *)*puStack_64)
                                                                        (fStack_68,pUVar40);
                                                              pvVar21 = __this_02->m_ui;
                                                              iVar14 = extraout_r2_06;
                                                              if (pvVar21 != (void *)0x0) {
                                                                iVar14 = *(int *)((int)pvVar21 +
                                                                                 0x24);
                                                              }
                                                              if (pvVar21 != (void *)0x0 &&
                                                                  iVar14 != 0) {
                                                                pUVar40 = *(UISpriteX **)
                                                                           &__this_02->m_TextureRect
                                                                ;
                                                                func_0x00e97d5c(&fStack_68,6);
                                                                (*(code *)*puStack_64)
                                                                          (fStack_68,pUVar40);
                                                                pvVar21 = __this_02->m_ui;
                                                                iVar14 = extraout_r2_07;
                                                                if (pvVar21 != (void *)0x0) {
                                                                  iVar14 = *(int *)((int)pvVar21 +
                                                                                   0x24);
                                                                }
                                                                if (pvVar21 != (void *)0x0 &&
                                                                    iVar14 != 0) {
                                                                  pUVar18 = *(UIImage **)
                                                                             ((int)&__this_02->
                                                                                    m_TextureRect +
                                                                             4);
                                                                  func_0x00e97d5c(&fStack_68,6);
                                                                  (*(code *)*puStack_64)
                                                                            (fStack_68,pUVar18);
                                                                  pUVar40 = (UISpriteX *)
                                                                            __this_02->m_ui;
                                                                  unaff_r5 = (NavigationBarUI *)
                                                                             func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127ee68);
                                                  NetLoadingUI::_ctor((NetLoadingUI *)unaff_r5,
                                                                      (UIStateManager *)pUVar40,
                                                                      method_09);
                                                  __this_02->m_Layer = (int)unaff_r5;
                                                  if ((unaff_r5 != (NavigationBarUI *)0x0) &&
                                                     (NetLoadingUI::Create
                                                                ((NetLoadingUI *)unaff_r5,method_04)
                                                     , (float)__this_02->m_Layer != 0.0)) {
                                                    func_0x00e97d5c(&fStack_68,0xd);
                                                    (*(code *)*puStack_64)(fStack_68);
                                                    pvVar21 = __this_02->m_ui;
                                                    iVar14 = extraout_r2_08;
                                                    if (pvVar21 != (void *)0x0) {
                                                      iVar14 = *(int *)((int)pvVar21 + 0x28);
                                                    }
                                                    if (pvVar21 != (void *)0x0 && iVar14 != 0) {
                                                      fVar41 = (float)__this_02->m_Layer;
                                                      func_0x00e97d5c(&fStack_68,6);
                                                      (*(code *)*puStack_64)(fStack_68,fVar41);
                                                      pUVar40 = (UISpriteX *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar43);
                                                      UIImage::_ctor((UIImage *)pUVar40,(void *)0x0)
                                                      ;
                                                      *(UISpriteX **)
                                                       ((int)&__this_02->m_TextureRect + 8) =
                                                           pUVar40;
                                                      unaff_r5 = (NavigationBarUI *)PTR_DAT_0127cb14
                                                      ;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar22 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar22 != (GameApp *)0x0) &&
                                                         (pGVar23 = GameApp::GetGameMode
                                                                              (pGVar22,(void *)0x0),
                                                         pGVar23 != (GameMode *)0x0)) {
                                                        iVar14 = GameMode::get_ModePlay
                                                                           (pGVar23,(void *)0x0);
                                                        if (iVar14 == 1) {
                                                          pUVar18 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar18 != (UIImage *)0x0) {
                                                            UIImage::AddObject(pUVar18,(UnitUI *)
                                                                                       pUVar48,0,
                                                                               0x2f,(void *)0x0);
LAB_00201958:
                                                            unaff_r5 = (NavigationBarUI *)
                                                                       (__this_02->m_TextureRect).
                                                                       m_Width;
                                                            if (unaff_r5 != (NavigationBarUI *)0x0)
                                                            {
                                                              UVar53 = UIImage::GetObjectRect
                                                                                 ((UIImage *)
                                                                                  auStack_10c,
                                                                                  unaff_r5);
                                                              UIImage::set_Rect((UIImage *)unaff_r5,
                                                                                UVar53,(void *)
                                                  auStack_10c._0_4_);
                                                  unaff_r11 = (UITextImage *)0x0;
                                                  if ((__this_02->m_ui != (UnitUI *)0x0) &&
                                                     (unaff_r11 = (UITextImage *)puVar43,
                                                     __this_02->m_ui[1].vFrame != (Frame *)0x0)) {
                                                    pUVar40 = (UISpriteX *)
                                                              (__this_02->m_TextureRect).m_Width;
                                                    func_0x00e97d5c(&fStack_68,6);
                                                    (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar6 = UIConstant::Is16By9((void *)0x0,
                                                                                (void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)(uint)bVar6;
                                                    pRVar17 = Res2DManager::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pRVar17 != (Res2DManager *)0x0) {
                                                      pUVar40 = pRVar17->vUI;
                                                    }
                                                    unaff_r6 = (UITextImage *)puVar2;
                                                    if (pRVar17 != (Res2DManager *)0x0 &&
                                                        pUVar40 != (UISpriteX *)0x0) {
                                                      uVar24 = pUVar40->m_frameIdx;
                                                      if (unaff_r5 == (NavigationBarUI *)0x1) {
                                                        if (uVar24 < 0x17) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        pUVar25 = pUVar40->m_UV;
                                                        unaff_r5 = (NavigationBarUI *)
                                                                   UnityEngine.Screen::get_height
                                                                             ((void *)0x0,
                                                                              (void *)0x0);
                                                        iVar14 = *(int *)puVar2;
                                                        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                           (*(int *)(iVar14 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar14 = *(int *)puVar2;
                                                        }
                                                        uVar16 = *(undefined4 *)
                                                                  (*(int *)(iVar14 + 0x50) + 8);
                                                        fVar41 = *(float *)(*(int *)(iVar14 + 0x50)
                                                                           + 0xc);
                                                        pUVar40 = (UISpriteX *)
                                                                  UnityEngine.Screen::get_width
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        unaff_r6 = (UITextImage *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar43);
                                                        auVar55._12_4_ = 0;
                                                        auVar55._0_12_ = extraout_var_03;
                                                        auVar55 = auVar55 << 0x20;
                                                        UIImage::_ctor((UIImage *)unaff_r6,
                                                                       (void *)0x0);
                                                        (__this_02->m_Color).b = (float)unaff_r6;
                                                        uVar67 = FixedToFP(CONCAT44(unaff_r5,
                                                  unaff_r5),0,0,0,0x20);
                                                  auVar56._8_8_ = auVar55._8_8_;
                                                  auVar56._0_8_ =
                                                       FloatVectorMult(uVar67,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar16),2,0x20);
                                                  uVar67 = FixedToFP(CONCAT44(pUVar40,pUVar40),0,0,0
                                                                     ,0x20);
                                                  auVar57._4_12_ = auVar56._4_12_;
                                                  auVar57._0_4_ = (float)auVar56._0_8_ / fVar41;
                                                  uVar67 = FloatVectorSub(auVar57._0_8_,uVar67,2,
                                                                          0x20);
                                                  uVar67 = FloatVectorAbsolute(uVar67,4);
                                                  uVar67 = FPToFixed(uVar67,0,0,3,0x20);
                                                  iVar14 = (int)uVar67 / 2;
                                                  uVar67 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  unaff_r8 = (UISpriteX *)puVar2;
                                                  if (unaff_r6 != (UITextImage *)0x0) {
                                                    pUVar40 = (UISpriteX *)0x0;
                                                    UIImage::AddObject((UIImage *)unaff_r6,pUVar25,0
                                                                       ,(void *)0x0);
                                                    pUVar18 = (UIImage *)(__this_02->m_Color).b;
                                                    UVar58 = UnityEngine.Color::get_black
                                                                       (apvStack_11c,(void *)0x0);
                                                    unaff_r5 = (NavigationBarUI *)0x0;
                                                    if (pUVar18 != (UIImage *)0x0) {
                                                      uVar67 = FloatVectorMult(uVar67,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar18,UVar58,apvStack_11c[0]);
                                                  unaff_r6 = (UITextImage *)uVar67;
                                                  pUVar18 = (UIImage *)(__this_02->m_Color).b;
                                                  uStack_120 = 0;
                                                  pvStack_124 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar58._0_8_,UVar58.b,UVar58.a,
                                                             &pvStack_124);
                                                  unaff_r5 = (NavigationBarUI *)0x0;
                                                  if (pUVar18 != (UIImage *)0x0) {
                                                    pUVar40 = (UISpriteX *)0x0;
                                                    UIImage::SetSize(pUVar18,UVar58._0_8_,
                                                                     pvStack_124);
                                                    unaff_r5 = (NavigationBarUI *)
                                                               (__this_02->m_Color).b;
                                                    auVar59._0_8_ = UVar58._0_8_;
                                                    auVar59._8_8_ =
                                                         FloatVectorMult(uVar67,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar60._4_12_ = auVar59._4_12_;
                                                    auVar60._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_08._0_8_ =
                                                         FloatVectorMult(auVar60._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_08.m_Width = (float)(int)auVar59._8_8_;
                                                    __this_08.m_Height =
                                                         (float)(int)((ulonglong)auVar59._8_8_ >>
                                                                     0x20);
                                                    pvStack_134 = pvVar33;
                                                    pUStack_130 = pUVar65;
                                                    pUStack_12c = pUVar38;
                                                    pvStack_128 = pvVar30;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_08,left,top,width_02,height,
                                                               &pvStack_134);
                                                    if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                      UIImage::set_Rect((UIImage *)unaff_r5,
                                                                        __this_08,pvStack_134);
                                                      pUVar26 = __this_02->m_ui;
                                                      pvVar21 = extraout_r2_09;
                                                      if (pUVar26 != (UnitUI *)0x0) {
                                                        pvVar21 = pUVar26[1].vModule;
                                                      }
                                                      if (pUVar26 != (UnitUI *)0x0 &&
                                                          pvVar21 != (void *)0x0) {
                                                        pUVar40 = (UISpriteX *)
                                                                  (__this_02->m_Color).b;
                                                        func_0x00e97d5c(&fStack_68,6);
                                                        (*(code *)*puStack_64)(fStack_68,pUVar40);
                                                        pUVar18 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar43);
                                                        UIImage::_ctor(pUVar18,(void *)0x0);
                                                        (__this_02->m_Color).b = (float)pUVar18;
                                                        unaff_r5 = (NavigationBarUI *)0x0;
                                                        if (pUVar18 != (UIImage *)0x0) {
                                                          pUVar40 = (UISpriteX *)0x0;
                                                          UIImage::AddObject(pUVar18,pUVar25,0,
                                                                             (void *)0x0);
                                                          pUVar18 = (UIImage *)
                                                                    (__this_02->m_Color).b;
                                                          UVar58 = UnityEngine.Color::get_black
                                                                             (apvStack_144,
                                                                              (void *)0x0);
                                                          unaff_r5 = (NavigationBarUI *)0x0;
                                                          if (pUVar18 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar18,UVar58,
                                                                              apvStack_144[0]);
                                                            pUVar18 = (UIImage *)
                                                                      (__this_02->m_Color).b;
                                                            fStack_148 = 0.0;
                                                            pvStack_14c = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar58._0_8_,UVar58.b,
                                                                       UVar58.a,&pvStack_14c);
                                                            unaff_r5 = (NavigationBarUI *)0x0;
                                                            if (pUVar18 != (UIImage *)0x0) {
                                                              pUVar40 = (UISpriteX *)0x0;
                                                              UIImage::SetSize(pUVar18,UVar58._0_8_,
                                                                               pvStack_14c);
                                                              unaff_r5 = (NavigationBarUI *)
                                                                         (__this_02->m_Color).b;
                                                              uVar67 = FloatVectorMult(uVar67,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar61._4_12_ = UVar58._4_12_;
                                                  auVar61._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar62._12_4_ = UVar58.a;
                                                  auVar62._0_8_ = auVar61._0_8_;
                                                  auVar62._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_09._0_8_ =
                                                       FloatVectorAdd(uVar67,auVar62._0_8_,2);
                                                  __this_09._8_8_ =
                                                       FloatVectorMult(auVar62._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_16c._16_4_ = pvVar33;
                                                  auStack_16c._20_4_ = pUVar65;
                                                  auStack_16c._24_4_ = pUVar38;
                                                  auStack_16c._28_4_ = pvVar30;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_09,left_00,top_00,width_03,
                                                             height_00,auStack_16c + 0x10);
                                                  if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                    UIImage::set_Rect((UIImage *)unaff_r5,__this_09,
                                                                      (void *)auStack_16c._16_4_);
                                                    if (__this_02->m_ui != (UnitUI *)0x0) {
                                                      if (__this_02->m_ui[1].vModule != (void *)0x0)
                                                      goto LAB_00201c9a;
                                                      uVar24 = func_0x00e899f0();
                                                      pUVar48 = (UISpriteX *)puVar2;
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
                                                    if (uVar24 < 0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    unaff_r5 = (NavigationBarUI *)
                                                               (pUVar40->m_ClipRect).m_YMin;
                                                    if (unaff_r5 == (NavigationBarUI *)0x0) {
                                                      return;
                                                    }
                                                    unaff_r6 = (UITextImage *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                puVar43);
                                                    UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                                                    (__this_02->m_Color).b = (float)unaff_r6;
                                                    unaff_r8 = pUVar48;
                                                    if (unaff_r6 != (UITextImage *)0x0) {
                                                      unaff_r11 = (UITextImage *)0x0;
                                                      UIImage::AddObject((UIImage *)unaff_r6,
                                                                         (UnitUI *)unaff_r5,0,
                                                                         (void *)0x0);
                                                      unaff_r5 = (NavigationBarUI *)
                                                                 (__this_02->m_Color).b;
                                                      if (unaff_r5 != (NavigationBarUI *)0x0) {
                                                        UVar53 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_16c,
                                                                            unaff_r5);
                                                        UIImage::set_Rect((UIImage *)unaff_r5,UVar53
                                                                          ,(void *)auStack_16c._0_4_
                                                                         );
                                                        pUVar25 = __this_02->m_ui;
                                                        pvVar21 = extraout_r2_10;
                                                        if (pUVar25 != (UnitUI *)0x0) {
                                                          pvVar21 = pUVar25[1].vModule;
                                                        }
                                                        if (pUVar25 != (UnitUI *)0x0 &&
                                                            pvVar21 != (void *)0x0) {
LAB_00201c9a:
                                                          fVar41 = (__this_02->m_Color).b;
                                                          func_0x00e97d5c(&fStack_68,6);
                                                          (*(code *)*puStack_64)(fStack_68,fVar41);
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
                                                    pGVar22 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if ((pGVar22 != (GameApp *)0x0) &&
                                                       (pGVar23 = GameApp::GetGameMode
                                                                            (pGVar22,(void *)0x0),
                                                       pGVar23 != (GameMode *)0x0)) {
                                                      iVar14 = GameMode::get_ModePlay
                                                                         (pGVar23,(void *)0x0);
                                                      if (iVar14 == 2) {
                                                        pUVar18 = (UIImage *)
                                                                  (__this_02->m_TextureRect).m_Width
                                                        ;
                                                        if (pUVar18 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar18,(UnitUI *)
                                                                                     pUVar48,0,0x30,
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
                                                        pGVar22 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if ((pGVar22 != (GameApp *)0x0) &&
                                                           (pGVar23 = GameApp::GetGameMode
                                                                                (pGVar22,(void *)0x0
                                                                                ),
                                                           pGVar23 != (GameMode *)0x0)) {
                                                          iVar14 = GameMode::get_ModePlay
                                                                             (pGVar23,(void *)0x0);
                                                          if (iVar14 == 4) {
                                                            pUVar18 = (UIImage *)
                                                                      (__this_02->m_TextureRect).
                                                                      m_Width;
                                                            if (pUVar18 != (UIImage *)0x0) {
                                                              iVar14 = 0x34;
LAB_0020194e:
                                                              UIImage::AddObject(pUVar18,(UnitUI *)
                                                                                         pUVar48,0,
                                                                                 iVar14,(void *)0x0)
                                                              ;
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
                                                            pGVar22 = GameApp::GetInstance
                                                                                ((void *)0x0,
                                                                                 (void *)0x0);
                                                            if ((pGVar22 != (GameApp *)0x0) &&
                                                               (pGVar23 = GameApp::GetGameMode
                                                                                    (pGVar22,(void *
                                                  )0x0), pGVar23 != (GameMode *)0x0)) {
                                                    iVar14 = GameMode::get_ModePlay
                                                                       (pGVar23,(void *)0x0);
                                                    if (iVar14 == 5) {
                                                      pUVar18 = (UIImage *)
                                                                (__this_02->m_TextureRect).m_Width;
                                                      if (pUVar18 != (UIImage *)0x0) {
                                                        iVar14 = 0x32;
                                                        goto LAB_0020194e;
                                                      }
                                                    }
                                                    else {
                                                      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1)
                                                           != 0) &&
                                                         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar22 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar22 != (GameApp *)0x0) &&
                                                         (pGVar23 = GameApp::GetGameMode
                                                                              (pGVar22,(void *)0x0),
                                                         pGVar23 != (GameMode *)0x0)) {
                                                        iVar14 = GameMode::get_ModePlay
                                                                           (pGVar23,(void *)0x0);
                                                        if (iVar14 == 6) {
                                                          pUVar18 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar18 != (UIImage *)0x0) {
                                                            iVar14 = 0x33;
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
                                                          pGVar22 = GameApp::GetInstance
                                                                              ((void *)0x0,
                                                                               (void *)0x0);
                                                          if ((pGVar22 != (GameApp *)0x0) &&
                                                             (pGVar23 = GameApp::GetGameMode
                                                                                  (pGVar22,(void *)
                                                  0x0), pGVar23 != (GameMode *)0x0)) {
                                                    iVar14 = GameMode::get_ModePlay
                                                                       (pGVar23,(void *)0x0);
                                                    if (iVar14 == 3) {
                                                      pUVar18 = (UIImage *)
                                                                (__this_02->m_TextureRect).m_Width;
                                                      if (pUVar18 != (UIImage *)0x0) {
                                                        iVar14 = 0x35;
                                                        goto LAB_0020194e;
                                                      }
                                                    }
                                                    else {
                                                      if (((*(byte *)(*(int *)unaff_r5 + 0xad) & 1)
                                                           != 0) &&
                                                         (*(int *)(*(int *)unaff_r5 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar22 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if ((pGVar22 != (GameApp *)0x0) &&
                                                         (pGVar23 = GameApp::GetGameMode
                                                                              (pGVar22,(void *)0x0),
                                                         pGVar23 != (GameMode *)0x0)) {
                                                        iVar14 = GameMode::get_ModePlay
                                                                           (pGVar23,(void *)0x0);
                                                        if (iVar14 == 8) {
                                                          pUVar18 = (UIImage *)
                                                                    (__this_02->m_TextureRect).
                                                                    m_Width;
                                                          if (pUVar18 != (UIImage *)0x0) {
                                                            iVar14 = 0x31;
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
                                                          pGVar22 = GameApp::GetInstance
                                                                              ((void *)0x0,
                                                                               (void *)0x0);
                                                          if ((pGVar22 != (GameApp *)0x0) &&
                                                             (pGVar23 = GameApp::GetGameMode
                                                                                  (pGVar22,(void *)
                                                  0x0), pGVar23 != (GameMode *)0x0)) {
                                                    iVar14 = GameMode::get_ModePlay
                                                                       (pGVar23,(void *)0x0);
                                                    if (iVar14 != 9) goto LAB_00201958;
                                                    pUVar18 = (UIImage *)
                                                              (__this_02->m_TextureRect).m_Width;
                                                    if (pUVar18 != (UIImage *)0x0) {
                                                      iVar14 = 0x3a;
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
  fVar41 = (float)func_0x00e899f0();
  pUStack_194 = (UISpriteX *)(InitStartGameBtn + 1);
  __this_05 = (UIClickButton *)0x141e544;
  pUStack_1b0 = unaff_r8;
  pRStack_1ac = (ReadyGameMasterUI *)__this_02;
  pUStack_1a8 = unaff_r11;
  pUStack_1a4 = pUVar40;
  pNStack_1a0 = unaff_r5;
  pUStack_19c = unaff_r6;
  pppppuStack_198 = (undefined4 *****)&pppuStack_24;
  if (cRam0141e544 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar16;
    cRam0141e544 = '\x01';
  }
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    __this_05 = pRVar17->vUI;
  }
  if (pRVar17 != (Res2DManager *)0x0 && __this_05 != (UIClickButton *)0x0) {
    if ((uint)__this_05->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UISpriteX *)(__this_05->m_ClipRect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 != (GameApp *)0x0) &&
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar23,(void *)0x0);
      __this_05 = (UIClickButton *)PTR_DAT_0127eeb4;
      unaff_r6 = *(UITextImage **)((int)fVar41 + 0x24);
      iVar14 = *(int *)PTR_DAT_0127eeb4;
      if (bVar6) {
        if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 8);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this_02,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar41 + 0x24) != (UIButtonBase *)0x0) {
            __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0xc);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar41 + 0x24),1,(UnitUI *)unaff_r8,0,__this_02,
                       (void *)0x0);
            __this_05 = *(UIClickButton **)((int)fVar41 + 0x24);
            if (__this_05 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar53 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1c0,(int)__this_05,(void *)0x0);
              UIClickButton::set_Rect(__this_05,UVar53,apvStack_1c0[0]);
              __this_02 = pUStack_1b4;
              if (*(UIControl **)((int)fVar41 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar41 + 0x3c),false,(void *)0x0);
                pUVar27 = *(UIControl **)((int)fVar41 + 0x40);
                if (pUVar27 != (UIControl *)0x0) {
                  bVar6 = false;
LAB_00201eb4:
                  UIControl::set_Visible(pUVar27,bVar6,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UITextImage *)0x0) {
          unaff_r11 = (UITextImage *)0x0;
          __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0x10);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,__this_02,(void *)0x0);
          if (*(UIButtonBase **)((int)fVar41 + 0x24) != (UIButtonBase *)0x0) {
            __this_02 = *(UISpriteX **)(*(int *)(*(int *)__this_05 + 0x50) + 0x14);
            UIButtonBase::AddObject
                      (*(UIButtonBase **)((int)fVar41 + 0x24),1,(UnitUI *)unaff_r8,0,__this_02,
                       (void *)0x0);
            __this_05 = *(UIClickButton **)((int)fVar41 + 0x24);
            if (__this_05 != (UIClickButton *)0x0) {
              unaff_r11 = (UITextImage *)0x0;
              UVar53 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_1d0,(int)__this_05,(void *)0x0);
              UIClickButton::set_Rect(__this_05,UVar53,apvStack_1d0[0]);
              __this_02 = pUStack_1c4;
              if (*(UIControl **)((int)fVar41 + 0x3c) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)((int)fVar41 + 0x3c),true,(void *)0x0);
                pUVar27 = *(UIControl **)((int)fVar41 + 0x40);
                if (pUVar27 != (UIControl *)0x0) {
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
  uVar67 = func_0x00e899f0();
  pUVar48 = (UISpriteX *)((ulonglong)uVar67 >> 0x20);
  pUVar40 = (UISpriteX *)uVar67;
  uStack_1dc = 0x201ec7;
  pFVar45 = (FrUIText *)0x141e548;
  fStack_1ec = fVar41;
  pUStack_1e8 = __this_05;
  pUStack_1e4 = unaff_r6;
  ppppppuStack_1e0 = &pppppuStack_198;
  if (cRam0141e548 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e548 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_07 = pFVar45;
  if ((pGVar22 != (GameApp *)0x0) &&
     (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(pGVar23,(void *)0x0);
    __this_07 = (FrUIText *)PTR_DAT_0127cb14;
    if (bVar6) {
      pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
      pUVar18 = (UIImage *)0x0;
      if (pUVar28 != (UIListPlayer *)0x0) {
        pUVar18 = pUVar28->m_decorate;
      }
      __this_07 = pFVar45;
      if (pUVar28 != (UIListPlayer *)0x0 && pUVar18 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar18,(UnitUI *)pUVar48,0,0x27,4,(void *)0x0);
        pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
        if (pUVar28 != (UIListPlayer *)0x0) {
          pUVar40 = (UISpriteX *)pUVar28->m_decorate;
        }
        if (pUVar28 != (UIListPlayer *)0x0 && pUVar40 != (UISpriteX *)0x0) {
          UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_21c + 0x20),pUVar40);
          goto LAB_002020ac;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar22 != (GameApp *)0x0) &&
         (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
        iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
        if (iVar14 == 4) {
LAB_00202070:
          pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
          pUVar18 = (UIImage *)0x0;
          if (pUVar28 != (UIListPlayer *)0x0) {
            pUVar18 = pUVar28->m_decorate;
          }
          if (pUVar28 != (UIListPlayer *)0x0 && pUVar18 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar18,(UnitUI *)pUVar48,1,8,8,(void *)0x0);
            pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
            if (pUVar28 != (UIListPlayer *)0x0) {
              pUVar40 = (UISpriteX *)pUVar28->m_decorate;
            }
            if (pUVar28 != (UIListPlayer *)0x0 && pUVar40 != (UISpriteX *)0x0) {
              UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_21c + 0x10),pUVar40);
              auStack_21c._32_4_ = auStack_21c._16_4_;
LAB_002020ac:
              UIImage::set_Rect((UIImage *)pUVar40,UVar53,(void *)auStack_21c._32_4_);
              return;
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar22 != (GameApp *)0x0) &&
             (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
            iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
            if (iVar14 == 5) goto LAB_00202070;
            if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar22 != (GameApp *)0x0) &&
               (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
              iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
              if (iVar14 == 8) goto LAB_00202070;
              if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar22 != (GameApp *)0x0) &&
                 (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0))
              {
                iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
                if (iVar14 == 9) goto LAB_00202070;
                pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
                pUVar18 = (UIImage *)0x0;
                if (pUVar28 != (UIListPlayer *)0x0) {
                  pUVar18 = pUVar28->m_decorate;
                }
                if (pUVar28 != (UIListPlayer *)0x0 && pUVar18 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar18,(UnitUI *)pUVar48,2,8,4,(void *)0x0);
                  pUVar28 = (UIListPlayer *)pUVar40->m_Rotation;
                  if (pUVar28 != (UIListPlayer *)0x0) {
                    pUVar40 = (UISpriteX *)pUVar28->m_decorate;
                  }
                  if (pUVar28 != (UIListPlayer *)0x0 && pUVar40 != (UISpriteX *)0x0) {
                    UVar53 = UIImage::GetObjectRect((UIImage *)auStack_21c,pUVar40);
                    auStack_21c._32_4_ = auStack_21c._0_4_;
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
  fVar41 = (float)func_0x00e899f0();
  uStack_228 = ResetUIPlayer + 1;
  puVar43 = (undefined *)0x141e54c;
  pUStack_234 = pUVar40;
  pUStack_230 = pUVar48;
  pppppppuStack_22c = &ppppppuStack_1e0;
  if (cRam0141e54c == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141e54c = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 == (GameApp *)0x0) ||
     (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pUVar29 = (UISpriteX *)func_0x00e899f0();
    fStack_238 = 2.951097e-39;
    pppppppuVar47 = &pppppppuStack_23c;
    puVar50 = auStackY_390 + 0x80;
    pvStack_270 = pvVar33;
    pUStack_26c = pUVar65;
    pUStack_268 = pUVar38;
    pvStack_264 = pvVar30;
    pUStack_254 = unaff_r8;
    pUStack_250 = __this_02;
    pUStack_24c = unaff_r11;
    fStack_248 = fVar41;
    puStack_244 = puVar43;
    pFStack_240 = __this_07;
    pppppppuStack_23c = &pppppppuStack_22c;
    if (cRam0141e540 == '\0') {
      uVar16 = func_0x00e8e7f8(0x148);
      *(undefined4 *)PTR_DAT_0127d224 = uVar16;
      uVar16 = func_0x00e8e7f8(0x392);
      *(undefined4 *)PTR_DAT_0127d3ac = uVar16;
      uVar16 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
      uVar16 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
      uVar16 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
      uVar16 = func_0x00e8e7f8(0xd);
      __this_07 = (FrUIText *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar16;
      uVar16 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar16;
      uVar16 = func_0x00e8f1d0(0x4a6);
      *(undefined4 *)PTR_DAT_0127f07c = uVar16;
      uVar16 = func_0x00e8f1d0(0x4eb);
      *(undefined4 *)PTR_DAT_0127f188 = uVar16;
      uVar16 = func_0x00e8f1d0(0x4ec);
      *(undefined4 *)PTR_DAT_0127f18c = uVar16;
      uVar16 = func_0x00e8f1d0(0x4ed);
      *(undefined4 *)PTR_DAT_0127f190 = uVar16;
      uVar16 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar16;
      uVar16 = func_0x00e8f1d0(0x4ee);
      cRam0141e540 = '\x01';
      *(undefined4 *)PTR_DAT_0127f194 = uVar16;
    }
    pvVar33 = (void *)0x0;
    fVar41 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pUVar38 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar66 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UStack_288 = (UnityEngine_Vector2)((ulonglong)(uint)fVar41 << 0x20);
    UStack_280.y = fVar66;
    UStack_280.x = (float)pUVar38;
    sStack_28c = 0;
    pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar48 = (UISpriteX *)&pvStack_270;
    if (pRVar17 != (Res2DManager *)0x0) {
      pUVar48 = pRVar17->vUI;
    }
    pUVar40 = (UISpriteX *)0x141e540;
    unaff_r8 = pUVar29;
    if (pRVar17 != (Res2DManager *)0x0 && pUVar48 != (UISpriteX *)0x0) {
      if ((uint)pUVar48->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UISpriteX *)pUVar48->m_Rotation;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pUVar48 = pRVar17->vUI;
      }
      __this_02 = ui;
      if (pRVar17 != (Res2DManager *)0x0 && pUVar48 != (UISpriteX *)0x0) {
        if ((uint)pUVar48->m_frameIdx < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_07 = (FrUIText *)PTR_DAT_0127d224;
        pUVar18 = (UIImage *)(pUVar48->m_Color).g;
        pFVar45 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (UITextImage *)0x0;
        FrUIText::_ctor(pFVar45,(void *)0x0);
        (pUVar29->m_TextureRect).m_Height = (float)pFVar45;
        pFVar45 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor((UINumeric *)pFVar45,(void *)0x0);
        *(FrUIText **)&pUVar29->m_FlipX = pFVar45;
        pFVar45 = (FrUIText *)func_0x00e919f4(__this_07->klass);
        FrUIText::_ctor(pFVar45,(void *)0x0);
        (pUVar29->m_Color).r = (float)pFVar45;
        pUVar40 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)pUVar40,(void *)0x0);
        (pUVar29->m_Color).g = (float)pUVar40;
        pUVar48 = ui;
        if (ui != (UISpriteX *)0x0) {
          value = UnitUI::GetModulePositionRect((UnitUI *)&UStack_29c,(int)ui,0,0,(void *)0x36);
          UStack_288 = UStack_29c;
          UVar4 = UStack_288;
          UStack_280 = UStack_294;
          UVar5 = UStack_280;
          pFVar45 = (FrUIText *)(pUVar29->m_TextureRect).m_Height;
          pUVar40 = (UISpriteX *)&UStack_29c;
          if (pFVar45 != (FrUIText *)0x0) {
            UStack_288.x = UStack_29c.x;
            method_00 = UStack_288.x;
            UStack_280.y = UStack_294.y;
            pUVar48 = (UISpriteX *)UStack_280.y;
            UStack_288 = UVar4;
            UStack_280 = UVar5;
            FrUIText::set_Rect(pFVar45,value,(void *)method_00);
            pFVar45 = (FrUIText *)(pUVar29->m_TextureRect).m_Height;
            pUVar40 = (UISpriteX *)0x0;
            if (pFVar45 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar45,2,(void *)0x0);
              puVar43 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                value.m_XMin = (float)func_0x00e97f1c();
                value.m_YMin = (float)extraout_var_04._0_4_;
                value.m_Width = (float)extraout_var_04._4_4_;
                value.m_Height = (float)extraout_var_04._8_4_;
              }
              pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar31 != (Lobby *)0x0) {
                bVar7 = Lobby::get_WinCondition(pLVar31,(void *)0x0);
                puVar3 = PTR_DAT_0127ccd8;
                __this_07 = (FrUIText *)(pUVar29->m_TextureRect).m_Height;
                iVar14 = *(int *)PTR_DAT_0127ccd8;
                if (bVar7 == 1) {
                  if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0))
                  {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_05._0_4_;
                    value.m_Width = (float)extraout_var_05._4_4_;
                    value.m_Height = (float)extraout_var_05._8_4_;
                    iVar14 = *(int *)puVar3;
                  }
                  iVar14 = *(int *)(iVar14 + 0x50);
                  __this_02 = *(UISpriteX **)(iVar14 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar14 + 0x188);
                  pUVar48 = *(UISpriteX **)(iVar14 + 0x18c);
                  pUVar40 = *(UISpriteX **)(iVar14 + 400);
                  UnityEngine.Rect::get_width(value,&UStack_288);
                  if (__this_07 != (FrUIText *)0x0) {
                    __this_10._8_8_ = extraout_var_06._4_8_;
                    __this_10.m_YMin = (float)extraout_r0_00;
                    __this_10.m_XMin = (float)extraout_r0_00;
                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_10,
                                  width,__this_02);
                    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
                      __this_10.m_XMin = (float)func_0x00e97f1c();
                      __this_10.m_YMin = (float)extraout_var_07._0_4_;
                      __this_10.m_Width = (float)extraout_var_07._4_4_;
                      __this_10.m_Height = (float)extraout_var_07._8_4_;
                    }
                    pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar31 != (Lobby *)0x0) {
                      sStack_28c = Lobby::get_WinValue(pLVar31,(void *)0x0);
                      if (*(FrUIText **)&pUVar29->m_FlipX != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle
                                  ((UINumeric *)*(FrUIText **)&pUVar29->m_FlipX,0,(void *)0x0);
                        if (*(FrUIText **)&pUVar29->m_FlipX != (FrUIText *)0x0) {
                          unaff_r11 = (UITextImage *)0x0;
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)*(FrUIText **)&pUVar29->m_FlipX,__this_10.m_XMin,
                                     (void *)0xc0e00000);
                          pFVar45 = *(FrUIText **)&pUVar29->m_FlipX;
                          pSVar20 = System.Int16::ToString
                                              ((short)(UISpriteX *)&pvStack_270 + -0x1c,(void *)0x0)
                          ;
                          pUVar40 = (UISpriteX *)0x0;
                          if (pFVar45 != (FrUIText *)0x0) {
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar45,(UnitUI *)pUVar18,0,pSVar20,(void *)0x0)
                            ;
                            pUVar48 = *(UISpriteX **)&pUVar29->m_FlipX;
                            __this_11.m_XMin =
                                 UnityEngine.Rect::get_xMax(__this_10,(UISpriteX *)&UStack_288);
                            __this_11.m_YMin = (float)extraout_var_08._0_4_;
                            __this_11.m_Width = (float)extraout_var_08._4_4_;
                            __this_11.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_11,(UISpriteX *)&UStack_288);
                            __this_12._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0x4120000041200000,2);
                            __this_12._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                                0xc1000000c1000000,2);
                            pvStack_2ac = pvVar33;
                            fStack_2a8 = fVar41;
                            pUStack_2a4 = pUVar38;
                            fStack_2a0 = fVar66;
                            UnityEngine.Rect::_ctor
                                      (__this_12,left_01,top_01,width_04,height_01,&pvStack_2ac);
                            pUVar40 = (UISpriteX *)&UStack_288;
                            __this_07 = extraout_r0_01;
                            __this_02 = (UISpriteX *)0x41c80000;
                            if (pUVar48 != (UISpriteX *)0x0) {
                              pvVar33 = pvStack_2ac;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)pUVar48,__this_12,pvVar33);
                              unaff_r11 = (UITextImage *)0x0;
                              value_00 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_2d4,(int)ui,0,0,(void *)0x37);
                              UStack_288.x = (float)auStack_2d4._0_4_;
                              UStack_288.y = (float)auStack_2d4._4_4_;
                              UVar4 = UStack_288;
                              UStack_280.x = (float)auStack_2d4._8_4_;
                              UStack_280.y = (float)auStack_2d4._12_4_;
                              UVar5 = UStack_280;
                              pFVar45 = (FrUIText *)(pUVar29->m_Color).r;
                              pUVar40 = (UISpriteX *)auStack_2d4;
                              unaff_r8 = pUVar29;
                              __this_02 = (UISpriteX *)0x37;
                              if (pFVar45 != (FrUIText *)0x0) {
                                UStack_288.x = auStack_2d4._0_4_;
                                fVar41 = UStack_288.x;
                                UStack_280.y = auStack_2d4._12_4_;
                                __this_02 = (UISpriteX *)UStack_280.y;
                                UStack_288 = UVar4;
                                UStack_280 = UVar5;
                                FrUIText::set_Rect(pFVar45,value_00,(void *)fVar41);
                                pFVar45 = (FrUIText *)(pUVar29->m_Color).r;
                                if (pFVar45 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(pFVar45,2,(void *)0x0);
                                  __this_07 = (FrUIText *)(pUVar29->m_Color).r;
                                  iVar14 = *(int *)puVar3;
                                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar14 + 0x60) == 0)) {
                                    value_00.m_XMin = (float)func_0x00e97f1c();
                                    value_00.m_YMin = (float)extraout_var_14._0_4_;
                                    value_00.m_Width = (float)extraout_var_14._4_4_;
                                    value_00.m_Height = (float)extraout_var_14._8_4_;
                                    iVar14 = *(int *)puVar3;
                                  }
                                  iVar14 = *(int *)(iVar14 + 0x50);
                                  unaff_r8 = (UISpriteX *)0x0;
                                  __this_02 = *(UISpriteX **)(iVar14 + 0x184);
                                  unaff_r11 = *(UITextImage **)(iVar14 + 0x188);
                                  pUVar40 = *(UISpriteX **)(iVar14 + 0x18c);
                                  pUVar48 = *(UISpriteX **)(iVar14 + 400);
                                  UnityEngine.Rect::get_width(value_00,&UStack_288);
                                  if (__this_07 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_15._4_8_;
                                    color_00.g = (float)extraout_r0_06;
                                    color_00.r = (float)extraout_r0_06;
                                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,__this_02);
                                    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    pUVar48 = pUVar29;
                                    pUVar40 = ui;
                                    if (pLVar31 != (Lobby *)0x0) {
                                      bVar7 = Lobby::get_AutoBalance(pLVar31,(void *)0x0);
                                      pUVar18 = (UIImage *)(pUVar29->m_Color).g;
                                      if (pUVar18 != (UIImage *)0x0) {
                                        if (bVar7 == 1) {
                                          iVar14 = 0x38;
                                        }
                                        else {
                                          iVar14 = 0x39;
                                        }
                                        UIImage::AddObject(pUVar18,(UnitUI *)ui,0,iVar14,(void *)0x0
                                                          );
                                        pUVar40 = (UISpriteX *)(pUVar29->m_Color).g;
                                        if (pUVar40 != (UISpriteX *)0x0) {
                                          unaff_r11 = (UITextImage *)0x0;
                                          UVar53 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_2e4,pUVar40);
                                          UIImage::set_Rect((UIImage *)pUVar40,UVar53,
                                                            (void *)auStack_2e4._0_4_);
                                          pUVar11 = (UIStateManager *)pUVar29->m_ui;
                                          pUVar12 = extraout_r2_11;
                                          if (pUVar11 != (UIStateManager *)0x0) {
                                            pUVar12 = pUVar11->m_UIManager;
                                          }
                                          __this_02 = (UISpriteX *)auStack_2e4._12_4_;
                                          if (pUVar11 != (UIStateManager *)0x0 &&
                                              pUVar12 != (UIManager *)0x0) {
                                            pUVar40 = (UISpriteX *)(pUVar29->m_TextureRect).m_Height
                                            ;
                                            func_0x00e97d5c(&fStack_278,6);
                                            (*(code *)*puStack_274)(fStack_278,pUVar40);
                                            pUVar11 = (UIStateManager *)pUVar29->m_ui;
                                            pUVar12 = extraout_r2_12;
                                            if (pUVar11 != (UIStateManager *)0x0) {
                                              pUVar12 = pUVar11->m_UIManager;
                                            }
                                            if (pUVar11 != (UIStateManager *)0x0 &&
                                                pUVar12 != (UIManager *)0x0) {
                                              pUVar40 = *(UISpriteX **)&pUVar29->m_FlipX;
                                              func_0x00e97d5c(&fStack_278,6);
                                              (*(code *)*puStack_274)(fStack_278,pUVar40);
                                              pUVar11 = (UIStateManager *)pUVar29->m_ui;
                                              pUVar12 = extraout_r2_13;
                                              if (pUVar11 != (UIStateManager *)0x0) {
                                                pUVar12 = pUVar11->m_UIManager;
                                              }
                                              if (pUVar11 != (UIStateManager *)0x0 &&
                                                  pUVar12 != (UIManager *)0x0) {
                                                pUVar40 = (UISpriteX *)(pUVar29->m_Color).r;
                                                func_0x00e97d5c(&fStack_278,6);
                                                (*(code *)*puStack_274)(fStack_278,pUVar40);
                                                pUVar11 = (UIStateManager *)pUVar29->m_ui;
                                                pUVar12 = extraout_r2_14;
                                                if (pUVar11 != (UIStateManager *)0x0) {
                                                  pUVar12 = pUVar11->m_UIManager;
                                                }
                                                if (pUVar11 != (UIStateManager *)0x0 &&
                                                    pUVar12 != (UIManager *)0x0) {
                                                  pUVar18 = (UIImage *)(pUVar29->m_Color).g;
                                                  func_0x00e97d5c(&fStack_278,6);
                                                  (*(code *)*puStack_274)(fStack_278,pUVar18);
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
                  if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0))
                  {
                    value.m_XMin = (float)func_0x00e97f1c();
                    value.m_YMin = (float)extraout_var_09._0_4_;
                    value.m_Width = (float)extraout_var_09._4_4_;
                    value.m_Height = (float)extraout_var_09._8_4_;
                    iVar14 = *(int *)puVar3;
                  }
                  iVar14 = *(int *)(iVar14 + 0x50);
                  __this_02 = *(UISpriteX **)(iVar14 + 0x184);
                  unaff_r11 = *(UITextImage **)(iVar14 + 0x188);
                  pUVar48 = *(UISpriteX **)(iVar14 + 0x18c);
                  pUVar40 = *(UISpriteX **)(iVar14 + 400);
                  UnityEngine.Rect::get_width(value,&UStack_288);
                  if (__this_07 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_10._4_8_;
                    color.g = (float)extraout_r0_03;
                    color.r = (float)extraout_r0_03;
                    FrUIText::Set(__this_07,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,__this_02);
                    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_11;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar31 != (Lobby *)0x0) {
                      sVar8 = Lobby::get_WinValue(pLVar31,(void *)0x0);
                      auVar63._4_12_ = color._4_12_;
                      auVar63._0_4_ = 0x42700000;
                      uVar67 = FixedToFP(CONCAT44((int)sVar8,(int)sVar8),0,0,0,0x20);
                      uVar67 = FloatVectorMult(uVar67,auVar63._0_8_,2,0x20);
                      auVar64._8_8_ = color._8_8_;
                      auVar64._0_8_ = FPToFixed(uVar67,0,0,3,0x20);
                      __this_07 = (FrUIText *)auVar64._0_8_;
                      if ((int)__this_07 < 0) {
                        __this_07 = (FrUIText *)0x0;
                      }
                      if (*(FrUIText **)&pUVar29->m_FlipX != (FrUIText *)0x0) {
                        UINumeric::set_AlignStyle
                                  ((UINumeric *)*(FrUIText **)&pUVar29->m_FlipX,0,(void *)0x0);
                        if (*(FrUIText **)&pUVar29->m_FlipX != (FrUIText *)0x0) {
                          iVar14 = (int)((longlong)(int)__this_07 * -0x77777777 +
                                         (ZEXT48(__this_07) << 0x20) >> 0x20);
                          __this_02 = (UISpriteX *)((iVar14 >> 5) - (iVar14 >> 0x1f));
                          UINumeric::set_SpacingOffsetX
                                    ((UINumeric *)*(FrUIText **)&pUVar29->m_FlipX,auVar64._0_4_,
                                     (void *)0xc0e00000);
                          unaff_r11 = (UITextImage *)PTR_DAT_0127c318;
                          pFVar45 = *(FrUIText **)&pUVar29->m_FlipX;
                          pUStack_2b0 = __this_02;
                          pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pUStack_2b0);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pUVar48 = (UISpriteX *)PTR_DAT_0127f190;
                          __this_07 = (FrUIText *)((int)__this_07 + (int)__this_02 * -0x3c);
                          pUVar40 = (UISpriteX *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar30,(void *)0x0);
                          pFStack_2b4 = __this_07;
                          pvVar30 = (void *)func_0x00e91990(unaff_r11->klass,&pFStack_2b4);
                          __this_13.m_YMin = (float)extraout_var_12._0_4_;
                          __this_13.m_Width = (float)extraout_var_12._4_4_;
                          __this_13.m_Height = (float)extraout_var_12._8_4_;
                          __this_13.m_XMin = extraout_s0_01;
                          pSVar20 = System.String::Format
                                              ((void *)0x0,pUVar48->klass,pvVar30,(void *)0x0);
                          pSVar20 = System.String::Concat
                                              ((void *)0x0,(System_String *)pUVar40,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar20,
                                               (void *)0x0);
                          unaff_r8 = (UISpriteX *)0x0;
                          if (pFVar45 != (FrUIText *)0x0) {
                            unaff_r11 = (UITextImage *)0x0;
                            UINumeric::SetNumeric
                                      ((UINumeric *)pFVar45,(UnitUI *)pUVar18,0,pSVar20,(void *)0x0)
                            ;
                            pUVar40 = (UISpriteX *)&UStack_288;
                            pUVar48 = *(UISpriteX **)&pUVar29->m_FlipX;
                            __this_14.m_XMin = UnityEngine.Rect::get_xMax(__this_13,pUVar40);
                            __this_14.m_YMin = (float)extraout_var_13._0_4_;
                            __this_14.m_Width = (float)extraout_var_13._4_4_;
                            __this_14.m_Height = (float)extraout_var_13._8_4_;
                            UnityEngine.Rect::get_yMin(__this_14,pUVar40);
                            __this_02 = (UISpriteX *)0x41c80000;
                            __this_12._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                0x4120000041200000,2);
                            __this_12._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                                0xc1000000c1000000,2);
                            pvStack_2c4 = pvVar33;
                            fStack_2c0 = fVar41;
                            pUStack_2bc = pUVar38;
                            fStack_2b8 = fVar66;
                            UnityEngine.Rect::_ctor
                                      (__this_12,left_02,top_02,width_05,height_02,&pvStack_2c4);
                            __this_07 = extraout_r0_04;
                            unaff_r8 = pUVar29;
                            if (pUVar48 != (UISpriteX *)0x0) {
                              pvVar33 = pvStack_2c4;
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
    pcVar51 = (code *)0x202aa9;
    func_0x00e899f0();
    fVar41 = (float)-(int)__this_07;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    *(code **)(puVar50 + -4) = pcVar51;
    *(undefined4 ********)(puVar50 + -8) = pppppppuVar47;
    *(FrUIText **)(puVar50 + -0xc) = __this_07;
    *(UISpriteX **)(puVar50 + -0x10) = pUVar40;
    *(UISpriteX **)(puVar50 + -0x14) = pUVar48;
    *(UITextImage **)(puVar50 + -0x18) = unaff_r11;
    *(UISpriteX **)(puVar50 + -0x1c) = __this_02;
    *(UISpriteX **)(puVar50 + -0x20) = unaff_r8;
    puVar49 = puVar50 + -0x5c;
    *(float *)(puVar50 + -0x3c) = fVar41;
    pUVar48 = (UISpriteX *)0x141e550;
    if (cRam0141e550 == '\0') {
      uVar16 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
      uVar16 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar16;
      uVar16 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
      uVar16 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
      uVar16 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
      uVar16 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
      cRam0141e550 = '\x01';
    }
    pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar17 != (Res2DManager *)0x0) {
      pUVar48 = pRVar17->vUI;
    }
    if (pRVar17 != (Res2DManager *)0x0 && pUVar48 != (UISpriteX *)0x0) {
      if ((uint)pUVar48->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar28 = (UIListPlayer *)pUVar48->m_Rotation;
      *(UIListPlayer **)(puVar50 + -0x44) = pUVar28;
      if (pUVar28 == (UIListPlayer *)0x0) {
        return;
      }
      if (*(UIListPlayer **)(*(int *)(puVar50 + -0x3c) + 0x28) == (UIListPlayer *)0x0) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar50 + -0x3c) + 0x28),(void *)0x0);
      pUVar48 = (UISpriteX *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar31 != (Lobby *)0x0) {
        pRVar32 = Lobby::GetCurrentRoom(pLVar31,(void *)0x0);
        pvVar33 = extraout_r1_02;
        if (pRVar32 == (Room *)0x0) goto LAB_00202e68;
        *(UISpriteX **)(puVar50 + -0x54) = pUVar48;
        pvVar33 = Room::GetAllPlayers(pRVar32,(void *)0x0);
        *(void **)(puVar50 + -0x40) = pvVar33;
        *(int *)(puVar50 + -0x4c) = (int)pvVar33 + 0x10;
        unaff_r11 = (UITextImage *)0x0;
        pUVar48 = (UISpriteX *)0x0;
        *(undefined **)(puVar50 + -0x48) = PTR_DAT_0127efa8;
        __this_02 = (UISpriteX *)PTR_DAT_0127d3a0;
        *(undefined **)(puVar50 + -0x50) = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar50 + -0x48));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
          pUVar40 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor((UIImage *)pUVar40,(void *)0x0);
          if (unaff_r8 != (UISpriteX *)0x0) {
            (unaff_r8->m_TextureRect).m_XMin = (float)pUVar40;
          }
          if (unaff_r8 == (UISpriteX *)0x0 || pUVar40 == (UISpriteX *)0x0) goto LAB_00202e76;
          __this_07 = (FrUIText *)0x0;
          *(undefined4 *)(puVar50 + -0x5c) = 0;
          UIImage::AddObject((UIImage *)pUVar40,*(UnitUI **)(puVar50 + -0x44),0,
                             (int)((int)&(pUVar48->m_Position).y + 1),*(void **)(puVar50 + -0x5c));
          pUVar18 = (UIImage *)(unaff_r8->m_TextureRect).m_XMin;
          pUVar40 = (UISpriteX *)0x0;
          if (pUVar18 == (UIImage *)0x0) goto LAB_00202e76;
          UVar53 = UIImage::GetObjectRect((UIImage *)(puVar50 + -0x38),pUVar18);
          *(undefined4 *)(puVar50 + -0x5c) = *(undefined4 *)(puVar50 + -0x2c);
          *(undefined4 *)(puVar50 + -0x58) = 0;
          UIImage::set_Rect(pUVar18,UVar53,*(void **)(puVar50 + -0x38));
          pUVar18 = (UIImage *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor(pUVar18,(void *)0x0);
          (unaff_r8->m_TextureRect).m_YMin = (float)pUVar18;
          pUVar40 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
          UIImage::_ctor((UIImage *)pUVar40,(void *)0x0);
          (unaff_r8->m_Color).b = (float)pUVar40;
          UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar48,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)(*(int *)(puVar50 + -0x3c) + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(puVar50 + -0x28,0x11);
          color_01.r = (float)(*(code *)**(undefined4 **)(puVar50 + -0x24))
                                        (*(undefined4 *)(puVar50 + -0x28),unaff_r8);
          color_01.g = (float)extraout_var_16._0_4_;
          color_01.b = (float)extraout_var_16._4_4_;
          color_01.a = (float)extraout_var_16._8_4_;
          if ((*(int *)(puVar50 + -0x40) != 0) &&
             ((int)pUVar48 < (int)*(UISpriteX **)(*(int *)(puVar50 + -0x40) + 0xc))) {
            if (*(UISpriteX **)(*(int *)(puVar50 + -0x40) + 0xc) <= pUVar48) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_17._0_4_;
              color_01.b = (float)extraout_var_17._4_4_;
              color_01.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)(*(int *)(puVar50 + -0x4c) + (int)pUVar48 * 4) != 0) {
              pUVar28 = *(UIListPlayer **)(*(int *)(puVar50 + -0x3c) + 0x28);
              if (*(UISpriteX **)(*(int *)(puVar50 + -0x40) + 0xc) <= pUVar48) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_18._0_4_;
                color_01.b = (float)extraout_var_18._4_4_;
                color_01.a = (float)extraout_var_18._8_4_;
              }
              pUVar40 = (UISpriteX *)0x0;
              if (pUVar28 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar39 = *(RoomPlayer **)(*(int *)(puVar50 + -0x4c) + (int)pUVar48 * 4);
              *(undefined4 *)(puVar50 + -0x5c) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar28,(int)pUVar48,*(UnitUI **)(puVar50 + -0x44),pRVar39,
                         *(void **)(puVar50 + -0x5c));
              pUVar40 = (UISpriteX *)(unaff_r8->m_Color).b;
              iVar14 = **(int **)(puVar50 + -0x50);
              if (((*(byte *)(iVar14 + 0xad) & 1) == 0) || (*(int *)(iVar14 + 0x60) != 0)) {
                unaff_r8 = *(UISpriteX **)(puVar50 + -0x3c);
              }
              else {
                unaff_r8 = *(UISpriteX **)(puVar50 + -0x3c);
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_19._0_4_;
                color_01.b = (float)extraout_var_19._4_4_;
                color_01.a = (float)extraout_var_19._8_4_;
                iVar14 = **(int **)(puVar50 + -0x50);
              }
              __this_07 = *(FrUIText **)(*(int *)(iVar14 + 0x50) + 0x254);
              if (__this_07 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((UISpriteX *)__this_07->m_Id <= pUVar48) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_20._0_4_;
                color_01.b = (float)extraout_var_20._4_4_;
                color_01.a = (float)extraout_var_20._8_4_;
              }
              if (pUVar40 == (UISpriteX *)0x0) goto LAB_00202e76;
              pvVar33 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_07->klass);
              *(undefined4 *)(puVar50 + -0x5c) =
                   *(undefined4 *)((int)(&__this_07->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
              *(undefined4 *)(puVar50 + -0x58) = 0;
              UIImage::SetColor((UIImage *)pUVar40,color_01,pvVar33);
              *(UISpriteX **)(puVar50 + -0x3c) = unaff_r8;
            }
          }
          __this_07 = (FrUIText *)0x0;
          pUVar48 = (UISpriteX *)((int)&pUVar48->klass + 1);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
        } while ((int)pUVar48 < 6);
        pUVar48 = *(UISpriteX **)(puVar50 + -0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar22 != (GameApp *)0x0) &&
           (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
          iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
          pvVar33 = pUVar48->klass;
          pUVar48 = *(UISpriteX **)(*(int *)(puVar50 + -0x3c) + 0x18);
          if (iVar14 == 1) {
            if (((*(ushort *)((int)pvVar33 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar31 != (Lobby *)0x0) {
              pUVar40 = (UISpriteX *)0x0;
              bVar7 = Lobby::GetCurrentRoomMapID(pLVar31,(void *)0x0);
              uVar24 = (uint)bVar7;
              if (pUVar48 != (UISpriteX *)0x0) {
                *(undefined4 *)(puVar50 + -0x5c) = 0;
                pUVar38 = *(UnitUI **)(puVar50 + -0x44);
                iVar15 = 3;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)pUVar48,pUVar38,iVar15,uVar24,
                                    *(void **)(puVar50 + -0x5c));
                pvVar33 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(*(ReadyGameMasterUI **)(puVar50 + -0x3c),pvVar33);
                return;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar33 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar31 != (Lobby *)0x0) {
              bVar7 = Lobby::GetCurrentRoomMapID(pLVar31,(void *)0x0);
              __this_07 = (FrUIText *)PTR_DAT_0127cb44;
              pUVar40 = (UISpriteX *)(uint)bVar7;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar48 != (UISpriteX *)0x0) {
                iVar15 = 4;
                iVar14 = *(int *)(*(int *)(*(int *)__this_07 + 0x50) + 100);
                *(undefined4 *)(puVar50 + -0x5c) = 0;
                pUVar38 = *(UnitUI **)(puVar50 + -0x44);
                uVar24 = (int)pUVar40 - iVar14;
                goto LAB_00202e64;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    fVar41 = (float)func_0x00e899f0();
    pppppppuVar47 = (undefined4 *******)(puVar50 + -8);
    pcVar51 = (code *)0x202e7b;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    *(code **)(puVar49 + -4) = pcVar51;
    *(undefined4 ********)(puVar49 + -8) = pppppppuVar47;
    *(FrUIText **)(puVar49 + -0xc) = __this_07;
    *(UISpriteX **)(puVar49 + -0x10) = pUVar40;
    *(UISpriteX **)(puVar49 + -0x14) = pUVar48;
    *(UITextImage **)(puVar49 + -0x18) = unaff_r11;
    *(UISpriteX **)(puVar49 + -0x1c) = __this_02;
    *(UISpriteX **)(puVar49 + -0x20) = unaff_r8;
    puVar50 = puVar49 + -0x68;
    *(float *)(puVar49 + -0x4c) = fVar41;
    pUVar48 = (UISpriteX *)0x141e558;
    if (cRam0141e558 == '\0') {
      uVar16 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
      uVar16 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar16;
      uVar16 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
      uVar16 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
      uVar16 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
      cRam0141e558 = '\x01';
    }
    pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar17 != (Res2DManager *)0x0) {
      pUVar48 = pRVar17->vUI;
    }
    if (pRVar17 != (Res2DManager *)0x0 && pUVar48 != (UISpriteX *)0x0) {
      if ((uint)pUVar48->m_frameIdx < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar28 = (UIListPlayer *)pUVar48->m_Rotation;
      *(UIListPlayer **)(puVar49 + -0x50) = pUVar28;
      if ((pUVar28 == (UIListPlayer *)0x0) ||
         (*(UIListPlayer **)(*(int *)(puVar49 + -0x4c) + 0x28) == (UIListPlayer *)0x0)) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar49 + -0x4c) + 0x28),(void *)0x0);
      pUVar48 = (UISpriteX *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar31 != (Lobby *)0x0) {
        *(UISpriteX **)(puVar49 + -0x60) = pUVar48;
        pUVar40 = (UISpriteX *)0x0;
        pRVar32 = Lobby::GetCurrentRoom(pLVar31,(void *)0x0);
        if (pRVar32 == (Room *)0x0) {
          return;
        }
        __this_07 = Room::GetAllPlayers(pRVar32,(void *)0x0);
        *(UnityEngine_Rect **)(puVar49 + -0x58) = &__this_07->m_Rect;
        unaff_r8 = (UISpriteX *)0x0;
        *(undefined **)(puVar49 + -0x54) = PTR_DAT_0127efa8;
        unaff_r11 = (UITextImage *)PTR_DAT_0127d3a0;
        *(undefined **)(puVar49 + -0x5c) = PTR_DAT_0127ccd8;
        do {
          __this_02 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar49 + -0x54));
          UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)__this_02,(void *)0x0);
          pUVar48 = (UISpriteX *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pUVar48,(void *)0x0);
          if (__this_02 != (UISpriteX *)0x0) {
            (__this_02->m_TextureRect).m_XMin = (float)pUVar48;
          }
          if (__this_02 == (UISpriteX *)0x0 || pUVar48 == (UISpriteX *)0x0) goto LAB_002031e8;
          *(undefined4 *)(puVar49 + -0x68) = 0;
          UIImage::AddObject((UIImage *)pUVar48,*(UnitUI **)(puVar49 + -0x50),1,(int)unaff_r8,
                             *(void **)(puVar49 + -0x68));
          pUVar18 = (UIImage *)(__this_02->m_TextureRect).m_XMin;
          pUVar48 = (UISpriteX *)0x0;
          if (pUVar18 == (UIImage *)0x0) goto LAB_002031e8;
          UVar53 = UIImage::GetObjectRect((UIImage *)(puVar49 + -0x38),pUVar18);
          *(undefined4 *)(puVar49 + -0x68) = *(undefined4 *)(puVar49 + -0x2c);
          *(undefined4 *)(puVar49 + -100) = 0;
          UIImage::set_Rect(pUVar18,UVar53,*(void **)(puVar49 + -0x38));
          pUVar18 = (UIImage *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor(pUVar18,(void *)0x0);
          (__this_02->m_TextureRect).m_YMin = (float)pUVar18;
          pUVar48 = (UISpriteX *)func_0x00e919f4(unaff_r11->klass);
          UIImage::_ctor((UIImage *)pUVar48,(void *)0x0);
          (__this_02->m_Color).b = (float)pUVar48;
          UIControl::set_Id((UIControl *)__this_02,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
          pUVar11 = (UIStateManager *)(__this_02->m_TextureRect).m_XMin;
          if (pUVar11 == (UIStateManager *)0x0) goto LAB_002031e8;
          UVar53 = UIImage::get_Rect((UIImage *)(puVar49 + -0x48),pUVar11);
          pUVar48 = *(UISpriteX **)(puVar49 + -0x3c);
          *(UISpriteX **)(puVar49 + -0x68) = pUVar48;
          *(undefined4 *)(puVar49 + -100) = 0;
          UIControl::set_Rect((UIControl *)__this_02,UVar53,*(void **)(puVar49 + -0x48));
          if (*(int *)(*(int *)(puVar49 + -0x4c) + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(puVar49 + -0x28,0x11);
          color_02.r = (float)(*(code *)**(undefined4 **)(puVar49 + -0x24))
                                        (*(undefined4 *)(puVar49 + -0x28),__this_02);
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
            if (*(int *)(*(int *)(puVar49 + -0x58) + (int)unaff_r8 * 4) != 0) {
              pUVar28 = *(UIListPlayer **)(*(int *)(puVar49 + -0x4c) + 0x28);
              if ((UISpriteX *)__this_07->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_23._0_4_;
                color_02.b = (float)extraout_var_23._4_4_;
                color_02.a = (float)extraout_var_23._8_4_;
              }
              pUVar48 = (UISpriteX *)0x0;
              if (pUVar28 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar39 = *(RoomPlayer **)(*(int *)(puVar49 + -0x58) + (int)unaff_r8 * 4);
              *(undefined4 *)(puVar49 + -0x68) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar28,(int)unaff_r8,*(UnitUI **)(puVar49 + -0x50),pRVar39,
                         *(void **)(puVar49 + -0x68));
              __this_02 = (UISpriteX *)(__this_02->m_Color).b;
              iVar14 = **(int **)(puVar49 + -0x5c);
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_26._0_4_;
                  color_02.b = (float)extraout_var_26._4_4_;
                  color_02.a = (float)extraout_var_26._8_4_;
                  iVar14 = **(int **)(puVar49 + -0x5c);
                }
                pUVar48 = *(UISpriteX **)(*(int *)(iVar14 + 0x50) + 600);
                if (pUVar48 == (UISpriteX *)0x0) goto LAB_002031e8;
                if (pUVar48->m_frameIdx == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_27._0_4_;
                  color_02.b = (float)extraout_var_27._4_4_;
                  color_02.a = (float)extraout_var_27._8_4_;
                }
                if (__this_02 == (UISpriteX *)0x0) goto LAB_002031e8;
                pUVar42 = (UnityEngine_Rect *)&pUVar48->m_moduleIdx;
              }
              else {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_24._0_4_;
                  color_02.b = (float)extraout_var_24._4_4_;
                  color_02.a = (float)extraout_var_24._8_4_;
                  iVar14 = **(int **)(puVar49 + -0x5c);
                }
                pUVar48 = *(UISpriteX **)(*(int *)(iVar14 + 0x50) + 600);
                if (pUVar48 == (UISpriteX *)0x0) goto LAB_002031e8;
                if ((uint)pUVar48->m_frameIdx < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_25._0_4_;
                  color_02.b = (float)extraout_var_25._4_4_;
                  color_02.a = (float)extraout_var_25._8_4_;
                }
                if (__this_02 == (UISpriteX *)0x0) goto LAB_002031e8;
                pUVar42 = (UnityEngine_Rect *)&(pUVar48->m_Position).y;
              }
              method_06 = (UITextImage *)pUVar42->m_XMin;
              *(NetLoadingUI **)(puVar49 + -0x68) = (NetLoadingUI *)pUVar42->m_Height;
              *(undefined4 *)(puVar49 + -100) = 0;
              UIImage::SetColor((UIImage *)__this_02,color_02,method_06);
            }
          }
          unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        pUVar48 = *(UISpriteX **)(*(int *)(puVar49 + -0x4c) + 0x18);
        if (((*(byte *)(**(int **)(puVar49 + -0x60) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)(puVar49 + -0x60) + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar31 != (Lobby *)0x0) {
          bVar7 = Lobby::GetCurrentRoomMapID(pLVar31,(void *)0x0);
          pUVar40 = (UISpriteX *)PTR_DAT_0127cb44;
          __this_07 = (FrUIText *)(uint)bVar7;
          iVar14 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)pUVar40;
          }
          if (pUVar48 != (UISpriteX *)0x0) {
            iVar15 = *(int *)(*(int *)(iVar14 + 0x50) + 0x60);
            iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 100);
            *(undefined4 *)(puVar49 + -0x68) = 0;
            UIImage::SetTexture((UIImage *)pUVar48,*(UnitUI **)(puVar49 + -0x50),5,
                                (int)((int)__this_07 + (-iVar14 - iVar15)),
                                *(void **)(puVar49 + -0x68));
            return;
          }
        }
      }
    }
LAB_002031e8:
    fVar41 = (float)func_0x00e899f0();
    pppppppuVar47 = (undefined4 *******)(puVar49 + -8);
    pcVar51 = ResetUIPlayerForFFA + 1;
  }
  else {
    bVar6 = GameMode::IsCoopMode(pGVar23,(void *)0x0);
    puVar43 = PTR_DAT_0127cb14;
    if (bVar6) {
      puVar50 = auStack_21c + -8;
      pUVar48 = pUStack_234;
      pUVar40 = pUStack_230;
      pppppppuVar47 = pppppppuStack_22c;
      pcVar51 = uStack_228;
      goto ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
    if (iVar14 == 4) {
LAB_00202258:
      puVar49 = auStack_21c + -8;
      pUVar48 = pUStack_234;
      pUVar40 = pUStack_230;
      pppppppuVar47 = pppppppuStack_22c;
      pcVar51 = uStack_228;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
    if (iVar14 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
    if (iVar14 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar14 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
    if (iVar14 == 9) goto LAB_00202258;
    puVar50 = auStack_21c + -8;
    pUVar48 = pUStack_234;
    pUVar40 = pUStack_230;
    pppppppuVar47 = pppppppuStack_22c;
    pcVar51 = uStack_228;
  }
  *(code **)(puVar50 + -4) = pcVar51;
  *(undefined4 ********)(puVar50 + -8) = pppppppuVar47;
  *(FrUIText **)(puVar50 + -0xc) = __this_07;
  *(UISpriteX **)(puVar50 + -0x10) = pUVar40;
  *(UISpriteX **)(puVar50 + -0x14) = pUVar48;
  *(UITextImage **)(puVar50 + -0x18) = unaff_r11;
  *(UISpriteX **)(puVar50 + -0x1c) = __this_02;
  *(UISpriteX **)(puVar50 + -0x20) = unaff_r8;
  *(float *)(puVar50 + -0x40) = fVar41;
  pUVar18 = (UIImage *)0x141e554;
  if (cRam0141e554 == '\0') {
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar16;
    uVar16 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
    cRam0141e554 = '\x01';
  }
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    pUVar18 = pRVar17->vUI;
  }
  if (pRVar17 != (Res2DManager *)0x0 && pUVar18 != (UIImage *)0x0) {
    if ((uint)pUVar18->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar41 = (pUVar18->m_ClipRect).m_YMin;
    *(float *)(puVar50 + -0x44) = fVar41;
    if ((fVar41 == 0.0) ||
       (*(UIListPlayer **)(*(int *)(puVar50 + -0x40) + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar50 + -0x40) + 0x28),(void *)0x0);
    pUVar18 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar31 != (Lobby *)0x0) {
      *(UIImage **)(puVar50 + -0x54) = pUVar18;
      pRVar32 = Lobby::GetCurrentRoom(pLVar31,(void *)0x0);
      if (pRVar32 == (Room *)0x0) {
        return;
      }
      pvVar33 = Room::GetAllPlayers(pRVar32,(void *)0x0);
      *(void **)(puVar50 + -0x3c) = pvVar33;
      *(int *)(puVar50 + -0x4c) = (int)pvVar33 + 0x10;
      unaff_r11 = (UITextImage *)0x0;
      pUVar18 = (UIImage *)0x0;
      *(undefined **)(puVar50 + -0x48) = PTR_DAT_0127efa8;
      __this_02 = (UISpriteX *)PTR_DAT_0127d3a0;
      *(undefined **)(puVar50 + -0x50) = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (UISpriteX *)func_0x00e919f4(**(undefined4 **)(puVar50 + -0x48));
        UIListPlayer.UIPlayerIcon::_ctor((UIListPlayer_UIPlayerIcon *)unaff_r8,(void *)0x0);
        pUVar40 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor((UIImage *)pUVar40,(void *)0x0);
        if (unaff_r8 != (UISpriteX *)0x0) {
          (unaff_r8->m_TextureRect).m_XMin = (float)pUVar40;
        }
        if (unaff_r8 == (UISpriteX *)0x0 || pUVar40 == (UISpriteX *)0x0) goto LAB_00203516;
        __this_07 = (FrUIText *)0x0;
        *(undefined4 *)(puVar50 + -0x5c) = 0;
        UIImage::AddObject((UIImage *)pUVar40,*(UnitUI **)(puVar50 + -0x44),2,(int)pUVar18,
                           *(void **)(puVar50 + -0x5c));
        pUVar48 = (UISpriteX *)(unaff_r8->m_TextureRect).m_XMin;
        pUVar40 = (UISpriteX *)0x0;
        if (pUVar48 == (UISpriteX *)0x0) goto LAB_00203516;
        UVar53 = UIImage::GetObjectRect((UIImage *)(puVar50 + -0x38),pUVar48);
        *(undefined4 *)(puVar50 + -0x5c) = *(undefined4 *)(puVar50 + -0x2c);
        *(undefined4 *)(puVar50 + -0x58) = 0;
        UIImage::set_Rect((UIImage *)pUVar48,UVar53,*(void **)(puVar50 + -0x38));
        pUVar19 = (UIImage *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor(pUVar19,(void *)0x0);
        ((UnityEngine_Vector2 *)&(unaff_r8->m_TextureRect).m_YMin)->x = (float)pUVar19;
        pUVar40 = (UISpriteX *)func_0x00e919f4(__this_02->klass);
        UIImage::_ctor((UIImage *)pUVar40,(void *)0x0);
        (unaff_r8->m_Color).b = (float)pUVar40;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar18,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)(*(int *)(puVar50 + -0x40) + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c(puVar50 + -0x28,0x11);
        color_03.r = (float)(*(code *)**(undefined4 **)(puVar50 + -0x24))
                                      (*(undefined4 *)(puVar50 + -0x28),unaff_r8);
        color_03.g = (float)extraout_var_28._0_4_;
        color_03.b = (float)extraout_var_28._4_4_;
        color_03.a = (float)extraout_var_28._8_4_;
        if ((*(int *)(puVar50 + -0x3c) != 0) &&
           ((int)pUVar18 < (int)*(UIImage **)(*(int *)(puVar50 + -0x3c) + 0xc))) {
          if (*(UIImage **)(*(int *)(puVar50 + -0x3c) + 0xc) <= pUVar18) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_29._0_4_;
            color_03.b = (float)extraout_var_29._4_4_;
            color_03.a = (float)extraout_var_29._8_4_;
          }
          if (*(int *)(*(int *)(puVar50 + -0x4c) + (int)pUVar18 * 4) != 0) {
            pUVar28 = *(UIListPlayer **)(*(int *)(puVar50 + -0x40) + 0x28);
            if (*(UIImage **)(*(int *)(puVar50 + -0x3c) + 0xc) <= pUVar18) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_30._0_4_;
              color_03.b = (float)extraout_var_30._4_4_;
              color_03.a = (float)extraout_var_30._8_4_;
            }
            pUVar40 = (UISpriteX *)0x0;
            if (pUVar28 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar39 = *(RoomPlayer **)(*(int *)(puVar50 + -0x4c) + (int)pUVar18 * 4);
            *(undefined4 *)(puVar50 + -0x5c) = 0;
            UIListPlayer::SetPlayerTexture
                      (pUVar28,(int)pUVar18,*(UnitUI **)(puVar50 + -0x44),pRVar39,
                       *(void **)(puVar50 + -0x5c));
            pUVar40 = (UISpriteX *)(unaff_r8->m_Color).b;
            iVar14 = **(int **)(puVar50 + -0x50);
            if (((*(byte *)(iVar14 + 0xad) & 1) == 0) || (*(int *)(iVar14 + 0x60) != 0)) {
              unaff_r8 = *(UISpriteX **)(puVar50 + -0x40);
            }
            else {
              unaff_r8 = *(UISpriteX **)(puVar50 + -0x40);
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_31._0_4_;
              color_03.b = (float)extraout_var_31._4_4_;
              color_03.a = (float)extraout_var_31._8_4_;
              iVar14 = **(int **)(puVar50 + -0x50);
            }
            __this_07 = *(FrUIText **)(*(int *)(iVar14 + 0x50) + 0x254);
            if (__this_07 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)__this_07->m_Id <= pUVar18) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_32._0_4_;
              color_03.b = (float)extraout_var_32._4_4_;
              color_03.a = (float)extraout_var_32._8_4_;
            }
            if (pUVar40 == (UISpriteX *)0x0) goto LAB_00203516;
            pvVar33 = *(void **)((int)&(unaff_r11->m_Rect).m_XMin + (int)&__this_07->klass);
            *(undefined4 *)(puVar50 + -0x5c) =
                 *(undefined4 *)((int)(&__this_07->klass + 3) + (int)&(unaff_r11->m_Rect).m_XMin);
            *(undefined4 *)(puVar50 + -0x58) = 0;
            UIImage::SetColor((UIImage *)pUVar40,color_03,pvVar33);
            *(UISpriteX **)(puVar50 + -0x40) = unaff_r8;
          }
        }
        __this_07 = (FrUIText *)0x0;
        pUVar18 = (UIImage *)((int)&pUVar18->klass + 1);
        unaff_r11 = (UITextImage *)&unaff_r11->m_Rect;
      } while ((int)pUVar18 < 8);
      pUVar18 = *(UIImage **)(*(int *)(puVar50 + -0x40) + 0x18);
      if (((*(byte *)(**(int **)(puVar50 + -0x54) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar50 + -0x54) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar31 != (Lobby *)0x0) {
        bVar7 = Lobby::GetCurrentRoomMapID(pLVar31,(void *)0x0);
        __this_07 = (FrUIText *)PTR_DAT_0127cb44;
        pUVar40 = (UISpriteX *)(uint)bVar7;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)__this_07;
        }
        if (pUVar18 != (UIImage *)0x0) {
          iVar15 = *(int *)(*(int *)(iVar14 + 0x50) + 0x60);
          iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 100);
          *(undefined4 *)(puVar50 + -0x5c) = 0;
          UIImage::SetTexture(pUVar18,*(UnitUI **)(puVar50 + -0x44),5,
                              (int)pUVar40 + (-iVar14 - iVar15),*(void **)(puVar50 + -0x5c));
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(puVar50 + -0x60) = 0x20351b;
  *(undefined1 **)(puVar50 + -100) = puVar50 + -8;
  if (*(int *)(iVar14 + 0x2c) != 0) {
    func_0x00e97d5c(puVar50 + -0x6c,0xd);
    (*(code *)**(undefined4 **)(puVar50 + -0x68))(*(undefined4 *)(puVar50 + -0x6c));
    return;
  }
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(puVar50 + -0x70) = 0x20353f;
  *(undefined1 **)(puVar50 + -0x74) = puVar50 + -100;
  *(UISpriteX **)(puVar50 + -0x78) = pUVar40;
  *(UIImage **)(puVar50 + -0x7c) = pUVar18;
  __this_06 = (StartGameRequest *)0x141e55c;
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
  pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar31 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar31,(void *)0x0);
    pUVar27 = *(UIControl **)(iVar14 + 0x24);
    if (pUVar27 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar27,true,(void *)0x0);
        iVar15 = *(int *)(iVar14 + 0x24);
        if (iVar15 != 0) {
          uVar37 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar15 + 0x21) = uVar37;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar27,false,(void *)0x0);
        iVar15 = *(int *)(iVar14 + 0x24);
        if (iVar15 != 0) {
          uVar37 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar67 = func_0x00e899f0();
  puVar43 = (undefined *)((ulonglong)uVar67 >> 0x20);
  *(undefined4 *)(puVar50 + -0x80) = 0x2035d9;
  *(undefined1 **)(puVar50 + -0x84) = puVar50 + -0x74;
  *(FrUIText **)(puVar50 + -0x88) = __this_07;
  *(undefined4 *)(puVar50 + -0x8c) = 0x141e55c;
  *(int *)(puVar50 + -0x90) = iVar14;
  *(UITextImage **)(puVar50 + -0x94) = unaff_r11;
  *(UISpriteX **)(puVar50 + -0x98) = __this_02;
  *(UISpriteX **)(puVar50 + -0x9c) = unaff_r8;
  *(int *)(puVar50 + -0xbc) = (int)uVar67;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar16;
    uVar16 = func_0x00e8e7f8(0x182);
    puVar43 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar16;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)(puVar50 + -0xa0) = 0;
  *(undefined4 *)(puVar50 + -0xa4) = 0;
  if (*(char *)(*(int *)(puVar50 + -0xbc) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 != (GameApp *)0x0) &&
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar23,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(puVar50 + -0xb0),(void *)0x0,(void *)0x0);
        iVar14 = *(int *)(puVar50 + -0xbc);
        unaff_r8 = (UISpriteX *)(puVar50 + -0xe4);
        pvVar33 = *(void **)(iVar14 + 0x30);
        uVar16 = *(undefined4 *)(iVar14 + 0x34);
        __this_07 = *(FrUIText **)(iVar14 + 0x38);
        SVar69._ticks = *(longlong *)(puVar50 + -0xb0);
        __this_06 = *(StartGameRequest **)(puVar50 + -0xa8);
        *(StartGameRequest **)(puVar50 + -0xe8) = __this_06;
        unaff_r8->klass = pvVar33;
        *(undefined4 *)(puVar50 + -0xe0) = uVar16;
        *(FrUIText **)(puVar50 + -0xdc) = __this_07;
        *(undefined4 *)(puVar50 + -0xd8) = 0;
        d1.kind = *(int *)(puVar50 + -0xe8);
        d1.ticks._ticks = SVar69._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(puVar50 + -0xb8),(void *)0x0,d1,
                   *(System_DateTime *)(puVar50 + -0xe4),*(void **)(puVar50 + -0xd8));
        *(undefined4 *)(puVar50 + -0xa0) = *(undefined4 *)(puVar50 + -0xb4);
        *(undefined4 *)(puVar50 + -0xa4) = *(undefined4 *)(puVar50 + -0xb8);
        pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar17 != (Res2DManager *)0x0) {
          __this_04 = pRVar17->vUI;
        }
        if (pRVar17 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar33 = extraout_r2_15;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar33 = extraout_r2_16;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UISpriteX *)0x0) {
          SVar69._ticks._4_4_ = 0;
          SVar69._ticks._0_4_ = puVar50 + -0xa4;
          System.TimeSpan::get_TotalSeconds(SVar69,pvVar33);
          puVar43 = PTR_DAT_0127eeb4;
          iVar14 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar43;
          }
          __this_07 = (FrUIText *)
                      UnityEngine.Mathf::Min
                                ((void *)0x0,
                                 (int)(longlong)(double)CONCAT44(SVar69._ticks._4_4_,extraout_r0_07)
                                 ,*(int *)(*(int *)(iVar14 + 0x50) + 0x18),(void *)0x0);
          pUVar44 = *(UINumeric **)(*(int *)(puVar50 + -0xbc) + 0x40);
          iVar14 = *(int *)(*(int *)(*(int *)puVar43 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_06 = (StartGameRequest *)0x0;
          pSVar20 = System.Convert::ToString((void *)0x0,iVar14 - (int)__this_07,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar44 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)(puVar50 + -0xe8) = 0;
          UINumeric::SetNumeric(pUVar44,(UnitUI *)unaff_r8,1,pSVar20,*(void **)(puVar50 + -0xe8));
          pvVar33 = extraout_r2_17;
        }
        __this_15._ticks._4_4_ = 0;
        __this_15._ticks._0_4_ = puVar50 + -0xa4;
        System.TimeSpan::get_TotalSeconds(__this_15,pvVar33);
        __this_07 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar14 = *(int *)PTR_DAT_0127eeb4;
        pvVar33 = (void *)(uint)*(byte *)(iVar14 + 0xad);
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
           (pvVar33 = *(void **)(iVar14 + 0x60), pvVar33 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)__this_07;
          pvVar33 = extraout_r1_04;
        }
        dVar68 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_08;
        __this_06 = __this_15._ticks._4_4_;
        if (dVar68 <= (double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_08)) {
          StartGame(*(ReadyGameMasterUI **)(puVar50 + -0xbc),pvVar33);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar33 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)(puVar50 + -0xd0) = pvVar33;
      if (pvVar33 != (void *)0x0) {
        unaff_r11 = (UITextImage *)((int)pvVar33 + 0x2c);
        unaff_r8 = (UISpriteX *)0x0;
        do {
          if ((int)*(UISpriteX **)((int)pvVar33 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UISpriteX **)((int)pvVar33 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = *(int *)(*(int *)(puVar50 + -0xbc) + 8);
          if (iVar14 == 0) break;
          *(float *)(puVar50 + -0xc0) = unaff_r11[-1].m_NormalColor.a;
          *(float *)(puVar50 + -0xc4) = unaff_r11[-1].m_PressedColor.r;
          *(float *)(puVar50 + -200) = unaff_r11[-1].m_PressedColor.g;
          __this_02 = (UISpriteX *)unaff_r11[-1].m_PressedColor.b;
          __this_07 = (FrUIText *)unaff_r11[-1].m_offset.y;
          __this_06 = (StartGameRequest *)unaff_r11[-1].m_offset.x;
          __this_04 = (GetRoomDataRequest *)unaff_r11[-1].m_PressedColor.a;
          *(void **)(puVar50 + -0xcc) = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar14 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar14 = *(int *)(*(int *)(puVar50 + -0xbc) + 8);
            pUVar12 = (UIManager *)0x0;
            if (iVar14 != 0) {
              pUVar12 = *(UIManager **)(iVar14 + 0x24);
            }
            if (iVar14 == 0 || pUVar12 == (UIManager *)0x0) break;
            *(UISpriteX **)(puVar50 + -0xe8) = __this_02;
            *(GetRoomDataRequest **)(puVar50 + -0xe4) = __this_04;
            *(StartGameRequest **)(puVar50 + -0xe0) = __this_06;
            *(FrUIText **)(puVar50 + -0xdc) = __this_07;
            *(undefined4 *)(puVar50 + -0xd8) = *(undefined4 *)(puVar50 + -0xcc);
            *(undefined4 *)(puVar50 + -0xd4) = 0;
            touch.position.x = (float)*(undefined4 *)(puVar50 + -0xc4);
            touch.fingerId = *(undefined4 *)(puVar50 + -0xc0);
            touch.position.y = (float)*(undefined4 *)(puVar50 + -200);
            touch._12_20_ = *(undefined1 (*) [20])(puVar50 + -0xe8);
            UIManager::HandleInput(pUVar12,touch,*(void **)(puVar50 + -0xd4));
          }
          pvVar33 = *(void **)(puVar50 + -0xd0);
          unaff_r11 = (UITextImage *)&unaff_r11->m_Visible;
          unaff_r8 = (UISpriteX *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)(puVar50 + -0xbc) + 0xc) != '\0') {
      return;
    }
    bVar6 = Create(*(ReadyGameMasterUI **)(puVar50 + -0xbc),puVar43);
    puVar43 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)(*(int *)(puVar50 + -0xbc) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar31 != (Lobby *)0x0) {
      sVar8 = Lobby::GetCurrentRoomID(pLVar31,(void *)0x0);
      __this_06 = (StartGameRequest *)(int)sVar8;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,sVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar22 != (GameApp *)0x0) &&
         (pNVar34 = GameApp::GetNetworkManager(pGVar22,(void *)0x0),
         pNVar34 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar34,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(puVar50 + -0xec) = 0x2039b3;
  *(undefined1 **)(puVar50 + -0xf0) = puVar50 + -0x84;
  *(FrUIText **)(puVar50 + -0xf4) = __this_07;
  *(StartGameRequest **)(puVar50 + -0xf8) = __this_06;
  piVar52 = (int *)(puVar50 + -0xfc);
  *piVar52 = (int)__this_04;
  *(UISpriteX **)(puVar50 + -0x100) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar16;
    cRam0141e564 = '\x01';
  }
  puVar43 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar22 == (GameApp *)0x0) ||
     (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar23,(void *)0x0);
  if (bVar6) {
    __this_06 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_06,(void *)0x0);
    iVar15 = *(int *)puVar43;
    if ((*(byte *)(iVar15 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar15 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pNVar34 = GameApp::GetNetworkManager(pGVar22,(void *)0x0), pNVar34 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar15 = func_0x00e899f0();
      *(undefined4 *)(puVar50 + -0x104) = 0x203b51;
      *(undefined1 **)(puVar50 + -0x108) = puVar50 + -0xf0;
      *(FrUIText **)(puVar50 + -0x10c) = __this_07;
      *(StartGameRequest **)(puVar50 + -0x110) = __this_06;
      *(undefined **)(puVar50 + -0x114) = puVar43;
      *(UITextImage **)(puVar50 + -0x118) = unaff_r11;
      *(UISpriteX **)(puVar50 + -0x11c) = __this_02;
      *(int *)(puVar50 + -0x120) = iVar14;
      pvVar33 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar16 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar16;
        uVar16 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar16;
        uVar16 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar16;
      }
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pvVar33 = pRVar17->vUI;
      }
      if (pRVar17 != (Res2DManager *)0x0 && pvVar33 != (void *)0x0) {
        if (*(uint *)((int)pvVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar6 = *(int *)((int)pvVar33 + 0x28) == 0;
        pUVar27 = (UIControl *)0x0;
        if (!bVar6) {
          pUVar27 = *(UIControl **)(iVar15 + 0x28);
        }
        if (bVar6 || pUVar27 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar27,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar15 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar15 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar15 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar14 = *(int *)(iVar15 + 0x28);
          if (iVar14 != 0) {
            iVar46 = 0;
            *(undefined **)(puVar50 + -300) = PTR_DAT_0127c380;
            *(undefined **)(puVar50 + -0x130) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar14 + 0x50) == 0) break;
              func_0x00e97d5c(puVar50 + -0x128,0x14);
              iVar14 = (*(code *)**(undefined4 **)(puVar50 + -0x124))
                                 (*(undefined4 *)(puVar50 + -0x128));
              if (iVar14 <= iVar46) {
                return;
              }
              iVar35 = *(int *)(iVar15 + 0x28);
              iVar14 = extraout_r2_19;
              if (iVar35 != 0) {
                iVar14 = *(int *)(iVar35 + 0x50);
              }
              if (iVar35 == 0 || iVar14 == 0) break;
              func_0x00e97d5c(puVar50 + -0x128,0x1f);
              iVar14 = (*(code *)**(undefined4 **)(puVar50 + -0x124))
                                 (*(undefined4 *)(puVar50 + -0x128),iVar46);
              position.m_YMin = (float)extraout_var_33._0_4_;
              position.m_Width = (float)extraout_var_33._4_4_;
              position.m_Height = (float)extraout_var_33._8_4_;
              position.m_XMin = extraout_s0_02;
              if (iVar14 == 0) break;
              pSVar20 = *(System_String **)(iVar14 + 0x44);
              if (((*(byte *)(**(int **)(puVar50 + -300) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)(puVar50 + -300) + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_34._0_4_;
                position.m_Width = (float)extraout_var_34._4_4_;
                position.m_Height = (float)extraout_var_34._8_4_;
              }
              if (pSVar20 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar20,(System_String *)
                                         **(undefined4 **)(**(int **)(puVar50 + -300) + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar36 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar36 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar36 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar36,3,(void *)0x0);
                uVar16 = *(undefined4 *)(iVar14 + 0x44);
                pSVar20 = *(System_String **)(iVar14 + 0x48);
                pUVar36 = *(UnityEngine_GUIStyle **)(iVar14 + 0x4c);
                pvVar33 = *(void **)(iVar14 + 0x50);
                uVar9 = *(undefined4 *)(iVar14 + 0x54);
                iVar14 = x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(**(int **)(puVar50 + -0x130) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)(puVar50 + -0x130) + 0x60) == 0)) {
                  *(int *)(puVar50 + -0x140) = iVar14;
                  *(System_String **)(puVar50 + -0x134) = pSVar20;
                  *(UnityEngine_GUIStyle **)(puVar50 + -0x138) = pUVar36;
                  *(void **)(puVar50 + -0x13c) = pvVar33;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_35._0_4_;
                  position.m_Width = (float)extraout_var_35._4_4_;
                  position.m_Height = (float)extraout_var_35._8_4_;
                  iVar14 = *(int *)(puVar50 + -0x140);
                  pvVar33 = *(void **)(puVar50 + -0x13c);
                  pUVar36 = *(UnityEngine_GUIStyle **)(puVar50 + -0x138);
                  pSVar20 = *(System_String **)(puVar50 + -0x134);
                }
                *(undefined4 *)(puVar50 + -0x150) = uVar9;
                *(undefined4 *)(puVar50 + -0x14c) = uVar16;
                *(int *)(puVar50 + -0x148) = iVar14;
                *(undefined4 *)(puVar50 + -0x144) = 0;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar20,pUVar36,pvVar33);
              }
              iVar14 = *(int *)(iVar15 + 0x28);
              iVar46 = iVar46 + 1;
            } while (iVar14 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar34,__this_06,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar14 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0), pGVar23 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
    __this_07 = (FrUIText *)(uint)bVar6;
    __this_06 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_06,(void *)0x0);
    iVar15 = *(int *)puVar43;
    uVar24 = 0xffff;
    uVar70 = (ulonglong)CONCAT24(*(ushort *)(iVar15 + 0xac),iVar15) & 0x100ffffffff;
    if (__this_07 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar15 = (int)uVar70;
      if (((uint)(uVar70 >> 0x20) & uVar24) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar22 == (GameApp *)0x0) ||
       (pNVar34 = GameApp::GetNetworkManager(pGVar22,(void *)0x0), pNVar34 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar34,__this_06,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar14 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) {
      uVar70 = func_0x00e899f0();
      uVar24 = extraout_r2_18;
      goto LAB_00203b10;
    }
  }
  uVar16 = *(undefined4 *)(puVar50 + -0x100);
  *(undefined4 *)(puVar50 + -0xec) = *(undefined4 *)(puVar50 + -0xec);
  *(undefined4 *)(puVar50 + -0xf0) = *(undefined4 *)(puVar50 + -0xf0);
  *(undefined4 *)(puVar50 + -0xf4) = *(undefined4 *)(puVar50 + -0xf4);
  *(undefined4 *)(puVar50 + -0xf8) = *(undefined4 *)(puVar50 + -0xf8);
  *piVar52 = *piVar52;
  if (cRam0141e4a8 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar14 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar14;
    cRam0141e4a8 = '\x01';
  }
  __this_03[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(puVar50 + -0x108),(void *)0x0,(void *)0x0);
  uVar67 = *(undefined8 *)(puVar50 + -0x108);
  uVar9 = *(undefined4 *)(puVar50 + -0x100);
  __this_03[1].m_Visible = (bool)(char)uVar9;
  __this_03[1].m_Enable = (bool)(char)((uint)uVar9 >> 8);
  __this_03[1].m_Clip = (bool)(char)((uint)uVar9 >> 0x10);
  __this_03[1].field_0x23 = (char)((uint)uVar9 >> 0x18);
  __this_03[1].m_Rect.m_Width = (float)(int)uVar67;
  __this_03[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar67 >> 0x20);
  pvVar33 = __this_03[1].klass;
  pUVar12 = (UIManager *)0x0;
  if (pvVar33 != (void *)0x0) {
    pUVar12 = *(UIManager **)((int)pvVar33 + 0x24);
  }
  if (pvVar33 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  *(undefined4 *)(puVar50 + -0x10c) = 0x1e527f;
  *(undefined1 **)(puVar50 + -0x110) = puVar50 + -0xf0;
  *(undefined4 *)(puVar50 + -0x114) = 0x141e4a8;
  *(undefined4 *)(puVar50 + -0x118) = 0xf;
  *(UIPanelX **)(puVar50 + -0x11c) = __this_03;
  *(UITextImage **)(puVar50 + -0x120) = unaff_r11;
  *(UISpriteX **)(puVar50 + -0x124) = __this_02;
  *(undefined4 *)(puVar50 + -0x128) = uVar16;
  pNVar34 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar16;
    uVar16 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar16;
    uVar16 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar16;
  }
  puVar43 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar22 != (GameApp *)0x0) {
    pNVar34 = GameApp::GetNetworkManagerIAP(pGVar22,(void *)0x0);
    if (pNVar34 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar34,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar14 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)__this_03;
    }
    pvVar33 = (void *)(uint)*(byte *)(*(int *)(iVar14 + 0x50) + 0x1c);
    if ((pvVar33 != (void *)0x0) && (pNVar34 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar33);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar17 != (Res2DManager *)0x0) {
      pNVar34 = pRVar17->vUI;
    }
    if (pRVar17 != (Res2DManager *)0x0 && pNVar34 != (NetworkManager *)0x0) {
      if (pNVar34->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)puVar43;
      pUVar38 = *(UnitUI **)((int)&pNVar34[1].port + 1);
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar22 != (GameApp *)0x0) &&
         (pUVar10 = GameApp::GetUserState(pGVar22,(void *)0x0), pUVar10 != (UserState *)0x0)) {
        iVar14 = UserState::GetMithril(pUVar10,(void *)0x0);
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar22 != (GameApp *)0x0) &&
           (pUVar10 = GameApp::GetUserState(pGVar22,(void *)0x0), pUVar10 != (UserState *)0x0)) {
          iVar15 = UserState::GetCash(pUVar10,(void *)0x0);
          pUVar44 = __this_01->cashNum;
          pvVar33 = extraout_r1;
          if (pUVar44 != (UINumeric *)0x0) {
            *(int *)(puVar50 + -300) = iVar15;
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar50 + -300);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar33,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar20,(void *)0x0
                                );
            *(undefined4 *)(puVar50 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar44,pUVar38,1,pSVar20,*(void **)(puVar50 + -0x134));
            pvVar33 = extraout_r1_00;
          }
          pUVar44 = __this_01->mithrilNum;
          if (pUVar44 != (UINumeric *)0x0) {
            *(int *)(puVar50 + -0x130) = iVar14;
            pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar50 + -0x130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar33,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar20,(void *)0x0
                                );
            *(undefined4 *)(puVar50 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar44,pUVar38,1,pSVar20,*(void **)(puVar50 + -0x134));
            pvVar33 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar33);
          return;
        }
      }
    }
  }
  iVar14 = func_0x00e899f0();
  *(undefined4 *)(puVar50 + -0x138) = 0x1e554b;
  *(undefined1 **)(puVar50 + -0x13c) = puVar50 + -0x110;
  *(undefined **)(puVar50 + -0x140) = puVar43;
  *(NetworkManager **)(puVar50 + -0x144) = pNVar34;
  *(UIPanelX **)(puVar50 + -0x148) = __this_03;
  pUVar10 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar16 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    cRam0141e3a4 = '\x01';
  }
  puVar43 = PTR_DAT_0127e7d4;
  iVar15 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar43;
  }
  if (*(int *)(*(int *)(iVar15 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar15 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar15 == 0) {
    return;
  }
  if (iVar15 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar22 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar10 = GameApp::GetUserState(pGVar22,(void *)0x0);
    if (((*(byte *)(*(int *)puVar43 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar43 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar10 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar10,*(int *)(*(int *)(*(int *)puVar43 + 0x50) + 0x18),(void *)0x0)
    ;
    *(undefined4 *)(*(int *)(*(int *)puVar43 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar14 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(puVar50 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar50 + -0x14c))(*(undefined4 *)(puVar50 + -0x150));
    if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_001e569c;
    pUVar12 = *(UIManager **)(*(int *)(iVar14 + 0x3c) + 0x24);
    if (pUVar12 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar15 = *(int *)puVar43;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar43;
  }
  *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar14 + 0x78) != 0) {
    func_0x00e97d5c(puVar50 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar50 + -0x14c))(*(undefined4 *)(puVar50 + -0x150));
    iVar15 = *(int *)(iVar14 + 0x3c);
    pUVar12 = (UIManager *)0x0;
    if (iVar15 != 0) {
      pUVar12 = *(UIManager **)(iVar15 + 0x24);
    }
    if (iVar15 != 0 && pUVar12 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar12,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar67 = func_0x00e899f0();
  pvVar33 = (void *)uVar67;
  *(undefined4 *)(puVar50 + -0x154) = 0x1e56a1;
  *(undefined1 **)(puVar50 + -0x158) = puVar50 + -0x13c;
  *(undefined **)(puVar50 + -0x15c) = puVar43;
  *(UserState **)(puVar50 + -0x160) = pUVar10;
  *(int *)(puVar50 + -0x164) = iVar14;
  System.Object::_ctor(pvVar33,(void *)0x0);
  *(int *)((int)pvVar33 + 8) = (int)((ulonglong)uVar67 >> 0x20);
  *(undefined1 *)((int)pvVar33 + 0x10) = 0;
  return;
}
