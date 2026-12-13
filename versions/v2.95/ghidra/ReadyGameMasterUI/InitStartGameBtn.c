// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__InitStartGameBtn (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1fdcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::InitStartGameBtn(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 uVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  undefined4 uVar7;
  IAPUI *__this_00;
  UserState *pUVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  int iVar13;
  UINumeric *pUVar14;
  float fVar15;
  UIImage *pUVar16;
  UIListPlayer_UIPlayerIcon *pUVar17;
  undefined4 extraout_r0;
  FrUIText *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar18;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  Lobby *pLVar19;
  Room *pRVar20;
  void *pvVar21;
  UIControl *pUVar22;
  undefined4 extraout_r0_06;
  System_String *pSVar23;
  GetRoomDataRequest *extraout_r0_07;
  UIManager *pUVar24;
  NetworkManager *pNVar25;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar26;
  UnityEngine_GUIStyle *pUVar27;
  undefined1 uVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UnitUI *pUVar29;
  void *extraout_r1_03;
  undefined *puVar30;
  void *extraout_r1_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar31;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  uint uVar32;
  uint extraout_r2_06;
  int extraout_r2_07;
  RoomPlayer *pRVar33;
  UIListPlayer_UIPlayerIcon *pUVar34;
  UIListPlayer_UIPlayerIcon *pUVar35;
  UnityEngine_Rect *pUVar36;
  GetRoomDataRequest *__this_02;
  UIClickButton *__this_03;
  UIListPlayer *pUVar37;
  UIImage *pUVar38;
  StartGameRequest *__this_04;
  UIClickButton *unaff_r6;
  FrUIText *pFVar39;
  FrUIText *__this_05;
  int iVar40;
  System_Collections_ArrayList **ppSVar41;
  UIListPlayer_UIPlayerIcon *unaff_r8;
  UIListPlayer_UIPlayerIcon *unaff_r10;
  UIListPlayer_UIPlayerIcon *ui;
  undefined4 *unaff_r11;
  undefined1 *puVar42;
  undefined1 *puVar43;
  float fVar44;
  int *piVar45;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_06 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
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
  void *pvVar49;
  double dVar50;
  undefined8 uVar51;
  System_TimeSpan SVar52;
  System_TimeSpan __this_11;
  ulonglong uVar53;
  undefined1 auStackY_200 [128];
  undefined1 auStack_154 [32];
  void *pvStack_134;
  float fStack_130;
  void *pvStack_12c;
  float fStack_128;
  FrUIText *pFStack_124;
  UIListPlayer_UIPlayerIcon *pUStack_120;
  void *pvStack_11c;
  float fStack_118;
  void *pvStack_114;
  float fStack_110;
  undefined1 auStack_10c [28];
  void *pvStack_f0;
  UIListPlayer_UIPlayerIcon *pUStack_ec;
  float fStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [28];
  UIListPlayer_UIPlayerIcon *pUStack_c4;
  UIListPlayer_UIPlayerIcon *pUStack_c0;
  undefined4 *puStack_bc;
  float fStack_b8;
  UIImage *pUStack_b4;
  FrUIText *pFStack_b0;
  System_Collections_ArrayList *pSStack_ac;
  code *pcStack_a8;
  UIListPlayer_UIPlayerIcon *pUStack_a4;
  UIListPlayer_UIPlayerIcon *pUStack_a0;
  System_Collections_ArrayList **ppSStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_8c [48];
  ReadyGameMasterUI *pRStack_5c;
  UIClickButton *pUStack_58;
  UIClickButton *pUStack_54;
  System_Collections_ArrayList *pSStack_50;
  undefined4 uStack_4c;
  void *apvStack_40 [3];
  UIListPlayer_UIPlayerIcon *pUStack_34;
  void *apvStack_30 [3];
  UIListPlayer_UIPlayerIcon *pUStack_24;
  
  __this_03 = (UIClickButton *)0x141e544;
  if (cRam0141e544 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar9;
    cRam0141e544 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    __this_03 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && __this_03 != (UIClickButton *)0x0) {
    if ((uint)__this_03->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (UIListPlayer_UIPlayerIcon *)(__this_03->m_ClipRect).m_YMin;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      __this_03 = (UIClickButton *)PTR_DAT_0127eeb4;
      unaff_r6 = __this->startBtn;
      iVar13 = *(int *)PTR_DAT_0127eeb4;
      if (bVar4) {
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UIClickButton *)0x0) {
          unaff_r11 = (undefined4 *)0x0;
          unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(*(int *)__this_03 + 0x50) + 8);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,unaff_r10,(void *)0x0);
          if (__this->startBtn != (UIClickButton *)0x0) {
            unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(*(int *)__this_03 + 0x50) + 0xc);
            UIButtonBase::AddObject
                      ((UIButtonBase *)__this->startBtn,1,(UnitUI *)unaff_r8,0,unaff_r10,(void *)0x0
                      );
            __this_03 = __this->startBtn;
            if (__this_03 != (UIClickButton *)0x0) {
              unaff_r11 = (undefined4 *)0x0;
              UVar46 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_30,(int)__this_03,(void *)0x0);
              UIClickButton::set_Rect(__this_03,UVar46,apvStack_30[0]);
              unaff_r10 = pUStack_24;
              if (__this->m_waitingTimeImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->m_waitingTimeImg,false,(void *)0x0);
                pUVar14 = __this->m_waitingTimeNum;
                if (pUVar14 != (UINumeric *)0x0) {
                  bVar4 = false;
LAB_00201eb4:
                  UIControl::set_Visible((UIControl *)pUVar14,bVar4,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (UIClickButton *)0x0) {
          unaff_r11 = (undefined4 *)0x0;
          unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(*(int *)__this_03 + 0x50) + 0x10);
          UIButtonBase::AddObject
                    ((UIButtonBase *)unaff_r6,0,(UnitUI *)unaff_r8,0,unaff_r10,(void *)0x0);
          if (__this->startBtn != (UIClickButton *)0x0) {
            unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(*(int *)__this_03 + 0x50) + 0x14);
            UIButtonBase::AddObject
                      ((UIButtonBase *)__this->startBtn,1,(UnitUI *)unaff_r8,0,unaff_r10,(void *)0x0
                      );
            __this_03 = __this->startBtn;
            if (__this_03 != (UIClickButton *)0x0) {
              unaff_r11 = (undefined4 *)0x0;
              UVar46 = UIButtonBase::GetObjectRect
                                 ((UIButtonBase *)apvStack_40,(int)__this_03,(void *)0x0);
              UIClickButton::set_Rect(__this_03,UVar46,apvStack_40[0]);
              unaff_r10 = pUStack_34;
              if (__this->m_waitingTimeImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->m_waitingTimeImg,true,(void *)0x0);
                pUVar14 = __this->m_waitingTimeNum;
                if (pUVar14 != (UINumeric *)0x0) {
                  bVar4 = true;
                  goto LAB_00201eb4;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar51 = func_0x00e899f0();
  pUVar35 = (UIListPlayer_UIPlayerIcon *)((ulonglong)uVar51 >> 0x20);
  pUVar34 = (UIListPlayer_UIPlayerIcon *)uVar51;
  uStack_4c = 0x201ec7;
  pFVar39 = (FrUIText *)0x141e548;
  pRStack_5c = __this;
  pUStack_58 = __this_03;
  pUStack_54 = unaff_r6;
  pSStack_50 = (System_Collections_ArrayList *)(apvStack_30 + 10);
  if (cRam0141e548 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e548 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_05 = pFVar39;
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
    __this_05 = (FrUIText *)PTR_DAT_0127cb14;
    if (bVar4) {
      fVar15 = (pUVar34->m_ClipRect).m_YMin;
      pUVar16 = (UIImage *)0x0;
      if (fVar15 != 0.0) {
        pUVar16 = *(UIImage **)((int)fVar15 + 0x54);
      }
      __this_05 = pFVar39;
      if (fVar15 != 0.0 && pUVar16 != (UIImage *)0x0) {
        UIImage::AddObject(pUVar16,(UnitUI *)pUVar35,0,0x27,4,(void *)0x0);
        fVar15 = (pUVar34->m_ClipRect).m_YMin;
        if (fVar15 != 0.0) {
          pUVar34 = *(UIListPlayer_UIPlayerIcon **)((int)fVar15 + 0x54);
        }
        if (fVar15 != 0.0 && pUVar34 != (UIListPlayer_UIPlayerIcon *)0x0) {
          UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_8c + 0x20),pUVar34);
          goto LAB_002020ac;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
        iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
        if (iVar13 == 4) {
LAB_00202070:
          fVar15 = (pUVar34->m_ClipRect).m_YMin;
          pUVar16 = (UIImage *)0x0;
          if (fVar15 != 0.0) {
            pUVar16 = *(UIImage **)((int)fVar15 + 0x54);
          }
          if (fVar15 != 0.0 && pUVar16 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar16,(UnitUI *)pUVar35,1,8,8,(void *)0x0);
            fVar15 = (pUVar34->m_ClipRect).m_YMin;
            if (fVar15 != 0.0) {
              pUVar34 = *(UIListPlayer_UIPlayerIcon **)((int)fVar15 + 0x54);
            }
            if (fVar15 != 0.0 && pUVar34 != (UIListPlayer_UIPlayerIcon *)0x0) {
              UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_8c + 0x10),pUVar34);
              auStack_8c._32_4_ = auStack_8c._16_4_;
LAB_002020ac:
              UIImage::set_Rect((UIImage *)pUVar34,UVar46,(void *)auStack_8c._32_4_);
              return;
            }
          }
        }
        else {
          if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
            iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
            if (iVar13 == 5) goto LAB_00202070;
            if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
              iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
              if (iVar13 == 8) goto LAB_00202070;
              if (((*(byte *)(*(int *)__this_05 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_05 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0))
              {
                iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
                if (iVar13 == 9) goto LAB_00202070;
                fVar15 = (pUVar34->m_ClipRect).m_YMin;
                pUVar16 = (UIImage *)0x0;
                if (fVar15 != 0.0) {
                  pUVar16 = *(UIImage **)((int)fVar15 + 0x54);
                }
                if (fVar15 != 0.0 && pUVar16 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar16,(UnitUI *)pUVar35,2,8,4,(void *)0x0);
                  fVar15 = (pUVar34->m_ClipRect).m_YMin;
                  if (fVar15 != 0.0) {
                    pUVar34 = *(UIListPlayer_UIPlayerIcon **)((int)fVar15 + 0x54);
                  }
                  if (fVar15 != 0.0 && pUVar34 != (UIListPlayer_UIPlayerIcon *)0x0) {
                    UVar46 = UIImage::GetObjectRect((UIImage *)auStack_8c,pUVar34);
                    auStack_8c._32_4_ = auStack_8c._0_4_;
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
  fVar15 = (float)func_0x00e899f0();
  uStack_98 = 2.95057e-39;
  pUVar16 = (UIImage *)0x141e54c;
  pUStack_a4 = pUVar34;
  pUStack_a0 = pUVar35;
  ppSStack_9c = &pSStack_50;
  if (cRam0141e54c == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e54c = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0)) {
    func_0x00e899f0();
LAB_00202270:
    pUVar17 = (UIListPlayer_UIPlayerIcon *)func_0x00e899f0();
    pcStack_a8 = InitWinInfo + 1;
    ppSVar41 = &pSStack_ac;
    pUVar35 = (UIListPlayer_UIPlayerIcon *)auStack_e0;
    puVar43 = auStackY_200 + 0x80;
    pUStack_c4 = unaff_r8;
    pUStack_c0 = unaff_r10;
    puStack_bc = unaff_r11;
    fStack_b8 = fVar15;
    pUStack_b4 = pUVar16;
    pFStack_b0 = __this_05;
    pSStack_ac = (System_Collections_ArrayList *)&ppSStack_9c;
    if (cRam0141e540 == '\0') {
      uVar9 = func_0x00e8e7f8(0x148);
      *(undefined4 *)PTR_DAT_0127d224 = uVar9;
      uVar9 = func_0x00e8e7f8(0x392);
      *(undefined4 *)PTR_DAT_0127d3ac = uVar9;
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0xd);
      __this_05 = (FrUIText *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar9;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4a6);
      *(undefined4 *)PTR_DAT_0127f07c = uVar9;
      uVar9 = func_0x00e8f1d0(0x4eb);
      *(undefined4 *)PTR_DAT_0127f188 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4ec);
      *(undefined4 *)PTR_DAT_0127f18c = uVar9;
      uVar9 = func_0x00e8f1d0(0x4ed);
      *(undefined4 *)PTR_DAT_0127f190 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar9;
      uVar9 = func_0x00e8f1d0(0x4ee);
      cRam0141e540 = '\x01';
      *(undefined4 *)PTR_DAT_0127f194 = uVar9;
    }
    pvVar21 = (void *)0x0;
    fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar49 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fVar44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auStack_10c._20_8_ = (ulonglong)(uint)fVar15 << 0x20;
    pUStack_ec = (UIListPlayer_UIPlayerIcon *)fVar44;
    pvStack_f0 = pvVar49;
    auStack_10c._16_2_ = 0;
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pUVar35 = pRVar10->vUI;
    }
    pUVar34 = (UIListPlayer_UIPlayerIcon *)0x141e540;
    unaff_r8 = pUVar17;
    if (pRVar10 != (Res2DManager *)0x0 && pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)pUVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UIListPlayer_UIPlayerIcon *)(pUVar35->m_ClipRect).m_YMin;
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pUVar35 = pRVar10->vUI;
      }
      unaff_r10 = ui;
      if (pRVar10 != (Res2DManager *)0x0 && pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
        if ((uint)pUVar35->m_Id < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_05 = (FrUIText *)PTR_DAT_0127d224;
        pUVar29 = (UnitUI *)(pUVar35->m_userNamePos).m_Height;
        pFVar39 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        unaff_r11 = (undefined4 *)0x0;
        FrUIText::_ctor(pFVar39,(void *)0x0);
        (pUVar17->m_userNamePos).m_XMin = (float)pFVar39;
        pUVar14 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar14,(void *)0x0);
        (pUVar17->m_userNamePos).m_YMin = (float)pUVar14;
        pFVar39 = (FrUIText *)func_0x00e919f4(__this_05->klass);
        FrUIText::_ctor(pFVar39,(void *)0x0);
        (pUVar17->m_userNamePos).m_Width = (float)pFVar39;
        pUVar34 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor((UIImage *)pUVar34,(void *)0x0);
        (pUVar17->m_userNamePos).m_Height = (float)pUVar34;
        pUVar35 = ui;
        if (ui != (UIListPlayer_UIPlayerIcon *)0x0) {
          UVar46 = UnitUI::GetModulePositionRect((UnitUI *)auStack_10c,(int)ui,0,0,(void *)0x36);
          auStack_10c._20_8_ = auStack_10c._0_8_;
          uVar51 = auStack_10c._20_8_;
          pvStack_f0 = (void *)auStack_10c._8_4_;
          pUStack_ec = (UIListPlayer_UIPlayerIcon *)auStack_10c._12_4_;
          uVar3 = _pvStack_f0;
          pFVar39 = (FrUIText *)(pUVar17->m_userNamePos).m_XMin;
          pUVar34 = (UIListPlayer_UIPlayerIcon *)auStack_10c;
          if (pFVar39 != (FrUIText *)0x0) {
            auStack_10c._20_4_ = auStack_10c._0_4_;
            uVar9 = auStack_10c._20_4_;
            pUStack_ec = auStack_10c._12_4_;
            pUVar35 = pUStack_ec;
            auStack_10c._20_8_ = uVar51;
            _pvStack_f0 = uVar3;
            FrUIText::set_Rect(pFVar39,UVar46,(void *)uVar9);
            pFVar39 = (FrUIText *)(pUVar17->m_userNamePos).m_XMin;
            pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
            if (pFVar39 != (FrUIText *)0x0) {
              FrUIText::set_AlignStyle(pFVar39,2,(void *)0x0);
              puVar30 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                UVar46.m_XMin = (float)func_0x00e97f1c();
                UVar46.m_YMin = (float)extraout_var._0_4_;
                UVar46.m_Width = (float)extraout_var._4_4_;
                UVar46.m_Height = (float)extraout_var._8_4_;
              }
              pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar19 != (Lobby *)0x0) {
                bVar5 = Lobby::get_WinCondition(pLVar19,(void *)0x0);
                puVar2 = PTR_DAT_0127ccd8;
                __this_05 = (FrUIText *)(pUVar17->m_userNamePos).m_XMin;
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (bVar5 == 1) {
                  if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                  {
                    UVar46.m_XMin = (float)func_0x00e97f1c();
                    UVar46.m_YMin = (float)extraout_var_00._0_4_;
                    UVar46.m_Width = (float)extraout_var_00._4_4_;
                    UVar46.m_Height = (float)extraout_var_00._8_4_;
                    iVar13 = *(int *)puVar2;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar13 + 0x188);
                  pUVar35 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x18c);
                  pUVar34 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 400);
                  UnityEngine.Rect::get_width(UVar46,auStack_10c + 0x14);
                  if (__this_05 != (FrUIText *)0x0) {
                    __this_06._8_8_ = extraout_var_01._4_8_;
                    __this_06.m_YMin = (float)extraout_r0;
                    __this_06.m_XMin = (float)extraout_r0;
                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f188,(UnityEngine_Color)__this_06,
                                  width,unaff_r10);
                    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
                      __this_06.m_XMin = (float)func_0x00e97f1c();
                      __this_06.m_YMin = (float)extraout_var_02._0_4_;
                      __this_06.m_Width = (float)extraout_var_02._4_4_;
                      __this_06.m_Height = (float)extraout_var_02._8_4_;
                    }
                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar19 != (Lobby *)0x0) {
                      auStack_10c._16_2_ = Lobby::get_WinValue(pLVar19,(void *)0x0);
                      pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                      if (pUVar14 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar14,0,(void *)0x0);
                        pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                        if (pUVar14 != (UINumeric *)0x0) {
                          unaff_r11 = (undefined4 *)0x0;
                          UINumeric::set_SpacingOffsetX(pUVar14,__this_06.m_XMin,(void *)0xc0e00000)
                          ;
                          pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                          pSVar23 = System.Int16::ToString((short)auStack_10c + 0x10,(void *)0x0);
                          pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
                          if (pUVar14 != (UINumeric *)0x0) {
                            UINumeric::SetNumeric(pUVar14,pUVar29,0,pSVar23,(void *)0x0);
                            pUVar34 = (UIListPlayer_UIPlayerIcon *)(auStack_10c + 0x14);
                            pUVar35 = (UIListPlayer_UIPlayerIcon *)(pUVar17->m_userNamePos).m_YMin;
                            __this_07.m_XMin = UnityEngine.Rect::get_xMax(__this_06,pUVar34);
                            __this_07.m_YMin = (float)extraout_var_03._0_4_;
                            __this_07.m_Width = (float)extraout_var_03._4_4_;
                            __this_07.m_Height = (float)extraout_var_03._8_4_;
                            UnityEngine.Rect::get_yMin(__this_07,pUVar34);
                            __this_08._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                0x4120000041200000,2);
                            __this_08._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0xc1000000c1000000,2);
                            pvStack_11c = pvVar21;
                            fStack_118 = fVar15;
                            pvStack_114 = pvVar49;
                            fStack_110 = fVar44;
                            UnityEngine.Rect::_ctor(__this_08,left,top,width_02,height,&pvStack_11c)
                            ;
                            __this_05 = extraout_r0_00;
                            unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x41c80000;
                            if (pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
                              pvVar21 = pvStack_11c;
LAB_002028c0:
                              UINumeric::set_Rect((UINumeric *)pUVar35,__this_08,pvVar21);
                              pUVar34 = (UIListPlayer_UIPlayerIcon *)(auStack_154 + 0x10);
                              unaff_r11 = (undefined4 *)0x0;
                              value = UnitUI::GetModulePositionRect
                                                ((UnitUI *)pUVar34,(int)ui,0,0,(void *)0x37);
                              auStack_10c._20_8_ = auStack_154._16_8_;
                              uVar51 = auStack_10c._20_8_;
                              pvStack_f0 = (void *)auStack_154._24_4_;
                              pUStack_ec = (UIListPlayer_UIPlayerIcon *)auStack_154._28_4_;
                              uVar3 = _pvStack_f0;
                              pFVar39 = (FrUIText *)(pUVar17->m_userNamePos).m_Width;
                              unaff_r8 = pUVar17;
                              unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x37;
                              if (pFVar39 != (FrUIText *)0x0) {
                                auStack_10c._20_4_ = auStack_154._16_4_;
                                uVar9 = auStack_10c._20_4_;
                                pUStack_ec = auStack_154._28_4_;
                                unaff_r10 = pUStack_ec;
                                auStack_10c._20_8_ = uVar51;
                                _pvStack_f0 = uVar3;
                                FrUIText::set_Rect(pFVar39,value,(void *)uVar9);
                                pFVar39 = (FrUIText *)(pUVar17->m_userNamePos).m_Width;
                                if (pFVar39 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(pFVar39,2,(void *)0x0);
                                  __this_05 = (FrUIText *)(pUVar17->m_userNamePos).m_Width;
                                  iVar13 = *(int *)puVar2;
                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar13 + 0x60) == 0)) {
                                    value.m_XMin = (float)func_0x00e97f1c();
                                    value.m_YMin = (float)extraout_var_09._0_4_;
                                    value.m_Width = (float)extraout_var_09._4_4_;
                                    value.m_Height = (float)extraout_var_09._8_4_;
                                    iVar13 = *(int *)puVar2;
                                  }
                                  iVar13 = *(int *)(iVar13 + 0x50);
                                  unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
                                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x184);
                                  unaff_r11 = *(undefined4 **)(iVar13 + 0x188);
                                  pUVar34 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x18c);
                                  pUVar35 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 400);
                                  UnityEngine.Rect::get_width(value,auStack_10c + 0x14);
                                  if (__this_05 != (FrUIText *)0x0) {
                                    color_00._8_8_ = extraout_var_10._4_8_;
                                    color_00.g = (float)extraout_r0_05;
                                    color_00.r = (float)extraout_r0_05;
                                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                                  *(System_String **)PTR_DAT_0127f194,color_00,
                                                  width_01,unaff_r10);
                                    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                    pUVar35 = pUVar17;
                                    pUVar34 = ui;
                                    if (pLVar19 != (Lobby *)0x0) {
                                      bVar5 = Lobby::get_AutoBalance(pLVar19,(void *)0x0);
                                      pUVar16 = (UIImage *)(pUVar17->m_userNamePos).m_Height;
                                      if (pUVar16 != (UIImage *)0x0) {
                                        if (bVar5 == 1) {
                                          iVar13 = 0x38;
                                        }
                                        else {
                                          iVar13 = 0x39;
                                        }
                                        UIImage::AddObject(pUVar16,(UnitUI *)ui,0,iVar13,(void *)0x0
                                                          );
                                        pUVar34 = (UIListPlayer_UIPlayerIcon *)
                                                  (pUVar17->m_userNamePos).m_Height;
                                        if (pUVar34 != (UIListPlayer_UIPlayerIcon *)0x0) {
                                          unaff_r11 = (undefined4 *)0x0;
                                          UVar46 = UIImage::GetObjectRect
                                                             ((UIImage *)auStack_154,pUVar34);
                                          UIImage::set_Rect((UIImage *)pUVar34,UVar46,
                                                            (void *)auStack_154._0_4_);
                                          pvVar21 = pUVar17->m_Parent;
                                          iVar13 = extraout_r2;
                                          if (pvVar21 != (void *)0x0) {
                                            iVar13 = *(int *)((int)pvVar21 + 0x24);
                                          }
                                          unaff_r10 = (UIListPlayer_UIPlayerIcon *)
                                                      auStack_154._12_4_;
                                          if (pvVar21 != (void *)0x0 && iVar13 != 0) {
                                            pUVar34 = (UIListPlayer_UIPlayerIcon *)
                                                      (pUVar17->m_userNamePos).m_XMin;
                                            func_0x00e97d5c(&fStack_e8,6);
                                            (*(code *)*puStack_e4)(fStack_e8,pUVar34);
                                            pvVar21 = pUVar17->m_Parent;
                                            iVar13 = extraout_r2_00;
                                            if (pvVar21 != (void *)0x0) {
                                              iVar13 = *(int *)((int)pvVar21 + 0x24);
                                            }
                                            if (pvVar21 != (void *)0x0 && iVar13 != 0) {
                                              pUVar34 = (UIListPlayer_UIPlayerIcon *)
                                                        (pUVar17->m_userNamePos).m_YMin;
                                              func_0x00e97d5c(&fStack_e8,6);
                                              (*(code *)*puStack_e4)(fStack_e8,pUVar34);
                                              pvVar21 = pUVar17->m_Parent;
                                              iVar13 = extraout_r2_01;
                                              if (pvVar21 != (void *)0x0) {
                                                iVar13 = *(int *)((int)pvVar21 + 0x24);
                                              }
                                              if (pvVar21 != (void *)0x0 && iVar13 != 0) {
                                                pUVar34 = (UIListPlayer_UIPlayerIcon *)
                                                          (pUVar17->m_userNamePos).m_Width;
                                                func_0x00e97d5c(&fStack_e8,6);
                                                (*(code *)*puStack_e4)(fStack_e8,pUVar34);
                                                pvVar21 = pUVar17->m_Parent;
                                                iVar13 = extraout_r2_02;
                                                if (pvVar21 != (void *)0x0) {
                                                  iVar13 = *(int *)((int)pvVar21 + 0x24);
                                                }
                                                if (pvVar21 != (void *)0x0 && iVar13 != 0) {
                                                  fVar15 = (pUVar17->m_userNamePos).m_Height;
                                                  func_0x00e97d5c(&fStack_e8,6);
                                                  (*(code *)*puStack_e4)(fStack_e8,fVar15);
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
                  if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                  {
                    UVar46.m_XMin = (float)func_0x00e97f1c();
                    UVar46.m_YMin = (float)extraout_var_04._0_4_;
                    UVar46.m_Width = (float)extraout_var_04._4_4_;
                    UVar46.m_Height = (float)extraout_var_04._8_4_;
                    iVar13 = *(int *)puVar2;
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  unaff_r10 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x184);
                  unaff_r11 = *(undefined4 **)(iVar13 + 0x188);
                  pUVar35 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 0x18c);
                  pUVar34 = *(UIListPlayer_UIPlayerIcon **)(iVar13 + 400);
                  UnityEngine.Rect::get_width(UVar46,auStack_10c + 0x14);
                  if (__this_05 != (FrUIText *)0x0) {
                    color._8_8_ = extraout_var_05._4_8_;
                    color.g = (float)extraout_r0_02;
                    color.r = (float)extraout_r0_02;
                    FrUIText::Set(__this_05,*(System_String **)PTR_DAT_0127f07c,
                                  *(System_String **)PTR_DAT_0127f18c,color,width_00,unaff_r10);
                    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar1._12_4_ = 0;
                      auVar1._0_12_ = extraout_var_06;
                      color = (UnityEngine_Color)(auVar1 << 0x20);
                    }
                    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (pLVar19 != (Lobby *)0x0) {
                      sVar6 = Lobby::get_WinValue(pLVar19,(void *)0x0);
                      auVar47._4_12_ = color._4_12_;
                      auVar47._0_4_ = 0x42700000;
                      uVar51 = FixedToFP(CONCAT44((int)sVar6,(int)sVar6),0,0,0,0x20);
                      uVar51 = FloatVectorMult(uVar51,auVar47._0_8_,2,0x20);
                      auVar48._8_8_ = color._8_8_;
                      auVar48._0_8_ = FPToFixed(uVar51,0,0,3,0x20);
                      __this_05 = (FrUIText *)auVar48._0_8_;
                      if ((int)__this_05 < 0) {
                        __this_05 = (FrUIText *)0x0;
                      }
                      pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                      if (pUVar14 != (UINumeric *)0x0) {
                        UINumeric::set_AlignStyle(pUVar14,0,(void *)0x0);
                        pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                        if (pUVar14 != (UINumeric *)0x0) {
                          iVar13 = (int)((longlong)(int)__this_05 * -0x77777777 +
                                         (ZEXT48(__this_05) << 0x20) >> 0x20);
                          unaff_r10 = (UIListPlayer_UIPlayerIcon *)
                                      ((iVar13 >> 5) - (iVar13 >> 0x1f));
                          UINumeric::set_SpacingOffsetX(pUVar14,auVar48._0_4_,(void *)0xc0e00000);
                          unaff_r11 = (undefined4 *)PTR_DAT_0127c318;
                          pUVar14 = (UINumeric *)(pUVar17->m_userNamePos).m_YMin;
                          pUStack_120 = unaff_r10;
                          pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                            &pUStack_120);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pUVar35 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127f190;
                          __this_05 = (FrUIText *)((int)__this_05 + (int)unaff_r10 * -0x3c);
                          pUVar34 = (UIListPlayer_UIPlayerIcon *)
                                    System.String::Format
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127f190,
                                               pvVar18,(void *)0x0);
                          pFStack_124 = __this_05;
                          pvVar18 = (void *)func_0x00e91990(*unaff_r11,&pFStack_124);
                          __this_09.m_YMin = (float)extraout_var_07._0_4_;
                          __this_09.m_Width = (float)extraout_var_07._4_4_;
                          __this_09.m_Height = (float)extraout_var_07._8_4_;
                          __this_09.m_XMin = extraout_s0;
                          pSVar23 = System.String::Format
                                              ((void *)0x0,pUVar35->klass,pvVar18,(void *)0x0);
                          pSVar23 = System.String::Concat
                                              ((void *)0x0,(System_String *)pUVar34,
                                               *(System_String **)PTR_DAT_0127c47c,pSVar23,
                                               (void *)0x0);
                          unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
                          if (pUVar14 != (UINumeric *)0x0) {
                            unaff_r11 = (undefined4 *)0x0;
                            UINumeric::SetNumeric(pUVar14,pUVar29,0,pSVar23,(void *)0x0);
                            pUVar34 = (UIListPlayer_UIPlayerIcon *)(auStack_10c + 0x14);
                            pUVar35 = (UIListPlayer_UIPlayerIcon *)(pUVar17->m_userNamePos).m_YMin;
                            __this_10.m_XMin = UnityEngine.Rect::get_xMax(__this_09,pUVar34);
                            __this_10.m_YMin = (float)extraout_var_08._0_4_;
                            __this_10.m_Width = (float)extraout_var_08._4_4_;
                            __this_10.m_Height = (float)extraout_var_08._8_4_;
                            UnityEngine.Rect::get_yMin(__this_10,pUVar34);
                            unaff_r10 = (UIListPlayer_UIPlayerIcon *)0x41c80000;
                            __this_08._0_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                            __this_08._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                                0xc1000000c1000000,2);
                            pvStack_134 = pvVar21;
                            fStack_130 = fVar15;
                            pvStack_12c = pvVar49;
                            fStack_128 = fVar44;
                            UnityEngine.Rect::_ctor
                                      (__this_08,left_00,top_00,width_03,height_00,&pvStack_134);
                            __this_05 = extraout_r0_03;
                            unaff_r8 = pUVar17;
                            if (pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
                              pvVar21 = pvStack_134;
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
    fVar44 = 2.95404e-39;
    func_0x00e899f0();
    fVar15 = (float)-(int)__this_05;
ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss:
    *(float *)(puVar43 + -4) = fVar44;
    *(System_Collections_ArrayList ***)(puVar43 + -8) = ppSVar41;
    *(FrUIText **)(puVar43 + -0xc) = __this_05;
    *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x10) = pUVar34;
    *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x14) = pUVar35;
    *(undefined4 **)(puVar43 + -0x18) = unaff_r11;
    *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x1c) = unaff_r10;
    *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x20) = unaff_r8;
    puVar42 = puVar43 + -0x5c;
    *(float *)(puVar43 + -0x3c) = fVar15;
    pUVar35 = (UIListPlayer_UIPlayerIcon *)0x141e550;
    if (cRam0141e550 == '\0') {
      uVar9 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
      cRam0141e550 = '\x01';
    }
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pUVar35 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)pUVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar15 = (pUVar35->m_ClipRect).m_YMin;
      *(float *)(puVar43 + -0x44) = fVar15;
      if (fVar15 == 0.0) {
        return;
      }
      if (*(UIListPlayer **)(*(int *)(puVar43 + -0x3c) + 0x28) == (UIListPlayer *)0x0) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar43 + -0x3c) + 0x28),(void *)0x0);
      pUVar35 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
        pvVar21 = extraout_r1_02;
        if (pRVar20 == (Room *)0x0) goto LAB_00202e68;
        *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x54) = pUVar35;
        pvVar21 = Room::GetAllPlayers(pRVar20,(void *)0x0);
        unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
        *(void **)(puVar43 + -0x40) = pvVar21;
        *(int *)(puVar43 + -0x4c) = (int)pvVar21 + 0x10;
        unaff_r11 = (undefined4 *)0x0;
        pUVar35 = (UIListPlayer_UIPlayerIcon *)0x0;
        *(undefined **)(puVar43 + -0x48) = PTR_DAT_0127efa8;
        *(undefined **)(puVar43 + -0x50) = PTR_DAT_0127ccd8;
        do {
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)
                     func_0x00e919f4(**(undefined4 **)(puVar43 + -0x48));
          UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
          pUVar34 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)pUVar34,(void *)0x0);
          if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
            unaff_r8->m_background = (UIImage *)pUVar34;
          }
          if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 ||
              pUVar34 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00202e76;
          __this_05 = (FrUIText *)0x0;
          *(undefined4 *)(puVar43 + -0x5c) = 0;
          UIImage::AddObject((UIImage *)pUVar34,*(UnitUI **)(puVar43 + -0x44),0,
                             (int)&pUVar35->m_Enable,*(void **)(puVar43 + -0x5c));
          pUVar16 = unaff_r8->m_background;
          pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_00202e76;
          UVar46 = UIImage::GetObjectRect((UIImage *)(puVar43 + -0x38),pUVar16);
          *(undefined4 *)(puVar43 + -0x5c) = *(undefined4 *)(puVar43 + -0x2c);
          *(undefined4 *)(puVar43 + -0x58) = 0;
          UIImage::set_Rect(pUVar16,UVar46,*(void **)(puVar43 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor(pUVar16,(void *)0x0);
          unaff_r8->m_rankIcon = pUVar16;
          pUVar34 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
          UIImage::_ctor((UIImage *)pUVar34,(void *)0x0);
          unaff_r8->m_flagIcon = (UIImage *)pUVar34;
          UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar35,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
          if (*(int *)(*(int *)(puVar43 + -0x3c) + 0x28) == 0) goto LAB_00202e76;
          func_0x00e97d5c(puVar43 + -0x28,0x11);
          color_01.r = (float)(*(code *)**(undefined4 **)(puVar43 + -0x24))
                                        (*(undefined4 *)(puVar43 + -0x28),unaff_r8);
          color_01.g = (float)extraout_var_11._0_4_;
          color_01.b = (float)extraout_var_11._4_4_;
          color_01.a = (float)extraout_var_11._8_4_;
          if ((*(int *)(puVar43 + -0x40) != 0) &&
             ((int)pUVar35 < (int)*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar43 + -0x40) + 0xc)))
          {
            if (*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar43 + -0x40) + 0xc) <= pUVar35) {
              func_0x00e89b48();
              color_01.r = (float)func_0x00e89944();
              color_01.g = (float)extraout_var_12._0_4_;
              color_01.b = (float)extraout_var_12._4_4_;
              color_01.a = (float)extraout_var_12._8_4_;
            }
            if (*(int *)(*(int *)(puVar43 + -0x4c) + (int)pUVar35 * 4) != 0) {
              pUVar37 = *(UIListPlayer **)(*(int *)(puVar43 + -0x3c) + 0x28);
              if (*(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar43 + -0x40) + 0xc) <= pUVar35) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_13._0_4_;
                color_01.b = (float)extraout_var_13._4_4_;
                color_01.a = (float)extraout_var_13._8_4_;
              }
              pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
              if (pUVar37 == (UIListPlayer *)0x0) goto LAB_00202e76;
              pRVar33 = *(RoomPlayer **)(*(int *)(puVar43 + -0x4c) + (int)pUVar35 * 4);
              *(undefined4 *)(puVar43 + -0x5c) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar37,(int)pUVar35,*(UnitUI **)(puVar43 + -0x44),pRVar33,
                         *(void **)(puVar43 + -0x5c));
              pUVar34 = (UIListPlayer_UIPlayerIcon *)unaff_r8->m_flagIcon;
              iVar13 = **(int **)(puVar43 + -0x50);
              if (((*(byte *)(iVar13 + 0xad) & 1) == 0) || (*(int *)(iVar13 + 0x60) != 0)) {
                unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x3c);
              }
              else {
                unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x3c);
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_14._0_4_;
                color_01.b = (float)extraout_var_14._4_4_;
                color_01.a = (float)extraout_var_14._8_4_;
                iVar13 = **(int **)(puVar43 + -0x50);
              }
              __this_05 = *(FrUIText **)(*(int *)(iVar13 + 0x50) + 0x254);
              if (__this_05 == (FrUIText *)0x0) goto LAB_00202e76;
              if ((UIListPlayer_UIPlayerIcon *)__this_05->m_Id <= pUVar35) {
                func_0x00e89b48();
                color_01.r = (float)func_0x00e89944();
                color_01.g = (float)extraout_var_15._0_4_;
                color_01.b = (float)extraout_var_15._4_4_;
                color_01.a = (float)extraout_var_15._8_4_;
              }
              if (pUVar34 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00202e76;
              pvVar21 = *(void **)((int)(unaff_r11 + 4) + (int)&__this_05->klass);
              *(undefined4 *)(puVar43 + -0x5c) =
                   *(undefined4 *)((int)(unaff_r11 + 7) + (int)&__this_05->klass);
              *(undefined4 *)(puVar43 + -0x58) = 0;
              UIImage::SetColor((UIImage *)pUVar34,color_01,pvVar21);
              *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x3c) = unaff_r8;
            }
          }
          __this_05 = (FrUIText *)0x0;
          pUVar35 = (UIListPlayer_UIPlayerIcon *)((int)&pUVar35->klass + 1);
          unaff_r11 = unaff_r11 + 4;
        } while ((int)pUVar35 < 6);
        pUVar35 = *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
          iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
          pvVar21 = pUVar35->klass;
          pUVar35 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar43 + -0x3c) + 0x18);
          if (iVar13 == 1) {
            if (((*(ushort *)((int)pvVar21 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 != (Lobby *)0x0) {
              pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
              uVar32 = (uint)bVar5;
              if (pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
                *(undefined4 *)(puVar43 + -0x5c) = 0;
                pUVar29 = *(UnitUI **)(puVar43 + -0x44);
                iVar31 = 3;
LAB_00202e64:
                UIImage::SetTexture((UIImage *)pUVar35,pUVar29,iVar31,uVar32,
                                    *(void **)(puVar43 + -0x5c));
                pvVar21 = extraout_r1_03;
LAB_00202e68:
                ResetStartBtn(*(ReadyGameMasterUI **)(puVar43 + -0x3c),pvVar21);
                return;
              }
            }
          }
          else {
            if (((*(ushort *)((int)pvVar21 + 0xac) & 0x100) != 0) &&
               (*(int *)((int)pvVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar19 != (Lobby *)0x0) {
              bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
              __this_05 = (FrUIText *)PTR_DAT_0127cb44;
              pUVar34 = (UIListPlayer_UIPlayerIcon *)(uint)bVar5;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
                iVar31 = 4;
                iVar13 = *(int *)(*(int *)(*(int *)__this_05 + 0x50) + 100);
                *(undefined4 *)(puVar43 + -0x5c) = 0;
                pUVar29 = *(UnitUI **)(puVar43 + -0x44);
                uVar32 = (int)pUVar34 - iVar13;
                goto LAB_00202e64;
              }
            }
          }
        }
      }
    }
LAB_00202e76:
    fVar15 = (float)func_0x00e899f0();
    ppSVar41 = (System_Collections_ArrayList **)(puVar43 + -8);
    fVar44 = 2.95541e-39;
ReadyGameMasterUI_ResetUIPlayerForTDM:
    *(float *)(puVar42 + -4) = fVar44;
    *(System_Collections_ArrayList ***)(puVar42 + -8) = ppSVar41;
    *(FrUIText **)(puVar42 + -0xc) = __this_05;
    *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x10) = pUVar34;
    *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x14) = pUVar35;
    *(undefined4 **)(puVar42 + -0x18) = unaff_r11;
    *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x1c) = unaff_r10;
    *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x20) = unaff_r8;
    puVar43 = puVar42 + -0x68;
    *(float *)(puVar42 + -0x4c) = fVar15;
    pUVar35 = (UIListPlayer_UIPlayerIcon *)0x141e558;
    if (cRam0141e558 == '\0') {
      uVar9 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x3bf);
      *(undefined4 *)PTR_DAT_0127efa8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
      cRam0141e558 = '\x01';
    }
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pUVar35 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
      if ((uint)pUVar35->m_Id < 7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar15 = (pUVar35->m_ClipRect).m_YMin;
      *(float *)(puVar42 + -0x50) = fVar15;
      if ((fVar15 == 0.0) ||
         (*(UIListPlayer **)(*(int *)(puVar42 + -0x4c) + 0x28) == (UIListPlayer *)0x0)) {
        return;
      }
      UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar42 + -0x4c) + 0x28),(void *)0x0);
      pUVar35 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x60) = pUVar35;
        pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
        pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
        if (pRVar20 == (Room *)0x0) {
          return;
        }
        __this_05 = Room::GetAllPlayers(pRVar20,(void *)0x0);
        unaff_r11 = (undefined4 *)PTR_DAT_0127d3a0;
        *(UnityEngine_Rect **)(puVar42 + -0x58) = &__this_05->m_Rect;
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        *(undefined **)(puVar42 + -0x54) = PTR_DAT_0127efa8;
        *(undefined **)(puVar42 + -0x5c) = PTR_DAT_0127ccd8;
        do {
          unaff_r10 = (UIListPlayer_UIPlayerIcon *)
                      func_0x00e919f4(**(undefined4 **)(puVar42 + -0x54));
          UIListPlayer.UIPlayerIcon::_ctor(unaff_r10,(void *)0x0);
          pUVar35 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)pUVar35,(void *)0x0);
          if (unaff_r10 != (UIListPlayer_UIPlayerIcon *)0x0) {
            unaff_r10->m_background = (UIImage *)pUVar35;
          }
          if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0 ||
              pUVar35 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
          *(undefined4 *)(puVar42 + -0x68) = 0;
          UIImage::AddObject((UIImage *)pUVar35,*(UnitUI **)(puVar42 + -0x50),1,(int)unaff_r8,
                             *(void **)(puVar42 + -0x68));
          pUVar16 = unaff_r10->m_background;
          pUVar35 = (UIListPlayer_UIPlayerIcon *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_002031e8;
          UVar46 = UIImage::GetObjectRect((UIImage *)(puVar42 + -0x38),pUVar16);
          *(undefined4 *)(puVar42 + -0x68) = *(undefined4 *)(puVar42 + -0x2c);
          *(undefined4 *)(puVar42 + -100) = 0;
          UIImage::set_Rect(pUVar16,UVar46,*(void **)(puVar42 + -0x38));
          pUVar16 = (UIImage *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor(pUVar16,(void *)0x0);
          unaff_r10->m_rankIcon = pUVar16;
          pUVar35 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(*unaff_r11);
          UIImage::_ctor((UIImage *)pUVar35,(void *)0x0);
          unaff_r10->m_flagIcon = (UIImage *)pUVar35;
          UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
          UIControl::set_Enable((UIControl *)unaff_r10,true,(void *)0x0);
          if (unaff_r10->m_background == (UIImage *)0x0) goto LAB_002031e8;
          UVar46 = UIImage::get_Rect((UIImage *)(puVar42 + -0x48),unaff_r10->m_background);
          pUVar35 = *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x3c);
          *(UIListPlayer_UIPlayerIcon **)(puVar42 + -0x68) = pUVar35;
          *(undefined4 *)(puVar42 + -100) = 0;
          UIControl::set_Rect((UIControl *)unaff_r10,UVar46,*(void **)(puVar42 + -0x48));
          if (*(int *)(*(int *)(puVar42 + -0x4c) + 0x28) == 0) goto LAB_002031e8;
          func_0x00e97d5c(puVar42 + -0x28,0x11);
          color_02.r = (float)(*(code *)**(undefined4 **)(puVar42 + -0x24))
                                        (*(undefined4 *)(puVar42 + -0x28),unaff_r10);
          color_02.g = (float)extraout_var_16._0_4_;
          color_02.b = (float)extraout_var_16._4_4_;
          color_02.a = (float)extraout_var_16._8_4_;
          if ((__this_05 != (FrUIText *)0x0) && ((int)unaff_r8 < __this_05->m_Id)) {
            if ((UIListPlayer_UIPlayerIcon *)__this_05->m_Id <= unaff_r8) {
              func_0x00e89b48();
              color_02.r = (float)func_0x00e89944();
              color_02.g = (float)extraout_var_17._0_4_;
              color_02.b = (float)extraout_var_17._4_4_;
              color_02.a = (float)extraout_var_17._8_4_;
            }
            if (*(int *)(*(int *)(puVar42 + -0x58) + (int)unaff_r8 * 4) != 0) {
              pUVar37 = *(UIListPlayer **)(*(int *)(puVar42 + -0x4c) + 0x28);
              if ((UIListPlayer_UIPlayerIcon *)__this_05->m_Id <= unaff_r8) {
                func_0x00e89b48();
                color_02.r = (float)func_0x00e89944();
                color_02.g = (float)extraout_var_18._0_4_;
                color_02.b = (float)extraout_var_18._4_4_;
                color_02.a = (float)extraout_var_18._8_4_;
              }
              pUVar35 = (UIListPlayer_UIPlayerIcon *)0x0;
              if (pUVar37 == (UIListPlayer *)0x0) goto LAB_002031e8;
              pRVar33 = *(RoomPlayer **)(*(int *)(puVar42 + -0x58) + (int)unaff_r8 * 4);
              *(undefined4 *)(puVar42 + -0x68) = 0;
              UIListPlayer::SetPlayerTexture
                        (pUVar37,(int)unaff_r8,*(UnitUI **)(puVar42 + -0x50),pRVar33,
                         *(void **)(puVar42 + -0x68));
              unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r10->m_flagIcon;
              iVar13 = **(int **)(puVar42 + -0x5c);
              if ((undefined *)((int)&unaff_r8->klass + 3) < (undefined *)0x7) {
                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_21._0_4_;
                  color_02.b = (float)extraout_var_21._4_4_;
                  color_02.a = (float)extraout_var_21._8_4_;
                  iVar13 = **(int **)(puVar42 + -0x5c);
                }
                pUVar35 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(iVar13 + 0x50) + 600);
                if (pUVar35 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                if (pUVar35->m_Id == 0) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_22._0_4_;
                  color_02.b = (float)extraout_var_22._4_4_;
                  color_02.a = (float)extraout_var_22._8_4_;
                }
                if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                pUVar36 = &pUVar35->m_Rect;
              }
              else {
                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  color_02.r = (float)func_0x00e97f1c();
                  color_02.g = (float)extraout_var_19._0_4_;
                  color_02.b = (float)extraout_var_19._4_4_;
                  color_02.a = (float)extraout_var_19._8_4_;
                  iVar13 = **(int **)(puVar42 + -0x5c);
                }
                pUVar35 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(iVar13 + 0x50) + 600);
                if (pUVar35 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                if ((uint)pUVar35->m_Id < 2) {
                  func_0x00e89b48();
                  color_02.r = (float)func_0x00e89944();
                  color_02.g = (float)extraout_var_20._0_4_;
                  color_02.b = (float)extraout_var_20._4_4_;
                  color_02.a = (float)extraout_var_20._8_4_;
                }
                if (unaff_r10 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_002031e8;
                pUVar36 = (UnityEngine_Rect *)&pUVar35->m_Visible;
              }
              pvVar21 = (void *)pUVar36->m_XMin;
              *(float *)(puVar42 + -0x68) = pUVar36->m_Height;
              *(undefined4 *)(puVar42 + -100) = 0;
              UIImage::SetColor((UIImage *)unaff_r10,color_02,pvVar21);
            }
          }
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while ((int)unaff_r8 < 8);
        pUVar35 = *(UIListPlayer_UIPlayerIcon **)(*(int *)(puVar42 + -0x4c) + 0x18);
        if (((*(byte *)(**(int **)(puVar42 + -0x60) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)(puVar42 + -0x60) + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar19 != (Lobby *)0x0) {
          bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
          pUVar34 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127cb44;
          __this_05 = (FrUIText *)(uint)bVar5;
          iVar13 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)pUVar34;
          }
          if (pUVar35 != (UIListPlayer_UIPlayerIcon *)0x0) {
            iVar31 = *(int *)(*(int *)(iVar13 + 0x50) + 0x60);
            iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 100);
            *(undefined4 *)(puVar42 + -0x68) = 0;
            UIImage::SetTexture((UIImage *)pUVar35,*(UnitUI **)(puVar42 + -0x50),5,
                                (int)((int)__this_05 + (-iVar13 - iVar31)),
                                *(void **)(puVar42 + -0x68));
            return;
          }
        }
      }
    }
