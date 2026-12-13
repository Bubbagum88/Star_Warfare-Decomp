// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f0934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::InitRoomCategory(MultiPlayerUI *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short winValue;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UITextButton **extraout_r0;
  UISliderTab *pUVar9;
  undefined4 extraout_r0_00;
  MultiPlayerUI *extraout_r0_01;
  int iVar10;
  UIScroller *__this_00;
  System_String *pSVar11;
  int iVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  Rank *pRVar15;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar16;
  SearchRoomRequest *__this_02;
  void *extraout_r1;
  void *pvVar17;
  UIImage *extraout_r1_00;
  UIImage *pUVar18;
  UIImage *extraout_r1_01;
  void *method_00;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  UISliderTab *__this_04;
  MultiPlayerUI *unaff_r5;
  MultiPlayerUI *pMVar19;
  MultiPlayerUI *ui;
  MultiPlayerUI *unaff_r10;
  UITextButton **method_05;
  float x;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar21;
  UnityEngine_Rect rct;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  void *pvStack_14c;
  System_DateTime SStack_148;
  System_DateTime SStack_13c;
  MultiPlayerUI *pMStack_130;
  MultiPlayerUI *pMStack_12c;
  UITextButton **ppUStack_128;
  UISliderTab *pUStack_124;
  MultiPlayerUI *pMStack_120;
  MultiPlayerUI *pMStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  MultiPlayerUI *pMStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [80];
  UITextButton *pUStack_58;
  UIImage *pUStack_54;
  UIImage *pUStack_50;
  UIScroller *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  __this_04 = (UISliderTab *)0x141e458;
  if (cRam0141e458 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar7;
    uVar7 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e458 = '\x01';
  }
  auStack_a8._68_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_a8._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_a8._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_05 = &pUStack_58;
  ui = (MultiPlayerUI *)(auStack_a8 + 0x30);
  auStack_a8._64_4_ = (void *)0x0;
  auStack_a8._32_8_ = (ulonglong)(uint)auStack_a8._68_4_ << 0x20;
  auStack_a8._44_4_ = auStack_a8._76_4_;
  auStack_a8._40_4_ = auStack_a8._72_4_;
  pUStack_58 = (UITextButton *)0x0;
  auStack_a8._48_8_ = (ulonglong)(uint)auStack_a8._68_4_ << 0x20;
  auStack_a8._60_4_ = auStack_a8._76_4_;
  auStack_a8._56_4_ = auStack_a8._72_4_;
  pUStack_54 = (UIImage *)auStack_a8._68_4_;
  pUStack_50 = (UIImage *)auStack_a8._72_4_;
  pUStack_4c = (UIScroller *)auStack_a8._76_4_;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    __this_04 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && __this_04 != (UISliderTab *)0x0) {
    if ((uint)__this_04->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->roomCategory != (UISliderTab *)0x0) {
      unaff_r10 = *(MultiPlayerUI **)&__this_04->m_Visible;
      UISliderTab::Clear(__this->roomCategory,(void *)0x0);
      unaff_r5 = (MultiPlayerUI *)PTR_DAT_0127ee5c;
      __this_04 = __this->roomCategory;
      if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 != (UISliderTab *)0x0) {
        UISliderTab::SetBackground
                  (__this_04,(UnitUI *)unaff_r10,0,
                   (uint)*(byte *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14),(void *)0x0);
        unaff_r5 = (MultiPlayerUI *)0x0;
        if (__this->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(__this->roomCategory,(UnitUI *)unaff_r10,0,0x28,(void *)0x0);
          unaff_r5 = (MultiPlayerUI *)__this->roomCategory;
          pvVar17 = extraout_r1;
          if (unaff_r5 != (MultiPlayerUI *)0x0) {
            pvVar17 = *(void **)&unaff_r5->lastCategoryIndex;
          }
          if (unaff_r5 != (MultiPlayerUI *)0x0 && pvVar17 != (void *)0x0) {
            __this_04 = (UISliderTab *)(auStack_a8 + 0x10);
            UVar20 = UIImage::get_Rect((UIImage *)__this_04,pvVar17);
            pUStack_58 = (UITextButton *)auStack_a8._16_4_;
            pUStack_54 = (UIImage *)auStack_a8._20_4_;
            pUStack_50 = (UIImage *)auStack_a8._24_4_;
            pUStack_4c = (UIScroller *)auStack_a8._28_4_;
            UnityEngine.Rect::get_x(UVar20,method_05);
            pUVar9 = __this->roomCategory;
            pUVar18 = extraout_r1_00;
            if (pUVar9 != (UISliderTab *)0x0) {
              pUVar18 = pUVar9->backgroundImg;
            }
            method_05 = extraout_r0;
            if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
              __this_04 = (UISliderTab *)auStack_a8;
              UVar20 = UIImage::get_Rect((UIImage *)__this_04,pUVar18);
              auStack_a8._64_4_ = auStack_a8._0_4_;
              auStack_a8._68_4_ = auStack_a8._4_4_;
              auStack_a8._72_4_ = auStack_a8._8_4_;
              auStack_a8._76_4_ = auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar20,auStack_a8 + 0x40);
              pUVar9 = __this->roomCategory;
              pUVar18 = (UIImage *)0x0;
              if (pUVar9 != (UISliderTab *)0x0) {
                pUVar18 = pUVar9->backgroundImg;
              }
              if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                __this_04 = (UISliderTab *)(auStack_c8 + 0x10);
                UVar20 = UIImage::get_Rect((UIImage *)__this_04,pUVar18);
                auStack_a8._48_8_ = auStack_c8._16_8_;
                auStack_a8._56_8_ = auStack_c8._24_8_;
                UnityEngine.Rect::get_width(UVar20,ui);
                pUVar9 = __this->roomCategory;
                pUVar18 = (UIImage *)0x0;
                if (pUVar9 != (UISliderTab *)0x0) {
                  pUVar18 = pUVar9->backgroundImg;
                  ui = unaff_r10;
                  pMStack_ec = __this;
                }
                if (pUVar9 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                  method_05 = (UITextButton **)0x0;
                  UVar20 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar18);
                  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x41a0000041a00000,2);
                  uVar21 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2);
                  auStack_a8._32_8_ = auStack_c8._0_8_;
                  auStack_a8._40_8_ = auStack_c8._8_8_;
                  x = UnityEngine.Rect::get_height(UVar20,auStack_a8 + 0x20);
                  UISliderTab::SetClipRect
                            ((UISliderTab *)unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,
                             extraout_var._8_4_,(void *)uVar21);
                  puVar2 = PTR_DAT_0127efe8;
                  __this_04 = (UISliderTab *)PTR_DAT_0127ccd8;
                  pMVar19 = (MultiPlayerUI *)0x0;
                  unaff_r10 = extraout_r0_01;
                  while( true ) {
                    iVar10 = *(int *)__this_04;
                    pUVar18 = (UIImage *)(uint)*(byte *)(iVar10 + 0xad);
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                       (pUVar18 = *(UIImage **)(iVar10 + 0x60), pUVar18 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)__this_04;
                      pUVar18 = extraout_r1_01;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x84) <= (int)pMVar19) break;
                    __this = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UITab::_ctor((UITab *)__this,(void *)0x0);
                    unaff_r5 = pMVar19;
                    if (__this == (MultiPlayerUI *)0x0) goto LAB_001f4c66;
                    unaff_r10 = (MultiPlayerUI *)((int)&pMVar19->refreshBtn + 1);
                    UITab::AddObject((UITab *)__this,0,(UnitUI *)ui,0,(int)unaff_r10,(void *)0x0);
                    UITab::AddObject((UITab *)__this,1,(UnitUI *)ui,0,(int)unaff_r10,(void *)0x0);
                    UVar20 = UITab::GetObjectRect
                                       ((UITab *)(auStack_e8 + 0x10),(int)__this,(void *)0x0);
                    UITab::set_Rect((UITab *)__this,UVar20,(void *)auStack_e8._16_4_);
                    UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
                    unaff_r5 = ui;
                    if (pMStack_ec->roomCategory == (UISliderTab *)0x0) goto LAB_001f4c66;
                    func_0x00e97d5c(&fStack_48,0x11);
                    (*(code *)*puStack_44)(fStack_48,__this);
                    pMVar19 = (MultiPlayerUI *)((int)&pMVar19->klass + 1);
                  }
                  __this_04 = pMStack_ec->roomCategory;
                  if (__this_04 != (UISliderTab *)0x0) {
                    pUVar18 = __this_04->backgroundImg;
                  }
                  unaff_r5 = pMStack_ec;
                  if (__this_04 != (UISliderTab *)0x0 && pUVar18 != (UIImage *)0x0) {
                    ui = (MultiPlayerUI *)0x0;
                    UVar20 = UIImage::get_Rect((UIImage *)auStack_e8,pUVar18);
                    __this = (MultiPlayerUI *)0x42a00000;
                    rct.m_XMin = UVar20.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              (__this_04,1,UVar20.m_XMin,UVar20.m_YMin,UVar20.m_Width,rct,
                               (void *)0x0);
                    pUVar9 = pMStack_ec->roomCategory;
                    __this_00 = (UIScroller *)0x0;
                    if (pUVar9 != (UISliderTab *)0x0) {
                      __this_00 = pUVar9->m_scroller;
                    }
                    unaff_r5 = pMStack_ec;
                    if (pUVar9 != (UISliderTab *)0x0 && __this_00 != (UIScroller *)0x0) {
                      __this_04 = (UISliderTab *)0x0;
                      UIScroller::set_DeltaTime(__this_00,UVar20.m_XMin,(void *)0x3c83126f);
                      unaff_r5 = pMStack_ec;
                      if (pMStack_ec->roomCategory != (UISliderTab *)0x0) {
                        UISliderTab::SetSelection(pMStack_ec->roomCategory,0,(void *)0x0);
                        pMStack_ec->lastCategoryIndex = 0;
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
LAB_001f4c66:
  uVar21 = func_0x00e899f0();
  iVar10 = (int)uVar21;
  uStack_114 = 0x1f4c6b;
  pMStack_130 = ui;
  pMStack_12c = unaff_r10;
  ppUStack_128 = method_05;
  pUStack_124 = __this_04;
  pMStack_120 = unaff_r5;
  pMStack_11c = __this;
  puStack_118 = auStack_a8 + 0xa0;
  if (cRam0141e454 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar7;
    uVar7 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar7;
  }
  if ((*(UIControl **)(iVar10 + 0x48) != (UIControl *)0x0) &&
     (bVar3 = UIControl::get_Visible(*(UIControl **)(iVar10 + 0x48),(void *)0x0), bVar3)) {
    return;
  }
  if (*(UIListRoom **)(iVar10 + 0x40) == (UIListRoom *)0x0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(*(UIListRoom **)(iVar10 + 0x40),-1,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_13c,(void *)0x0,(void *)0x0);
  *(int *)(iVar10 + 0x80) = SStack_13c.kind;
  *(longlong *)(iVar10 + 0x78) = SStack_13c.ticks._ticks;
  System.DateTime::get_Now(&SStack_148,(void *)0x0,(void *)0x0);
  *(int *)(iVar10 + 0x8c) = SStack_148.kind;
  *(longlong *)(iVar10 + 0x84) = SStack_148.ticks._ticks;
  if ((*(System_String **)(iVar10 + 0x5c) == (System_String *)0x0) ||
     (pSVar11 = System.String::ToLower(*(System_String **)(iVar10 + 0x5c),(void *)0x0),
     pSVar11 == (System_String *)0x0)) goto LAB_001f4ff4;
  pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  iVar12 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar2;
  }
  bVar3 = System.String::op_Equality
                    ((void *)0x0,pSVar11,(System_String *)**(undefined4 **)(iVar12 + 0x50),
                     (void *)0x0);
  if (bVar3) {
    if (*(char *)(iVar10 + 0x98) == '\0') {
      if (*(UISliderTab **)(iVar10 + 0x50) == (UISliderTab *)0x0) goto LAB_001f4ff4;
      bVar4 = UISliderTab::GetSelectIndex(*(UISliderTab **)(iVar10 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar13 == (GameApp *)0x0) ||
          (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
         (pRVar15 = UserState::GetRank(pUVar14,(void *)0x0), pRVar15 == (Rank *)0x0))
      goto LAB_001f4ff4;
      bVar1 = pRVar15->rankID;
      __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor((GetRoomListRequest *)__this_02,bVar4,bVar1,(void *)0x0);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
         pNVar16 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetOnlineMode(*(RoomSearchUI **)(iVar10 + 0x4c),method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
    goto LAB_001f4ff4;
    pRVar15 = UserState::GetRank(pUVar14,(void *)0x0);
    __this_03 = extraout_r1_02;
    if (pRVar15 != (Rank *)0x0) {
      __this_03 = *(RoomSearchUI **)(iVar10 + 0x4c);
    }
    if (pRVar15 == (Rank *)0x0 || __this_03 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar1 = pRVar15->rankID;
    bVar5 = RoomSearchUI::GetLowerRankID(__this_03,__this_03);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetUpperRankID(*(RoomSearchUI **)(iVar10 + 0x4c),method_01);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    pvStack_14c = (void *)(uint)bVar6;
    bVar6 = RoomSearchUI::GetGameMode(*(RoomSearchUI **)(iVar10 + 0x4c),(void *)(uint)bVar6);
    uStack_150 = (uint)bVar6;
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar6 = RoomSearchUI::GetWinCondition(*(RoomSearchUI **)(iVar10 + 0x4c),method_02);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    uStack_15c = (uint)bVar5;
    uStack_158 = (uint)bVar1;
    uStack_154 = (uint)bVar4;
    winValue = RoomSearchUI::GetWinValue(*(RoomSearchUI **)(iVar10 + 0x4c),&uStack_15c);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar3 = RoomSearchUI::GetIsBalance(*(RoomSearchUI **)(iVar10 + 0x4c),method_03);
    if (*(RoomSearchUI **)(iVar10 + 0x4c) == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
    bVar4 = RoomSearchUI::GetPlayerNumber(*(RoomSearchUI **)(iVar10 + 0x4c),method_04);
    __this_01 = (SearchRoomAdvancedRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (__this_01,(byte)uStack_154,(byte)uStack_158,(byte)uStack_15c,(byte)pvStack_14c,
               (byte)uStack_150,bVar6,winValue,bVar3,bVar4,(void *)0x0);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar16 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
    NetworkManager::SendRequest(pNVar16,__this_01,(void *)0x0);
    pvVar17 = extraout_r2;
  }
  else {
    __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(__this_02,pSVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar16 == (NetworkManager *)0x0)
       ) goto LAB_001f4ff4;
LAB_001f4fd6:
    NetworkManager::SendRequest(pNVar16,__this_02,(void *)0x0);
    pvVar17 = extraout_r2_00;
  }
  if ((int)((ulonglong)uVar21 >> 0x20) == 1) {
    if (*(NetLoadingUI **)(iVar10 + 0x58) == (NetLoadingUI *)0x0) {
LAB_001f4ff4:
      iVar10 = func_0x00e899f0();
      if (*(int *)(iVar10 + 0x6c) == 0) {
        func_0x00e899f0();
      }
      return;
    }
    NetLoadingUI::Show(*(NetLoadingUI **)(iVar10 + 0x58),5,pvVar17);
  }
  return;
}
