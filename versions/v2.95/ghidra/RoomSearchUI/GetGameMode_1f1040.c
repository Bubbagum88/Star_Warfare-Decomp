// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1f1040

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

byte RoomSearchUI::GetGameMode(RoomSearchUI *__this,void *method)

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
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  GameApp *pGVar17;
  MultiPlayerUI *pMVar18;
  MultiPlayerUI *pMVar19;
  UIStateManager *pUVar20;
  UIManager *__this_01;
  undefined4 extraout_r0_00;
  void *pvVar21;
  System_String *pSVar22;
  Res2DManager *pRVar23;
  NavigationMenuUI *__this_02;
  UIControl *pUVar24;
  UIComboBox *__this_03;
  RoomSearchUI *pRVar25;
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
  undefined8 *puVar26;
  int *piVar27;
  MultiPlayerUI *pMVar28;
  char *pcVar29;
  char *pcVar30;
  UserState *pUVar31;
  UserState *pUVar32;
  UISliderNum *__this_04;
  MultiPlayerUI *pMVar33;
  System_String *unaff_r8;
  MessageBoxUI *unaff_r10;
  RoomSearchUI **unaff_r11;
  undefined1 *puVar34;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar35;
  System_TimeSpan __this_05;
  undefined1 auStackY_154 [32];
  undefined1 auStackY_134 [20];
  System_String *pSStackY_120;
  MessageBoxUI *pMStackY_11c;
  RoomSearchUI **ppRStackY_118;
  RoomSearchUI *pRStackY_114;
  UISliderNum *pUStackY_110;
  MultiPlayerUI *pMStackY_10c;
  undefined4 *******pppppppuStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  MultiPlayerUI *pMStackY_f8;
  UserState *pUStackY_f4;
  int ******ppppppiStackY_f0;
  undefined4 uStackY_ec;
  System_TimeSpan SStack_b8;
  System_DateTime SStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  System_String *pSStack_9c;
  MessageBoxUI *pMStack_98;
  undefined1 ******ppppppuStack_84;
  undefined4 uStack_80;
  void *in_stack_ffffff84;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined1 *****pppppuStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  char *pcStack_50;
  undefined1 ****ppppuStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 ***pppuStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  char *pcStack_34;
  undefined1 **ppuStack_30;
  undefined4 uStack_2c;
  RoomSearchUI *pRStack_28;
  char *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  pcVar29 = &cRam0141e5bc;
  if (cRam0141e5bc == '\0') {
    uVar12 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4f2);
    cRam0141e5bc = '\x01';
    *(undefined4 *)PTR_DAT_0127f1a4 = uVar12;
  }
  if (__this->vsModeTab != (UISliderTab *)0x0) {
    bVar9 = UISliderTab::GetSelectIndex(__this->vsModeTab,(void *)0x0);
    if (bVar9 == 0) {
      if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
        bVar9 = UIComboBox::GetSelectIndex(__this->gameModeVSCmb,(void *)0x0);
        if (bVar9 == 1) {
          pcVar29 = (char *)0x5;
          goto LAB_001f51ae;
        }
        if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
          bVar9 = UIComboBox::GetSelectIndex(__this->gameModeVSCmb,(void *)0x0);
          if (bVar9 == 2) {
            pcVar29 = (char *)0x4;
            goto LAB_001f51ae;
          }
          if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
            bVar9 = UIComboBox::GetSelectIndex(__this->gameModeVSCmb,(void *)0x0);
            if (bVar9 == 3) {
              pcVar29 = (char *)0x3;
              goto LAB_001f51ae;
            }
            if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
              bVar9 = UIComboBox::GetSelectIndex(__this->gameModeVSCmb,(void *)0x0);
              if (bVar9 == 4) {
                pcVar29 = (char *)0x8;
LAB_001f51ae:
                return (byte)pcVar29;
              }
              if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                pcVar29 = (char *)0x0;
                bVar9 = UIComboBox::GetSelectIndex(__this->gameModeVSCmb,(void *)0x0);
                if (bVar9 == 5) {
                  auStack_18[0] = 9;
                  pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_18);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127f1a4,pvVar21,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
                  pcVar29 = (char *)0x9;
                }
                goto LAB_001f51ae;
              }
            }
          }
        }
      }
    }
    else if (__this->vsModeTab != (UISliderTab *)0x0) {
      pcVar29 = (char *)0x0;
      bVar9 = UISliderTab::GetSelectIndex(__this->vsModeTab,(void *)0x0);
      if (bVar9 != 1) goto LAB_001f51ae;
      if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
        bVar9 = UIComboBox::GetSelectIndex(__this->gameModeCoopCmb,(void *)0x0);
        if (bVar9 == 1) {
          pcVar29 = (char *)0x1;
          goto LAB_001f51ae;
        }
        if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
          bVar9 = UIComboBox::GetSelectIndex(__this->gameModeCoopCmb,(void *)0x0);
          if (bVar9 != 2) {
            bVar9 = 0;
          }
          return bVar9;
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uStack_1c = 0x1f51b9;
  pcVar30 = &cRam0141e5c4;
  pRStack_28 = __this;
  pcStack_24 = pcVar29;
  puStack_20 = auStack_18 + 0x10;
  if (cRam0141e5c4 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar14;
    cRam0141e5c4 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(UIComboBox **)(uVar13 + 0x5c) != (UIComboBox *)0x0) {
    iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0xc0);
    bVar9 = UIComboBox::GetSelectIndex(*(UIComboBox **)(uVar13 + 0x5c),(void *)0x0);
    uVar13 = (uint)bVar9;
    pcVar30 = (char *)0x0;
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(byte *)(iVar14 + uVar13 + 0x10);
    }
  }
  uVar15 = func_0x00e899f0();
  uStack_2c = 0x1f5247;
  pcVar29 = &cRam0141e5c8;
  uStack_38 = uVar13;
  pcStack_34 = pcVar30;
  ppuStack_30 = &puStack_20;
  if (cRam0141e5c8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e5c8 = '\x01';
  }
  if (*(UIComboBox **)(uVar15 + 0x5c) != (UIComboBox *)0x0) {
    bVar9 = UIComboBox::GetSelectIndex(*(UIComboBox **)(uVar15 + 0x5c),(void *)0x0);
    pcVar29 = PTR_DAT_0127ccd8;
    iVar14 = *(int *)PTR_DAT_0127ccd8;
    if (bVar9 == 1) {
      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)pcVar29;
      }
      __this_03 = *(UIComboBox **)(uVar15 + 0x60);
      if (__this_03 != (UIComboBox *)0x0) {
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0xc4);
LAB_001f52d8:
        bVar9 = UIComboBox::GetSelectIndex(__this_03,(void *)0x0);
        uVar15 = (uint)bVar9;
        pcVar29 = (char *)0x0;
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) <= uVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          return (byte)*(undefined2 *)(iVar14 + uVar15 * 2 + 0x10);
        }
      }
    }
    else {
      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)pcVar29;
      }
      __this_03 = *(UIComboBox **)(uVar15 + 0x60);
      if (__this_03 != (UIComboBox *)0x0) {
        iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 200);
        goto LAB_001f52d8;
      }
    }
    func_0x00e899f0();
  }
  iVar14 = func_0x00e899f0();
  uStack_3c = 0x1f5309;
  uStack_44 = uVar15;
  pppuStack_40 = &ppuStack_30;
  if (*(UISliderSwitch **)(iVar14 + 0x68) != (UISliderSwitch *)0x0) {
    bVar9 = UISliderSwitch::GetSelectIndex(*(UISliderSwitch **)(iVar14 + 0x68),(void *)0x0);
    return bVar9 == 0;
  }
  iVar14 = func_0x00e899f0();
  uStack_48 = 0x1f5327;
  uStack_54 = uVar15;
  pcStack_50 = pcVar29;
  ppppuStack_4c = &pppuStack_40;
  if (cRam0141e5c0 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar16 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar16;
    cRam0141e5c0 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)PTR_DAT_0127ccd8;
  }
  if (*(UIComboBox **)(iVar14 + 0x58) != (UIComboBox *)0x0) {
    iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0xbc);
    bVar9 = UIComboBox::GetSelectIndex(*(UIComboBox **)(iVar14 + 0x58),(void *)0x0);
    if (iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) <= (uint)bVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(byte *)(iVar16 + (uint)bVar9 + 0x10);
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_58 = 0x1f53b7;
  pUVar31 = (UserState *)&cRam0141e460;
  pppppuStack_5c = &ppppuStack_4c;
  if (cRam0141e460 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    pUVar31 = GameApp::GetUserState(pGVar17,(void *)0x0);
    bVar9 = 0;
    if (pUVar31 != (UserState *)0x0) {
      bVar9 = pUVar31->showPromotion;
    }
    if (pUVar31 == (UserState *)0x0 || bVar9 == 0) {
      return bVar9;
    }
    if (*(UIControl **)(iVar14 + 0x94) != (UIControl *)0x0) {
      bVar10 = UIControl::get_Visible(*(UIControl **)(iVar14 + 0x94),(void *)0x0);
      puVar11 = PTR_DAT_0127e7f0;
      if (bVar10) {
        return 1;
      }
      if (pUVar31->m_promotion != (Promotion *)0x0) {
        unaff_r10 = *(MessageBoxUI **)(iVar14 + 0x94);
        unaff_r8 = pUVar31->m_promotion->m_msg;
        iVar16 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar11;
        }
        if ((unaff_r10 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(byte *)(*(int *)(iVar16 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar16 + 0x50) + 0x20),in_stack_ffffff84),
           *(int *)(iVar14 + 0x94) != 0)) {
          func_0x00e97d5c(&uStack_78,0xe);
          (*(code *)*puStack_74)(uStack_78);
          pUVar31->showPromotion = false;
          return 0;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar11 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pMVar18 = (MultiPlayerUI *)uVar35;
  uStack_80 = 0x1f54c3;
  pSStack_9c = unaff_r8;
  pMStack_98 = unaff_r10;
  ppppppuStack_84 = &pppppuStack_5c;
  if (cRam0141e464 == '\0') {
    uVar12 = func_0x00e8e7f8(0x182);
    pUVar31 = (UserState *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    puVar11 = PTR_DAT_0127c1ec;
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
  }
  uStack_a0 = 0;
  uStack_a4 = 0;
  if (pMVar18->state != 2) {
    if (pMVar18->state != 0) {
      return 0;
    }
    bVar10 = MultiPlayerUI::Create(pMVar18,puVar11);
    if (bVar10) {
      MultiPlayerUI::RefreshRoomList(pMVar18,false,method_04);
      pMVar18->state = 2;
      return 0;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pMVar19 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  pMVar28 = (MultiPlayerUI *)&cRam0141e464;
  pUVar32 = pUVar31;
  pMVar33 = pMVar18;
  if (pMVar19 != (MultiPlayerUI *)0x0) {
    unaff_r11 = (RoomSearchUI **)&pMVar19->searchImg;
    for (unaff_r8 = (System_String *)0x0; (int)unaff_r8 < (int)*(System_String **)&pMVar19->state;
        unaff_r8 = (System_String *)((int)&unaff_r8->klass + 1)) {
      if (*(System_String **)&pMVar19->state <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pMVar28 = pMVar19;
      pUVar32 = pUVar31;
      if (pMVar18->stateMgr == (UIStateManager *)0x0) goto LAB_001f5768;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pRVar25 = *unaff_r11;
      unaff_r10 = (MessageBoxUI *)unaff_r11[-4];
      pUVar31 = (UserState *)unaff_r11[-2];
      auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar10 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pMVar18->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar10) {
        pUVar32 = pUVar31;
        if (pMVar18->createRoom == (CreateRoomUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar18->createRoom,(void *)0x0);
        if (bVar10) break;
        if (pMVar18->inputPassword == (PasswordUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar18->inputPassword,(void *)0x0);
        if (bVar10) break;
        if (pMVar18->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f5768;
        bVar10 = UIControl::get_Visible((UIControl *)pMVar18->roomSearch,(void *)0x0);
        if (bVar10) break;
        if (pMVar18->navigationMenu == (NavigationMenuUI *)0x0) goto LAB_001f5768;
        bVar10 = NavigationMenuUI::IsWorkingIAP(pMVar18->navigationMenu,method_00);
        if (bVar10) break;
        pUVar20 = pMVar18->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar20 != (UIStateManager *)0x0) {
          __this_01 = pUVar20->m_UIManager;
        }
        if (pUVar20 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) goto LAB_001f5768;
        touch.phase = (int)pRVar25;
        touch._12_16_ = auVar2;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
    pMVar28 = pMVar18;
    pUVar32 = pUVar31;
    if (pMVar18->m_strSearch != (System_String *)0x0) {
      bVar10 = System.String::Equals(pMVar18->m_strSearch,pMVar18->m_prevStrSearch,(void *)0x0);
      pUVar32 = (UserState *)PTR_DAT_0127c380;
      if (bVar10) goto LAB_001f56e2;
      if (pMVar18->m_advancedSearch == false) {
        pMVar33 = pMVar18->m_strSearch;
        iVar14 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)pUVar32;
        }
        bVar10 = System.String::op_Inequality
                           ((void *)0x0,(System_String *)pMVar33,
                            (System_String *)**(undefined4 **)(iVar14 + 0x50),(void *)0x0);
        if (pMVar18->roomCategory != (UISliderTab *)0x0) {
          UISliderTab::ShowSlider(pMVar18->roomCategory,!bVar10,(void *)0x0);
          pvVar21 = extraout_r2_00;
          goto LAB_001f56d6;
        }
      }
      else {
        pMVar18->m_advancedSearch = false;
        pUVar32 = pUVar31;
        if (pMVar18->roomSearch != (RoomSearchUI *)0x0) {
          ResetAllConditions(pMVar18->roomSearch,method_01);
          MultiPlayerUI::SetAdvancedBtnText(pMVar18,method_02);
          pvVar21 = extraout_r2;
LAB_001f56d6:
          pMVar18->m_prevStrSearch = pMVar18->m_strSearch;
          MultiPlayerUI::RefreshRoomList(pMVar18,true,pvVar21);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
          d1.kind = SStack_b0.kind;
          d1.ticks._ticks = SStack_b0.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_b8,(void *)0x0,d1,pMVar18->time,(void *)0x0);
          uStack_a0 = SStack_b8._ticks._4_4_;
          uStack_a4 = (undefined4)SStack_b8._ticks;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_05,method_05);
          pvVar21 = __this_05._ticks._4_4_;
          if (15.0 <= (double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00)) {
            MultiPlayerUI::RefreshRoomList(pMVar18,false,method_06);
            pvVar21 = extraout_r1;
          }
          MultiPlayerUI::ShowPromotion(pMVar18,pvVar21);
          return 0;
        }
      }
    }
  }
LAB_001f5768:
  pRVar25 = (RoomSearchUI *)func_0x00e899f0();
  uStackY_ec = 0x1f576d;
  __this_04 = (UISliderNum *)&cRam0141e5b8;
  pMStackY_f8 = pMVar28;
  pUStackY_f4 = pUVar32;
  ppppppiStackY_f0 = (int ******)&ppppppuStack_84;
  if (cRam0141e5b8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e5b8 = '\x01';
  }
  pRVar25->gameMode = 4;
  if (pRVar25->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::SetSelection(pRVar25->gameModeVSCmb,0,(void *)0x0);
    if (pRVar25->vsModeTab != (UISliderTab *)0x0) {
      UISliderTab::SetSelection(pRVar25->vsModeTab,0,(void *)0x0);
      if (pRVar25->winConditionCmb != (UIComboBox *)0x0) {
        UIComboBox::SetSelection(pRVar25->winConditionCmb,0,(void *)0x0);
        if (pRVar25->winValueCmb != (UIComboBox *)0x0) {
          UIComboBox::SetSelection(pRVar25->winValueCmb,0,(void *)0x0);
          if (pRVar25->winValueCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pRVar25->winValueCmb,false,(void *)0x0);
            if (pRVar25->balanceSwitch != (UISliderSwitch *)0x0) {
              UISliderSwitch::SetSelection(pRVar25->balanceSwitch,0,(void *)0x0);
              if (pRVar25->playerNumCmb != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pRVar25->playerNumCmb,0,(void *)0x0);
                if (pRVar25->rankLower != (UISliderNum *)0x0) {
                  UISliderNum::SetSelection(pRVar25->rankLower,0,(void *)0x0);
                  __this_04 = pRVar25->rankUpper;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar17 != (GameApp *)0x0) &&
                      (pUVar31 = GameApp::GetUserState(pGVar17,(void *)0x0),
                      pUVar31 != (UserState *)0x0)) &&
                     (pvVar21 = UserState::GetRankList(pUVar31,(void *)0x0), pvVar21 != (void *)0x0)
                     ) {
                    func_0x00e97d5c(&uStackY_100,0x14);
                    iVar14 = (*(code *)*puStackY_fc)(uStackY_100);
                    if (__this_04 != (UISliderNum *)0x0) {
                      UISliderNum::SetSelection(__this_04,iVar14 + -1,(void *)0x0);
                      InitModePanel(pRVar25,method_03);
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
  pSVar22 = (System_String *)func_0x00e899f0();
  uStackY_104 = 0x1f587d;
  pcVar29 = &cRam0141e468;
  pSStackY_120 = unaff_r8;
  pMStackY_11c = unaff_r10;
  ppRStackY_118 = unaff_r11;
  pRStackY_114 = pRVar25;
  pUStackY_110 = __this_04;
  pMStackY_10c = pMVar33;
  pppppppuStackY_108 = &ppppppiStackY_f0;
  if (cRam0141e468 == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    __this_04 = (UISliderNum *)0x1;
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
  pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar23 != (Res2DManager *)0x0) {
    pcVar29 = pRVar23->vUI;
  }
  if (pRVar23 == (Res2DManager *)0x0 || pcVar29 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar34 = auStackY_154;
      pUVar24 = *(UIControl **)((int)&pSVar22[5].klass + 2);
      if (pUVar24 != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible(pUVar24,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      pUVar24 = *(UIControl **)((int)&pSVar22[5].monitor + 2);
      if (pUVar24 != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible(pUVar24,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      if ((UIControl *)pSVar22[10].length != (UIControl *)0x0) {
        bVar10 = UIControl::get_Visible((UIControl *)pSVar22[10].length,(void *)0x0);
        __this_02 = (NavigationMenuUI *)(uint)bVar10;
        if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
      }
      __this_02 = (NavigationMenuUI *)0x0;
      if ((UIControl *)pSVar22[4].length == (UIControl *)0x0) goto LAB_001f5c5c;
      bVar10 = UIControl::get_Visible((UIControl *)pSVar22[4].length,(void *)0x0);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      if (__this_02 != (NavigationMenuUI *)0x1) goto LAB_001f5c5c;
    } while (pSVar22[4].length == 0);
    __this_02 = (NavigationMenuUI *)0x0;
    if (*(int *)(pSVar22[4].length + 0x4c) == 0) {
LAB_001f5c5c:
      return (byte)__this_02;
    }
    uVar35 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,pSVar22->length);
    uVar12 = 0x1f5a15;
  }
  else {
    pvVar21 = extraout_r1_00;
    if (*(uint *)(pcVar29 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar21 = extraout_r1_01;
    }
    __this_02 = (NavigationMenuUI *)0x0;
    if ((*(int *)(pcVar29 + 0x20) == 0) ||
       (__this_02 = (NavigationMenuUI *)(uint)*(byte *)&pSVar22[10].monitor,
       __this_02 != (NavigationMenuUI *)0x0)) goto LAB_001f5c5c;
    __this_02 = *(NavigationMenuUI **)((int)&pSVar22[1].monitor + 2);
    if (__this_02 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_02->m_state == (void *)0x1) goto LAB_001f5c5c;
      bVar10 = NavigationMenuUI::IsWorkingIAP(__this_02,(void *)(uint)__this_02->m_state);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      pvVar21 = extraout_r1_02;
      if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (pSVar22[6].monitor != (NetLoadingUI *)0x0) {
      bVar10 = NetLoadingUI::IsVisiableMessage(pSVar22[6].monitor,pvVar21);
      __this_02 = (NavigationMenuUI *)(uint)bVar10;
      if (__this_02 != (NavigationMenuUI *)0x0) goto LAB_001f5c5c;
    }
    if (*(UIControl **)&pSVar22[4].start_char == (UIControl *)0x0) goto LAB_001f59a2;
    bVar10 = UIControl::get_Visible(*(UIControl **)&pSVar22[4].start_char,(void *)0x0);
    pMVar18 = pMStackY_10c;
    ppRVar8 = ppRStackY_118;
    pMVar7 = pMStackY_11c;
    pSVar6 = pSStackY_120;
    if (!bVar10) goto LAB_001f59a2;
    pcVar30 = *(char **)&pSVar22[4].start_char;
    if (pcVar30 == (char *)0x0) goto LAB_001f599e;
    puVar34 = auStackY_134;
    __this_04 = (UISliderNum *)&cRam0141e304;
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
    pcVar29 = pcVar30;
    pMVar33 = pMVar18;
    pSVar22 = pSVar6;
    unaff_r10 = pMVar7;
    unaff_r11 = ppRVar8;
    if (__this_00 == (Lobby *)0x0) {
      uVar12 = 0x1ce94b;
      uVar35 = func_0x00e899f0();
    }
    else {
      __this_04 = (UISliderNum *)Lobby::GetUserName(__this_00,(void *)0x0);
      uVar35 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar30 + 0x3c));
      uVar12 = 0x1ce8cf;
      puVar34 = auStackY_134;
    }
  }
  iVar14 = (int)((ulonglong)uVar35 >> 0x20);
  piVar27 = (int *)uVar35;
  *(undefined4 *)(puVar34 + -4) = uVar12;
  *(undefined4 *********)(puVar34 + -8) = &pppppppuStackY_108;
  *(MultiPlayerUI **)(puVar34 + -0xc) = pMVar33;
  *(UISliderNum **)(puVar34 + -0x10) = __this_04;
  *(char **)(puVar34 + -0x14) = pcVar29;
  *(RoomSearchUI ***)(puVar34 + -0x18) = unaff_r11;
  *(MessageBoxUI **)(puVar34 + -0x1c) = unaff_r10;
  *(System_String **)(puVar34 + -0x20) = pSVar22;
  puVar26 = (undefined8 *)((uint)(puVar34 + -0x60) & 0xfffffff0);
  *puVar26 = unaff_d8;
  puVar26[1] = unaff_d9;
  puVar26[2] = unaff_d10;
  puVar26[3] = unaff_d11;
  puVar26[4] = unaff_d12;
  puVar26[5] = unaff_d13;
  puVar26[6] = unaff_d14;
  puVar26[7] = unaff_d15;
  *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar26 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar26 - 0x14) = puVar34 + -8;
  *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -8;
  *(undefined **)(puVar26 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar26 - 0x34);
  if (piVar27 != (int *)0x0) {
    iVar16 = *piVar27;
    if (((uint)*(byte *)(iVar14 + 0xa8) <= (uint)*(byte *)(iVar16 + 0xa8)) &&
       (*(int *)(*(int *)(iVar16 + 0x58) + (uint)*(byte *)(iVar14 + 0xa8) * 4 + -4) == iVar14))
    goto LAB_001ce9f0;
    uVar12 = *(undefined4 *)(iVar16 + 0x18);
    *(undefined4 *)(puVar26 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar26 - 0x3c,uVar12,iVar14);
    uVar12 = *(undefined4 *)((int)puVar26 - 0x3c);
    *(undefined4 *)(puVar26 + -6) = 1;
    func_0x00e89b0c(uVar12);
    *(undefined4 *)(puVar26 + -6) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)puVar26 - 0x3c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar27 = (int *)(*(int *)((int)puVar26 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar27);
        iVar14 = *piVar27;
        bVar10 = (bool)hasExclusiveAccess(piVar27);
      } while (!bVar10);
      *piVar27 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,puVar26 + -7);
      }
    }
  }
  piVar27 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar26 - 0x34);
  return (byte)piVar27;
}
