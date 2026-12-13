// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForFFA (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1ff1ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForFFA(ReadyGameMasterUI *__this,void *method)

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
  Room *__this_01;
  void *pvVar14;
  int iVar15;
  float fVar16;
  UIControl *pUVar17;
  ReadyGameMasterUI *__this_02;
  GameApp *pGVar18;
  GameMode *pGVar19;
  undefined4 extraout_r0;
  System_String *pSVar20;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar21;
  UIManager *pUVar22;
  int iVar23;
  NetworkManager *pNVar24;
  UIPanelX *__this_03;
  UnityEngine_Object *x;
  int iVar25;
  UnityEngine_GUIStyle *pUVar26;
  undefined1 uVar27;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar28;
  uint extraout_r2_02;
  int extraout_r2_03;
  UIImage **method_00;
  UIImage *__this_04;
  GetRoomDataRequest *__this_05;
  UINumeric *pUVar29;
  UIImage *unaff_r5;
  UIImage *pUVar30;
  UIListPlayer *__this_06;
  undefined *puVar31;
  undefined *unaff_r6;
  int iVar32;
  UIListPlayer_UIPlayerIcon *unaff_r8;
  UIListPlayer_UIPlayerIcon *pUVar33;
  undefined4 *puVar34;
  undefined *unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar35;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  double dVar36;
  undefined8 uVar37;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  ulonglong uVar38;
  undefined4 uStackY_150;
  undefined4 *puStackY_14c;
  UIPanelX *pUStackY_148;
  NetworkManager *pNStackY_144;
  undefined *puStackY_140;
  UIImage **ppUStackY_13c;
  UnityEngine_GUIStyle *pUStackY_138;
  int *piStack_130;
  int *piStack_12c;
  UIListPlayer_UIPlayerIcon *pUStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  UIPanelX *pUStack_11c;
  undefined4 *puStack_118;
  undefined *puStack_114;
  UIImage *pUStack_110;
  undefined *puStack_10c;
  void ******ppppppvStack_108;
  undefined4 uStack_104;
  UIListPlayer_UIPlayerIcon *pUStack_100;
  GetRoomDataRequest *pGStack_fc;
  UIImage *pUStack_f8;
  undefined *puStack_f4;
  void *****pppppvStack_f0;
  undefined4 uStack_ec;
  UIImage *pUStack_b8;
  void *pvStack_b4;
  System_DateTime SStack_b0;
  UIImage *pUStack_a4;
  void *pvStack_a0;
  UIListPlayer_UIPlayerIcon *pUStack_9c;
  undefined *puStack_98;
  undefined4 *puStack_94;
  float fStack_90;
  UIImage *pUStack_8c;
  undefined *puStack_88;
  void ****ppppvStack_84;
  undefined4 uStack_80;
  UIImage *pUStack_7c;
  UIImage *pUStack_78;
  void ***pppvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  void **ppvStack_64;
  undefined4 uStack_60;
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  __this_04 = (UIImage *)0x141e554;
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
    __this_04 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && __this_04 != (UIImage *)0x0) {
    if ((uint)__this_04->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = (UnitUI *)(__this_04->m_ClipRect).m_YMin;
    if ((pUVar12 == (UnitUI *)0x0) || (__this->listPlayer == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(__this->listPlayer,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = (UIImage *)puVar31;
    if (pLVar13 != (Lobby *)0x0) {
      __this_01 = Lobby::GetCurrentRoom(pLVar13,(void *)0x0);
      if (__this_01 == (Room *)0x0) {
        return;
      }
      pvVar14 = Room::GetAllPlayers(__this_01,(void *)0x0);
      puVar4 = PTR_DAT_0127efa8;
      unaff_r10 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      unaff_r11 = (undefined4 *)0x0;
      __this_04 = (UIImage *)0x0;
      do {
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
        unaff_r5 = (UIImage *)func_0x00e919f4(*(undefined4 *)unaff_r10);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r8->m_background = unaff_r5;
        }
        if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 || unaff_r5 == (UIImage *)0x0)
        goto LAB_00203516;
        unaff_r6 = (undefined *)0x0;
        UIImage::AddObject(unaff_r5,pUVar12,2,(int)__this_04,(void *)0x0);
        pUVar30 = unaff_r8->m_background;
        unaff_r5 = (UIImage *)0x0;
        if (pUVar30 == (UIImage *)0x0) goto LAB_00203516;
        UVar35 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar30);
        UIImage::set_Rect(pUVar30,UVar35,apvStack_38[0]);
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)unaff_r10);
        UIImage::_ctor(pUVar30,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar30;
        unaff_r5 = (UIImage *)func_0x00e919f4(*(undefined4 *)unaff_r10);
        UIImage::_ctor(unaff_r5,(void *)0x0);
        unaff_r8->m_flagIcon = unaff_r5;
        UIControl::set_Id((UIControl *)unaff_r8,(int)__this_04,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (__this->listPlayer == (UIListPlayer *)0x0) goto LAB_00203516;
        func_0x00e97d5c(&fStack_28,0x11);
        color.r = (float)(*(code *)*puStack_24)(fStack_28,unaff_r8);
        color.g = (float)extraout_var._0_4_;
        color.b = (float)extraout_var._4_4_;
        color.a = (float)extraout_var._8_4_;
        if ((pvVar14 != (void *)0x0) && ((int)__this_04 < (int)*(UIImage **)((int)pvVar14 + 0xc))) {
          if (*(UIImage **)((int)pvVar14 + 0xc) <= __this_04) {
            func_0x00e89b48();
            color.r = (float)func_0x00e89944();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          if (*(int *)((int)pvVar14 + (int)__this_04 * 4 + 0x10) != 0) {
            __this_06 = __this->listPlayer;
            if (*(UIImage **)((int)pvVar14 + 0xc) <= __this_04) {
              func_0x00e89b48();
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_01._0_4_;
              color.b = (float)extraout_var_01._4_4_;
              color.a = (float)extraout_var_01._8_4_;
            }
            unaff_r5 = (UIImage *)0x0;
            if (__this_06 == (UIListPlayer *)0x0) goto LAB_00203516;
            UIListPlayer::SetPlayerTexture
                      (__this_06,(int)__this_04,pUVar12,
                       *(RoomPlayer **)((int)pvVar14 + (int)__this_04 * 4 + 0x10),(void *)0x0);
            unaff_r5 = unaff_r8->m_flagIcon;
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              color.r = (float)func_0x00e97f1c();
              color.g = (float)extraout_var_02._0_4_;
              color.b = (float)extraout_var_02._4_4_;
              color.a = (float)extraout_var_02._8_4_;
              iVar15 = *(int *)puVar3;
            }
            unaff_r6 = *(undefined **)(*(int *)(iVar15 + 0x50) + 0x254);
            unaff_r8 = (UIListPlayer_UIPlayerIcon *)__this;
            if (unaff_r6 == (undefined *)0x0) goto LAB_00203516;
            if (*(UIImage **)(unaff_r6 + 0xc) <= __this_04) {
              func_0x00e89b48();
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_03._0_4_;
              color.b = (float)extraout_var_03._4_4_;
              color.a = (float)extraout_var_03._8_4_;
            }
            if (unaff_r5 == (UIImage *)0x0) goto LAB_00203516;
            UIImage::SetColor(unaff_r5,color,*(void **)(unaff_r6 + (int)unaff_r11 + 0x10));
          }
        }
        unaff_r6 = (undefined *)0x0;
        __this_04 = (UIImage *)((int)&__this_04->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)__this_04 < 8);
      iVar15 = *(int *)puVar31;
      __this_04 = __this->mapBGImg;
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
        if (__this_04 != (UIImage *)0x0) {
          UIImage::SetTexture(__this_04,pUVar12,5,
                              (int)unaff_r5 +
                              (-*(int *)(*(int *)(iVar15 + 0x50) + 100) -
                              *(int *)(*(int *)(iVar15 + 0x50) + 0x60)),(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar15 = func_0x00e899f0();
  uStack_60 = 0x20351b;
  ppvStack_64 = apvStack_38 + 0xc;
  if (*(int *)(iVar15 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_6c,0xd);
    (*(code *)*puStack_68)(uStack_6c);
    return;
  }
  fVar16 = (float)func_0x00e899f0();
  uStack_70 = 0x20353f;
  pUVar30 = (UIImage *)0x141e55c;
  pUStack_7c = __this_04;
  pUStack_78 = unaff_r5;
  pppvStack_74 = &ppvStack_64;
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
    pUVar17 = *(UIControl **)((int)fVar16 + 0x24);
    if (pUVar17 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar17,true,(void *)0x0);
        iVar15 = *(int *)((int)fVar16 + 0x24);
        if (iVar15 != 0) {
          uVar27 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar15 + 0x21) = uVar27;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar17,false,(void *)0x0);
        iVar15 = *(int *)((int)fVar16 + 0x24);
        if (iVar15 != 0) {
          uVar27 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar31 = (undefined *)((ulonglong)uVar37 >> 0x20);
  __this_02 = (ReadyGameMasterUI *)uVar37;
  uStack_80 = 0x2035d9;
  pUStack_8c = (UIImage *)0x141e55c;
  __this_05 = (GetRoomDataRequest *)0x141e560;
  pUStack_9c = unaff_r8;
  puStack_98 = unaff_r10;
  puStack_94 = unaff_r11;
  fStack_90 = fVar16;
  puStack_88 = unaff_r6;
  ppppvStack_84 = &pppvStack_74;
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
    puVar31 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e560 = '\x01';
  }
  pvStack_a0 = (void *)0x0;
  pUStack_a4 = (UIImage *)0x0;
  if (__this_02->state == 2) {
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
        __this_05 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)register0x00000054 + -0xe4);
        unaff_r6 = (undefined *)(__this_02->m_time).kind;
        d1.kind = SStack_b0.kind;
        d1.ticks._ticks = SStack_b0.ticks._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)&pUStack_b8,(void *)0x0,d1,__this_02->m_time,(void *)0x0);
        pvStack_a0 = pvStack_b4;
        pUStack_a4 = pUStack_b8;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_05 = pRVar11->vUI;
        }
        pUVar30 = (UIImage *)SStack_b0.kind;
        if (pRVar11 == (Res2DManager *)0x0 || __this_05 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar14 = extraout_r2;
        if (*(uint *)((int)&__this_05[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar14 = extraout_r2_00;
        }
        unaff_r8 = __this_05[8].monitor;
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &pUStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_07,pvVar14);
          puVar31 = PTR_DAT_0127eeb4;
          iVar15 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar31;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar15 + 0x50) + 0x18),(void *)0x0);
          pUVar29 = __this_02->m_waitingTimeNum;
          iVar15 = *(int *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar30 = (UIImage *)0x0;
          pSVar20 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r6,(void *)0x0);
          __this_05 = (GetRoomDataRequest *)0x0;
          if (pUVar29 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar29,(UnitUI *)unaff_r8,1,pSVar20,(void *)0x0);
          pvVar14 = extraout_r2_01;
        }
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_a4;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar14);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar15 = *(int *)PTR_DAT_0127eeb4;
        pvVar14 = (void *)(uint)*(byte *)(iVar15 + 0xad);
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
           (pvVar14 = *(void **)(iVar15 + 0x60), pvVar14 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
          pvVar14 = extraout_r1_02;
        }
        dVar36 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_05 = extraout_r0_00;
        pUVar30 = __this_08._ticks._4_4_;
        if (dVar36 <= (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          StartGame(__this_02,pvVar14);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar14 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar14 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar14 + 0x2c);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar14 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar14 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(undefined **)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          pUVar30 = (UIImage *)unaff_r11[-2];
          __this_05 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar10 = *unaff_r11;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            pUVar21 = __this_02->stateMgr;
            pUVar22 = (UIManager *)0x0;
            if (pUVar21 != (UIStateManager *)0x0) {
              pUVar22 = pUVar21->m_UIManager;
            }
            if (pUVar21 == (UIStateManager *)0x0 || pUVar22 == (UIManager *)0x0) break;
            touch.phase = uVar10;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar22,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this_02->state != 0) {
      return;
    }
    bVar6 = Create(__this_02,puVar31);
    puVar31 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    __this_02->state = 2;
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar13 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar13,(void *)0x0);
      pUVar30 = (UIImage *)(int)roomID;
      __this_05 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_05,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pNVar24 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
         pNVar24 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar24,__this_05,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar15 = func_0x00e899f0();
  uStack_ec = 0x2039b3;
  pUStack_100 = unaff_r8;
  pGStack_fc = __this_05;
  pUStack_f8 = pUVar30;
  puStack_f4 = unaff_r6;
  pppppvStack_f0 = &ppppvStack_84;
  if (cRam0141e564 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar10;
    cRam0141e564 = '\x01';
  }
  puVar31 = PTR_DAT_0127cb14;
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
    pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar30,(void *)0x0);
    iVar23 = *(int *)puVar31;
    if ((*(byte *)(iVar23 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar23 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar24 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar23 = func_0x00e899f0();
      uStack_104 = 0x203b51;
      puStack_114 = puVar31;
      pvVar14 = (void *)0x141e568;
      puStack_120 = (undefined4 *)iVar15;
      pUStack_11c = (UIPanelX *)unaff_r10;
      puStack_118 = unaff_r11;
      pUStack_110 = pUVar30;
      puStack_10c = unaff_r6;
      ppppppvStack_108 = &pppppvStack_f0;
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
        pvVar14 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
        if (*(uint *)((int)pvVar14 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar6 = *(int *)((int)pvVar14 + 0x28) == 0;
        pUVar17 = (UIControl *)0x0;
        if (!bVar6) {
          pUVar17 = *(UIControl **)(iVar23 + 0x28);
        }
        if (bVar6 || pUVar17 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar17,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar23 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar23 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar23 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar15 = *(int *)(iVar23 + 0x28);
          if (iVar15 != 0) {
            iVar32 = 0;
            piStack_12c = (int *)PTR_DAT_0127c380;
            piStack_130 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar15 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_128,0x14);
              iVar15 = (*(code *)*puStack_124)(pUStack_128);
              if (iVar15 <= iVar32) {
                return;
              }
              iVar25 = *(int *)(iVar23 + 0x28);
              iVar15 = extraout_r2_03;
              if (iVar25 != 0) {
                iVar15 = *(int *)(iVar25 + 0x50);
              }
              if (iVar25 == 0 || iVar15 == 0) break;
              func_0x00e97d5c(&pUStack_128,0x1f);
              iVar15 = (*(code *)*puStack_124)(pUStack_128,iVar32);
              UVar35.m_YMin = (float)extraout_var_04._0_4_;
              UVar35.m_Width = (float)extraout_var_04._4_4_;
              UVar35.m_Height = (float)extraout_var_04._8_4_;
              UVar35.m_XMin = extraout_s0;
              if (iVar15 == 0) break;
              pSVar20 = *(System_String **)(iVar15 + 0x44);
              if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_12c + 0x60) == 0)) {
                UVar35.m_XMin = (float)func_0x00e97f1c();
                UVar35.m_YMin = (float)extraout_var_05._0_4_;
                UVar35.m_Width = (float)extraout_var_05._4_4_;
                UVar35.m_Height = (float)extraout_var_05._8_4_;
              }
              if (pSVar20 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar20,(System_String *)**(undefined4 **)(*piStack_12c + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar26 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar26 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar26 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar26,3,(void *)0x0);
                puVar34 = *(undefined4 **)(iVar15 + 0x44);
                pSVar20 = *(System_String **)(iVar15 + 0x48);
                pUVar26 = *(UnityEngine_GUIStyle **)(iVar15 + 0x4c);
                method_00 = *(UIImage ***)(iVar15 + 0x50);
                uVar10 = *(undefined4 *)(iVar15 + 0x54);
                puVar31 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_130 + 0x60) == 0)) {
                  puStackY_140 = puVar31;
                  ppUStackY_13c = method_00;
                  pUStackY_138 = pUVar26;
                  UVar35.m_XMin = (float)func_0x00e97f1c();
                  UVar35.m_YMin = (float)extraout_var_06._0_4_;
                  UVar35.m_Width = (float)extraout_var_06._4_4_;
                  UVar35.m_Height = (float)extraout_var_06._8_4_;
                  pUVar26 = pUStackY_138;
                  method_00 = ppUStackY_13c;
                  puVar31 = puStackY_140;
                }
                pNStackY_144 = (NetworkManager *)0x0;
                uStackY_150 = uVar10;
                puStackY_14c = puVar34;
                pUStackY_148 = (UIPanelX *)puVar31;
                UnityEngine.GUI::Label((void *)0x0,UVar35,pSVar20,pUVar26,method_00);
              }
              iVar15 = *(int *)(iVar23 + 0x28);
              iVar32 = iVar32 + 1;
            } while (iVar15 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar24,pUVar30,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar15 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar6;
    pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar30,(void *)0x0);
    iVar23 = *(int *)puVar31;
    uVar28 = 0xffff;
    uVar38 = (ulonglong)CONCAT24(*(ushort *)(iVar23 + 0xac),iVar23) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar23 = (int)uVar38;
      if (((uint)(uVar38 >> 0x20) & uVar28) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar24 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar24 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar24,pUVar30,(void *)0x0);
    __this_03 = *(UIPanelX **)(iVar15 + 0x2c);
    if (__this_03 == (UIPanelX *)0x0) {
      uVar38 = func_0x00e899f0();
      uVar28 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar33 = pUStack_100;
  if (cRam0141e4a8 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar15 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar15;
    cRam0141e4a8 = '\x01';
  }
  __this_03[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)&ppppppvStack_108,(void *)0x0,(void *)0x0);
  *(UIListPlayer_UIPlayerIcon **)&__this_03[1].m_Visible = pUStack_100;
  __this_03[1].m_Rect.m_Width = (float)ppppppvStack_108;
  __this_03[1].m_Rect.m_Height = (float)uStack_104;
  pvVar14 = __this_03[1].klass;
  pUVar22 = (UIManager *)0x0;
  if (pvVar14 != (void *)0x0) {
    pUVar22 = *(UIManager **)((int)pvVar14 + 0x24);
  }
  if (pvVar14 != (void *)0x0 && pUVar22 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar22,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show(__this_03,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  puStack_10c = (undefined *)0x1e527f;
  puStack_114 = (undefined *)0x141e4a8;
  puStack_118 = (undefined4 *)0xf;
  pNVar24 = (NetworkManager *)0x141e3a0;
  pUStack_128 = pUVar33;
  puStack_124 = (undefined4 *)unaff_r10;
  puStack_120 = unaff_r11;
  pUStack_11c = __this_03;
  pUStack_110 = (UIImage *)&pppppvStack_f0;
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
  puVar31 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pNVar24 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    if (pNVar24 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar24,(void *)0x0);
    }
    __this_03 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar15 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)__this_03;
    }
    pvVar14 = (void *)(uint)*(byte *)(*(int *)(iVar15 + 0x50) + 0x1c);
    if ((pvVar14 != (void *)0x0) && (pNVar24 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar14);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar24 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pNVar24 != (NetworkManager *)0x0) {
      if (pNVar24->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar15 = *(int *)puVar31;
      pUVar12 = *(UnitUI **)((int)&pNVar24[1].port + 1);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        piVar8 = (int *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          piVar9 = (int *)UserState::GetCash(pUVar7,(void *)0x0);
          pUVar29 = __this_00->cashNum;
          pvVar14 = extraout_r1;
          if (pUVar29 != (UINumeric *)0x0) {
            piStack_12c = piVar9;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_12c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar20,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar29,pUVar12,1,pSVar20,(void *)0x0);
            pvVar14 = extraout_r1_00;
          }
          pUVar29 = __this_00->mithrilNum;
          if (pUVar29 != (UINumeric *)0x0) {
            piStack_130 = piVar8;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar14,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar20,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar29,pUVar12,1,pSVar20,(void *)0x0);
            pvVar14 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar14);
          return;
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  pUStackY_138 = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_140 = puVar31;
  pUStackY_148 = __this_03;
  pNStackY_144 = pNVar24;
  ppUStackY_13c = &pUStack_110;
  if (cRam0141e3a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e3a4 = '\x01';
  }
  puVar31 = PTR_DAT_0127e7d4;
  iVar23 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar31;
  }
  if (*(int *)(*(int *)(iVar23 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar23 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar23 == 0) {
    return;
  }
  if (iVar23 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0);
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar31 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar15 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_150,0xd);
    (*(code *)*puStackY_14c)(uStackY_150);
    if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_001e569c;
    pUVar22 = *(UIManager **)(*(int *)(iVar15 + 0x3c) + 0x24);
    if (pUVar22 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar23 = *(int *)puVar31;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar31;
  }
  *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar15 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_150,0xd);
    (*(code *)*puStackY_14c)(uStackY_150);
    iVar15 = *(int *)(iVar15 + 0x3c);
    pUVar22 = (UIManager *)0x0;
    if (iVar15 != 0) {
      pUVar22 = *(UIManager **)(iVar15 + 0x24);
    }
    if (iVar15 != 0 && pUVar22 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar22,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar37 = func_0x00e899f0();
  pvVar14 = (void *)uVar37;
  System.Object::_ctor(pvVar14,(void *)0x0);
  *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar37 >> 0x20);
  *(undefined1 *)((int)pvVar14 + 0x10) = 0;
  return;
}
