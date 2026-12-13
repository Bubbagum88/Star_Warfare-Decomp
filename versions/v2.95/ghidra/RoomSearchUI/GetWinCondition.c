// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t RoomSearchUI__GetWinCondition (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f11b8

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

byte RoomSearchUI::GetWinCondition(RoomSearchUI *__this,void *method)

{
  UnityEngine_Rect *pUVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  MessageBoxUI *pMVar7;
  RoomSearchUI **ppRVar8;
  byte bVar9;
  bool bVar10;
  byte extraout_r0;
  Lobby *__this_00;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  GameApp *pGVar16;
  MultiPlayerUI *pMVar17;
  MultiPlayerUI *pMVar18;
  UIStateManager *pUVar19;
  UIManager *__this_01;
  undefined4 extraout_r0_00;
  void *pvVar20;
  System_String *pSVar21;
  Res2DManager *pRVar22;
  NavigationMenuUI *__this_02;
  UIControl *pUVar23;
  UIComboBox *__this_03;
  RoomSearchUI *pRVar24;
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
  undefined8 *puVar25;
  int *piVar26;
  MultiPlayerUI *pMVar27;
  char *pcVar28;
  char *pcVar29;
  UserState *pUVar30;
  UserState *pUVar31;
  UISliderNum *__this_04;
  MultiPlayerUI *pMVar32;
  System_String *unaff_r8;
  MessageBoxUI *unaff_r10;
  RoomSearchUI **unaff_r11;
  undefined1 *puVar33;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar34;
  System_TimeSpan __this_05;
  undefined1 auStackY_13c [32];
  undefined1 auStackY_11c [20];
  System_String *pSStackY_108;
  MessageBoxUI *pMStackY_104;
  RoomSearchUI **ppRStackY_100;
  RoomSearchUI *pRStackY_fc;
  UISliderNum *pUStackY_f8;
  MultiPlayerUI *pMStackY_f4;
  int ******ppppppiStackY_f0;
  undefined4 uStackY_ec;
  undefined4 uStackY_e8;
  undefined4 *puStackY_e4;
  MultiPlayerUI *pMStackY_e0;
  UserState *pUStackY_dc;
  int ******ppppppiStackY_d8;
  undefined4 uStackY_d4;
  System_TimeSpan SStack_a0;
  System_DateTime SStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  System_String *pSStack_84;
  MessageBoxUI *pMStack_80;
  int *****pppppiStack_6c;
  undefined4 uStack_68;
  void *in_stack_ffffff9c;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int ****ppppiStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  int ***pppiStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  RoomSearchUI *pRStack_20;
  char *pcStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pcVar28 = &cRam0141e5c4;
  if (cRam0141e5c4 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar12;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)PTR_DAT_0127ccd8;
  }
  if (__this->winConditionCmb != (UIComboBox *)0x0) {
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0xc0);
    bVar9 = UIComboBox::GetSelectIndex(__this->winConditionCmb,(void *)0x0);
    __this = (RoomSearchUI *)(uint)bVar9;
    pcVar28 = (char *)0x0;
    if (iVar12 != 0) {
      if (*(RoomSearchUI **)(iVar12 + 0xc) <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(byte *)((int)&(__this->m_Rect).m_XMin + iVar12);
    }
  }
  uVar13 = func_0x00e899f0();
  iStack_14 = 0x1f5247;
  pcVar29 = &cRam0141e5c8;
  pRStack_20 = __this;
  pcStack_1c = pcVar28;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5c8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141e5c8 = '\x01';
  }
  if (*(UIComboBox **)(uVar13 + 0x5c) != (UIComboBox *)0x0) {
    bVar9 = UIComboBox::GetSelectIndex(*(UIComboBox **)(uVar13 + 0x5c),(void *)0x0);
    pcVar29 = PTR_DAT_0127ccd8;
    iVar12 = *(int *)PTR_DAT_0127ccd8;
    if (bVar9 == 1) {
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pcVar29;
      }
      __this_03 = *(UIComboBox **)(uVar13 + 0x60);
      if (__this_03 != (UIComboBox *)0x0) {
        iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0xc4);
LAB_001f52d8:
        bVar9 = UIComboBox::GetSelectIndex(__this_03,(void *)0x0);
        uVar13 = (uint)bVar9;
        pcVar29 = (char *)0x0;
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (byte)*(undefined2 *)(iVar12 + uVar13 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pcVar29;
      }
      __this_03 = *(UIComboBox **)(uVar13 + 0x60);
      if (__this_03 != (UIComboBox *)0x0) {
        iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar12 = func_0x00e899f0();
  uStack_24 = 0x1f5309;
  uStack_2c = uVar13;
  ppiStack_28 = &piStack_18;
  if (*(UISliderSwitch **)(iVar12 + 0x68) != (UISliderSwitch *)0x0) {
    bVar9 = UISliderSwitch::GetSelectIndex(*(UISliderSwitch **)(iVar12 + 0x68),(void *)0x0);
    return bVar9 == 0;
  }
  iVar12 = func_0x00e899f0();
  uStack_30 = 0x1f5327;
  uStack_3c = uVar13;
  pcStack_38 = pcVar29;
  pppiStack_34 = &ppiStack_28;
  if (cRam0141e5c0 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar15 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar15;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(UIComboBox **)(iVar12 + 0x58) != (UIComboBox *)0x0) {
    iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0xbc);
    bVar9 = UIComboBox::GetSelectIndex(*(UIComboBox **)(iVar12 + 0x58),(void *)0x0);
    if (iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) <= (uint)bVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(byte *)(iVar15 + (uint)bVar9 + 0x10);
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_40 = 0x1f53b7;
  pUVar30 = (UserState *)&cRam0141e460;
  ppppiStack_44 = &pppiStack_34;
  if (cRam0141e460 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    pUVar30 = GameApp::GetUserState(pGVar16,(void *)0x0);
    bVar9 = 0;
    if (pUVar30 != (UserState *)0x0) {
      bVar9 = pUVar30->showPromotion;
    }
    if (pUVar30 == (UserState *)0x0 || bVar9 == 0) {
      return bVar9;
    }
    if (*(UIControl **)(iVar12 + 0x94) != (UIControl *)0x0) {
      bVar10 = UIControl::get_Visible(*(UIControl **)(iVar12 + 0x94),(void *)0x0);
      puVar11 = PTR_DAT_0127e7f0;
      if (bVar10) {
        return 1;
      }
      if (pUVar30->m_promotion != (Promotion *)0x0) {
        unaff_r10 = *(MessageBoxUI **)(iVar12 + 0x94);
        unaff_r8 = pUVar30->m_promotion->m_msg;
        iVar15 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar11;
        }
        if ((unaff_r10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar15 + 0x50) + 0x20),in_stack_ffffff9c),
           *(int *)(iVar12 + 0x94) != 0)) {
          func_0x00e97d5c(&uStack_60,0xe);
          (*(code *)*puStack_5c)(uStack_60);
          pUVar30->showPromotion = false;
          return 0;
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pMVar17 = (MultiPlayerUI *)uVar34;
  uStack_68 = 0x1f54c3;
  pSStack_84 = unaff_r8;
  pMStack_80 = unaff_r10;
  pppppiStack_6c = &ppppiStack_44;
  if (cRam0141e464 == '\0') {
    uVar14 = func_0x00e8e7f8(0x182);
    pUVar30 = (UserState *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    puVar11 = PTR_DAT_0127c1ec;
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
  }
  uStack_88 = 0;
  uStack_8c = 0;
  if (pMVar17->state != 2) {
    if (pMVar17->state != 0) {
      return 0;
    }
    bVar10 = MultiPlayerUI::Create(pMVar17,puVar11);
    if (bVar10) {
      MultiPlayerUI::RefreshRoomList(pMVar17,false,method_04);
      pMVar17->state = 2;
      return 0;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pMVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  pMVar27 = (MultiPlayerUI *)&cRam0141e464;
  pUVar31 = pUVar30;
  pMVar32 = pMVar17;
  if (pMVar18 != (MultiPlayerUI *)0x0) {
    unaff_r11 = (RoomSearchUI **)&pMVar18->searchImg;
    for (unaff_r8 = (System_String *)0x0; (int)unaff_r8 < (int)*(System_String **)&pMVar18->state;
        unaff_r8 = (System_String *)((int)&unaff_r8->klass + 1)) {
      if (*(System_String **)&pMVar18->state <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pMVar27 = pMVar18;
      pUVar31 = pUVar30;
      if (pMVar17->stateMgr == (UIStateManager *)0x0) goto LAB_001f5768;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pRVar24 = *unaff_r11;
      unaff_r10 = (MessageBoxUI *)unaff_r11[-4];
      pUVar30 = (UserState *)unaff_r11[-2];
      auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar10 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pMVar17->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar10) {
        pUVar31 = pUVar30;
        if (pMVar17->createRoom == (CreateRoomUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar17->createRoom,(void *)0x0);
        if (bVar10) break;
        if (pMVar17->inputPassword == (PasswordUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar17->inputPassword,(void *)0x0);
        if (bVar10) break;
        if (pMVar17->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar17->roomSearch,(void *)0x0);
        if (bVar10) break;
        if (pMVar17->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001f5768;
        bVar10 = NavigationMenuUI::IsWorkingIAP(pMVar17->navigationMenu,method_00);
        if (bVar10) break;
        pUVar19 = pMVar17->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar19 != (UIStateManager *)0x0) {
          __this_01 = pUVar19->m_UIManager;
        }
        if (pUVar19 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_001f5768;
        touch.phase = (int)pRVar24;
        touch._12_16_ = auVar2;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
    pMVar27 = pMVar17;
    pUVar31 = pUVar30;
    if (pMVar17->m_strSearch != (System_String *)0x0) {
      bVar10 = System.String::Equals(pMVar17->m_strSearch,pMVar17->m_prevStrSearch,(void *)0x0);
      pUVar31 = (UserState *)PTR_DAT_0127c380;
      if (bVar10) goto LAB_001f56e2;
      if (pMVar17->m_advancedSearch == false) {
        pMVar32 = pMVar17->m_strSearch;
        iVar12 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)pUVar31;
        }
        bVar10 = System.String::op_Inequality
                           ((void *)0x0,(System_String *)pMVar32,
                            (System_String *)**(undefined4 **)(iVar12 + 0x50),(void *)0x0);
        if (pMVar17->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::ShowSlider(pMVar17->roomCategory,!bVar10,(void *)0x0);
          pvVar20 = extraout_r2_00;
          goto LAB_001f56d6;
        }
      }
      else {
        pMVar17->m_advancedSearch = false;
        pUVar31 = pUVar30;
        if (pMVar17->roomSearch != (RoomSearchUI *)0x0) {
          ResetAllConditions(pMVar17->roomSearch,method_01);
          MultiPlayerUI::SetAdvancedBtnText(pMVar17,method_02);
          pvVar20 = extraout_r2;
LAB_001f56d6:
          pMVar17->m_prevStrSearch = pMVar17->m_strSearch;
          MultiPlayerUI::RefreshRoomList(pMVar17,true,pvVar20);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_98,(void *)0x0,(void *)0x0);
          d1.kind = SStack_98.kind;
          d1.ticks._ticks = SStack_98.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_a0,(void *)0x0,d1,pMVar17->time,(void *)0x0);
          uStack_88 = SStack_a0._ticks._4_4_;
          uStack_8c = (undefined4)SStack_a0._ticks;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_8c;
          System.TimeSpan::get_TotalSeconds(__this_05,method_05);
          pvVar20 = __this_05._ticks._4_4_;
          if (15.0 <= (double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00)) {
            MultiPlayerUI::RefreshRoomList(pMVar17,false,method_06);
            pvVar20 = extraout_r1;
          }
          MultiPlayerUI::ShowPromotion(pMVar17,pvVar20);
          return 0;
        }
      }
    }
  }
LAB_001f5768:
  pRVar24 = (RoomSearchUI *)func_0x00e899f0();
  uStackY_d4 = 0x1f576d;
  __this_04 = (UISliderNum *)&cRam0141e5b8;
  pMStackY_e0 = pMVar27;
  pUStackY_dc = pUVar31;
  ppppppiStackY_d8 = &pppppiStack_6c;
  if (cRam0141e5b8 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141e5b8 = '\x01';
  }
  pRVar24->gameMode = 4;
  if (pRVar24->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(pRVar24->gameModeVSCmb,0,(void *)0x0);
    if (pRVar24->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(pRVar24->vsModeTab,0,(void *)0x0);
      if (pRVar24->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(pRVar24->winConditionCmb,0,(void *)0x0);
        if (pRVar24->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(pRVar24->winValueCmb,0,(void *)0x0);
          if (pRVar24->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pRVar24->winValueCmb,false,(void *)0x0);
            if (pRVar24->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(pRVar24->balanceSwitch,0,(void *)0x0);
              if (pRVar24->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pRVar24->playerNumCmb,0,(void *)0x0);
                if (pRVar24->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(pRVar24->rankLower,0,(void *)0x0);
                  __this_04 = pRVar24->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar16 != (GameApp *)0x0) &&
                      (pUVar30 = GameApp::GetUserState(pGVar16,(void *)0x0),
                      pUVar30 != (UserState *)0x0)) &&
                     (pvVar20 = UserState::GetRankList(pUVar30,(void *)0x0), pvVar20 != (void *)0x0)
                     ) {
                    func_0x00e97d5c(&uStackY_e8,0x14);
                    iVar12 = (*(code *)*puStackY_e4)(uStackY_e8);
                    if (__this_04 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_04,iVar12 + -1,(void *)0x0);
                      InitModePanel(pRVar24,method_03);
                      return extraout_r0;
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
  pSVar21 = (System_String *)func_0x00e899f0();
  uStackY_ec = 0x1f587d;
  pcVar28 = &cRam0141e468;
  pSStackY_108 = unaff_r8;
  pMStackY_104 = unaff_r10;
  ppRStackY_100 = unaff_r11;
  pRStackY_fc = pRVar24;
  pUStackY_f8 = __this_04;
  pMStackY_f4 = pMVar32;
  ppppppiStackY_f0 = (int ******)&ppppppiStackY_d8;
  if (cRam0141e468 == '\0') {
    uVar14 = func_0x00e8e7f8(0x30f);
    __this_04 = (UISliderNum *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar14;
    uVar14 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar14;
  }
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    pcVar28 = pRVar22->vUI;
  }
  if (pRVar22 == (Res2DManager *)0x0 || pcVar28 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar33 = auStackY_13c;
      pUVar23 = *(UIControl **)((int)&pSVar21[5].klass + 2);
      if (pUVar23 != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible(pUVar23,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      pUVar23 = *(UIControl **)((int)&pSVar21[5].monitor + 2);
      if (pUVar23 != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible(pUVar23,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if ((UIControl *)pSVar21[10].length != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible((UIControl *)pSVar21[10].length,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      __this_02 = (NavigationMenuUI *)0x0;
      if ((UIControl *)pSVar21[4].length == (UIControl *)0x0) goto LAB_001f5c5c;
      bVar10 = UIControl::get_Visible((UIControl *)pSVar21[4].length,(void *)0x0);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      if (__this_02 != (NavigationMenuUI *)0x1) goto LAB_001f5c5c;
    } while (pSVar21[4].length == 0);
    __this_02 = (NavigationMenuUI *)0x0;
    if (*(int *)(pSVar21[4].length + 0x4c) == 0) {
LAB_001f5c5c:
      return (byte)__this_02;
    }
    uVar34 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,pSVar21->length);
    uVar14 = 0x1f5a15;
  }
  else {
    pvVar20 = extraout_r1_00;
    if (*(uint *)(pcVar28 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar20 = extraout_r1_01;
    }
    __this_02 = (NavigationMenuUI *)0x0;
    if ((*(int *)(pcVar28 + 0x20) == 0) ||
       (__this_02 = (NavigationMenuUI *)(uint)*(byte *)&pSVar21[10].monitor,
       __this_02 != (NavigationMenuUI *)0x0)) goto LAB_001f5c5c;
    __this_02 = *(NavigationMenuUI **)((int)&pSVar21[1].monitor + 2);
    if (__this_02 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_02->m_state == (void *)0x1) goto LAB_001f5c5c;
      bVar10 = NavigationMenuUI::IsWorkingIAP(__this_02,(void *)(uint)__this_02->m_state);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      pvVar20 = extraout_r1_02;
      if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (pSVar21[6].monitor != (NetLoadingUI *)0x0) {
      bVar10 = NetLoadingUI::IsVisiableMessage(pSVar21[6].monitor,pvVar20);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(UIControl **)&pSVar21[4].start_char == (UIControl *)0x0) goto LAB_001f59a2;
    bVar10 = UIControl::get_Visible(*(UIControl **)&pSVar21[4].start_char,(void *)0x0);
    pMVar17 = pMStackY_f4;
    ppRVar8 = ppRStackY_100;
    pMVar7 = pMStackY_104;
    pSVar6 = pSStackY_108;
    if (!bVar10) goto LAB_001f59a2;
    pcVar29 = *(char **)&pSVar21[4].start_char;
    if (pcVar29 == (char *)0x0) goto LAB_001f599e;
    puVar33 = auStackY_11c;
    __this_04 = (UISliderNum *)&cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar14;
      uVar14 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar14;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pcVar28 = pcVar29;
    pMVar32 = pMVar17;
    pSVar21 = pSVar6;
    unaff_r10 = pMVar7;
    unaff_r11 = ppRVar8;
    if (__this_00 == (Lobby *)0x0) {
      uVar14 = 0x1ce94b;
      uVar34 = func_0x00e899f0();
    }
    else {
      __this_04 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
      uVar34 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar29 + 0x3c));
      uVar14 = 0x1ce8cf;
      puVar33 = auStackY_11c;
    }
  }
  iVar12 = (int)((ulonglong)uVar34 >> 0x20);
  piVar26 = (int *)uVar34;
  *(undefined4 *)(puVar33 + -4) = uVar14;
  *(int ********)(puVar33 + -8) = &ppppppiStackY_f0;
  *(MultiPlayerUI **)(puVar33 + -0xc) = pMVar32;
  *(UISliderNum **)(puVar33 + -0x10) = __this_04;
  *(char **)(puVar33 + -0x14) = pcVar28;
  *(RoomSearchUI ***)(puVar33 + -0x18) = unaff_r11;
  *(MessageBoxUI **)(puVar33 + -0x1c) = unaff_r10;
  *(System_String **)(puVar33 + -0x20) = pSVar21;
  puVar25 = (undefined8 *)((uint)(puVar33 + -0x60) & 0xfffffff0);
  *puVar25 = unaff_d8;
  puVar25[1] = unaff_d9;
  puVar25[2] = unaff_d10;
  puVar25[3] = unaff_d11;
  puVar25[4] = unaff_d12;
  puVar25[5] = unaff_d13;
  puVar25[6] = unaff_d14;
  puVar25[7] = unaff_d15;
  *(undefined **)((int)puVar25 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar25 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar25 - 0x14) = puVar33 + -8;
  *(undefined8 **)((int)puVar25 - 0xc) = puVar25 + -8;
  *(undefined **)(puVar25 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar25 - 0x34);
  if (piVar26 != (int *)0x0) {
    iVar15 = *piVar26;
    if (((uint)*(byte *)(iVar12 + 0xa8) <= (uint)*(byte *)(iVar15 + 0xa8)) &&
       (*(int *)(*(int *)(iVar15 + 0x58) + (uint)*(byte *)(iVar12 + 0xa8) * 4 + -4) == iVar12))
    goto LAB_001ce9f0;
    uVar14 = *(undefined4 *)(iVar15 + 0x18);
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar25 - 0x3c,uVar14,iVar12);
    uVar14 = *(undefined4 *)((int)puVar25 - 0x3c);
    *(undefined4 *)(puVar25 + -6) = 1;
    func_0x00e89b0c(uVar14);
    *(undefined4 *)(puVar25 + -6) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)puVar25 - 0x3c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar26 = (int *)(*(int *)((int)puVar25 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar26);
        iVar12 = *piVar26;
        bVar10 = (bool)hasExclusiveAccess(piVar26);
      } while (!bVar10);
      *piVar26 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,puVar25 + -7);
      }
    }
  }
  piVar26 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar25 - 0x34);
  return (byte)piVar26;
}
