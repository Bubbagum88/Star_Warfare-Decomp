// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MultiPlayerUI__Update (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f14c4

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Update(MultiPlayerUI *__this,void *method)

{
  UnityEngine_Rect *pUVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  RoomSearchUI **ppRVar8;
  bool bVar9;
  undefined1 extraout_r0;
  Lobby *__this_00;
  int iVar10;
  undefined *puVar11;
  undefined4 uVar12;
  MultiPlayerUI *pMVar13;
  UIStateManager *pUVar14;
  UIManager *__this_01;
  undefined4 extraout_r0_00;
  GameApp *__this_02;
  UserState *__this_03;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  Res2DManager *pRVar18;
  NavigationMenuUI *__this_04;
  char *pcVar19;
  RoomSearchUI *pRVar20;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *method_03;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  void *method_06;
  undefined8 *puVar21;
  int *piVar22;
  MultiPlayerUI *pMVar23;
  char *pcVar24;
  CreateRoomUI *unaff_r5;
  CreateRoomUI *pCVar25;
  UISliderNum *__this_05;
  MultiPlayerUI *pMVar26;
  uint unaff_r8;
  float unaff_r10;
  RoomSearchUI **unaff_r11;
  undefined1 *puVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar28;
  System_TimeSpan __this_06;
  undefined1 auStackY_d8 [32];
  undefined1 auStackY_b8 [20];
  uint uStackY_a4;
  float fStackY_a0;
  RoomSearchUI **ppRStackY_9c;
  RoomSearchUI *pRStackY_98;
  UISliderNum *pUStackY_94;
  MultiPlayerUI *pMStackY_90;
  int **ppiStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  undefined4 *puStackY_80;
  MultiPlayerUI *pMStackY_7c;
  CreateRoomUI *pCStackY_78;
  int *piStackY_74;
  undefined4 uStackY_70;
  System_TimeSpan SStack_3c;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e464 == '\0') {
    uVar12 = func_0x00e8e7f8(0x182);
    unaff_r5 = (CreateRoomUI *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    method = PTR_DAT_0127c1ec;
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
  }
  iStack_24 = 0;
  uStack_28 = 0;
  if (__this->state != 2) {
    if (__this->state != 0) {
      return false;
    }
    bVar9 = Create(__this,method);
    if (bVar9) {
      RefreshRoomList(__this,false,method_04);
      __this->state = 2;
      return false;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pMVar13 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  pMVar23 = (MultiPlayerUI *)&cRam0141e464;
  pCVar25 = unaff_r5;
  pMVar26 = __this;
  if (pMVar13 != (MultiPlayerUI *)0x0) {
    unaff_r11 = (RoomSearchUI **)&pMVar13->searchImg;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)&pMVar13->state; unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)&pMVar13->state <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pMVar23 = pMVar13;
      pCVar25 = unaff_r5;
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_001f5768;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pRVar20 = *unaff_r11;
      unaff_r10 = (float)unaff_r11[-4];
      unaff_r5 = (CreateRoomUI *)unaff_r11[-2];
      auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar9 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar9) {
        pCVar25 = unaff_r5;
        if (__this->createRoom == (CreateRoomUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->createRoom,(void *)0x0);
        if (bVar9) break;
        if (__this->inputPassword == (PasswordUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0);
        if (bVar9) break;
        if (__this->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f5768;
        bVar9 = UIControl::get_Visible((UIControl *)__this->roomSearch,(void *)0x0);
        if (bVar9) break;
        if (__this->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001f5768;
        bVar9 = NavigationMenuUI::IsWorkingIAP(__this->navigationMenu,method_00);
        if (bVar9) break;
        pUVar14 = __this->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          __this_01 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_001f5768;
        touch.phase = (int)pRVar20;
        touch._12_16_ = auVar2;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
    pMVar23 = __this;
    pCVar25 = unaff_r5;
    if (__this->m_strSearch != (System_String *)0x0) {
      bVar9 = System.String::Equals(__this->m_strSearch,__this->m_prevStrSearch,(void *)0x0);
      pCVar25 = (CreateRoomUI *)PTR_DAT_0127c380;
      if (bVar9) goto LAB_001f56e2;
      if (__this->m_advancedSearch == false) {
        pMVar26 = __this->m_strSearch;
        iVar16 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)pCVar25;
        }
        bVar9 = System.String::op_Inequality
                          ((void *)0x0,(System_String *)pMVar26,
                           (System_String *)**(undefined4 **)(iVar16 + 0x50),(void *)0x0);
        if (__this->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::ShowSlider(__this->roomCategory,!bVar9,(void *)0x0);
          pvVar15 = extraout_r2_00;
          goto LAB_001f56d6;
        }
      }
      else {
        __this->m_advancedSearch = false;
        pCVar25 = unaff_r5;
        if (__this->roomSearch != (RoomSearchUI *)0x0) {
          RoomSearchUI::ResetAllConditions(__this->roomSearch,method_01);
          SetAdvancedBtnText(__this,method_02);
          pvVar15 = extraout_r2;
LAB_001f56d6:
          __this->m_prevStrSearch = __this->m_strSearch;
          RefreshRoomList(__this,true,pvVar15);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
          d1.kind = SStack_34.kind;
          d1.ticks._ticks = SStack_34.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_3c,(void *)0x0,d1,__this->time,(void *)0x0);
          iStack_24 = SStack_3c._ticks._4_4_;
          uStack_28 = (undefined4)SStack_3c._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_28;
          System.TimeSpan::get_TotalSeconds(__this_06,method_05);
          pvVar15 = __this_06._ticks._4_4_;
          if (15.0 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
            RefreshRoomList(__this,false,method_06);
            pvVar15 = extraout_r1;
          }
          ShowPromotion(__this,pvVar15);
          return false;
        }
      }
    }
  }
LAB_001f5768:
  pRVar20 = (RoomSearchUI *)func_0x00e899f0();
  uStackY_70 = 0x1f576d;
  __this_05 = (UISliderNum *)&cRam0141e5b8;
  pMStackY_7c = pMVar23;
  pCStackY_78 = pCVar25;
  piStackY_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5b8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e5b8 = '\x01';
  }
  pRVar20->gameMode = 4;
  if (pRVar20->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(pRVar20->gameModeVSCmb,0,(void *)0x0);
    if (pRVar20->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(pRVar20->vsModeTab,0,(void *)0x0);
      if (pRVar20->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(pRVar20->winConditionCmb,0,(void *)0x0);
        if (pRVar20->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(pRVar20->winValueCmb,0,(void *)0x0);
          if (pRVar20->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pRVar20->winValueCmb,false,(void *)0x0);
            if (pRVar20->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(pRVar20->balanceSwitch,0,(void *)0x0);
              if (pRVar20->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pRVar20->playerNumCmb,0,(void *)0x0);
                if (pRVar20->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(pRVar20->rankLower,0,(void *)0x0);
                  __this_05 = pRVar20->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((__this_02 != (GameApp *)0x0) &&
                      (__this_03 = GameApp::GetUserState(__this_02,(void *)0x0),
                      __this_03 != (UserState *)0x0)) &&
                     (pvVar15 = UserState::GetRankList(__this_03,(void *)0x0),
                     pvVar15 != (void *)0x0)) {
                    func_0x00e97d5c(&uStackY_84,0x14);
                    iVar16 = (*(code *)*puStackY_80)(uStackY_84);
                    if (__this_05 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_05,iVar16 + -1,(void *)0x0);
                      RoomSearchUI::InitModePanel(pRVar20,method_03);
                      return (bool)extraout_r0;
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
  uVar17 = func_0x00e899f0();
  uStackY_88 = 0x1f587d;
  pcVar24 = &cRam0141e468;
  uStackY_a4 = unaff_r8;
  fStackY_a0 = unaff_r10;
  ppRStackY_9c = unaff_r11;
  pRStackY_98 = pRVar20;
  pUStackY_94 = __this_05;
  pMStackY_90 = pMVar26;
  ppiStackY_8c = &piStackY_74;
  if (cRam0141e468 == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    __this_05 = (UISliderNum *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar12;
    uVar12 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar12;
  }
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pcVar24 = pRVar18->vUI;
  }
  if (pRVar18 == (Res2DManager *)0x0 || pcVar24 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar27 = auStackY_d8;
      if (*(UIControl **)(uVar17 + 0x48) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x48),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if (*(UIControl **)(uVar17 + 0x4c) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x4c),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if (*(UIControl **)(uVar17 + 0x94) != (UIControl *)0x0) {
        bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x94),(void *)0x0);
        __this_04 = (NavigationMenuUI *)(uint)bVar9;
        if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      __this_04 = (NavigationMenuUI *)0x0;
      if (*(UIControl **)(uVar17 + 0x40) == (UIControl *)0x0) goto LAB_001f5c5c;
      bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x40),(void *)0x0);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      if (__this_04 != (NavigationMenuUI *)0x1) goto LAB_001f5c5c;
    } while (*(int *)(uVar17 + 0x40) == 0);
    __this_04 = (NavigationMenuUI *)0x0;
    if (*(int *)(*(int *)(uVar17 + 0x40) + 0x4c) == 0) {
LAB_001f5c5c:
      return SUB41(__this_04,0);
    }
    uVar28 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar17 + 8));
    uVar12 = 0x1f5a15;
  }
  else {
    pvVar15 = extraout_r1_00;
    if (*(uint *)(pcVar24 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar15 = extraout_r1_01;
    }
    __this_04 = (NavigationMenuUI *)0x0;
    if ((*(int *)(pcVar24 + 0x20) == 0) ||
       (__this_04 = (NavigationMenuUI *)(uint)*(byte *)(uVar17 + 0x90),
       __this_04 != (NavigationMenuUI *)0x0)) goto LAB_001f5c5c;
    __this_04 = *(NavigationMenuUI **)(uVar17 + 0x14);
    if (__this_04 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_04->m_state == (void *)0x1) goto LAB_001f5c5c;
      bVar9 = NavigationMenuUI::IsWorkingIAP(__this_04,(void *)(uint)__this_04->m_state);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      pvVar15 = extraout_r1_02;
      if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(NetLoadingUI **)(uVar17 + 0x58) != (NetLoadingUI *)0x0) {
      bVar9 = NetLoadingUI::IsVisiableMessage(*(NetLoadingUI **)(uVar17 + 0x58),pvVar15);
      __this_04 = (NavigationMenuUI *)(uint)bVar9;
      if (__this_04 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(UIControl **)(uVar17 + 0x44) == (UIControl *)0x0) goto LAB_001f59a2;
    bVar9 = UIControl::get_Visible(*(UIControl **)(uVar17 + 0x44),(void *)0x0);
    pMVar23 = pMStackY_90;
    ppRVar8 = ppRStackY_9c;
    fVar7 = fStackY_a0;
    uVar6 = uStackY_a4;
    if (!bVar9) goto LAB_001f59a2;
    pcVar19 = *(char **)(uVar17 + 0x44);
    if (pcVar19 == (char *)0x0) goto LAB_001f599e;
    puVar27 = auStackY_b8;
    __this_05 = (UISliderNum *)&cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
      uVar12 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar12;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pcVar24 = pcVar19;
    pMVar26 = pMVar23;
    uVar17 = uVar6;
    unaff_r10 = fVar7;
    unaff_r11 = ppRVar8;
    if (__this_00 == (Lobby *)0x0) {
      uVar12 = 0x1ce94b;
      uVar28 = func_0x00e899f0();
    }
    else {
      __this_05 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
      uVar28 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar19 + 0x3c));
      uVar12 = 0x1ce8cf;
      puVar27 = auStackY_b8;
    }
  }
  iVar16 = (int)((ulonglong)uVar28 >> 0x20);
  piVar22 = (int *)uVar28;
  *(undefined4 *)(puVar27 + -4) = uVar12;
  *(int ****)(puVar27 + -8) = &ppiStackY_8c;
  *(MultiPlayerUI **)(puVar27 + -0xc) = pMVar26;
  *(UISliderNum **)(puVar27 + -0x10) = __this_05;
  *(char **)(puVar27 + -0x14) = pcVar24;
  *(RoomSearchUI ***)(puVar27 + -0x18) = unaff_r11;
  *(float *)(puVar27 + -0x1c) = unaff_r10;
  *(uint *)(puVar27 + -0x20) = uVar17;
  puVar21 = (undefined8 *)((uint)(puVar27 + -0x60) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar21 - 0x14) = puVar27 + -8;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -8;
  *(undefined **)(puVar21 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (piVar22 != (int *)0x0) {
    iVar10 = *piVar22;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(iVar10 + 0xa8)) &&
       (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16))
    goto LAB_001ce9f0;
    uVar12 = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar21 - 0x3c,uVar12,iVar16);
    uVar12 = *(undefined4 *)((int)puVar21 - 0x3c);
    *(undefined4 *)(puVar21 + -6) = 1;
    func_0x00e89b0c(uVar12);
    *(undefined4 *)(puVar21 + -6) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)puVar21 - 0x3c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar22 = (int *)(*(int *)((int)puVar21 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar22);
        iVar16 = *piVar22;
        bVar9 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar9);
      *piVar22 = iVar16 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar16 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,puVar21 + -7);
      }
    }
  }
  piVar22 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar21 - 0x34);
  return SUB41(piVar22,0);
}