LAB_002031e8:
    fVar15 = (float)func_0x00e899f0();
    ppSVar41 = (System_Collections_ArrayList **)(puVar42 + -8);
    fVar44 = 2.956646e-39;
  }
  else {
    bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
    pUVar16 = (UIImage *)PTR_DAT_0127cb14;
    if (bVar4) {
      puVar43 = auStack_8c + -8;
      pUVar35 = pUStack_a4;
      pUVar34 = pUStack_a0;
      ppSVar41 = ppSStack_9c;
      fVar44 = uStack_98;
      goto ReadyGameMasterUI_ResetUIPlayerForSurvivalOrBoss;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
    if (iVar13 == 4) {
LAB_00202258:
      puVar42 = auStack_8c + -8;
      pUVar35 = pUStack_a4;
      pUVar34 = pUStack_a0;
      ppSVar41 = ppSStack_9c;
      fVar44 = uStack_98;
      goto ReadyGameMasterUI_ResetUIPlayerForTDM;
    }
    if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
    if (iVar13 == 5) goto LAB_00202258;
    if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
    if (iVar13 == 8) goto LAB_00202258;
    if (((*(byte *)(*(int *)pUVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00202270;
    iVar13 = GameMode::get_ModePlay(pGVar12,(void *)0x0);
    if (iVar13 == 9) goto LAB_00202258;
    puVar43 = auStack_8c + -8;
    pUVar35 = pUStack_a4;
    pUVar34 = pUStack_a0;
    ppSVar41 = ppSStack_9c;
    fVar44 = uStack_98;
  }
  *(float *)(puVar43 + -4) = fVar44;
  *(System_Collections_ArrayList ***)(puVar43 + -8) = ppSVar41;
  *(FrUIText **)(puVar43 + -0xc) = __this_05;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x10) = pUVar34;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x14) = pUVar35;
  *(undefined4 **)(puVar43 + -0x18) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x1c) = unaff_r10;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x20) = unaff_r8;
  *(float *)(puVar43 + -0x40) = fVar15;
  pUVar16 = (UIImage *)0x141e554;
  if (cRam0141e554 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bf);
    *(undefined4 *)PTR_DAT_0127efa8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e554 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar16 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
    if ((uint)pUVar16->m_Id < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar15 = (pUVar16->m_ClipRect).m_YMin;
    *(float *)(puVar43 + -0x44) = fVar15;
    if ((fVar15 == 0.0) ||
       (*(UIListPlayer **)(*(int *)(puVar43 + -0x40) + 0x28) == (UIListPlayer *)0x0)) {
      return;
    }
    UIListPlayer::Clear(*(UIListPlayer **)(*(int *)(puVar43 + -0x40) + 0x28),(void *)0x0);
    pUVar16 = (UIImage *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar19 != (Lobby *)0x0) {
      *(UIImage **)(puVar43 + -0x54) = pUVar16;
      pRVar20 = Lobby::GetCurrentRoom(pLVar19,(void *)0x0);
      if (pRVar20 == (Room *)0x0) {
        return;
      }
      pvVar21 = Room::GetAllPlayers(pRVar20,(void *)0x0);
      unaff_r10 = (UIListPlayer_UIPlayerIcon *)PTR_DAT_0127d3a0;
      *(void **)(puVar43 + -0x3c) = pvVar21;
      *(int *)(puVar43 + -0x4c) = (int)pvVar21 + 0x10;
      unaff_r11 = (undefined4 *)0x0;
      pUVar16 = (UIImage *)0x0;
      *(undefined **)(puVar43 + -0x48) = PTR_DAT_0127efa8;
      *(undefined **)(puVar43 + -0x50) = PTR_DAT_0127ccd8;
      do {
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(**(undefined4 **)(puVar43 + -0x48));
        UIListPlayer.UIPlayerIcon::_ctor(unaff_r8,(void *)0x0);
        pUVar34 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)pUVar34,(void *)0x0);
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          unaff_r8->m_background = (UIImage *)pUVar34;
        }
        if (unaff_r8 == (UIListPlayer_UIPlayerIcon *)0x0 ||
            pUVar34 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00203516;
        __this_05 = (FrUIText *)0x0;
        *(undefined4 *)(puVar43 + -0x5c) = 0;
        UIImage::AddObject((UIImage *)pUVar34,*(UnitUI **)(puVar43 + -0x44),2,(int)pUVar16,
                           *(void **)(puVar43 + -0x5c));
        pUVar38 = unaff_r8->m_background;
        pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
        if (pUVar38 == (UIImage *)0x0) goto LAB_00203516;
        UVar46 = UIImage::GetObjectRect((UIImage *)(puVar43 + -0x38),pUVar38);
        *(undefined4 *)(puVar43 + -0x5c) = *(undefined4 *)(puVar43 + -0x2c);
        *(undefined4 *)(puVar43 + -0x58) = 0;
        UIImage::set_Rect(pUVar38,UVar46,*(void **)(puVar43 + -0x38));
        pUVar38 = (UIImage *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor(pUVar38,(void *)0x0);
        unaff_r8->m_rankIcon = pUVar38;
        pUVar34 = (UIListPlayer_UIPlayerIcon *)func_0x00e919f4(unaff_r10->klass);
        UIImage::_ctor((UIImage *)pUVar34,(void *)0x0);
        unaff_r8->m_flagIcon = (UIImage *)pUVar34;
        UIControl::set_Id((UIControl *)unaff_r8,(int)pUVar16,(void *)0x0);
        UIControl::set_Enable((UIControl *)unaff_r8,false,(void *)0x0);
        if (*(int *)(*(int *)(puVar43 + -0x40) + 0x28) == 0) goto LAB_00203516;
        func_0x00e97d5c(puVar43 + -0x28,0x11);
        color_03.r = (float)(*(code *)**(undefined4 **)(puVar43 + -0x24))
                                      (*(undefined4 *)(puVar43 + -0x28),unaff_r8);
        color_03.g = (float)extraout_var_23._0_4_;
        color_03.b = (float)extraout_var_23._4_4_;
        color_03.a = (float)extraout_var_23._8_4_;
        if ((*(int *)(puVar43 + -0x3c) != 0) &&
           ((int)pUVar16 < (int)*(UIImage **)(*(int *)(puVar43 + -0x3c) + 0xc))) {
          if (*(UIImage **)(*(int *)(puVar43 + -0x3c) + 0xc) <= pUVar16) {
            func_0x00e89b48();
            color_03.r = (float)func_0x00e89944();
            color_03.g = (float)extraout_var_24._0_4_;
            color_03.b = (float)extraout_var_24._4_4_;
            color_03.a = (float)extraout_var_24._8_4_;
          }
          if (*(int *)(*(int *)(puVar43 + -0x4c) + (int)pUVar16 * 4) != 0) {
            pUVar37 = *(UIListPlayer **)(*(int *)(puVar43 + -0x40) + 0x28);
            if (*(UIImage **)(*(int *)(puVar43 + -0x3c) + 0xc) <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_25._0_4_;
              color_03.b = (float)extraout_var_25._4_4_;
              color_03.a = (float)extraout_var_25._8_4_;
            }
            pUVar34 = (UIListPlayer_UIPlayerIcon *)0x0;
            if (pUVar37 == (UIListPlayer *)0x0) goto LAB_00203516;
            pRVar33 = *(RoomPlayer **)(*(int *)(puVar43 + -0x4c) + (int)pUVar16 * 4);
            *(undefined4 *)(puVar43 + -0x5c) = 0;
            UIListPlayer::SetPlayerTexture
                      (pUVar37,(int)pUVar16,*(UnitUI **)(puVar43 + -0x44),pRVar33,
                       *(void **)(puVar43 + -0x5c));
            pUVar34 = (UIListPlayer_UIPlayerIcon *)unaff_r8->m_flagIcon;
            iVar13 = **(int **)(puVar43 + -0x50);
            if (((*(byte *)(iVar13 + 0xad) & 1) == 0) || (*(int *)(iVar13 + 0x60) != 0)) {
              unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x40);
            }
            else {
              unaff_r8 = *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x40);
              color_03.r = (float)func_0x00e97f1c();
              color_03.g = (float)extraout_var_26._0_4_;
              color_03.b = (float)extraout_var_26._4_4_;
              color_03.a = (float)extraout_var_26._8_4_;
              iVar13 = **(int **)(puVar43 + -0x50);
            }
            __this_05 = *(FrUIText **)(*(int *)(iVar13 + 0x50) + 0x254);
            if (__this_05 == (FrUIText *)0x0) goto LAB_00203516;
            if ((UIImage *)__this_05->m_Id <= pUVar16) {
              func_0x00e89b48();
              color_03.r = (float)func_0x00e89944();
              color_03.g = (float)extraout_var_27._0_4_;
              color_03.b = (float)extraout_var_27._4_4_;
              color_03.a = (float)extraout_var_27._8_4_;
            }
            if (pUVar34 == (UIListPlayer_UIPlayerIcon *)0x0) goto LAB_00203516;
            pvVar21 = *(void **)((int)(unaff_r11 + 4) + (int)&__this_05->klass);
            *(undefined4 *)(puVar43 + -0x5c) =
                 *(undefined4 *)((int)(unaff_r11 + 7) + (int)&__this_05->klass);
            *(undefined4 *)(puVar43 + -0x58) = 0;
            UIImage::SetColor((UIImage *)pUVar34,color_03,pvVar21);
            *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x40) = unaff_r8;
          }
        }
        __this_05 = (FrUIText *)0x0;
        pUVar16 = (UIImage *)((int)&pUVar16->klass + 1);
        unaff_r11 = unaff_r11 + 4;
      } while ((int)pUVar16 < 8);
      pUVar16 = *(UIImage **)(*(int *)(puVar43 + -0x40) + 0x18);
      if (((*(byte *)(**(int **)(puVar43 + -0x54) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar43 + -0x54) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar19 != (Lobby *)0x0) {
        bVar5 = Lobby::GetCurrentRoomMapID(pLVar19,(void *)0x0);
        __this_05 = (FrUIText *)PTR_DAT_0127cb44;
        pUVar34 = (UIListPlayer_UIPlayerIcon *)(uint)bVar5;
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)__this_05;
        }
        if (pUVar16 != (UIImage *)0x0) {
          iVar31 = *(int *)(*(int *)(iVar13 + 0x50) + 0x60);
          iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 100);
          *(undefined4 *)(puVar43 + -0x5c) = 0;
          UIImage::SetTexture(pUVar16,*(UnitUI **)(puVar43 + -0x44),5,
                              (int)pUVar34 + (-iVar13 - iVar31),*(void **)(puVar43 + -0x5c));
          return;
        }
      }
    }
  }
LAB_00203516:
  iVar13 = func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x60) = 0x20351b;
  *(undefined1 **)(puVar43 + -100) = puVar43 + -8;
  if (*(int *)(iVar13 + 0x2c) != 0) {
    func_0x00e97d5c(puVar43 + -0x6c,0xd);
    (*(code *)**(undefined4 **)(puVar43 + -0x68))(*(undefined4 *)(puVar43 + -0x6c));
    return;
  }
  iVar13 = func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x70) = 0x20353f;
  *(undefined1 **)(puVar43 + -0x74) = puVar43 + -100;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x78) = pUVar34;
  *(UIImage **)(puVar43 + -0x7c) = pUVar16;
  __this_04 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar31 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar31 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar31;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    pUVar22 = *(UIControl **)(iVar13 + 0x24);
    if (pUVar22 != (UIControl *)0x0) {
      if (bVar4) {
        UIControl::set_Visible(pUVar22,true,(void *)0x0);
        iVar31 = *(int *)(iVar13 + 0x24);
        if (iVar31 != 0) {
          uVar28 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar31 + 0x21) = uVar28;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar22,false,(void *)0x0);
        iVar31 = *(int *)(iVar13 + 0x24);
        if (iVar31 != 0) {
          uVar28 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar51 = func_0x00e899f0();
  puVar30 = (undefined *)((ulonglong)uVar51 >> 0x20);
  *(undefined4 *)(puVar43 + -0x80) = 0x2035d9;
  *(undefined1 **)(puVar43 + -0x84) = puVar43 + -0x74;
  *(FrUIText **)(puVar43 + -0x88) = __this_05;
  *(undefined4 *)(puVar43 + -0x8c) = 0x141e55c;
  *(int *)(puVar43 + -0x90) = iVar13;
  *(undefined4 **)(puVar43 + -0x94) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x98) = unaff_r10;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x9c) = unaff_r8;
  *(int *)(puVar43 + -0xbc) = (int)uVar51;
  __this_02 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141e560 = '\x01';
  }
  *(undefined4 *)(puVar43 + -0xa0) = 0;
  *(undefined4 *)(puVar43 + -0xa4) = 0;
  if (*(char *)(*(int *)(puVar43 + -0xbc) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (!bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_02 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now((System_DateTime *)(puVar43 + -0xb0),(void *)0x0,(void *)0x0);
        iVar13 = *(int *)(puVar43 + -0xbc);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)(puVar43 + -0xe4);
        pvVar21 = *(void **)(iVar13 + 0x30);
        uVar9 = *(undefined4 *)(iVar13 + 0x34);
        __this_05 = *(FrUIText **)(iVar13 + 0x38);
        SVar52._ticks = *(longlong *)(puVar43 + -0xb0);
        __this_04 = *(StartGameRequest **)(puVar43 + -0xa8);
        *(StartGameRequest **)(puVar43 + -0xe8) = __this_04;
        unaff_r8->klass = pvVar21;
        *(undefined4 *)(puVar43 + -0xe0) = uVar9;
        *(FrUIText **)(puVar43 + -0xdc) = __this_05;
        *(undefined4 *)(puVar43 + -0xd8) = 0;
        d1.kind = *(int *)(puVar43 + -0xe8);
        d1.ticks._ticks = SVar52._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(puVar43 + -0xb8),(void *)0x0,d1,
                   *(System_DateTime *)(puVar43 + -0xe4),*(void **)(puVar43 + -0xd8));
        *(undefined4 *)(puVar43 + -0xa0) = *(undefined4 *)(puVar43 + -0xb4);
        *(undefined4 *)(puVar43 + -0xa4) = *(undefined4 *)(puVar43 + -0xb8);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          __this_02 = pRVar10->vUI;
        }
        if (pRVar10 == (Res2DManager *)0x0 || __this_02 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar21 = extraout_r2_03;
        if (*(uint *)((int)&__this_02[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar21 = extraout_r2_04;
        }
        unaff_r8 = __this_02[8].monitor;
        if (unaff_r8 != (UIListPlayer_UIPlayerIcon *)0x0) {
          SVar52._ticks._4_4_ = 0;
          SVar52._ticks._0_4_ = puVar43 + -0xa4;
          System.TimeSpan::get_TotalSeconds(SVar52,pvVar21);
          puVar30 = PTR_DAT_0127eeb4;
          iVar13 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar30;
          }
          __this_05 = (FrUIText *)
                      UnityEngine.Mathf::Min
                                ((void *)0x0,
                                 (int)(longlong)(double)CONCAT44(SVar52._ticks._4_4_,extraout_r0_06)
                                 ,*(int *)(*(int *)(iVar13 + 0x50) + 0x18),(void *)0x0);
          pUVar14 = *(UINumeric **)(*(int *)(puVar43 + -0xbc) + 0x40);
          iVar13 = *(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = (StartGameRequest *)0x0;
          pSVar23 = System.Convert::ToString((void *)0x0,iVar13 - (int)__this_05,(void *)0x0);
          __this_02 = (GetRoomDataRequest *)0x0;
          if (pUVar14 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)(puVar43 + -0xe8) = 0;
          UINumeric::SetNumeric(pUVar14,(UnitUI *)unaff_r8,1,pSVar23,*(void **)(puVar43 + -0xe8));
          pvVar21 = extraout_r2_05;
        }
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = puVar43 + -0xa4;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar21);
        __this_05 = (FrUIText *)PTR_DAT_0127eeb4;
        iVar13 = *(int *)PTR_DAT_0127eeb4;
        pvVar21 = (void *)(uint)*(byte *)(iVar13 + 0xad);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
           (pvVar21 = *(void **)(iVar13 + 0x60), pvVar21 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)__this_05;
          pvVar21 = extraout_r1_04;
        }
        dVar50 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_02 = extraout_r0_07;
        __this_04 = __this_11._ticks._4_4_;
        if (dVar50 <= (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_07)) {
          StartGame(*(ReadyGameMasterUI **)(puVar43 + -0xbc),pvVar21);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)(puVar43 + -0xd0) = pvVar21;
      if (pvVar21 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar21 + 0x2c);
        unaff_r8 = (UIListPlayer_UIPlayerIcon *)0x0;
        do {
          if ((int)*(UIListPlayer_UIPlayerIcon **)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UIListPlayer_UIPlayerIcon **)((int)pvVar21 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar13 = *(int *)(*(int *)(puVar43 + -0xbc) + 8);
          if (iVar13 == 0) break;
          *(undefined4 *)(puVar43 + -0xc0) = unaff_r11[-7];
          *(undefined4 *)(puVar43 + -0xc4) = unaff_r11[-6];
          *(undefined4 *)(puVar43 + -200) = unaff_r11[-5];
          unaff_r10 = (UIListPlayer_UIPlayerIcon *)unaff_r11[-4];
          __this_05 = (FrUIText *)unaff_r11[-1];
          __this_04 = (StartGameRequest *)unaff_r11[-2];
          __this_02 = (GetRoomDataRequest *)unaff_r11[-3];
          *(undefined4 *)(puVar43 + -0xcc) = *unaff_r11;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            iVar13 = *(int *)(*(int *)(puVar43 + -0xbc) + 8);
            pUVar24 = (UIManager *)0x0;
            if (iVar13 != 0) {
              pUVar24 = *(UIManager **)(iVar13 + 0x24);
            }
            if (iVar13 == 0 || pUVar24 == (UIManager *)0x0) break;
            *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0xe8) = unaff_r10;
            *(GetRoomDataRequest **)(puVar43 + -0xe4) = __this_02;
            *(StartGameRequest **)(puVar43 + -0xe0) = __this_04;
            *(FrUIText **)(puVar43 + -0xdc) = __this_05;
            *(undefined4 *)(puVar43 + -0xd8) = *(undefined4 *)(puVar43 + -0xcc);
            *(undefined4 *)(puVar43 + -0xd4) = 0;
            touch.position.x = (float)*(undefined4 *)(puVar43 + -0xc4);
            touch.fingerId = *(undefined4 *)(puVar43 + -0xc0);
            touch.position.y = (float)*(undefined4 *)(puVar43 + -200);
            touch._12_20_ = *(undefined1 (*) [20])(puVar43 + -0xe8);
            UIManager::HandleInput(pUVar24,touch,*(void **)(puVar43 + -0xd4));
          }
          pvVar21 = *(void **)(puVar43 + -0xd0);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UIListPlayer_UIPlayerIcon *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)(*(int *)(puVar43 + -0xbc) + 0xc) != '\0') {
      return;
    }
    bVar4 = Create(*(ReadyGameMasterUI **)(puVar43 + -0xbc),puVar30);
    puVar30 = PTR_DAT_0127cbe4;
    if (!bVar4) {
      return;
    }
    *(undefined1 *)(*(int *)(puVar43 + -0xbc) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar19 != (Lobby *)0x0) {
      sVar6 = Lobby::GetCurrentRoomID(pLVar19,(void *)0x0);
      __this_04 = (StartGameRequest *)(int)sVar6;
      __this_02 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_02,sVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pNVar25 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar25 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar25,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar13 = func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0xec) = 0x2039b3;
  *(undefined1 **)(puVar43 + -0xf0) = puVar43 + -0x84;
  *(FrUIText **)(puVar43 + -0xf4) = __this_05;
  *(StartGameRequest **)(puVar43 + -0xf8) = __this_04;
  piVar45 = (int *)(puVar43 + -0xfc);
  *piVar45 = (int)__this_02;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x100) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar9;
    cRam0141e564 = '\x01';
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar4 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
  if (bVar4) {
    __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_04,(void *)0x0);
    iVar31 = *(int *)puVar30;
    if ((*(byte *)(iVar31 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar31 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pNVar25 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar25 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar31 = func_0x00e899f0();
      *(undefined4 *)(puVar43 + -0x104) = 0x203b51;
      *(undefined1 **)(puVar43 + -0x108) = puVar43 + -0xf0;
      *(FrUIText **)(puVar43 + -0x10c) = __this_05;
      *(StartGameRequest **)(puVar43 + -0x110) = __this_04;
      *(undefined **)(puVar43 + -0x114) = puVar30;
      *(undefined4 **)(puVar43 + -0x118) = unaff_r11;
      *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x11c) = unaff_r10;
      *(int *)(puVar43 + -0x120) = iVar13;
      pvVar21 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar9 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar9;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pvVar21 = pRVar10->vUI;
      }
      if (pRVar10 != (Res2DManager *)0x0 && pvVar21 != (void *)0x0) {
        if (*(uint *)((int)pvVar21 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar4 = *(int *)((int)pvVar21 + 0x28) == 0;
        pUVar22 = (UIControl *)0x0;
        if (!bVar4) {
          pUVar22 = *(UIControl **)(iVar31 + 0x28);
        }
        if (bVar4 || pUVar22 == (UIControl *)0x0) {
          return;
        }
        bVar4 = UIControl::get_Visible(pUVar22,(void *)0x0);
        if (!bVar4) {
          return;
        }
        if (*(int *)(iVar31 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar31 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar31 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar13 = *(int *)(iVar31 + 0x28);
          if (iVar13 != 0) {
            iVar40 = 0;
            *(undefined **)(puVar43 + -300) = PTR_DAT_0127c380;
            *(undefined **)(puVar43 + -0x130) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar13 + 0x50) == 0) break;
              func_0x00e97d5c(puVar43 + -0x128,0x14);
              iVar13 = (*(code *)**(undefined4 **)(puVar43 + -0x124))
                                 (*(undefined4 *)(puVar43 + -0x128));
              if (iVar13 <= iVar40) {
                return;
              }
              iVar26 = *(int *)(iVar31 + 0x28);
              iVar13 = extraout_r2_07;
              if (iVar26 != 0) {
                iVar13 = *(int *)(iVar26 + 0x50);
              }
              if (iVar26 == 0 || iVar13 == 0) break;
              func_0x00e97d5c(puVar43 + -0x128,0x1f);
              iVar13 = (*(code *)**(undefined4 **)(puVar43 + -0x124))
                                 (*(undefined4 *)(puVar43 + -0x128),iVar40);
              position.m_YMin = (float)extraout_var_28._0_4_;
              position.m_Width = (float)extraout_var_28._4_4_;
              position.m_Height = (float)extraout_var_28._8_4_;
              position.m_XMin = extraout_s0_00;
              if (iVar13 == 0) break;
              pSVar23 = *(System_String **)(iVar13 + 0x44);
              if (((*(byte *)(**(int **)(puVar43 + -300) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)(puVar43 + -300) + 0x60) == 0)) {
                position.m_XMin = (float)func_0x00e97f1c();
                position.m_YMin = (float)extraout_var_29._0_4_;
                position.m_Width = (float)extraout_var_29._4_4_;
                position.m_Height = (float)extraout_var_29._8_4_;
              }
              if (pSVar23 == (System_String *)0x0) break;
              bVar4 = System.String::Equals
                                (pSVar23,(System_String *)
                                         **(undefined4 **)(**(int **)(puVar43 + -300) + 0x50),
                                 (void *)0x0);
              if (!bVar4) {
                pUVar27 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar27 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar27 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar27,3,(void *)0x0);
                uVar9 = *(undefined4 *)(iVar13 + 0x44);
                pSVar23 = *(System_String **)(iVar13 + 0x48);
                pUVar27 = *(UnityEngine_GUIStyle **)(iVar13 + 0x4c);
                pvVar21 = *(void **)(iVar13 + 0x50);
                uVar7 = *(undefined4 *)(iVar13 + 0x54);
                iVar13 = x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(**(int **)(puVar43 + -0x130) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)(puVar43 + -0x130) + 0x60) == 0)) {
                  *(int *)(puVar43 + -0x140) = iVar13;
                  *(System_String **)(puVar43 + -0x134) = pSVar23;
                  *(UnityEngine_GUIStyle **)(puVar43 + -0x138) = pUVar27;
                  *(void **)(puVar43 + -0x13c) = pvVar21;
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_30._0_4_;
                  position.m_Width = (float)extraout_var_30._4_4_;
                  position.m_Height = (float)extraout_var_30._8_4_;
                  iVar13 = *(int *)(puVar43 + -0x140);
                  pvVar21 = *(void **)(puVar43 + -0x13c);
                  pUVar27 = *(UnityEngine_GUIStyle **)(puVar43 + -0x138);
                  pSVar23 = *(System_String **)(puVar43 + -0x134);
                }
                *(undefined4 *)(puVar43 + -0x150) = uVar7;
                *(undefined4 *)(puVar43 + -0x14c) = uVar9;
                *(int *)(puVar43 + -0x148) = iVar13;
                *(undefined4 *)(puVar43 + -0x144) = 0;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar23,pUVar27,pvVar21);
              }
              iVar13 = *(int *)(iVar31 + 0x28);
              iVar40 = iVar40 + 1;
            } while (iVar13 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
    __this_01 = *(UIPanelX **)(iVar13 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar4 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
    __this_05 = (FrUIText *)(uint)bVar4;
    __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_04,(void *)0x0);
    iVar31 = *(int *)puVar30;
    uVar32 = 0xffff;
    uVar53 = (ulonglong)CONCAT24(*(ushort *)(iVar31 + 0xac),iVar31) & 0x100ffffffff;
    if (__this_05 != (FrUIText *)0x1) {
LAB_00203b10:
      iVar31 = (int)uVar53;
      if (((uint)(uVar53 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar31 + 0xac) & 0x100) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pNVar25 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar25 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
    __this_01 = *(UIPanelX **)(iVar13 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) {
      uVar53 = func_0x00e899f0();
      uVar32 = extraout_r2_06;
      goto LAB_00203b10;
    }
  }
  uVar9 = *(undefined4 *)(puVar43 + -0x100);
  *(undefined4 *)(puVar43 + -0xec) = *(undefined4 *)(puVar43 + -0xec);
  *(undefined4 *)(puVar43 + -0xf0) = *(undefined4 *)(puVar43 + -0xf0);
  *(undefined4 *)(puVar43 + -0xf4) = *(undefined4 *)(puVar43 + -0xf4);
  *(undefined4 *)(puVar43 + -0xf8) = *(undefined4 *)(puVar43 + -0xf8);
  *piVar45 = *piVar45;
  if (cRam0141e4a8 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar13 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar13;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(puVar43 + -0x108),(void *)0x0,(void *)0x0);
  uVar51 = *(undefined8 *)(puVar43 + -0x108);
  uVar7 = *(undefined4 *)(puVar43 + -0x100);
  __this_01[1].m_Visible = (bool)(char)uVar7;
  __this_01[1].m_Enable = (bool)(char)((uint)uVar7 >> 8);
  __this_01[1].m_Clip = (bool)(char)((uint)uVar7 >> 0x10);
  __this_01[1].field_0x23 = (char)((uint)uVar7 >> 0x18);
  __this_01[1].m_Rect.m_Width = (float)(int)uVar51;
  __this_01[1].m_Rect.m_Height = (float)(int)((ulonglong)uVar51 >> 0x20);
  pvVar21 = __this_01[1].klass;
  pUVar24 = (UIManager *)0x0;
  if (pvVar21 != (void *)0x0) {
    pUVar24 = *(UIManager **)((int)pvVar21 + 0x24);
  }
  if (pvVar21 != (void *)0x0 && pUVar24 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar24,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x10c) = 0x1e527f;
  *(undefined1 **)(puVar43 + -0x110) = puVar43 + -0xf0;
  *(undefined4 *)(puVar43 + -0x114) = 0x141e4a8;
  *(undefined4 *)(puVar43 + -0x118) = 0xf;
  *(UIPanelX **)(puVar43 + -0x11c) = __this_01;
  *(undefined4 **)(puVar43 + -0x120) = unaff_r11;
  *(UIListPlayer_UIPlayerIcon **)(puVar43 + -0x124) = unaff_r10;
  *(undefined4 *)(puVar43 + -0x128) = uVar9;
  pNVar25 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar9;
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pNVar25 = GameApp::GetNetworkManagerIAP(pGVar11,(void *)0x0);
    if (pNVar25 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar25,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar13 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)__this_01;
    }
    pvVar21 = (void *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 0x1c);
    if ((pvVar21 != (void *)0x0) && (pNVar25 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar21);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar25 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar25 != (NetworkManager *)0x0) {
      if (pNVar25->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar13 = *(int *)puVar30;
      pUVar29 = *(UnitUI **)((int)&pNVar25[1].port + 1);
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar13 = UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar31 = UserState::GetCash(pUVar8,(void *)0x0);
          pUVar14 = __this_00->cashNum;
          pvVar21 = extraout_r1;
          if (pUVar14 != (UINumeric *)0x0) {
            *(int *)(puVar43 + -300) = iVar31;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -300);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar23 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar23 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar23,(void *)0x0
                                );
            *(undefined4 *)(puVar43 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar14,pUVar29,1,pSVar23,*(void **)(puVar43 + -0x134));
            pvVar21 = extraout_r1_00;
          }
          pUVar14 = __this_00->mithrilNum;
          if (pUVar14 != (UINumeric *)0x0) {
            *(int *)(puVar43 + -0x130) = iVar13;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -0x130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar23 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar23 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar23,(void *)0x0
                                );
            *(undefined4 *)(puVar43 + -0x134) = 0;
            UINumeric::SetNumeric(pUVar14,pUVar29,1,pSVar23,*(void **)(puVar43 + -0x134));
            pvVar21 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar21);
          return;
        }
      }
    }
  }
  iVar13 = func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x138) = 0x1e554b;
  *(undefined1 **)(puVar43 + -0x13c) = puVar43 + -0x110;
  *(undefined **)(puVar43 + -0x140) = puVar30;
  *(NetworkManager **)(puVar43 + -0x144) = pNVar25;
  *(UIPanelX **)(puVar43 + -0x148) = __this_01;
  pUVar8 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e3a4 = '\x01';
  }
  puVar30 = PTR_DAT_0127e7d4;
  iVar31 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar31 = *(int *)puVar30;
  }
  if (*(int *)(*(int *)(iVar31 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar31 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar31 == 0) {
    return;
  }
  if (iVar31 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar11,(void *)0x0);
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar13 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(puVar43 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar43 + -0x14c))(*(undefined4 *)(puVar43 + -0x150));
    if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_001e569c;
    pUVar24 = *(UIManager **)(*(int *)(iVar13 + 0x3c) + 0x24);
    if (pUVar24 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar31 = *(int *)puVar30;
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar31 = *(int *)puVar30;
  }
  *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar13 + 0x78) != 0) {
    func_0x00e97d5c(puVar43 + -0x150,0xd);
    (*(code *)**(undefined4 **)(puVar43 + -0x14c))(*(undefined4 *)(puVar43 + -0x150));
    iVar31 = *(int *)(iVar13 + 0x3c);
    pUVar24 = (UIManager *)0x0;
    if (iVar31 != 0) {
      pUVar24 = *(UIManager **)(iVar31 + 0x24);
    }
    if (iVar31 != 0 && pUVar24 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar24,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar51 = func_0x00e899f0();
  pvVar21 = (void *)uVar51;
  *(undefined4 *)(puVar43 + -0x154) = 0x1e56a1;
  *(undefined1 **)(puVar43 + -0x158) = puVar43 + -0x13c;
  *(undefined **)(puVar43 + -0x15c) = puVar30;
  *(UserState **)(puVar43 + -0x160) = pUVar8;
  *(int *)(puVar43 + -0x164) = iVar13;
  System.Object::_ctor(pvVar21,(void *)0x0);
  *(int *)((int)pvVar21 + 8) = (int)((ulonglong)uVar51 >> 0x20);
  *(undefined1 *)((int)pvVar21 + 0x10) = 0;
  return;
}
