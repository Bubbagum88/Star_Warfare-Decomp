// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__ExitRoom (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x217c2c

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ExitRoom(BattleHUD *__this,void *method)

{
  byte bVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar2 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auVar5 [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar8 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auVar11 [16];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auVar14 [16];
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar21;
  undefined8 uVar20;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auVar22 [16];
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auVar25 [16];
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 auVar28 [16];
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 auVar31 [16];
  undefined1 uVar35;
  undefined3 uVar36;
  undefined4 uVar38;
  undefined7 uVar37;
  undefined1 auVar34 [16];
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar43;
  undefined8 uVar42;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined1 auVar44 [16];
  undefined4 uVar48;
  undefined4 uVar49;
  undefined1 auVar47 [16];
  undefined4 uVar51;
  undefined4 uVar52;
  undefined1 auVar50 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined *puVar66;
  bool bVar67;
  undefined4 uVar68;
  GameApp *pGVar69;
  GameWorld *pGVar70;
  int iVar71;
  GameMode *__this_00;
  System_String *__this_01;
  System_String *pSVar72;
  InputController *pIVar73;
  BattleHUD *pBVar74;
  GameUIManager *__this_02;
  NetworkManager *__this_03;
  Lobby *__this_04;
  UIStateManager *__this_05;
  BattleHUD *__this_06;
  MessageBoxUI *__this_07;
  int iVar75;
  undefined4 uVar76;
  UIControl *pUVar77;
  UnityEngine_GUILayoutEntry *pUVar78;
  int iVar79;
  void *arg1;
  Weapon *pWVar80;
  Res2DManager *pRVar81;
  UIProps_UIPropsIcon *extraout_r0;
  UIImage *extraout_r0_00;
  undefined8 *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UISliderItem *__this_08;
  Weapon *pWVar82;
  UIProps_UIPropsIcon *extraout_r0_05;
  Weapon *extraout_r0_06;
  undefined8 *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *extraout_r0_10;
  undefined8 *method_00;
  UIProps *__this_09;
  undefined8 *puVar83;
  UISliderItem *extraout_r0_11;
  UISliderItem *extraout_r0_12;
  Weapon *extraout_r0_13;
  undefined8 *extraout_r0_14;
  undefined8 *extraout_r0_15;
  undefined4 extraout_r0_16;
  UISliderItem *extraout_r0_17;
  undefined4 extraout_r0_18;
  uint uVar84;
  UIImage *pUVar85;
  UserState *__this_10;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined8 *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined2 *puVar86;
  int *piVar87;
  InputInfo *pIVar88;
  float extraout_r0_24;
  Player *pPVar89;
  float extraout_r0_25;
  UIControlVisible *__this_11;
  Timer *pTVar90;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  float extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 *puVar91;
  uint uVar92;
  MessageBoxUI *pMVar93;
  void *method_01;
  void *pvVar94;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  Timer *extraout_r1_01;
  void *extraout_r1_02;
  Timer *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  int extraout_r2;
  code *pcVar95;
  uint extraout_r2_00;
  float extraout_r2_01;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  undefined *unaff_r4;
  undefined4 *puVar96;
  UISliderItem *pUVar97;
  UISliderItem *pUVar98;
  undefined1 (*__this_12) [16];
  System_String *unaff_r5;
  LocalPlayer *__this_13;
  undefined *puVar99;
  UserStateUI *pUVar100;
  UIImage *pUVar101;
  UIImage *pUVar102;
  undefined4 uVar103;
  float fVar104;
  PlayerState *pPVar105;
  MessageBoxUI *unaff_r6;
  UIImage *pUVar106;
  float fVar107;
  int iVar108;
  undefined1 *unaff_r7;
  int iVar109;
  BattleHUD *unaff_r8;
  undefined8 *puVar110;
  undefined4 unaff_r10;
  UIProps_UIPropsIcon *unaff_r11;
  int extraout_r12;
  undefined4 unaff_lr;
  undefined1 uVar111;
  undefined1 uVar112;
  float extraout_s0;
  float fVar113;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 UVar114;
  UnityEngine_Rect UVar115;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_00 [12];
  undefined1 auVar116 [16];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_02 [12];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_09 [12];
  undefined1 auVar119 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_23;
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_20 [12];
  undefined1 auVar120 [16];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_21 [12];
  undefined1 auVar121 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  UnityEngine_Color UVar126;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 auVar133 [16];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar134 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined4 extraout_s5;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined4 extraout_s5_00;
  ulonglong uVar137;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined8 extraout_d3_03;
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 extraout_d3_07;
  undefined8 extraout_d3_08;
  undefined4 extraout_s7;
  ulonglong uVar138;
  ulonglong uVar139;
  ulonglong uVar140;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 uVar141;
  undefined4 unaff_s19;
  undefined4 uVar142;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  longlong unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar143;
  undefined8 uVar144;
  undefined8 uVar145;
  undefined8 uVar146;
  undefined8 uVar147;
  undefined8 uVar148;
  undefined8 uVar149;
  UnityEngine_Rect rct;
  undefined8 uVar150;
  undefined1 auStackY_48 [36];
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e6bc == '\0') {
    uVar68 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar68;
    uVar68 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar68;
    uVar68 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar68;
    uVar68 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar68;
    uVar68 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar68;
    cRam0141e6bc = '\x01';
  }
  pSVar72 = (System_String *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar69 == (GameApp *)0x0) ||
     (pGVar70 = GameApp::GetGameWorld(pGVar69,(void *)0x0), pGVar70 == (GameWorld *)0x0)) {
LAB_0021be04:
    unaff_lr = 0x21be09;
    pBVar74 = (BattleHUD *)func_0x00e899f0();
    unaff_r5 = pSVar72;
    unaff_r7 = auStackY_48 + 0x40;
    unaff_r8 = __this;
    register0x00000054 = (BADSPACEBASE *)(auStackY_48 + 0x24);
  }
  else {
    iVar71 = GameWorld::get_State(pGVar70,(void *)0x0);
    if (iVar71 == 1) {
      return;
    }
    if (((*(byte *)(*(int *)pSVar72 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar72 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar69 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar69,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_0021be04;
    bVar67 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (bVar67) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = UIConstant::GetMessage((void *)0x0,0x24,(void *)0x0);
      if (__this_01 != (System_String *)0x0) {
        pSVar72 = System.String::Replace
                            (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        unaff_r4 = PTR_DAT_0127e7f0;
        unaff_r6 = __this->msgUI;
        iVar71 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar71 + 0xad) & 1) != 0) && (*(int *)(iVar71 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar71 = *(int *)unaff_r4;
        }
        if ((unaff_r6 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r6,pSVar72,*(byte *)(*(int *)(iVar71 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar71 + 0x50) + 0x19),in_stack_ffffffdc),
           __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*uStack_1c)(uStack_20);
          if ((__this->player != (Player *)0x0) &&
             (pIVar73 = Player::get_inputController(__this->player,(void *)0x0),
             pIVar73 != (InputController *)0x0)) {
            InputController::set_Block(pIVar73,true,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_0021be04;
    }
    pBVar74 = __this;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(MessageBoxUI **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(System_String **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined **)((int)register0x00000054 + -0x14) = unaff_r4;
  __this_13 = (LocalPlayer *)0x141e6c0;
  if (cRam0141e6c0 == '\0') {
    uVar68 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar68;
    uVar68 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar68;
    uVar68 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar68;
    uVar68 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar68;
    uVar68 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar68;
    cRam0141e6c0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (GameUIManager *)0x0) {
    GameUIManager::RemoveAll(__this_02,(void *)0x0);
    __this_13 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
    LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_13,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar69 != (GameApp *)0x0) &&
       (__this_03 = GameApp::GetNetworkManager(pGVar69,(void *)0x0),
       __this_03 != (NetworkManager *)0x0)) {
      NetworkManager::SendRequest(__this_03,__this_13,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 != (Lobby *)0x0) {
        Lobby::set_IsMasterPlayer(__this_04,false,(void *)0x0);
        pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar69 != (GameApp *)0x0) &&
           (pGVar70 = GameApp::GetGameWorld(pGVar69,(void *)0x0), pGVar70 != (GameWorld *)0x0)) {
          GameWorld::SubmitBattleScores(pGVar70,(void *)0x0);
          pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar69 != (GameApp *)0x0) &&
             (pGVar70 = GameApp::GetGameWorld(pGVar69,(void *)0x0), pGVar70 != (GameWorld *)0x0)) {
            GameWorld::set_Exit(pGVar70,true,(void *)0x0);
            pGVar69 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar69 != (GameApp *)0x0) &&
               (pGVar70 = GameApp::GetGameWorld(pGVar69,(void *)0x0), pGVar70 != (GameWorld *)0x0))
            {
              __this_13 = GameWorld::GetPlayer(pGVar70,(void *)0x0);
              unaff_r6 = (MessageBoxUI *)PTR_DAT_0127cc68;
              if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (__this_13 != (LocalPlayer *)0x0) {
                unaff_r6 = *(MessageBoxUI **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),5,__this_13);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c),unaff_r6);
                __this_05 = pBVar74->stateMgr;
                if (__this_05 != (UIStateManager *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
                  UIStateManager::FrGoToPhase
                            (__this_05,0x10,false,true,*(bool *)((int)register0x00000054 + -0x24),
                             *(void **)((int)register0x00000054 + -0x20));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar150 = func_0x00e899f0();
  __this_07 = (MessageBoxUI *)((ulonglong)uVar150 >> 0x20);
  __this_06 = (BattleHUD *)uVar150;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0x21c003;
  *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8);
  *(MessageBoxUI **)((int)register0x00000054 + -0x30) = unaff_r6;
  *(LocalPlayer **)((int)register0x00000054 + -0x34) = __this_13;
  *(BattleHUD **)((int)register0x00000054 + -0x38) = pBVar74;
  *(BattleHUD **)((int)register0x00000054 + -0x3c) = unaff_r8;
  puVar99 = (undefined *)0x141e6c4;
  if (cRam0141e6c4 == '\0') {
    uVar68 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar68;
    uVar68 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar68;
    cRam0141e6c4 = '\x01';
  }
  puVar66 = PTR_DAT_0127e7f0;
  pMVar93 = __this_06->msgUI;
  if (__this_07 != pMVar93) {
    return;
  }
  if (pMVar93 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar93->m_eventID;
    iVar71 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar71 + 0xad) & 1) != 0) && (*(int *)(iVar71 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar71 = *(int *)puVar66;
    }
    if (bVar1 != *(byte *)(*(int *)(iVar71 + 0x50) + 0x19)) {
      return;
    }
    __this_07 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar99 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_07 != (MessageBoxUI *)0x0) {
      AudioManager::PlaySound
                ((AudioManager *)__this_07,
                 (System_String *)**(undefined4 **)(*(int *)puVar99 + 0x50),(void *)0x0);
      if ((__this_06->player != (Player *)0x0) &&
         (pIVar73 = Player::get_inputController(__this_06->player,(void *)0x0),
         pIVar73 != (InputController *)0x0)) {
        InputController::set_Block(pIVar73,false,(void *)0x0);
        if (extraout_r2 == 10) {
          if (__this_06->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                      (*(undefined4 *)((int)register0x00000054 + -0x44));
            LeaveRoom(__this_06,method_01);
            return;
          }
        }
        else {
          if (extraout_r2 != 9) {
            return;
          }
          if (__this_06->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                      (*(undefined4 *)((int)register0x00000054 + -0x44));
            return;
          }
        }
      }
    }
  }
  iVar71 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0x21c12b;
  *(int *)((int)register0x00000054 + -0x4c) = (int)((int)register0x00000054 + -0x2c);
  *(BattleHUD **)((int)register0x00000054 + -0x50) = __this_06;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0x10,iVar71);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
            (*(undefined4 *)((int)register0x00000054 + -0x58));
  if (*(int *)(iVar71 + 0x40) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xd);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
              (*(undefined4 *)((int)register0x00000054 + -0x58));
    if (*(UIControl **)(iVar71 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar71 + 0x44),false,(void *)0x0);
      if (*(UIControl **)(iVar71 + 0x44) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar71 + 0x44),false,(void *)0x0);
        return;
      }
    }
  }
  iVar75 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x5c) = 0x21c17b;
  *(int **)((int)register0x00000054 + -0x60) = (int *)((int)register0x00000054 + -0x4c);
  *(MessageBoxUI **)((int)register0x00000054 + -100) = __this_07;
  *(undefined **)((int)register0x00000054 + -0x68) = puVar99;
  *(int *)((int)register0x00000054 + -0x6c) = iVar71;
  *(UIProps_UIPropsIcon **)((int)register0x00000054 + -0x70) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x74) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x78) = extraout_r2;
  puVar96 = (undefined4 *)((uint)((int)register0x00000054 + -0xb8) & 0xfffffff0);
  *puVar96 = unaff_s16;
  puVar96[1] = unaff_s17;
  puVar96[2] = unaff_s18;
  puVar96[3] = unaff_s19;
  *(undefined8 *)(puVar96 + 4) = unaff_d10;
  *(undefined8 *)(puVar96 + 6) = unaff_d11;
  *(undefined8 *)(puVar96 + 8) = unaff_d12;
  *(longlong *)(puVar96 + 10) = unaff_d13;
  *(undefined8 *)(puVar96 + 0xc) = unaff_d14;
  *(undefined8 *)(puVar96 + 0xe) = unaff_d15;
  uVar68 = 0x141e6c8;
  pUVar106 = (UIImage *)(uint)bRam0141e6c8;
  puVar96[-7] = PTR____gxx_personality_sj0_0127c070;
  puVar96[-6] = &UNK_0125b320;
  puVar96[-5] = (undefined1 *)((int)register0x00000054 + -0x60);
  puVar96[-3] = puVar96 + -0x1c;
  puVar96[-4] = &UNK_0021c471;
  __Unwind_SjLj_Register(puVar96 + -0xd);
  if (pUVar106 == (UIImage *)0x0) {
    pUVar106 = (UIImage *)0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar76;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar76;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar76;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar76;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar76;
    puVar96[-0xc] = 0xffffffff;
    uVar76 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar76;
    bRam0141e6c8 = 1;
  }
  *(undefined8 *)(puVar96 + -0x13) = 0;
  *(undefined8 *)(puVar96 + -0x11) = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    puVar96[-0xc] = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar96[-0xc] = 0xffffffff;
  bVar67 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar67) {
    pUVar77 = *(UIControl **)(iVar75 + 0x1c);
    if (pUVar77 != (UIControl *)0x0) {
      uVar68 = 0xffffffff;
      puVar96[-0xc] = 0xffffffff;
      UIControl::set_Visible(pUVar77,false,(void *)0x0);
      pUVar77 = *(UIControl **)(iVar75 + 0x18);
      uVar112 = 1;
      if (pUVar77 != (UIControl *)0x0) {
        puVar96[-0xc] = 0xffffffff;
        goto LAB_0021c2e8;
      }
      goto LAB_0021c52a;
    }
LAB_0021c520:
    uVar112 = 1;
    puVar96[-0xc] = 0xffffffff;
    func_0x00e899f0();
LAB_0021c52a:
    puVar96[-0xc] = uVar68;
    func_0x00e899f0();
    iVar71 = extraout_r2;
  }
  else {
    pUVar77 = *(UIControl **)(iVar75 + 0x14);
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c520;
    puVar96[-0xc] = 0xffffffff;
LAB_0021c2e8:
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x20);
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c520;
    uVar68 = 0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x24);
    uVar112 = 1;
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c52a;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x28);
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c520;
    uVar68 = 0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x2c);
    uVar112 = 1;
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c52a;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    if (*(int *)(iVar75 + 0x3c) == 0) goto LAB_0021c520;
    uVar68 = 0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    func_0x00e97d5c(puVar96 + -0xf,0xd);
    pcVar95 = *(code **)puVar96[-0xe];
    puVar96[-0xc] = 0xffffffff;
    (*pcVar95)(puVar96[-0xf]);
    pUVar77 = *(UIControl **)(iVar75 + 0x48);
    uVar112 = 1;
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c52a;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x4c);
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c520;
    uVar68 = 0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x38);
    uVar112 = 1;
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c52a;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x30);
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c520;
    uVar68 = 0xffffffff;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pUVar77 = *(UIControl **)(iVar75 + 0x34);
    uVar112 = 1;
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021c52a;
    puVar96[-0xc] = 0xffffffff;
    UIControl::set_Visible(pUVar77,false,(void *)0x0);
    pvVar94 = *(void **)(iVar75 + 0x5c);
    if (pvVar94 == (void *)0x0) goto LAB_0021c520;
    puVar96[-0xc] = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar96 + -0x13,pvVar94);
    puVar96[-0x18] = PTR_DAT_0127ed30;
    puVar96[-0x1a] = PTR_DAT_0127ed50;
    while( true ) {
      pvVar94 = *(void **)puVar96[-0x18];
      puVar96[-0xc] = 6;
      uVar112 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (puVar96 + -0x13,pvVar94);
      puVar99 = PTR_DAT_0127ed70;
      if (!(bool)uVar112) break;
      pvVar94 = *(void **)puVar96[-0x1a];
      puVar96[-0xc] = 7;
      pUVar78 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar96 + -0x13,pvVar94);
      if (pUVar78 == (UnityEngine_GUILayoutEntry *)0x0) {
        puVar96[-0xc] = 1;
        func_0x00e899f0();
        pUVar78 = extraout_r1;
      }
      uVar150 = CONCAT44(pUVar78,pUVar78[1].minWidth);
      if (pUVar78[1].minWidth == 0.0) {
        puVar96[-0xc] = 2;
        uVar150 = func_0x00e899f0();
      }
      puVar96[-0x19] = (int)((ulonglong)uVar150 >> 0x20);
      puVar96[-0xc] = 3;
      UIControl::set_Visible((UIControl *)uVar150,false,(void *)0x0);
      pUVar77 = *(UIControl **)(puVar96[-0x19] + 0x40);
      if (pUVar77 == (UIControl *)0x0) {
        puVar96[-0xc] = 4;
        pUVar77 = (UIControl *)func_0x00e899f0();
      }
      puVar96[-0xc] = 5;
      UIControl::set_Visible(pUVar77,false,(void *)0x0);
    }
    iVar71 = 0;
    uVar68 = 1;
    pUVar106 = (UIImage *)0xffffffff;
    *(longlong *)(puVar96 + -0x17) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x13),0);
    *(longlong *)(puVar96 + -0x15) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x13),8);
    uVar76 = *(undefined4 *)puVar99;
    puVar96[-0xc] = 0xffffffff;
    iVar79 = func_0x00e91990(uVar76);
    if (iVar79 != 0) {
      uVar68 = *(undefined4 *)PTR_DAT_0127c314;
      puVar96[-0xc] = 0xffffffff;
      func_0x00e97d9c(puVar96 + -0xf,0,uVar68);
      pcVar95 = *(code **)puVar96[-0xe];
      puVar96[-0xc] = 0xffffffff;
      (*pcVar95)(puVar96[-0xf]);
      __Unwind_SjLj_Unregister(puVar96 + -0xd);
      return;
    }
  }
  puVar96[-0xc] = pUVar106;
  func_0x00e899f0();
  puVar96[-0xc] = 0xffffffff;
  func_0x001c50f0(iVar71);
  puVar96[-0xc] = 0xffffffff;
  iVar79 = __Unwind_SjLj_Resume();
  puVar96[-0x1d] = 0x21c54d;
  puVar96[-0x1e] = (undefined1 *)((int)register0x00000054 + -0x60);
  puVar96[-0x1f] = uVar68;
  puVar96[-0x20] = iVar75 << 10;
  if (cRam0141e6cc == '\x01') {
    iVar75 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar75 = func_0x00e8e7f8(0x123,(extraout_r12 + -3) - (uint)!(bool)uVar112);
    *(int *)PTR_DAT_0127ccd8 = iVar75;
    cRam0141e6cc = '\x01';
  }
  if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar67 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar67) {
    if (*(UIControl **)(iVar79 + 0x1c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar79 + 0x1c),true,(void *)0x0);
      pUVar77 = *(UIControl **)(iVar79 + 0x18);
      if (pUVar77 == (UIControl *)0x0) {
        func_0x00e899f0();
        goto LAB_0021c5cc;
      }
      goto LAB_0021c5d2;
    }
  }
  else {
LAB_0021c5cc:
    pUVar77 = *(UIControl **)(iVar79 + 0x14);
    if (pUVar77 != (UIControl *)0x0) {
LAB_0021c5d2:
      UIControl::set_Visible(pUVar77,true,(void *)0x0);
      if (*(UIControl **)(iVar79 + 0x20) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)(iVar79 + 0x20),true,(void *)0x0);
        if (*(UIControl **)(iVar79 + 0x24) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar79 + 0x24),true,(void *)0x0);
          if (*(UIControl **)(iVar79 + 0x28) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar79 + 0x28),true,(void *)0x0);
            if (*(UIControl **)(iVar79 + 0x2c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar79 + 0x2c),true,(void *)0x0);
              if (*(UIControl **)(iVar79 + 0x44) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(iVar79 + 0x44),true,(void *)0x0);
                if ((*(UIControl **)(iVar79 + 0x44) != (UIControl *)0x0) &&
                   (UIControl::set_Enable(*(UIControl **)(iVar79 + 0x44),true,(void *)0x0),
                   *(int *)(iVar79 + 0x3c) != 0)) {
                  func_0x00e97d5c(puVar96 + -0x22,0xe);
                  (**(code **)puVar96[-0x21])(puVar96[-0x22]);
                  if (*(int *)(iVar79 + 0x40) != 0) {
                    func_0x00e97d5c(puVar96 + -0x22,0xe);
                    (**(code **)puVar96[-0x21])(puVar96[-0x22]);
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
  pvVar94 = (void *)func_0x00e899f0();
  puVar96[-0x23] = 0x21c655;
  puVar96[-0x24] = puVar96 + -0x1e;
  puVar96[-0x25] = pUVar106;
  puVar96[-0x26] = 0x141e6cc;
  puVar96[-0x27] = iVar79;
  pUVar100 = (UserStateUI *)0x141e6d0;
  if (cRam0141e6d0 == '\0') {
    uVar68 = func_0x00e8e7f8(0xd);
    pUVar106 = (UIImage *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar68;
    uVar68 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar68;
    uVar68 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar68;
    uVar68 = func_0x00e8f1d0(0x507);
    cRam0141e6d0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar68;
  }
  if (*(Player **)((int)pvVar94 + 0xc) != (Player *)0x0) {
    iVar75 = Player::get_Hp(*(Player **)((int)pvVar94 + 0xc),(void *)0x0);
    puVar96[-0x28] = iVar75;
    pUVar106 = (UIImage *)PTR_DAT_0127c318;
    pUVar100 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar96 + -0x28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar72 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar100,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar72,(void *)0x0);
    if (*(Player **)((int)pvVar94 + 0xc) != (Player *)0x0) {
      iVar75 = Player::get_MaxHp(*(Player **)((int)pvVar94 + 0xc),(void *)0x0);
      puVar96[-0x29] = iVar75;
      arg1 = (void *)func_0x00e91990(pUVar106->klass,puVar96 + -0x29);
      pSVar72 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,arg1,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar72,(void *)0x0);
      pUVar100 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (*(Player **)((int)pvVar94 + 0xc) != (Player *)0x0) {
        pUVar106 = (UIImage *)Player::get_Hp(*(Player **)((int)pvVar94 + 0xc),(void *)0x0);
        if ((*(Player **)((int)pvVar94 + 0xc) != (Player *)0x0) &&
           (iVar75 = Player::get_MaxHp(*(Player **)((int)pvVar94 + 0xc),(void *)0x0),
           pUVar100 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar100,(int)pUVar106,iVar75,(void *)0x0);
          return;
        }
      }
    }
  }
  pWVar80 = (Weapon *)func_0x00e899f0();
  puVar96[-0x2a] = 0x21c797;
  puVar96[-0x2b] = puVar96 + -0x24;
  puVar96[-0x2c] = pUVar100;
  puVar96[-0x2d] = pvVar94;
  if ((UserState *)pWVar80->hitParticles != (UserState *)0x0) {
    pvVar94 = UserState::GetBattleWeapons((UserState *)pWVar80->hitParticles,(void *)0x0);
    if (((Player *)pWVar80->lastAttackTime != (Player *)0x0) &&
       (pWVar80 = Player::GetWeapon((Player *)pWVar80->lastAttackTime,(void *)0x0),
       pvVar94 != (void *)0x0)) {
      func_0x00e97d5c(puVar96 + -0x2f,0x1c,pvVar94);
      pWVar80 = (Weapon *)(**(code **)puVar96[-0x2e])(puVar96[-0x2f],pWVar80);
      pUVar100 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar100 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar100,pvVar94,(void *)0x0);
        pUVar100 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar100 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar100,(int)pWVar80,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar75 = func_0x00e899f0();
  puVar96[-0x30] = 0x21c7fd;
  puVar96[-0x31] = puVar96 + -0x2b;
  puVar96[-0x32] = pUVar106;
  puVar96[-0x33] = pWVar80;
  puVar96[-0x34] = pvVar94;
  puVar96[-0x35] = unaff_r11;
  puVar96[-0x36] = unaff_r10;
  puVar96[-0x37] = iVar71;
  *(undefined8 *)(puVar96 + -0x39) = unaff_d14;
  puVar96[-0x44] = unaff_s16;
  puVar96[-0x43] = unaff_s17;
  puVar96[-0x42] = unaff_s18;
  puVar96[-0x41] = unaff_s19;
  *(undefined8 *)(puVar96 + -0x40) = unaff_d10;
  *(undefined8 *)(puVar96 + -0x3e) = unaff_d11;
  *(undefined8 *)(puVar96 + -0x3c) = unaff_d12;
  pUVar101 = (UIImage *)0x141e6d4;
  if (cRam0141e6d4 == '\0') {
    uVar68 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar68;
    cRam0141e6d4 = '\x01';
  }
  uVar68 = 0;
  uVar76 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar141 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar142 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar110 = (undefined8 *)(puVar96 + -0x48);
  puVar83 = (undefined8 *)(puVar96 + -0x50);
  puVar96[-0x4c] = 0;
  puVar96[-0x4b] = uVar76;
  puVar96[-0x4a] = uVar141;
  puVar96[-0x49] = uVar142;
  puVar96[-0x54] = 0;
  puVar96[-0x53] = uVar76;
  puVar96[-0x52] = uVar141;
  puVar96[-0x51] = uVar142;
  puVar96[-0x58] = 0;
  puVar96[-0x57] = uVar76;
  puVar96[-0x56] = uVar141;
  puVar96[-0x55] = uVar142;
  puVar96[-0x5c] = 0;
  puVar96[-0x5b] = uVar76;
  puVar96[-0x5a] = uVar141;
  puVar96[-0x59] = uVar142;
  *(undefined4 *)puVar110 = 0;
  puVar96[-0x47] = uVar76;
  puVar96[-0x46] = uVar141;
  puVar96[-0x45] = uVar142;
  *(undefined4 *)puVar83 = 0;
  puVar96[-0x4f] = uVar76;
  puVar96[-0x4e] = uVar141;
  puVar96[-0x4d] = uVar142;
  pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar81 != (Res2DManager *)0x0) {
    pUVar106 = pRVar81->vUI;
  }
  if (pRVar81 != (Res2DManager *)0x0 && pUVar106 != (UIImage *)0x0) {
    if (pUVar106->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(Player **)(iVar75 + 0xc) != (Player *)0x0) {
      pUVar101 = *(UIImage **)(iVar75 + 0x48);
      pUVar106 = (UIImage *)(pUVar106->m_Rect).m_XMin;
      pWVar80 = Player::GetWeapon(*(Player **)(iVar75 + 0xc),(void *)0x0);
      if (pWVar80 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar71 = Weapon::get_AimID(pWVar80,(void *)0x0);
        if (pUVar101 != (UIImage *)0x0) {
          puVar96[-0x84] = 0;
          UIImage::SetTexture(pUVar101,(UnitUI *)pUVar106,2,iVar71,(void *)puVar96[-0x84]);
          pUVar102 = *(UIImage **)(iVar75 + 0x48);
          pUVar101 = (UIImage *)0x0;
          if (pUVar102 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar115 = UIImage::GetObjectRect((UIImage *)(puVar96 + -0x60),pUVar102);
            puVar96[-0x84] = puVar96[-0x5d];
            puVar96[-0x83] = 0;
            UIImage::set_Rect(pUVar102,UVar115,(void *)puVar96[-0x60]);
            pUVar106 = (UIImage *)PTR_DAT_0127ccd8;
            pUVar101 = *(UIImage **)(iVar75 + 0x48);
            iVar71 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar71 + 0xad) & 1) == 0) || (*(int *)(iVar71 + 0x60) != 0)) {
              pUVar102 = pUVar101;
            }
            else {
              func_0x00e97f1c();
              pUVar102 = *(UIImage **)(iVar75 + 0x48);
              iVar71 = *(int *)pUVar106;
            }
            puVar96[-0x7f] = pUVar101;
            if (pUVar102 != (UIImage *)0x0) {
              pUVar85 = (UIImage *)(puVar96 + -100);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar71 + 0x50) + 8));
              UVar115 = UIImage::get_Rect(pUVar85,pUVar102);
              auVar2._0_4_ = pUVar85->klass;
              auVar2._4_4_ = pUVar85->monitor;
              uVar3 = pUVar85->m_Parent;
              uVar4 = pUVar85->m_Id;
              auVar2._8_8_ = CONCAT44(uVar4,uVar3);
              *puVar110 = auVar2._0_8_;
              *(undefined8 *)(puVar96 + -0x46) = auVar2._8_8_;
              UnityEngine.Rect::get_width(UVar115,puVar110);
              pvVar94 = *(void **)(iVar75 + 0x48);
              unaff_r11 = extraout_r0;
              if (pvVar94 != (void *)0x0) {
                iVar71 = *(int *)pUVar106;
                pUVar101 = (UIImage *)(puVar96 + -0x68);
                puVar96[-0x80] = pUVar106;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(*(int *)(iVar71 + 0x50) + 0xc));
                UVar115 = UIImage::get_Rect(pUVar101,pvVar94);
                auVar5._0_4_ = pUVar101->klass;
                auVar5._4_4_ = pUVar101->monitor;
                uVar6 = pUVar101->m_Parent;
                uVar7 = pUVar101->m_Id;
                auVar5._8_8_ = CONCAT44(uVar7,uVar6);
                *(longlong *)(puVar96 + -0x4c) = auVar5._0_8_;
                *(undefined8 *)(puVar96 + -0x4a) = auVar5._8_8_;
                UnityEngine.Rect::get_height(UVar115,puVar96 + -0x4c);
                pUVar101 = extraout_r0_00;
                if (*(void **)(iVar75 + 0x48) != (void *)0x0) {
                  pUVar106 = (UIImage *)(puVar96 + -0x6c);
                  puVar110 = (undefined8 *)0x0;
                  UVar115 = UIImage::get_Rect(pUVar106,*(void **)(iVar75 + 0x48));
                  auVar8._0_4_ = pUVar106->klass;
                  auVar8._4_4_ = pUVar106->monitor;
                  uVar9 = pUVar106->m_Parent;
                  uVar10 = pUVar106->m_Id;
                  auVar8._8_8_ = CONCAT44(uVar10,uVar9);
                  *puVar83 = auVar8._0_8_;
                  *(undefined8 *)(puVar96 + -0x4e) = auVar8._8_8_;
                  UnityEngine.Rect::get_width(UVar115,puVar83);
                  puVar83 = extraout_r0_01;
                  if (*(void **)(iVar75 + 0x48) != (void *)0x0) {
                    unaff_d12 = CONCAT44(extraout_r0,extraout_r0);
                    unaff_r11 = (UIProps_UIPropsIcon *)(puVar96 + -0x70);
                    unaff_d14 = CONCAT44(extraout_r0_00,extraout_r0_00);
                    UIImage::get_Rect((UIImage *)unaff_r11,*(void **)(iVar75 + 0x48));
                    uVar144 = FloatVectorMult(unaff_d12,0x3f0000003f000000,2,0x20);
                    uVar145 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar146 = FloatVectorMult(unaff_d14,0x3f0000003f000000,2,0x20);
                    uVar150 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
                    UVar115._0_8_ = FloatVectorSub(uVar145,uVar144,2,0x20);
                    UVar115._8_8_ = FloatVectorSub(uVar150,uVar146,2,0x20);
                    auVar11._0_4_ = unaff_r11->klass;
                    auVar11._4_4_ = unaff_r11->monitor;
                    uVar12 = unaff_r11->m_Parent;
                    uVar13 = unaff_r11->m_Id;
                    auVar11._8_8_ = CONCAT44(uVar13,uVar12);
                    *(longlong *)(puVar96 + -0x54) = auVar11._0_8_;
                    *(undefined8 *)(puVar96 + -0x52) = auVar11._8_8_;
                    pUVar101 = (UIImage *)UVar115._0_8_;
                    pUVar106 = (UIImage *)UVar115._8_8_;
                    __this_14.m_XMin = UnityEngine.Rect::get_height(UVar115,puVar96 + -0x54);
                    __this_14.m_YMin = (float)extraout_var._0_4_;
                    __this_14.m_Width = (float)extraout_var._4_4_;
                    __this_14.m_Height = (float)extraout_var._8_4_;
                    puVar96[-0x74] = uVar68;
                    puVar96[-0x73] = uVar76;
                    puVar96[-0x72] = uVar141;
                    puVar96[-0x71] = uVar142;
                    puVar96[-0x84] = extraout_r0_02;
                    puVar96[-0x83] = 0;
                    UnityEngine.Rect::_ctor
                              (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               (float)extraout_d3,(float)((ulonglong)extraout_d3 >> 0x20),
                               puVar96 + -0x74);
                    if ((UIImage *)puVar96[-0x7f] != (UIImage *)0x0) {
                      puVar110 = (undefined8 *)puVar96[-0x71];
                      puVar96[-0x84] = puVar110;
                      puVar96[-0x83] = 0;
                      UIImage::set_Rect((UIImage *)puVar96[-0x7f],__this_14,(void *)puVar96[-0x74]);
                      pUVar106 = (UIImage *)(puVar96 + -0x5c);
                      puVar83 = (undefined8 *)(puVar96 + -0x58);
                      if (*(void **)(iVar75 + 0x48) != (void *)0x0) {
                        pUVar101 = (UIImage *)(puVar96 + -0x78);
                        puVar110 = (undefined8 *)0x0;
                        UVar115 = UIImage::get_Rect(pUVar101,*(void **)(iVar75 + 0x48));
                        auVar14._0_4_ = pUVar101->klass;
                        auVar14._4_4_ = pUVar101->monitor;
                        uVar15 = pUVar101->m_Parent;
                        uVar16 = pUVar101->m_Id;
                        auVar14._8_8_ = CONCAT44(uVar16,uVar15);
                        *puVar83 = auVar14._0_8_;
                        *(undefined8 *)(puVar96 + -0x56) = auVar14._8_8_;
                        UnityEngine.Rect::get_width(UVar115,puVar83);
                        *(undefined4 *)(iVar75 + 0x50) = extraout_r0_03;
                        if (*(void **)(iVar75 + 0x48) != (void *)0x0) {
                          pUVar101 = (UIImage *)(puVar96 + -0x7c);
                          UVar115 = UIImage::get_Rect(pUVar101,*(void **)(iVar75 + 0x48));
                          uVar17 = pUVar101->klass;
                          uVar18 = pUVar101->monitor;
                          uVar19 = pUVar101->m_Parent;
                          uVar21 = pUVar101->m_Id;
                          uVar20 = CONCAT44(uVar21,uVar19);
                          pUVar106->klass = (void *)uVar17;
                          pUVar106->monitor = (void *)uVar18;
                          *(undefined8 *)(puVar96 + -0x5a) = uVar20;
                          UnityEngine.Rect::get_height(UVar115,pUVar106);
                          *(undefined4 *)(iVar75 + 0x54) = extraout_r0_04;
                          auVar116._0_4_ = *(undefined4 *)(iVar75 + 0x50);
                          auVar116._4_12_ = extraout_var_00;
                          uVar150 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
                          uVar144 = FPToFixed(auVar116._0_8_,0,0,3,0x20);
                          pUVar101 = *(UIImage **)(iVar75 + 0x48);
                          puVar96[-0x7d] = 0;
                          UVar126._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar150,0,0,0,0x20);
                          puVar96[-0x7e] = 0;
                          UVar126._8_8_ = FixedToFP(uVar144,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (UVar126._0_8_,(float)UVar126._8_8_,
                                     (float)((ulonglong)UVar126._8_8_ >> 0x20),puVar96 + -0x7e);
                          if (pUVar101 != (UIImage *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize(pUVar101,UVar126._0_8_,(void *)puVar96[-0x7e]);
                            pUVar102 = *(UIImage **)(iVar75 + 0x48);
                            if (pUVar102 != (UIImage *)0x0) {
                              pvVar94 = *(void **)(*(int *)(*(int *)puVar96[-0x80] + 0x50) + 0x194);
                              puVar96[-0x84] =
                                   *(undefined4 *)(*(int *)(*(int *)puVar96[-0x80] + 0x50) + 0x1a0);
                              puVar96[-0x83] = 0;
                              UIImage::SetColor(pUVar102,UVar126,pvVar94);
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
  __this_08 = (UISliderItem *)func_0x00e899f0();
  puVar96[-0x85] = 0x21cb01;
  puVar96[-0x86] = puVar96 + -0x31;
  puVar96[-0x87] = pUVar106;
  puVar96[-0x88] = pUVar101;
  puVar96[-0x89] = puVar83;
  puVar96[-0x8a] = unaff_r11;
  puVar96[-0x8b] = iVar75;
  puVar96[-0x8c] = puVar110;
  *(undefined8 *)(puVar96 + -0x8e) = unaff_d14;
  puVar96[-0x98] = uVar68;
  puVar96[-0x97] = uVar76;
  puVar96[-0x96] = uVar141;
  puVar96[-0x95] = uVar142;
  *(undefined8 *)(puVar96 + -0x94) = unaff_d10;
  *(undefined8 *)(puVar96 + -0x92) = unaff_d11;
  *(undefined8 *)(puVar96 + -0x90) = unaff_d12;
  pWVar80 = (Weapon *)0x141e6d8;
  if (cRam0141e6d8 == '\0') {
    uVar68 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar68;
    cRam0141e6d8 = '\x01';
  }
  uVar68 = 0;
  uVar76 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar141 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar142 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar110 = (undefined8 *)(puVar96 + -0x9c);
  puVar83 = (undefined8 *)(puVar96 + -0xa4);
  puVar96[-0xa0] = 0;
  puVar96[-0x9f] = uVar76;
  puVar96[-0x9e] = uVar141;
  puVar96[-0x9d] = uVar142;
  puVar96[-0xa8] = 0;
  puVar96[-0xa7] = uVar76;
  puVar96[-0xa6] = uVar141;
  puVar96[-0xa5] = uVar142;
  puVar96[-0xac] = 0;
  puVar96[-0xab] = uVar76;
  puVar96[-0xaa] = uVar141;
  puVar96[-0xa9] = uVar142;
  puVar96[-0xb0] = 0;
  puVar96[-0xaf] = uVar76;
  puVar96[-0xae] = uVar141;
  puVar96[-0xad] = uVar142;
  *(undefined4 *)puVar110 = 0;
  puVar96[-0x9b] = uVar76;
  puVar96[-0x9a] = uVar141;
  puVar96[-0x99] = uVar142;
  *(undefined4 *)puVar83 = 0;
  puVar96[-0xa3] = uVar76;
  puVar96[-0xa2] = uVar141;
  puVar96[-0xa1] = uVar142;
  pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar81 != (Res2DManager *)0x0) {
    pUVar106 = pRVar81->vUI;
  }
  if (pRVar81 != (Res2DManager *)0x0 && pUVar106 != (UIImage *)0x0) {
    if (pUVar106->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((Player *)__this_08->m_Id != (Player *)0x0) {
      pWVar80 = (Weapon *)(__this_08->m_showRect).m_Height;
      pUVar106 = (UIImage *)(pUVar106->m_Rect).m_XMin;
      pWVar82 = Player::GetWeapon((Player *)__this_08->m_Id,(void *)0x0);
      if (pWVar82 != (Weapon *)0x0) {
        unaff_r11 = (UIProps_UIPropsIcon *)0x0;
        iVar71 = Weapon::get_AimID(pWVar82,(void *)0x0);
        if (pWVar80 != (Weapon *)0x0) {
          puVar96[-0xd8] = 0;
          UIImage::SetTexture((UIImage *)pWVar80,(UnitUI *)pUVar106,2,iVar71,(void *)puVar96[-0xd8])
          ;
          pUVar101 = (UIImage *)(__this_08->m_showRect).m_Height;
          pWVar80 = (Weapon *)0x0;
          if (pUVar101 != (UIImage *)0x0) {
            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
            UVar115 = UIImage::GetObjectRect((UIImage *)(puVar96 + -0xb4),pUVar101);
            puVar96[-0xd8] = puVar96[-0xb1];
            puVar96[-0xd7] = 0;
            UIImage::set_Rect(pUVar101,UVar115,(void *)puVar96[-0xb4]);
            pUVar106 = (UIImage *)PTR_DAT_0127ccd8;
            pWVar80 = (Weapon *)(__this_08->m_showRect).m_Height;
            iVar71 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar71 + 0xad) & 1) == 0) || (*(int *)(iVar71 + 0x60) != 0)) {
              pWVar82 = pWVar80;
            }
            else {
              func_0x00e97f1c();
              pWVar82 = (Weapon *)(__this_08->m_showRect).m_Height;
              iVar71 = *(int *)pUVar106;
            }
            puVar96[-0xd3] = pWVar80;
            if (pWVar82 != (Weapon *)0x0) {
              pUVar101 = (UIImage *)(puVar96 + -0xb8);
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar71 + 0x50) + 8));
              UVar115 = UIImage::get_Rect(pUVar101,pWVar82);
              auVar22._0_4_ = pUVar101->klass;
              auVar22._4_4_ = pUVar101->monitor;
              uVar23 = pUVar101->m_Parent;
              uVar24 = pUVar101->m_Id;
              auVar22._8_8_ = CONCAT44(uVar24,uVar23);
              *puVar110 = auVar22._0_8_;
              *(undefined8 *)(puVar96 + -0x9a) = auVar22._8_8_;
              UnityEngine.Rect::get_width(UVar115,puVar110);
              pvVar94 = (void *)(__this_08->m_showRect).m_Height;
              unaff_r11 = extraout_r0_05;
              if (pvVar94 != (void *)0x0) {
                iVar71 = *(int *)pUVar106;
                pUVar101 = (UIImage *)(puVar96 + -0xbc);
                puVar96[-0xd4] = pUVar106;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(*(int *)(iVar71 + 0x50) + 0xc));
                UVar115 = UIImage::get_Rect(pUVar101,pvVar94);
                auVar25._0_4_ = pUVar101->klass;
                auVar25._4_4_ = pUVar101->monitor;
                uVar26 = pUVar101->m_Parent;
                uVar27 = pUVar101->m_Id;
                auVar25._8_8_ = CONCAT44(uVar27,uVar26);
                *(longlong *)(puVar96 + -0xa0) = auVar25._0_8_;
                *(undefined8 *)(puVar96 + -0x9e) = auVar25._8_8_;
                UnityEngine.Rect::get_height(UVar115,puVar96 + -0xa0);
                pvVar94 = (void *)(__this_08->m_showRect).m_Height;
                pWVar80 = extraout_r0_06;
                if (pvVar94 != (void *)0x0) {
                  pUVar106 = (UIImage *)(puVar96 + -0xc0);
                  puVar110 = (undefined8 *)0x0;
                  UVar115 = UIImage::get_Rect(pUVar106,pvVar94);
                  auVar28._0_4_ = pUVar106->klass;
                  auVar28._4_4_ = pUVar106->monitor;
                  uVar29 = pUVar106->m_Parent;
                  uVar30 = pUVar106->m_Id;
                  auVar28._8_8_ = CONCAT44(uVar30,uVar29);
                  *puVar83 = auVar28._0_8_;
                  *(undefined8 *)(puVar96 + -0xa2) = auVar28._8_8_;
                  UnityEngine.Rect::get_width(UVar115,puVar83);
                  pvVar94 = (void *)(__this_08->m_showRect).m_Height;
                  puVar83 = extraout_r0_07;
                  if (pvVar94 != (void *)0x0) {
                    unaff_d12 = CONCAT44(extraout_r0_05,extraout_r0_05);
                    unaff_r11 = (UIProps_UIPropsIcon *)(puVar96 + -0xc4);
                    unaff_d14 = CONCAT44(extraout_r0_06,extraout_r0_06);
                    UIImage::get_Rect((UIImage *)unaff_r11,pvVar94);
                    uVar144 = FloatVectorMult(unaff_d12,0x3f0000003f000000,2,0x20);
                    uVar145 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    uVar146 = FloatVectorMult(unaff_d14,0x3f0000003f000000,2,0x20);
                    uVar150 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
                    __this_15._0_8_ = FloatVectorSub(uVar145,uVar144,2,0x20);
                    __this_15._8_8_ = FloatVectorSub(uVar150,uVar146,2,0x20);
                    auVar31._0_4_ = unaff_r11->klass;
                    auVar31._4_4_ = unaff_r11->monitor;
                    uVar32 = unaff_r11->m_Parent;
                    uVar33 = unaff_r11->m_Id;
                    auVar31._8_8_ = CONCAT44(uVar33,uVar32);
                    *(longlong *)(puVar96 + -0xa8) = auVar31._0_8_;
                    *(undefined8 *)(puVar96 + -0xa6) = auVar31._8_8_;
                    pWVar80 = (Weapon *)__this_15._0_8_;
                    pUVar106 = (UIImage *)__this_15._8_8_;
                    __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,puVar96 + -0xa8);
                    __this_16.m_YMin = (float)extraout_var_01._0_4_;
                    __this_16.m_Width = (float)extraout_var_01._4_4_;
                    __this_16.m_Height = (float)extraout_var_01._8_4_;
                    puVar96[-200] = uVar68;
                    puVar96[-199] = uVar76;
                    puVar96[-0xc6] = uVar141;
                    puVar96[-0xc5] = uVar142;
                    puVar96[-0xd8] = extraout_r0_08;
                    puVar96[-0xd7] = 0;
                    UnityEngine.Rect::_ctor
                              (__this_16,(float)extraout_d2_00,
                               (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                               (float)((ulonglong)extraout_d3_00 >> 0x20),puVar96 + -200);
                    if ((UIImage *)puVar96[-0xd3] != (UIImage *)0x0) {
                      puVar110 = (undefined8 *)puVar96[-0xc5];
                      puVar96[-0xd8] = puVar110;
                      puVar96[-0xd7] = 0;
                      UIImage::set_Rect((UIImage *)puVar96[-0xd3],__this_16,(void *)puVar96[-200]);
                      pvVar94 = (void *)(__this_08->m_showRect).m_Height;
                      pUVar106 = (UIImage *)(puVar96 + -0xb0);
                      puVar83 = (undefined8 *)(puVar96 + -0xac);
                      if (pvVar94 != (void *)0x0) {
                        pWVar80 = (Weapon *)(puVar96 + -0xcc);
                        puVar110 = (undefined8 *)0x0;
                        UVar115 = UIImage::get_Rect((UIImage *)pWVar80,pvVar94);
                        auVar34._0_4_ = pWVar80->klass;
                        auVar34._4_4_ = pWVar80->monitor;
                        uVar35 = pWVar80->attacked;
                        uVar36 = *(undefined3 *)&pWVar80->field_0x9;
                        uVar38 = pWVar80->lastAttackTime;
                        uVar37 = CONCAT43(uVar38,uVar36);
                        auVar34._8_8_ = CONCAT71(uVar37,uVar35);
                        *puVar83 = auVar34._0_8_;
                        *(undefined8 *)(puVar96 + -0xaa) = auVar34._8_8_;
                        UnityEngine.Rect::get_width(UVar115,puVar83);
                        *(undefined4 *)&__this_08->m_selectIndex = extraout_r0_09;
                        pvVar94 = (void *)(__this_08->m_showRect).m_Height;
                        if (pvVar94 != (void *)0x0) {
                          pUVar101 = (UIImage *)(puVar96 + -0xd0);
                          UVar115 = UIImage::get_Rect(pUVar101,pvVar94);
                          uVar39 = pUVar101->klass;
                          uVar40 = pUVar101->monitor;
                          uVar41 = pUVar101->m_Parent;
                          uVar43 = pUVar101->m_Id;
                          uVar42 = CONCAT44(uVar43,uVar41);
                          pUVar106->klass = (void *)uVar39;
                          pUVar106->monitor = (void *)uVar40;
                          *(undefined8 *)(puVar96 + -0xae) = uVar42;
                          UnityEngine.Rect::get_height(UVar115,pUVar106);
                          __this_08->m_gunLst = extraout_r0_10;
                          auVar117._4_12_ = extraout_var_02;
                          auVar117._0_4_ = 0x3f99999a;
                          auVar118._12_4_ = extraout_var_02._8_4_;
                          auVar118._0_8_ = auVar117._0_8_;
                          auVar118._8_4_ = *(undefined4 *)&__this_08->m_selectIndex;
                          uVar150 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                                    auVar118._0_8_,2,0x20);
                          pWVar80 = (Weapon *)(__this_08->m_showRect).m_Height;
                          uVar144 = FloatVectorMult(auVar118._8_8_,auVar118._0_8_,2,0x20);
                          puVar96[-0xd1] = 0;
                          puVar96[-0xd2] = 0;
                          uVar150 = FPToFixed(uVar150,0,0,3,0x20);
                          uVar144 = FPToFixed(uVar144,0,0,3,0x20);
                          color._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar150,0,0,0,0x20);
                          color._8_8_ = FixedToFP(uVar144,0,0,0,0x20);
                          UnityEngine.Vector2::_ctor
                                    (color._0_8_,(float)color._8_8_,
                                     (float)((ulonglong)color._8_8_ >> 0x20),puVar96 + -0xd2);
                          if (pWVar80 != (Weapon *)0x0) {
                            unaff_r11 = (UIProps_UIPropsIcon *)0x0;
                            UIImage::SetSize((UIImage *)pWVar80,color._0_8_,(void *)puVar96[-0xd2]);
                            pUVar101 = (UIImage *)(__this_08->m_showRect).m_Height;
                            if (pUVar101 != (UIImage *)0x0) {
                              pvVar94 = *(void **)(*(int *)(*(int *)puVar96[-0xd4] + 0x50) + 0x194);
                              puVar96[-0xd8] =
                                   *(undefined4 *)(*(int *)(*(int *)puVar96[-0xd4] + 0x50) + 0x1a0);
                              puVar96[-0xd7] = 0;
                              UIImage::SetColor(pUVar101,color,pvVar94);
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
  method_00 = (undefined8 *)func_0x00e899f0();
  puVar96[-0xd9] = 0x21ce11;
  puVar96[-0xda] = (int)puVar96 - 0x2b1;
  puVar96[-0xdb] = pUVar106;
  puVar96[-0xdc] = pWVar80;
  puVar96[-0xdd] = puVar83;
  puVar96[-0xde] = unaff_r11;
  puVar96[-0xdf] = __this_08;
  puVar96[-0xe0] = puVar110;
  puVar96[-0xe8] = uVar68;
  puVar96[-0xe7] = uVar76;
  puVar96[-0xe6] = uVar141;
  puVar96[-0xe5] = uVar142;
  *(undefined8 *)(puVar96 + -0xe4) = unaff_d10;
  pUVar97 = (UISliderItem *)0x141e6dc;
  if (cRam0141e6dc == '\0') {
    uVar68 = func_0x00e8e7f8(0x3d2,puVar96[-0x3e]);
    *(undefined4 *)PTR_DAT_0127efb0 = uVar68;
    uVar68 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar68;
    cRam0141e6dc = '\x01';
  }
  uVar68 = 0;
  uVar76 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar141 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar142 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar83 = (undefined8 *)(puVar96 + -0xee);
  puVar96[-0xf2] = 0;
  puVar96[-0xf1] = uVar76;
  puVar96[-0xf0] = uVar141;
  puVar96[-0xef] = uVar142;
  puVar96[-0xf6] = 0;
  puVar96[-0xf5] = uVar76;
  puVar96[-0xf4] = uVar141;
  puVar96[-0xf3] = uVar142;
  *(undefined4 *)puVar83 = 0;
  puVar96[-0xed] = uVar76;
  puVar96[-0xec] = uVar141;
  puVar96[-0xeb] = uVar142;
  pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar81 != (Res2DManager *)0x0) {
    pUVar97 = pRVar81->vUI;
  }
  if (pRVar81 != (Res2DManager *)0x0 && pUVar97 != (UISliderItem *)0x0) {
    if ((Frame *)pUVar97->m_Id == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar80 = (Weapon *)(pUVar97->m_Rect).m_XMin;
    pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar81 != (Res2DManager *)0x0) {
      pUVar97 = pRVar81->vUI;
    }
    if (pRVar81 != (Res2DManager *)0x0 && pUVar97 != (UISliderItem *)0x0) {
      if ((Frame *)pUVar97->m_Id < (Frame *)0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pWVar80 != (Weapon *)0x0) {
        pUVar98 = (UISliderItem *)(puVar96 + -0xfa);
        bVar1 = *(byte *)((int)method_00 + 0x74);
        puVar96[-0x118] = pUVar97->m_IconHeight;
        puVar96[-0x120] = 0x10;
        puVar96[-0x11f] = 0;
        UVar115 = UnitUI::GetModulePositionRect
                            ((UnitUI *)pUVar98,(int)pWVar80,0,(uint)bVar1,(void *)puVar96[-0x120]);
        auVar44._0_4_ = pUVar98->klass;
        auVar44._4_4_ = pUVar98->monitor;
        uVar45 = pUVar98->m_Parent;
        uVar46 = pUVar98->m_Id;
        auVar44._8_8_ = CONCAT44(uVar46,uVar45);
        *puVar83 = auVar44._0_8_;
        *(undefined8 *)(puVar96 + -0xec) = auVar44._8_8_;
        __this_09 = *(UIProps **)(method_00 + 8);
        pUVar97 = pUVar98;
        if (__this_09 != (UIProps *)0x0) {
          puVar96[-0x116] = pWVar80;
          UIProps::Clear(__this_09,(void *)0x0);
          if (*(Player **)((int)method_00 + 0xc) != (Player *)0x0) {
            puVar83 = (undefined8 *)
                      Player::GetItemsCount(*(Player **)((int)method_00 + 0xc),(void *)0x0);
            puVar91 = puVar96 + -0xee;
            __this_17.m_XMin = UnityEngine.Rect::get_x(UVar115,puVar91);
            __this_17.m_YMin = (float)extraout_var_03._0_4_;
            __this_17.m_Width = (float)extraout_var_03._4_4_;
            __this_17.m_Height = (float)extraout_var_03._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,puVar91);
            __this_18.m_YMin = (float)extraout_var_04._0_4_;
            __this_18.m_Width = (float)extraout_var_04._4_4_;
            __this_18.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_width(__this_18,puVar91);
            pUVar97 = extraout_r0_12;
            pWVar80 = extraout_r0_13;
            __this_08 = extraout_r0_11;
            if ((*(UserState **)(method_00 + 2) != (UserState *)0x0) &&
               (pWVar82 = UserState::GetBagPosition(*(UserState **)(method_00 + 2),(void *)0x0),
               pUVar97 = extraout_r0_12, __this_08 = extraout_r0_11, pWVar82 != (Weapon *)0x0)) {
              uVar144 = FixedToFP(CONCAT44(puVar83,puVar83),0,0,0,0x20);
              puVar96[-0x111] = (UnityEngine_Rect *)&pWVar82->hitParticles;
              uVar150 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),0x3f0000003f000000,2
                                        ,0x20);
              uVar144 = FloatVectorMult(uVar144,CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
              puVar96[-0x115] = PTR_DAT_0127efb0;
              uVar150 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar150,2);
              uVar144 = FloatVectorMult(uVar144,0x3f0000003f000000,2,0x20);
              pUVar98 = (UISliderItem *)0x0;
              puVar96[-0x117] = method_00;
              puVar96[-0x112] = PTR_DAT_0127d3a0;
              unaff_d10 = FloatVectorSub(uVar150,uVar144,2,0x20);
              puVar96[-0x113] = pWVar82;
              pWVar80 = pWVar82;
              puVar83 = method_00;
              __this_08 = extraout_r0_11;
              do {
                method_00 = (undefined8 *)0x0;
                if ((int)pWVar80->lastAttackTime <= (int)pUVar98) {
                  return;
                }
                if ((UISliderItem *)pWVar80->lastAttackTime <= pUVar98) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (0x50 < *(int *)(puVar96[-0x111] + (int)pUVar98 * 4)) {
                  puVar96[-0x114] = pUVar98;
                  unaff_r11 = (UIProps_UIPropsIcon *)func_0x00e919f4(*(undefined4 *)puVar96[-0x115])
                  ;
                  UIProps.UIPropsIcon::_ctor(unaff_r11,(void *)0x0);
                  pUVar97 = (UISliderItem *)func_0x00e919f4(*(undefined4 *)puVar96[-0x112]);
                  __this_19.m_YMin = (float)extraout_var_05._0_4_;
                  __this_19.m_Width = (float)extraout_var_05._4_4_;
                  __this_19.m_Height = (float)extraout_var_05._8_4_;
                  __this_19.m_XMin = extraout_s0;
                  UIImage::_ctor((UIImage *)pUVar97,(void *)0x0);
                  if (unaff_r11 != (UIProps_UIPropsIcon *)0x0) {
                    unaff_r11->m_background = (UIImage *)pUVar97;
                  }
                  if (unaff_r11 == (UIProps_UIPropsIcon *)0x0 || pUVar97 == (UISliderItem *)0x0)
                  break;
                  bVar1 = *(byte *)((int)puVar83 + 0x74);
                  puVar96[-0x120] = 0;
                  UIImage::AddObject((UIImage *)pUVar97,(UnitUI *)puVar96[-0x116],(uint)bVar1,0x10,
                                     (void *)puVar96[-0x120]);
                  pUVar97 = (UISliderItem *)(puVar96 + -0xee);
                  pUVar106 = unaff_r11->m_background;
                  __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,pUVar97);
                  __this_20.m_YMin = (float)extraout_var_06._0_4_;
                  __this_20.m_Width = (float)extraout_var_06._4_4_;
                  __this_20.m_Height = (float)extraout_var_06._8_4_;
                  __this_21.m_XMin = UnityEngine.Rect::get_width(__this_20,pUVar97);
                  __this_21.m_YMin = (float)extraout_var_07._0_4_;
                  __this_21.m_Width = (float)extraout_var_07._4_4_;
                  __this_21.m_Height = (float)extraout_var_07._8_4_;
                  __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,pUVar97);
                  __this_22.m_YMin = (float)extraout_var_08._0_4_;
                  __this_22.m_Width = (float)extraout_var_08._4_4_;
                  __this_22.m_Height = (float)extraout_var_08._8_4_;
                  puVar96[-0xfe] = uVar68;
                  puVar96[-0xfd] = uVar76;
                  puVar96[-0xfc] = uVar141;
                  puVar96[-0xfb] = uVar142;
                  puVar96[-0x120] = extraout_r0_16;
                  puVar96[-0x11f] = 0;
                  UnityEngine.Rect::_ctor
                            (__this_22,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),(float)extraout_d3_01,
                             (float)((ulonglong)extraout_d3_01 >> 0x20),puVar96 + -0xfe);
                  pWVar80 = (Weapon *)0x0;
                  method_00 = extraout_r0_14;
                  puVar83 = extraout_r0_15;
                  __this_08 = (UISliderItem *)0x0;
                  if (pUVar106 == (UIImage *)0x0) break;
                  puVar96[-0x120] = puVar96[-0xfb];
                  puVar96[-0x11f] = 0;
                  UIImage::set_Rect(pUVar106,__this_22,(void *)puVar96[-0xfe]);
                  pWVar80 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar96[-0x112]);
                  UIImage::_ctor((UIImage *)pWVar80,(void *)0x0);
                  iVar71 = puVar96[-0x113];
                  method_00 = (undefined8 *)0x0;
                  unaff_r11->m_propsIcon = (UIImage *)pWVar80;
                  pUVar98 = (UISliderItem *)puVar96[-0x114];
                  if (*(UISliderItem **)(iVar71 + 0xc) <= pUVar98) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar83 = (undefined8 *)puVar96[-0x117];
                  pUVar97 = pUVar98;
                  if (pWVar80 == (Weapon *)0x0) break;
                  iVar71 = *(int *)(puVar96[-0x111] + (int)pUVar98 * 4);
                  puVar96[-0x120] = 0;
                  UIImage::AddObject((UIImage *)pWVar80,(UnitUI *)puVar96[-0x118],1,iVar71 + -0x52,
                                     (void *)puVar96[-0x120]);
                  __this_08 = pUVar98;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar97 = (UISliderItem *)unaff_r11->m_propsIcon;
                  UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x102),unaff_r11->m_background)
                  ;
                  if (pUVar97 == (UISliderItem *)0x0) break;
                  puVar96[-0x120] = puVar96[-0xff];
                  puVar96[-0x11f] = 0;
                  UIImage::set_Rect((UIImage *)pUVar97,UVar115,(void *)puVar96[-0x102]);
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar106 = (UIImage *)(puVar96 + -0x106);
                  pWVar80 = (Weapon *)unaff_r11->m_propsIcon;
                  UVar115 = UIImage::get_Rect(pUVar106,unaff_r11->m_background);
                  auVar47._0_4_ = pUVar106->klass;
                  auVar47._4_4_ = pUVar106->monitor;
                  uVar48 = pUVar106->m_Parent;
                  uVar49 = pUVar106->m_Id;
                  auVar47._8_8_ = CONCAT44(uVar49,uVar48);
                  *(longlong *)(puVar96 + -0xf2) = auVar47._0_8_;
                  *(undefined8 *)(puVar96 + -0xf0) = auVar47._8_8_;
                  UnityEngine.Rect::get_width(UVar115,puVar96 + -0xf2);
                  pUVar97 = extraout_r0_17;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  pUVar106 = (UIImage *)(puVar96 + -0x10a);
                  UVar115 = UIImage::get_Rect(pUVar106,unaff_r11->m_background);
                  auVar50._0_4_ = pUVar106->klass;
                  auVar50._4_4_ = pUVar106->monitor;
                  uVar51 = pUVar106->m_Parent;
                  uVar52 = pUVar106->m_Id;
                  auVar50._8_8_ = CONCAT44(uVar52,uVar51);
                  *(longlong *)(puVar96 + -0xf6) = auVar50._0_8_;
                  *(undefined8 *)(puVar96 + -0xf4) = auVar50._8_8_;
                  auVar119._0_4_ = UnityEngine.Rect::get_height(UVar115,puVar96 + -0xf6);
                  auVar119._4_12_ = extraout_var_09;
                  method_00 = (undefined8 *)0x0;
                  puVar96[-0x10b] = 0;
                  puVar96[-0x10c] = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar119._0_8_,extraout_var_09._4_4_,extraout_var_09._8_4_,
                             puVar96 + -0x10c);
                  pUVar97 = extraout_r0_17;
                  if (pWVar80 == (Weapon *)0x0) break;
                  UIImage::SetSize((UIImage *)pWVar80,auVar119._0_8_,(void *)puVar96[-0x10c]);
                  pUVar97 = pUVar98;
                  if (unaff_r11->m_background == (UIImage *)0x0) break;
                  UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x110),unaff_r11->m_background)
                  ;
                  puVar96[-0x120] = puVar96[-0x10d];
                  puVar96[-0x11f] = 0;
                  UIProps.UIPropsIcon::set_Rect(unaff_r11,UVar115,(void *)puVar96[-0x110]);
                  UIControl::set_Visible((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
                  UIControl::set_Id((UIControl *)unaff_r11,(int)pUVar98,(void *)0x0);
                  if (*(int *)(puVar83 + 8) == 0) break;
                  func_0x00e97d5c(puVar96 + -0xea,0x11);
                  __this_23.m_XMin = (float)(**(code **)puVar96[-0xe9])(puVar96[-0xea],unaff_r11);
                  __this_23.m_YMin = (float)extraout_var_10._0_4_;
                  __this_23.m_Width = (float)extraout_var_10._4_4_;
                  __this_23.m_Height = (float)extraout_var_10._8_4_;
                  UnityEngine.Rect::get_width(__this_23,puVar96 + -0xee);
                  pWVar80 = (Weapon *)puVar96[-0x113];
                  unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44(extraout_r0_18,extraout_r0_18),2);
                }
                pUVar98 = (UISliderItem *)((int)&pUVar98->klass + 1);
              } while( true );
            }
          }
        }
      }
    }
  }
  pUVar101 = (UIImage *)func_0x00e899f0();
  puVar96[-0x121] = 0x21d1c3;
  puVar96[-0x122] = puVar96 + -0xda;
  puVar96[-0x123] = method_00;
  puVar96[-0x124] = pWVar80;
  puVar96[-0x125] = pUVar97;
  puVar96[-0x126] = unaff_r11;
  puVar96[-0x127] = __this_08;
  puVar96[-0x128] = puVar83;
  puVar96[-0x130] = uVar68;
  puVar96[-0x12f] = uVar76;
  puVar96[-0x12e] = uVar141;
  puVar96[-0x12d] = uVar142;
  *(undefined8 *)(puVar96 + -300) = unaff_d10;
  pUVar106 = (UIImage *)0x141e6e0;
  if (cRam0141e6e0 == '\0') {
    uVar68 = func_0x00e8e7f8(0x3d3);
    *(undefined4 *)PTR_DAT_0127ef88 = uVar68;
    uVar68 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar68;
    uVar68 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar68;
    cRam0141e6e0 = '\x01';
  }
  uVar68 = 0;
  uVar76 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar141 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar142 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar96[-0x136] = 0;
  puVar96[-0x135] = uVar76;
  puVar96[-0x134] = uVar141;
  puVar96[-0x133] = uVar142;
  pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar81 != (Res2DManager *)0x0) {
    pUVar106 = pRVar81->vUI;
  }
  pUVar102 = pUVar101;
  if (pRVar81 != (Res2DManager *)0x0 && pUVar106 != (UIImage *)0x0) {
    if (pUVar106->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pWVar80 = (Weapon *)(pUVar106->m_Rect).m_XMin;
    pRVar81 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar81 != (Res2DManager *)0x0) {
      pUVar106 = pRVar81->vUI;
    }
    if (pRVar81 != (Res2DManager *)0x0 && pUVar106 != (UIImage *)0x0) {
      if ((uint)pUVar106->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar97 = pUVar101[1].klass;
      if (pUVar97 != (UISliderItem *)0x0) {
        puVar96[-0x14c] = pUVar106[1].m_ClipRect.m_XMin;
        UISliderItem::Clear(pUVar97,(void *)0x0);
        if (((Player *)pUVar101->m_Id != (Player *)0x0) &&
           (pUVar106 = Player::GetWeaponList((Player *)pUVar101->m_Id,(void *)0x0),
           pUVar106 != (UIImage *)0x0)) {
          puVar96[-0x14d] = pWVar80;
          func_0x00e97d5c(puVar96 + -0x132,0x14,pUVar106);
          iVar71 = (**(code **)puVar96[-0x131])(puVar96[-0x132]);
          uVar84 = iVar71 - 1;
          if (uVar84 < 5) {
            puVar96[-0x14e] = pUVar106;
            pWVar80 = *(Weapon **)(&UNK_011996c0 + uVar84 * 4);
            pvVar94 = *(void **)(&UNK_011996a0 + uVar84 * 4);
          }
          else {
            puVar96[-0x14e] = pUVar106;
            func_0x00e97d5c(puVar96 + -0x132,0x14,pUVar106);
            pWVar80 = (Weapon *)(**(code **)puVar96[-0x131])(puVar96[-0x132]);
            pvVar94 = (void *)0x438e8000;
          }
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar94);
          puVar96[-0x14f] = pWVar80;
          if (0 < (int)pWVar80) {
            puVar83 = (undefined8 *)0x0;
            puVar96[-0x150] = PTR_DAT_0127ef88;
            puVar96[-0x14b] = PTR_DAT_0127d3a0;
            do {
              pUVar106 = (UIImage *)0x0;
              __this_08 = (UISliderItem *)func_0x00e919f4(*(undefined4 *)puVar96[-0x150]);
              UISliderItem.UIGunIcon::_ctor((UIPanelX *)__this_08,(void *)0x0);
              pWVar80 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar96[-0x14b]);
              UIImage::_ctor((UIImage *)pWVar80,(void *)0x0);
              if (__this_08 != (UISliderItem *)0x0) {
                __this_08->m_scroller = (UIScroller *)pWVar80;
              }
              pUVar102 = pUVar101;
              if (__this_08 == (UISliderItem *)0x0 || pWVar80 == (Weapon *)0x0) goto LAB_0021d6d8;
              iVar71 = pUVar101[1].m_TouchFingerId;
              puVar96[-0x158] = 0;
              UIImage::AddObject((UIImage *)pWVar80,(UnitUI *)puVar96[-0x14d],(uint)(byte)iVar71,8,
                                 (void *)puVar96[-0x158]);
              pWVar80 = (Weapon *)__this_08->m_scroller;
              if (pWVar80 == (Weapon *)0x0) goto LAB_0021d6d8;
              UVar115 = UIImage::GetObjectRect((UIImage *)(puVar96 + -0x13a),pWVar80);
              puVar96[-0x158] = puVar96[-0x137];
              puVar96[-0x157] = 0;
              UIImage::set_Rect((UIImage *)pWVar80,UVar115,(void *)puVar96[-0x13a]);
              if (__this_08->m_scroller == (UIScroller *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible((UIControl *)__this_08->m_scroller,false,(void *)0x0);
              pUVar106 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar96[-0x14b]);
              UIImage::_ctor(pUVar106,(void *)0x0);
              uVar103 = puVar96[-0x14e];
              method_00 = (undefined8 *)(puVar96 + -0x132);
              (__this_08->m_showRect).m_XMin = (float)pUVar106;
              func_0x00e97d5c(method_00,0x14,uVar103);
              pUVar106 = (UIImage *)(**(code **)puVar96[-0x131])(puVar96[-0x132]);
              func_0x00e97d5c(method_00,0x1f,uVar103);
              uVar103 = ___modsi3(puVar83,pUVar106);
              pWVar80 = (Weapon *)(**(code **)puVar96[-0x131])(puVar96[-0x132],uVar103);
              *(Weapon **)&__this_08->m_selectIndex = pWVar80;
              if (pWVar80 == (Weapon *)0x0) goto LAB_0021d6d8;
              pUVar106 = (UIImage *)(__this_08->m_showRect).m_XMin;
              iVar71 = Weapon::GetGunID(pWVar80,(void *)0x0);
              if (pUVar106 == (UIImage *)0x0) goto LAB_0021d6d8;
              puVar96[-0x158] = 0;
              UIImage::AddObject(pUVar106,(UnitUI *)puVar96[-0x14c],0,iVar71,(void *)puVar96[-0x158]
                                );
              if (__this_08->m_scroller == (UIScroller *)0x0) goto LAB_0021d6d8;
              pUVar106 = (UIImage *)(__this_08->m_showRect).m_XMin;
              UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x13e),__this_08->m_scroller);
              if (pUVar106 == (UIImage *)0x0) goto LAB_0021d6d8;
              method_00 = (undefined8 *)0x0;
              puVar96[-0x158] = puVar96[-0x13b];
              puVar96[-0x157] = 0;
              UIImage::set_Rect(pUVar106,UVar115,(void *)puVar96[-0x13e]);
              pUVar77 = (UIControl *)(__this_08->m_showRect).m_XMin;
              if (pUVar77 == (UIControl *)0x0) goto LAB_0021d6d8;
              UIControl::set_Visible(pUVar77,false,(void *)0x0);
              pUVar106 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar96[-0x14b]);
              UIImage::_ctor(pUVar106,(void *)0x0);
              (__this_08->m_showRect).m_YMin = (float)pUVar106;
              iVar71 = Weapon::get_GunID(pWVar80,(void *)0x0);
              if (iVar71 == 0x15) {
                *(undefined1 *)&(__this_08->m_showRect).m_Width = 1;
                pUVar85 = (UIImage *)(__this_08->m_showRect).m_YMin;
                if (pUVar85 == (UIImage *)0x0) goto LAB_0021d6d8;
                puVar96[-0x158] = 0;
                UIImage::AddObject(pUVar85,(UnitUI *)puVar96[-0x14c],0,0x27,(void *)puVar96[-0x158])
                ;
                pUVar106 = pUVar101;
                if (__this_08->m_scroller == (UIScroller *)0x0) goto LAB_0021d6d8;
                pUVar102 = (UIImage *)(__this_08->m_showRect).m_YMin;
                UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x142),__this_08->m_scroller);
                if (pUVar102 == (UIImage *)0x0) goto LAB_0021d6d8;
                method_00 = (undefined8 *)0x0;
                puVar96[-0x158] = puVar96[-0x13f];
                puVar96[-0x157] = 0;
                UIImage::set_Rect(pUVar102,UVar115,(void *)puVar96[-0x142]);
                pUVar77 = (UIControl *)(__this_08->m_showRect).m_YMin;
                if (pUVar77 == (UIControl *)0x0) goto LAB_0021d6d8;
                UIControl::set_Visible(pUVar77,false,(void *)0x0);
              }
              method_00 = (undefined8 *)0x0;
              __this_10 = (UserState *)(pUVar101->m_Rect).m_XMin;
              pUVar102 = pUVar101;
              if (__this_10 == (UserState *)0x0) goto LAB_0021d6d8;
              iVar71 = UserState::GetWeaponBagIndex(__this_10,pWVar80,(void *)0x0);
              UIControl::set_Id((UIControl *)__this_08,iVar71,(void *)0x0);
              pUVar106 = (UIImage *)0x0;
              if (pUVar101[1].klass == (void *)0x0) goto LAB_0021d6d8;
              func_0x00e97d5c(puVar96 + -0x132,0x11);
              (**(code **)puVar96[-0x131])(puVar96[-0x132],__this_08);
              pWVar80 = (Weapon *)puVar96[-0x14f];
              puVar83 = (undefined8 *)((int)puVar83 + 1);
            } while ((int)puVar83 < (int)pWVar80);
          }
          pUVar102 = pUVar101;
          if (puVar96[-0x14d] != 0) {
            iVar71 = pUVar101[1].m_TouchFingerId;
            puVar96[-0x14b] = pUVar101;
            puVar96[-0x158] = 8;
            puVar96[-0x157] = 0;
            __this_24 = UnitUI::GetModulePositionRect
                                  ((UnitUI *)(puVar96 + -0x146),puVar96[-0x14d],0,(uint)(byte)iVar71
                                   ,(void *)puVar96[-0x158]);
            puVar96[-0x136] = ((UnitUI *)(puVar96 + -0x146))->klass;
            puVar96[-0x135] = puVar96[-0x145];
            puVar96[-0x134] = puVar96[-0x144];
            puVar96[-0x133] = puVar96[-0x143];
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_24.m_XMin = (float)func_0x00e97f1c();
              __this_24.m_YMin = (float)extraout_var_11._0_4_;
              __this_24.m_Width = (float)extraout_var_11._4_4_;
              __this_24.m_Height = (float)extraout_var_11._8_4_;
            }
            bVar67 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
            if (bVar67) {
              iVar71 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              puVar91 = puVar96 + -0x136;
              __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,puVar91);
              __this_25.m_YMin = (float)extraout_var_12._0_4_;
              __this_25.m_Width = (float)extraout_var_12._4_4_;
              __this_25.m_Height = (float)extraout_var_12._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_width(__this_25,puVar91);
              __this_26.m_YMin = (float)extraout_var_13._0_4_;
              __this_26.m_Width = (float)extraout_var_13._4_4_;
              __this_26.m_Height = (float)extraout_var_13._8_4_;
              UnityEngine.Rect::get_height(__this_26,puVar91);
              puVar96[-0x158] = extraout_r0_19;
              __this_24._8_8_ = extraout_var_14._4_8_;
              __this_24._0_8_ = FixedToFP(CONCAT44(iVar71 + -0x7b,iVar71 + -0x7b),0,0,0,0x20);
              puVar96[-0x157] = 0;
              UnityEngine.Rect::_ctor
                        (__this_24,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                         (float)extraout_d3_02,(float)((ulonglong)extraout_d3_02 >> 0x20),puVar91);
            }
            pUVar102 = (UIImage *)0x0;
            method_00 = (undefined8 *)(puVar96 + -0x136);
            fVar113 = UnityEngine.Rect::get_height(__this_24,method_00);
            puVar96[-0x158] = 0;
            __this_27.m_XMin =
                 UnityEngine.Mathf::Clamp
                           ((void *)0x0,fVar113,extraout_var_15._0_4_,extraout_var_15._4_4_,pvVar94)
            ;
            __this_27.m_YMin = (float)extraout_var_16._0_4_;
            __this_27.m_Width = (float)extraout_var_16._4_4_;
            __this_27.m_Height = (float)extraout_var_16._8_4_;
            uVar150 = FPToFixed(CONCAT44(extraout_r0_20,extraout_r0_20),0,0,3,0x20);
            __this_08 = *(UISliderItem **)(puVar96[-0x14b] + 0x3c);
            __this_28.m_XMin = UnityEngine.Rect::get_x(__this_27,method_00);
            __this_28.m_YMin = (float)extraout_var_17._0_4_;
            __this_28.m_Width = (float)extraout_var_17._4_4_;
            __this_28.m_Height = (float)extraout_var_17._8_4_;
            __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,method_00);
            __this_29.m_YMin = (float)extraout_var_18._0_4_;
            __this_29.m_Width = (float)extraout_var_18._4_4_;
            __this_29.m_Height = (float)extraout_var_18._8_4_;
            UnityEngine.Rect::get_height(__this_29,method_00);
            unaff_d10 = FixedToFP(uVar150,0,0,0,0x20);
            uVar144 = FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),0x3f0000003f000000,2,
                                      0x20);
            uVar150 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
            uVar144 = FloatVectorAdd(CONCAT44(extraout_r0_22,extraout_r0_22),uVar144,2);
            __this_30._8_8_ = extraout_var_19._4_8_;
            __this_30._0_8_ = FloatVectorSub(uVar144,uVar150,2,0x20);
            pUVar106 = (UIImage *)__this_30._0_8_;
            auVar120._0_4_ = UnityEngine.Rect::get_width(__this_30,method_00);
            auVar120._4_12_ = extraout_var_20;
            puVar96[-0x157] = 0;
            puVar96[-0x14a] = uVar68;
            puVar96[-0x149] = uVar76;
            puVar96[-0x148] = uVar141;
            puVar96[-0x147] = uVar142;
            puVar96[-0x158] = (int)unaff_d10;
            __this_31._0_8_ = auVar120._0_8_;
            __this_31._8_8_ = extraout_var_20._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_31,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       (float)extraout_d3_03,(float)((ulonglong)extraout_d3_03 >> 0x20),
                       puVar96 + -0x14a);
            puVar83 = extraout_r0_21;
            if (__this_08 != (UISliderItem *)0x0) {
              puVar96[-0x158] = puVar96[-0x147];
              puVar96[-0x157] = 0;
              UISliderItem::SetClipRect(__this_08,__this_31,(void *)puVar96[-0x14a]);
              if ((int)pWVar80 < 2) {
                return;
              }
              pUVar97 = *(UISliderItem **)(puVar96[-0x14b] + 0x3c);
              if (pUVar97 != (UISliderItem *)0x0) {
                fVar113 = (pUVar97->m_showRect).m_YMin;
                fVar107 = (pUVar97->m_showRect).m_Width;
                uVar150 = FixedToFP(CONCAT44((int)pWVar80 * 0x3e,(int)pWVar80 * 0x3e),0,0,0,0x20);
                fVar104 = (pUVar97->m_showRect).m_Height;
                puVar96[-0x158] = (pUVar97->m_showRect).m_XMin;
                puVar96[-0x157] = fVar113;
                puVar96[-0x156] = fVar107;
                puVar96[-0x155] = fVar104;
                puVar96[-0x154] = 0;
                rct.m_XMin = __this_31.m_Height;
                rct.m_YMin = (undefined4)extraout_d2_04;
                rct.m_Width = (undefined4)((ulonglong)extraout_d2_04 >> 0x20);
                rct.m_Height = (undefined4)extraout_d3_04;
                UISliderItem::SetScroller
                          (pUVar97,(float)uVar150,(float)((ulonglong)uVar150 >> 0x20),
                           __this_31.m_Width,rct,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0021d6d8:
  uVar150 = func_0x00e899f0();
  puVar86 = (undefined2 *)uVar150;
  *puVar86 = (short)uVar150;
  puVar99 = (undefined *)((uint)method_00 & ~(uint)((ulonglong)uVar150 >> 0x20));
  puVar96[-0x159] = 0x21d6dd;
  puVar96[-0x15a] = puVar96 + -0x122;
  puVar96[-0x15b] = puVar99;
  puVar96[-0x15c] = pWVar80;
  puVar96[-0x15d] = pUVar106;
  pPVar105 = (PlayerState *)0x141e6e4;
  if (cRam0141e6e4 == '\0') {
    uVar103 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar103;
    cRam0141e6e4 = '\x01';
  }
  if (*(Player **)(puVar86 + 6) != (Player *)0x0) {
    pPVar105 = Player::get_State(*(Player **)(puVar86 + 6),(void *)0x0);
    puVar99 = PTR_DAT_0127cc68;
    iVar71 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar71 + 0xad) & 1) != 0) && (*(int *)(iVar71 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar71 = *(int *)puVar99;
    }
    if (pPVar105 == *(PlayerState **)(*(int *)(iVar71 + 0x50) + 0x1c)) {
      return;
    }
    if (*(Player **)(puVar86 + 6) != (Player *)0x0) {
      Player::get_State(*(Player **)(puVar86 + 6),(void *)0x0);
      if ((*(byte *)(*(int *)puVar99 + 0xad) & 1) == 0) {
        return;
      }
      if (*(int *)(*(int *)puVar99 + 0x60) == 0) {
        func_0x00e97f1c();
        return;
      }
      return;
    }
  }
  iVar71 = func_0x00e899f0();
  puVar96[-0x15e] = 0x21d77d;
  puVar96[-0x15f] = puVar96 + -0x15a;
  puVar96[-0x160] = puVar99;
  puVar96[-0x161] = pPVar105;
  puVar96[-0x162] = puVar86;
  pPVar105 = (PlayerState *)0x141e6e8;
  if (cRam0141e6e8 == '\0') {
    uVar103 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar103;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar71 + 0xc) != (Player *)0x0) {
    pPVar105 = Player::get_State(*(Player **)(iVar71 + 0xc),(void *)0x0);
    puVar99 = PTR_DAT_0127cc68;
    iVar75 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar75 = *(int *)puVar99;
    }
    if (pPVar105 == *(PlayerState **)(*(int *)(iVar75 + 0x50) + 0x10)) {
      return;
    }
    if (*(Player **)(iVar71 + 0xc) != (Player *)0x0) {
      pPVar105 = Player::get_State(*(Player **)(iVar71 + 0xc),(void *)0x0);
      iVar75 = *(int *)puVar99;
      if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar75 = *(int *)puVar99;
      }
      if (pPVar105 == *(PlayerState **)(*(int *)(iVar75 + 0x50) + 0x24)) {
        return;
      }
      if (*(Player **)(iVar71 + 0xc) != (Player *)0x0) {
        Player::get_State(*(Player **)(iVar71 + 0xc),(void *)0x0);
        if ((*(byte *)(*(int *)puVar99 + 0xad) & 1) == 0) {
          return;
        }
        if (*(int *)(*(int *)puVar99 + 0x60) == 0) {
          func_0x00e97f1c();
          return;
        }
        return;
      }
    }
  }
  piVar87 = (int *)func_0x00e899f0();
  puVar96[-0x163] = 0x21d845;
  puVar96[-0x164] = puVar96 + -0x15f;
  puVar96[-0x165] = iVar71;
  if (((Player *)piVar87[3] == (Player *)0x0) ||
     (pWVar80 = Player::GetWeapon((Player *)piVar87[3],(void *)0x0), pWVar80 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(puVar96 + -0x167,6);
  iVar71 = (**(code **)puVar96[-0x166])(puVar96[-0x167]);
  if (iVar71 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar87[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar73 = Player::get_inputController((Player *)piVar87[3],(void *)0x0);
      pIVar88 = (InputInfo *)0x0;
      if (pIVar73 != (InputController *)0x0) {
        pIVar88 = pIVar73->inputInfo;
      }
      if (pIVar73 == (InputController *)0x0 || pIVar88 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar88->fire == false) {
        if ((Player *)piVar87[3] != (Player *)0x0) {
          bVar67 = Player::get_JustMakeAShoot((Player *)piVar87[3],(void *)0x0);
          if (bVar67) {
            if ((Player *)piVar87[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar87[3],false,(void *)0x0);
              if ((Timer *)piVar87[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar87[0x16],(void *)0x0);
                if ((UIControl *)piVar87[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar87[0x13],true,(void *)0x0);
                  pUVar77 = (UIControl *)piVar87[0x12];
                  if (pUVar77 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021d950;
                  }
                  goto LAB_0021da7c;
                }
              }
            }
          }
          else {
LAB_0021d950:
            if ((Timer *)piVar87[0x16] != (Timer *)0x0) {
              bVar67 = Timer::Ready((Timer *)piVar87[0x16],(void *)0x0);
              pUVar77 = (UIControl *)piVar87[0x13];
              if (pUVar77 != (UIControl *)0x0) {
                if (!bVar67) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar77,true,(void *)0x0);
                  pUVar77 = (UIControl *)piVar87[0x12];
                  if (pUVar77 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar67 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar77,bVar67,(void *)0x0);
                  return;
                }
                UIControl::set_Visible(pUVar77,false,(void *)0x0);
                pUVar77 = (UIControl *)piVar87[0x12];
                if (pUVar77 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar87[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar87[0x13],false,(void *)0x0);
      pUVar77 = (UIControl *)piVar87[0x12];
      if (pUVar77 != (UIControl *)0x0) {
LAB_0021d900:
        bVar67 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar87[3] == (Player *)0x0) ||
       (pWVar80 = Player::GetWeapon((Player *)piVar87[3],(void *)0x0), pWVar80 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(puVar96 + -0x167,6);
    iVar71 = (**(code **)puVar96[-0x166])(puVar96[-0x167]);
    if (iVar71 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar87[3] == (Player *)0x0) ||
       (pWVar80 = Player::GetWeapon((Player *)piVar87[3],(void *)0x0), pWVar80 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(puVar96 + -0x167,6);
    iVar71 = (**(code **)puVar96[-0x166])(puVar96[-0x167]);
    if (iVar71 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar87[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar73 = Player::get_inputController((Player *)piVar87[3],(void *)0x0);
    pIVar88 = (InputInfo *)0x0;
    if (pIVar73 != (InputController *)0x0) {
      pIVar88 = pIVar73->inputInfo;
    }
    if (pIVar73 == (InputController *)0x0 || pIVar88 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar88->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar87[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar87[0x13],false,(void *)0x0);
        pUVar77 = (UIControl *)piVar87[0x12];
        if (pUVar77 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar87[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar87[0x13],true,(void *)0x0);
          pUVar77 = (UIControl *)piVar87[0x12];
          if (pUVar77 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar87[3] == (Player *)0x0) ||
       (pWVar80 = Player::GetWeapon((Player *)piVar87[3],(void *)0x0), pWVar80 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar80,(void *)0x0);
    if (extraout_r0_24 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar87[3] == (Player *)0x0) goto LAB_0021da88;
    bVar67 = Player::get_JustMakeAShoot((Player *)piVar87[3],(void *)0x0);
    if (bVar67) {
      if ((Player *)piVar87[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar87[3],false,(void *)0x0);
        if ((Timer *)piVar87[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar87[0x16],(void *)0x0);
          if ((UIControl *)piVar87[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar87[0x13],true,(void *)0x0);
            pUVar77 = (UIControl *)piVar87[0x12];
            if (pUVar77 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar77 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar87[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar67 = Timer::Ready((Timer *)piVar87[0x16],(void *)0x0);
    pUVar77 = (UIControl *)piVar87[0x13];
    if (pUVar77 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar67) {
      UIControl::set_Visible(pUVar77,false,(void *)0x0);
      pUVar77 = (UIControl *)piVar87[0x12];
      if (pUVar77 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar77 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar77,true,(void *)0x0);
    pUVar77 = (UIControl *)piVar87[0x12];
    if (pUVar77 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar71 = *piVar87;
  iVar75 = piVar87[1];
  iVar79 = piVar87[2];
  iVar108 = piVar87[3];
  iVar109 = piVar87[4];
  puVar96[-0x168] = 0x21da95;
  puVar96[-0x169] = iVar109;
  puVar96[-0x16a] = iVar108 + -0xcc;
  puVar96[-0x16b] = pPVar105;
  puVar96[-0x16c] = piVar87 + 5;
  puVar96[-0x16d] = pUVar102;
  puVar96[-0x16e] = __this_08;
  puVar96[-0x16f] = puVar83;
  puVar96[-0x180] = uVar68;
  puVar96[-0x17f] = uVar76;
  puVar96[-0x17e] = uVar141;
  puVar96[-0x17d] = uVar142;
  *(undefined8 *)(puVar96 + -0x17c) = unaff_d10;
  *(undefined8 *)(puVar96 + -0x17a) = unaff_d11;
  *(undefined8 *)(puVar96 + -0x178) = unaff_d12;
  *(longlong *)(puVar96 + -0x176) = unaff_d13;
  *(undefined8 *)(puVar96 + -0x174) = unaff_d14;
  *(undefined8 *)(puVar96 + -0x172) = unaff_d15;
  __this_12 = (undefined1 (*) [16])0x141e6ec;
  uVar84 = (uint)bRam0141e6ec;
  puVar96[-0x187] = PTR____gxx_personality_sj0_0127c070;
  puVar96[-0x186] = &UNK_0125b33c;
  puVar96[-0x185] = puVar96 + -0x169;
  puVar96[-0x183] = puVar96 + -0x230;
  puVar96[-0x184] = &UNK_0021e3bf;
  __Unwind_SjLj_Register(puVar96 + -0x18d,&UNK_0021e3bf,iVar75,iVar79);
  if (uVar84 == 0) {
    uVar84 = 0xffffffff;
    puVar96[-0x18c] = 0xffffffff;
    uVar68 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar68;
    puVar96[-0x18c] = 0xffffffff;
    uVar68 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar68;
    puVar96[-0x18c] = 0xffffffff;
    uVar68 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar68;
    puVar96[-0x18c] = 0xffffffff;
    uVar68 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar68;
    puVar96[-0x18c] = 0xffffffff;
    uVar68 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar68;
    bRam0141e6ec = 1;
  }
  uVar68 = 0;
  uVar76 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar141 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar142 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar96[-0x193] = 0;
  puVar96[-0x192] = uVar76;
  puVar96[-0x191] = uVar141;
  puVar96[-400] = uVar142;
  puVar96[-0x197] = 0;
  puVar96[-0x196] = uVar76;
  puVar96[-0x195] = uVar141;
  puVar96[-0x194] = uVar142;
  puVar96[-0x19b] = 0;
  puVar96[-0x19a] = uVar76;
  puVar96[-0x199] = uVar141;
  puVar96[-0x198] = uVar142;
  puVar96[-0x19f] = 0;
  puVar96[-0x19e] = uVar76;
  puVar96[-0x19d] = uVar141;
  puVar96[-0x19c] = uVar142;
  puVar96[-0x1a3] = 0;
  puVar96[-0x1a2] = uVar76;
  puVar96[-0x1a1] = uVar141;
  puVar96[-0x1a0] = uVar142;
  puVar96[-0x1a7] = 0;
  puVar96[-0x1a6] = uVar76;
  puVar96[-0x1a5] = uVar141;
  puVar96[-0x1a4] = uVar142;
  puVar96[-0x1ab] = 0;
  puVar96[-0x1aa] = uVar76;
  puVar96[-0x1a9] = uVar141;
  puVar96[-0x1a8] = uVar142;
  puVar96[-0x1af] = 0;
  puVar96[-0x1ae] = uVar76;
  puVar96[-0x1ad] = uVar141;
  puVar96[-0x1ac] = uVar142;
  puVar96[-0x1b3] = 0;
  puVar96[-0x1b2] = uVar76;
  puVar96[-0x1b1] = uVar141;
  puVar96[-0x1b0] = uVar142;
  puVar96[-0x1b7] = 0;
  puVar96[-0x1b6] = uVar76;
  puVar96[-0x1b5] = uVar141;
  puVar96[-0x1b4] = uVar142;
  if (*(int *)(iVar71 + 0x5c) == 0) {
LAB_0021e4be:
    uVar111 = 1;
    uVar112 = 1;
    puVar96[-0x18c] = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_12 = (undefined1 (*) [16])0xffffffff;
    puVar96[-0x18c] = 0xffffffff;
    func_0x00e97d5c(puVar96 + -399,0x14);
    pcVar95 = *(code **)puVar96[-0x18e];
    puVar96[-0x18c] = 0xffffffff;
    iVar75 = (*pcVar95)(puVar96[-399]);
    auVar65._12_4_ = 0;
    auVar65._0_12_ = extraout_var_21;
    __this_32 = (UnityEngine_Rect)(auVar65 << 0x20);
    if (iVar75 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(puVar96 + -0x18d);
      return;
    }
    pvVar94 = *(void **)(iVar71 + 0x5c);
    puVar96[-0x21a] = iVar71;
    if (pvVar94 == (void *)0x0) goto LAB_0021e4be;
    __this_12 = (undefined1 (*) [16])(puVar96 + -0x1bb);
    puVar96[-0x18c] = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar94);
    *(longlong *)(puVar96 + -0x193) = SUB168(*__this_12,0);
    *(longlong *)(puVar96 + -0x191) = SUB168(*__this_12,8);
    puVar96[-0x219] = PTR_DAT_0127ed30;
    puVar96[-0x21b] = PTR_DAT_0127ed50;
    while( true ) {
      pvVar94 = *(void **)puVar96[-0x219];
      puVar96[-0x18c] = 0x56;
      uVar112 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (puVar96 + -0x193,pvVar94);
      puVar99 = PTR_DAT_0127ed70;
      if (!(bool)uVar112) break;
      pvVar94 = *(void **)puVar96[-0x21b];
      puVar96[-0x18c] = 0x57;
      pUVar78 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar96 + -0x193,pvVar94);
      if (pUVar78 == (UnityEngine_GUILayoutEntry *)0x0) {
        puVar96[-0x18c] = 1;
        func_0x00e899f0();
        auVar53._12_4_ = 0;
        auVar53._0_12_ = extraout_var_25;
        __this_32 = (UnityEngine_Rect)(auVar53 << 0x20);
        pUVar78 = extraout_r1_00;
      }
      uVar150 = CONCAT44(pUVar78,pUVar78[1].minWidth);
      if (pUVar78[1].minWidth == 0.0) {
        puVar96[-0x18c] = 2;
        uVar150 = func_0x00e899f0();
        auVar54._12_4_ = 0;
        auVar54._0_12_ = extraout_var_26;
        __this_32 = (UnityEngine_Rect)(auVar54 << 0x20);
      }
      puVar96[-0x218] = (int)((ulonglong)uVar150 >> 0x20);
      puVar96[-0x18c] = 3;
      UIControl::set_Visible((UIControl *)uVar150,true,(void *)0x0);
      pPVar89 = *(Player **)(puVar96[-0x21a] + 0xc);
      if (pPVar89 == (Player *)0x0) {
        puVar96[-0x18c] = 4;
        pPVar89 = (Player *)func_0x00e899f0();
        auVar55._12_4_ = 0;
        auVar55._0_12_ = extraout_var_27;
        __this_32 = (UnityEngine_Rect)(auVar55 << 0x20);
      }
      iVar71 = *(int *)(puVar96[-0x218] + 0x54);
      puVar96[-0x18c] = 5;
      bVar67 = Player::IsPowerUpCoolDown(pPVar89,iVar71,(void *)0x0);
      pUVar77 = *(UIControl **)(puVar96[-0x218] + 0x3c);
      uVar84 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar67) {
        if (pUVar77 == (UIControl *)0x0) {
          puVar96[-0x18c] = 6;
          pUVar77 = (UIControl *)func_0x00e899f0();
          auVar56._12_4_ = 0;
          auVar56._0_12_ = extraout_var_28;
          __this_32 = (UnityEngine_Rect)(auVar56 << 0x20);
        }
        puVar96[-0x18c] = 7;
        UIControl::set_Enable(pUVar77,true,(void *)0x0);
        if (*(char *)(puVar96[-0x218] + 0x44) != '\0') {
          auVar121._4_12_ = __this_32._4_12_;
          auVar121._0_4_ = *(undefined4 *)(puVar96[-0x218] + 0x48);
          uVar150 = FloatVectorAdd(auVar121._0_8_,
                                   CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar113 = (float)uVar150;
          *(float *)(puVar96[-0x218] + 0x48) = fVar113;
          puVar96[-0x18c] = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar113,(float)((ulonglong)uVar150 >> 0x20),(void *)fVar113);
          auVar122._8_8_ = extraout_var_22._4_8_;
          auVar122._4_4_ = extraout_r0_25;
          auVar122._0_4_ = extraout_r0_25;
          iVar71 = puVar96[-0x218];
          *(float *)(iVar71 + 0x48) = extraout_r0_25;
          if (0.0 <= extraout_r0_25) {
            *(undefined4 *)(iVar71 + 0x48) = 0x3f800000;
            auVar129._4_12_ = auVar122._4_12_;
            auVar129._0_4_ = *(undefined4 *)(iVar71 + 0x4c);
            auVar130._12_4_ = extraout_var_22._8_4_;
            auVar130._0_8_ = auVar129._0_8_;
            auVar130._8_4_ = *(undefined4 *)(iVar71 + 0x50);
            uVar150 = FPToFixed(auVar130._0_8_,0,0,3,0x20);
            uVar144 = FPToFixed(auVar130._8_8_,0,0,3,0x20);
            puVar96[-0x21c] = *(undefined4 *)(iVar71 + 0x40);
            puVar96[-0x1bc] = 0;
            auVar131._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar150,0,0,0,0x20);
            puVar96[-0x1bd] = 0;
            auVar131._8_8_ = FixedToFP(uVar144,0,0,0,0x20);
            puVar96[-0x18c] = 9;
            UnityEngine.Vector2::_ctor
                      (auVar131._0_8_,(float)auVar131._8_8_,
                       (float)((ulonglong)auVar131._8_8_ >> 0x20),puVar96 + -0x1bd);
            UVar114 = auVar131._0_8_;
            pUVar106 = (UIImage *)puVar96[-0x21c];
            if (pUVar106 == (UIImage *)0x0) {
              puVar96[-0x18c] = 10;
              auVar133._0_4_ = func_0x00e899f0();
              auVar133._4_12_ = extraout_var_35;
              UVar114 = auVar133._0_8_;
              pUVar106 = extraout_r3;
            }
            puVar96[-0x18c] = 0xb;
            UIImage::SetSize(pUVar106,UVar114,(void *)puVar96[-0x1bd]);
            puVar96[-0x21c] = *(undefined4 *)(puVar96[-0x218] + 0x40);
            puVar96[-0x18c] = 0xc;
            UnityEngine.Color::get_white(puVar96 + -0x1c1,(void *)0x0);
            puVar96[-0x18c] = 0xd;
            UnityEngine.Color::get_white(puVar96 + -0x1c5,(void *)0x0);
            unaff_d13 = (ulonglong)uVar84 << 0x20;
            puVar96[-0x18c] = 0xe;
            UnityEngine.Color::get_white(puVar96 + -0x1c9,(void *)0x0);
            puVar96[-0x18c] = 0xf;
            UVar126 = UnityEngine.Color::get_white(puVar96 + -0x1cd,(void *)0x0);
            auVar132._4_12_ = UVar126._4_12_;
            auVar132._0_4_ = puVar96[-0x1ca];
            puVar96[-0x1d1] = uVar68;
            puVar96[-0x1d0] = uVar76;
            puVar96[-0x1cf] = uVar141;
            puVar96[-0x1ce] = uVar142;
            puVar96[-0x18c] = 0x10;
            puVar96[-0x22f] = 0;
            puVar96[-0x230] = auVar132._0_4_;
            __this_32._0_8_ = auVar132._0_8_;
            __this_32._8_8_ = UVar126._8_8_;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_32,(float)extraout_d2_08,
                       (float)((ulonglong)extraout_d2_08 >> 0x20),(float)extraout_d3_08,
                       (float)((ulonglong)extraout_d3_08 >> 0x20),puVar96 + -0x1d1);
            pUVar106 = (UIImage *)puVar96[-0x21c];
            if (pUVar106 == (UIImage *)0x0) {
              puVar96[-0x18c] = 0x11;
              pUVar106 = (UIImage *)func_0x00e899f0();
              __this_32.m_YMin = (float)extraout_var_38._0_4_;
              __this_32.m_Width = (float)extraout_var_38._4_4_;
              __this_32.m_Height = (float)extraout_var_38._8_4_;
              __this_32.m_XMin = extraout_s0_00;
            }
            __this_12 = (undefined1 (*) [16])puVar96[-0x1ce];
            puVar96[-0x18c] = 0x12;
            puVar96[-0x230] = __this_12;
            puVar96[-0x22f] = 0;
            UIImage::SetColor(pUVar106,(UnityEngine_Color)__this_32,(void *)puVar96[-0x1d1]);
            pUVar77 = *(UIControl **)(puVar96[-0x218] + 0x40);
            if (pUVar77 == (UIControl *)0x0) {
              puVar96[-0x18c] = 0x13;
              pUVar77 = (UIControl *)func_0x00e899f0();
              auVar64._12_4_ = 0;
              auVar64._0_12_ = extraout_var_39;
              __this_32 = (UnityEngine_Rect)(auVar64 << 0x20);
            }
            puVar96[-0x18c] = 0x14;
            UIControl::set_Visible(pUVar77,false,(void *)0x0);
            *(undefined1 *)(puVar96[-0x218] + 0x44) = 0;
          }
          else {
            pUVar77 = *(UIControl **)(iVar71 + 0x40);
            if (pUVar77 == (UIControl *)0x0) {
              puVar96[-0x18c] = 0x15;
              pUVar77 = (UIControl *)func_0x00e899f0();
              auVar62._12_4_ = 0;
              auVar62._0_12_ = extraout_var_34;
              auVar122 = auVar62 << 0x20;
            }
            puVar96[-0x18c] = 0x16;
            UIControl::set_Visible(pUVar77,true,(void *)0x0);
            __this_11 = *(UIControlVisible **)(puVar96[-0x218] + 0x40);
            if (__this_11 == (UIControlVisible *)0x0) {
              puVar96[-0x18c] = 0x17;
              __this_11 = (UIControlVisible *)func_0x00e899f0();
              auVar63._12_4_ = 0;
              auVar63._0_12_ = extraout_var_36;
              auVar122 = auVar63 << 0x20;
            }
            puVar96[-0x18c] = 0x18;
            UIControlVisible::ClearClip(__this_11,(void *)0x0);
            iVar71 = puVar96[-0x218];
            auVar123._4_12_ = auVar122._4_12_;
            auVar123._0_4_ = *(undefined4 *)(iVar71 + 0x48);
            auVar124._12_4_ = auVar122._12_4_;
            auVar124._0_8_ = auVar123._0_8_;
            auVar124._8_4_ = *(undefined4 *)(iVar71 + 0x4c);
            uVar150 = FloatVectorMult(auVar124._8_8_,auVar124._0_8_,2,0x20);
            uVar144 = FloatVectorMult(auVar124._0_8_,
                                      CONCAT44(extraout_s5,*(undefined4 *)(iVar71 + 0x50)),2,0x20);
            puVar96[-0x21c] = *(undefined4 *)(iVar71 + 0x40);
            puVar96[-0x1d2] = 0;
            uVar150 = FPToFixed(uVar150,0,0,3,0x20);
            puVar96[-0x1d3] = 0;
            uVar144 = FPToFixed(uVar144,0,0,3,0x20);
            puVar96[-0x18c] = 0x19;
            auVar125._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar150,0,0,0,0x20);
            auVar125._8_8_ = FixedToFP(uVar144,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar125._0_8_,(float)auVar125._8_8_,
                       (float)((ulonglong)auVar125._8_8_ >> 0x20),puVar96 + -0x1d3);
            UVar114 = auVar125._0_8_;
            pUVar106 = (UIImage *)puVar96[-0x21c];
            if (pUVar106 == (UIImage *)0x0) {
              puVar96[-0x18c] = 0x1a;
              auVar134._0_4_ = func_0x00e899f0();
              auVar134._4_12_ = extraout_var_37;
              UVar114 = auVar134._0_8_;
              pUVar106 = extraout_r3_00;
            }
            puVar96[-0x18c] = 0x1b;
            UIImage::SetSize(pUVar106,UVar114,(void *)puVar96[-0x1d3]);
            puVar96[-0x21c] = *(undefined4 *)(puVar96[-0x218] + 0x40);
            puVar96[-0x18c] = 0x1c;
            UnityEngine.Color::get_white(puVar96 + -0x1d7,(void *)0x0);
            puVar96[-0x18c] = 0x1d;
            UnityEngine.Color::get_white(puVar96 + -0x1db,(void *)0x0);
            unaff_d13 = (ulonglong)uVar84 << 0x20;
            puVar96[-0x18c] = 0x1e;
            UnityEngine.Color::get_white(puVar96 + -0x1df,(void *)0x0);
            puVar96[-0x18c] = 0x1f;
            UVar126 = UnityEngine.Color::get_white(puVar96 + -0x1e3,(void *)0x0);
            auVar127._4_12_ = UVar126._4_12_;
            auVar127._0_4_ = puVar96[-0x1e0];
            auVar128._0_8_ = auVar127._0_8_;
            uVar150 = FloatVectorAdd(auVar128._0_8_,0x3f8000003f800000,2);
            auVar128._12_4_ = UVar126.a;
            auVar128._8_4_ = *(undefined4 *)(puVar96[-0x218] + 0x48);
            puVar96[-0x1e7] = uVar68;
            puVar96[-0x1e6] = uVar76;
            puVar96[-0x1e5] = uVar141;
            puVar96[-0x1e4] = uVar142;
            __this_32._8_8_ = auVar128._8_8_;
            __this_32._0_8_ = FloatVectorSub(uVar150,__this_32._8_8_,2,0x20);
            puVar96[-0x18c] = 0x20;
            puVar96[-0x22f] = 0;
            puVar96[-0x230] = (int)__this_32._0_8_;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)__this_32,(float)extraout_d2_05,
                       (float)((ulonglong)extraout_d2_05 >> 0x20),(float)extraout_d3_05,
                       (float)((ulonglong)extraout_d3_05 >> 0x20),puVar96 + -0x1e7);
            pUVar106 = (UIImage *)puVar96[-0x21c];
            if (pUVar106 == (UIImage *)0x0) {
              puVar96[-0x18c] = 0x21;
              pUVar106 = (UIImage *)func_0x00e899f0();
              __this_32.m_YMin = (float)extraout_var_40._0_4_;
              __this_32.m_Width = (float)extraout_var_40._4_4_;
              __this_32.m_Height = (float)extraout_var_40._8_4_;
              __this_32.m_XMin = extraout_s0_01;
            }
            __this_12 = (undefined1 (*) [16])puVar96[-0x1e4];
            puVar96[-0x18c] = 0x22;
            puVar96[-0x230] = __this_12;
            puVar96[-0x22f] = 0;
            UIImage::SetColor(pUVar106,(UnityEngine_Color)__this_32,(void *)puVar96[-0x1e7]);
          }
        }
      }
      else {
        if (pUVar77 == (UIControl *)0x0) {
          puVar96[-0x18c] = 0x23;
          pUVar77 = (UIControl *)func_0x00e899f0();
          auVar57._12_4_ = 0;
          auVar57._0_12_ = extraout_var_29;
          __this_32 = (UnityEngine_Rect)(auVar57 << 0x20);
        }
        puVar96[-0x18c] = 0x24;
        UIControl::set_Enable(pUVar77,false,(void *)0x0);
        pPVar89 = *(Player **)(puVar96[-0x21a] + 0xc);
        if (pPVar89 == (Player *)0x0) {
          puVar96[-0x18c] = 0x25;
          pPVar89 = (Player *)func_0x00e899f0();
          auVar58._12_4_ = 0;
          auVar58._0_12_ = extraout_var_30;
          __this_32 = (UnityEngine_Rect)(auVar58 << 0x20);
        }
        iVar71 = *(int *)(puVar96[-0x218] + 0x54);
        puVar96[-0x18c] = 0x26;
        pTVar90 = Player::GetPowerTimer(pPVar89,iVar71,(void *)0x0);
        if (pTVar90 == (Timer *)0x0) {
          puVar96[-0x18c] = 0x27;
          func_0x00e899f0();
          auVar59._12_4_ = 0;
          auVar59._0_12_ = extraout_var_31;
          __this_32 = (UnityEngine_Rect)(auVar59 << 0x20);
          pTVar90 = extraout_r1_01;
        }
        puVar96[-0x18c] = 0x28;
        puVar96[-0x21c] = pTVar90;
        bVar67 = Timer::Ready(pTVar90,(void *)0x0);
        if (bVar67) {
          uVar150 = CONCAT44(puVar96[-0x218],*(int *)(puVar96[-0x21a] + 0xc));
          if (*(int *)(puVar96[-0x21a] + 0xc) == 0) {
            puVar96[-0x18c] = 0x3e;
            uVar150 = func_0x00e899f0();
            auVar60._12_4_ = 0;
            auVar60._0_12_ = extraout_var_32;
            __this_32 = (UnityEngine_Rect)(auVar60 << 0x20);
          }
          iVar71 = *(int *)((int)((ulonglong)uVar150 >> 0x20) + 0x54);
          puVar96[-0x18c] = 0x3f;
          pTVar90 = Player::GetPowerCDTimer((Player *)uVar150,iVar71,(void *)0x0);
          if (pTVar90 == (Timer *)0x0) {
            puVar96[-0x18c] = 0x40;
            func_0x00e899f0();
            auVar61._12_4_ = 0;
            auVar61._0_12_ = extraout_var_33;
            __this_32 = (UnityEngine_Rect)(auVar61 << 0x20);
            pTVar90 = extraout_r1_03;
          }
          puVar96[-0x18c] = 0x41;
          puVar96[-0x21d] = pTVar90;
          bVar67 = Timer::Ready(pTVar90,(void *)0x0);
          if (!bVar67) {
            pUVar77 = *(UIControl **)(puVar96[-0x218] + 0x40);
            if (pUVar77 == (UIControl *)0x0) {
              puVar96[-0x18c] = 0x42;
              pUVar77 = (UIControl *)func_0x00e899f0();
            }
            puVar96[-0x18c] = 0x43;
            UIControl::set_Visible(pUVar77,true,(void *)0x0);
            pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
            if (pvVar94 == (void *)0x0) {
              puVar96[-0x18c] = 0x44;
              func_0x00e899f0();
              pvVar94 = extraout_r1_06;
            }
            puVar96[-0x18c] = 0x45;
            UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x203),pvVar94);
            puVar96[-0x1ab] = puVar96[-0x203];
            puVar96[-0x1aa] = puVar96[-0x202];
            puVar96[-0x1a9] = puVar96[-0x201];
            puVar96[-0x1a8] = puVar96[-0x200];
            puVar96[-0x18c] = 0x46;
            UnityEngine.Rect::get_height(UVar115,puVar96 + -0x1ab);
            puVar96[-0x21e] = extraout_r0_26;
            puVar96[-0x18c] = 0x47;
            Timer::GetTimeSpan((Timer *)puVar96[-0x21d],(void *)0x0);
            puVar96[-0x21f] = extraout_r0_27;
            puVar96[-0x18c] = 0x48;
            Timer::GetTimeSpan((Timer *)puVar96[-0x21c],(void *)0x0);
            puVar96[-0x220] = extraout_r0_28;
            puVar96[-0x18c] = 0x49;
            Timer::GetInterval((Timer *)puVar96[-0x21d],(void *)0x0);
            puVar96[-0x21d] = extraout_r0_29;
            puVar96[-0x18c] = 0x4a;
            Timer::GetInterval((Timer *)puVar96[-0x21c],(void *)0x0);
            uVar144 = FloatVectorSub(CONCAT44(puVar96[-0x21f],puVar96[-0x21f]),
                                     CONCAT44(puVar96[-0x220],puVar96[-0x220]),2,0x20);
            pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
            uVar150 = FloatVectorSub(CONCAT44(puVar96[-0x21d],puVar96[-0x21d]),
                                     CONCAT44(extraout_r0_30,extraout_r0_30),2,0x20);
            uVar144 = FloatVectorMult(CONCAT44(puVar96[-0x21e],puVar96[-0x21e]),uVar144,2,0x20);
            unaff_d13 = CONCAT44(uVar84,(float)uVar144 / (float)uVar150);
            if (pvVar94 == (void *)0x0) {
              puVar96[-0x18c] = 0x4b;
              func_0x00e899f0();
              pvVar94 = extraout_r1_09;
            }
            puVar96[-0x18c] = 0x4c;
            puVar96[-0x21c] = pvVar94;
            UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x207),pvVar94);
            puVar96[-0x1af] = puVar96[-0x207];
            puVar96[-0x1ae] = puVar96[-0x206];
            puVar96[-0x1ad] = puVar96[-0x205];
            puVar96[-0x1ac] = puVar96[-0x204];
            puVar96[-0x18c] = 0x4d;
            UnityEngine.Rect::get_x(UVar115,puVar96 + -0x1af);
            puVar96[-0x21d] = extraout_r0_31;
            pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
            if (pvVar94 == (void *)0x0) {
              puVar96[-0x18c] = 0x4e;
              func_0x00e899f0();
              pvVar94 = extraout_r1_10;
            }
            puVar96[-0x18c] = 0x4f;
            UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x20b),pvVar94);
            puVar96[-0x1b3] = puVar96[-0x20b];
            puVar96[-0x1b2] = puVar96[-0x20a];
            puVar96[-0x1b1] = puVar96[-0x209];
            puVar96[-0x1b0] = puVar96[-0x208];
            puVar96[-0x18c] = 0x50;
            UnityEngine.Rect::get_y(UVar115,puVar96 + -0x1b3);
            puVar96[-0x21e] = extraout_r0_32;
            pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
            if (pvVar94 == (void *)0x0) {
              puVar96[-0x18c] = 0x51;
              func_0x00e899f0();
              pvVar94 = extraout_r1_11;
            }
            puVar96[-0x18c] = 0x52;
            UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x20f),pvVar94);
            *(longlong *)(puVar96 + -0x1b7) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x20f),0);
            *(longlong *)(puVar96 + -0x1b5) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x20f),8);
            puVar96[-0x18c] = 0x53;
            UnityEngine.Rect::get_width(UVar115,puVar96 + -0x1b7);
            __this_32._8_8_ = extraout_var_23._4_8_;
            uVar137 = FPToFixed(unaff_d13,0,0,3,0x20);
            puVar96[-0x213] = uVar68;
            puVar96[-0x212] = uVar76;
            puVar96[-0x211] = uVar141;
            puVar96[-0x210] = uVar142;
            __this_32._0_8_ = FixedToFP((uVar137 << 0x20) + (uVar137 & 0xffffffff),0,0,0,0x20);
            puVar96[-0x18c] = 0x54;
            puVar96[-0x22f] = 0;
            puVar96[-0x230] = (int)__this_32._0_8_;
            UnityEngine.Rect::_ctor
                      (__this_32,(float)extraout_d2_06,(float)((ulonglong)extraout_d2_06 >> 0x20),
                       (float)extraout_d3_06,(float)((ulonglong)extraout_d3_06 >> 0x20),
                       puVar96 + -0x213);
            puVar96[-0x18c] = 0x55;
            puVar96[-0x230] = puVar96[-0x210];
            puVar96[-0x22f] = 0;
            UIControlVisible::SetClip
                      ((UIControlVisible *)puVar96[-0x21c],__this_32,(void *)puVar96[-0x213]);
          }
          iVar71 = puVar96[-0x218];
          *(undefined1 *)(iVar71 + 0x44) = 1;
          *(undefined4 *)(iVar71 + 0x48) = 0x3f800000;
        }
        else {
          pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
          if (pvVar94 == (void *)0x0) {
            puVar96[-0x18c] = 0x29;
            func_0x00e899f0();
            pvVar94 = extraout_r1_02;
          }
          puVar96[-0x18c] = 0x2a;
          UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x1eb),pvVar94);
          puVar96[-0x197] = puVar96[-0x1eb];
          puVar96[-0x196] = puVar96[-0x1ea];
          puVar96[-0x195] = puVar96[-0x1e9];
          puVar96[-0x194] = puVar96[-0x1e8];
          puVar96[-0x18c] = 0x2b;
          UnityEngine.Rect::get_height(UVar115,puVar96 + -0x197);
          puVar96[-0x21d] = extraout_r0_33;
          puVar96[-0x18c] = 0x2c;
          Timer::GetTimeSpan((Timer *)puVar96[-0x21c],(void *)0x0);
          puVar96[-0x21e] = extraout_r0_34;
          puVar96[-0x18c] = 0x2d;
          Timer::GetInterval((Timer *)puVar96[-0x21c],(void *)0x0);
          pUVar77 = *(UIControl **)(puVar96[-0x218] + 0x40);
          uVar150 = FloatVectorMult(CONCAT44(puVar96[-0x21d],puVar96[-0x21d]),
                                    CONCAT44(puVar96[-0x21e],puVar96[-0x21e]),2,0x20);
          unaff_d13 = CONCAT44(uVar84,(float)uVar150 / extraout_r0_35);
          if (pUVar77 == (UIControl *)0x0) {
            puVar96[-0x18c] = 0x2e;
            pUVar77 = (UIControl *)func_0x00e899f0();
          }
          puVar96[-0x18c] = 0x2f;
          UIControl::set_Visible(pUVar77,true,(void *)0x0);
          pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
          if (pvVar94 == (void *)0x0) {
            puVar96[-0x18c] = 0x30;
            func_0x00e899f0();
            pvVar94 = extraout_r1_04;
          }
          puVar96[-0x18c] = 0x31;
          puVar96[-0x21c] = pvVar94;
          UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x1ef),pvVar94);
          puVar96[-0x19b] = puVar96[-0x1ef];
          puVar96[-0x19a] = puVar96[-0x1ee];
          puVar96[-0x199] = puVar96[-0x1ed];
          puVar96[-0x198] = puVar96[-0x1ec];
          puVar96[-0x18c] = 0x32;
          UnityEngine.Rect::get_x(UVar115,puVar96 + -0x19b);
          puVar96[-0x21d] = extraout_r0_36;
          pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
          if (pvVar94 == (void *)0x0) {
            puVar96[-0x18c] = 0x33;
            func_0x00e899f0();
            pvVar94 = extraout_r1_05;
          }
          puVar96[-0x18c] = 0x34;
          UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -499),pvVar94);
          puVar96[-0x19f] = puVar96[-499];
          puVar96[-0x19e] = puVar96[-0x1f2];
          puVar96[-0x19d] = puVar96[-0x1f1];
          puVar96[-0x19c] = puVar96[-0x1f0];
          puVar96[-0x18c] = 0x35;
          UnityEngine.Rect::get_y(UVar115,puVar96 + -0x19f);
          puVar96[-0x21e] = extraout_r0_37;
          pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
          if (pvVar94 == (void *)0x0) {
            puVar96[-0x18c] = 0x36;
            func_0x00e899f0();
            pvVar94 = extraout_r1_07;
          }
          puVar96[-0x18c] = 0x37;
          UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x1f7),pvVar94);
          puVar96[-0x1a3] = puVar96[-0x1f7];
          puVar96[-0x1a2] = puVar96[-0x1f6];
          puVar96[-0x1a1] = puVar96[-0x1f5];
          puVar96[-0x1a0] = puVar96[-500];
          puVar96[-0x18c] = 0x38;
          UnityEngine.Rect::get_width(UVar115,puVar96 + -0x1a3);
          puVar96[-0x21f] = extraout_r0_38;
          pvVar94 = *(void **)(puVar96[-0x218] + 0x40);
          if (pvVar94 == (void *)0x0) {
            puVar96[-0x18c] = 0x39;
            func_0x00e899f0();
            pvVar94 = extraout_r1_08;
          }
          puVar96[-0x18c] = 0x3a;
          UVar115 = UIImage::get_Rect((UIImage *)(puVar96 + -0x1fb),pvVar94);
          *(longlong *)(puVar96 + -0x1a7) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x1fb),0);
          *(longlong *)(puVar96 + -0x1a5) = SUB168(*(undefined1 (*) [16])(puVar96 + -0x1fb),8);
          puVar96[-0x18c] = 0x3b;
          UnityEngine.Rect::get_height(UVar115,puVar96 + -0x1a7);
          __this_32._8_8_ = extraout_var_24._4_8_;
          uVar137 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar150 = FixedToFP((uVar137 << 0x20) + (uVar137 & 0xffffffff),0,0,0,0x20);
          puVar96[-0x1ff] = uVar68;
          puVar96[-0x1fe] = uVar76;
          puVar96[-0x1fd] = uVar141;
          puVar96[-0x1fc] = uVar142;
          puVar96[-0x18c] = 0x3c;
          __this_32._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_39,extraout_r0_39),uVar150,2,0x20);
          puVar96[-0x22f] = 0;
          puVar96[-0x230] = (int)__this_32._0_8_;
          UnityEngine.Rect::_ctor
                    (__this_32,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                     (float)extraout_d3_07,(float)((ulonglong)extraout_d3_07 >> 0x20),
                     puVar96 + -0x1ff);
          puVar96[-0x18c] = 0x3d;
          puVar96[-0x230] = puVar96[-0x1fc];
          puVar96[-0x22f] = 0;
          UIControlVisible::SetClip
                    ((UIControlVisible *)puVar96[-0x21c],__this_32,(void *)puVar96[-0x1ff]);
        }
      }
    }
    puVar83 = (undefined8 *)0x0;
    uVar84 = 1;
    uVar111 = 0;
    iVar71 = -1;
    puVar96[-0x217] = puVar96[-0x193];
    puVar96[-0x216] = puVar96[-0x192];
    puVar96[-0x215] = puVar96[-0x191];
    puVar96[-0x214] = puVar96[-400];
    uVar68 = *(undefined4 *)puVar99;
    puVar96[-0x18c] = 0xffffffff;
    iVar75 = func_0x00e91990(uVar68);
    if (iVar75 != 0) {
      uVar68 = *(undefined4 *)PTR_DAT_0127c314;
      puVar96[-0x18c] = 0xffffffff;
      func_0x00e97d9c(puVar96 + -399,0,uVar68);
      pcVar95 = *(code **)puVar96[-0x18e];
      puVar96[-0x18c] = 0xffffffff;
      (*pcVar95)(puVar96[-399]);
      goto LAB_0021e49a;
    }
  }
  puVar96[-0x18c] = iVar71;
  func_0x00e899f0();
  puVar96[-0x18c] = 0xffffffff;
  func_0x001c50f0(puVar83);
  puVar96[-0x18c] = 0xffffffff;
  puVar91 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar138 = CONCAT44(extraout_s7,extraout_s6);
  uVar137 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar136._4_12_ = extraout_var_41;
  auVar136._0_4_ = extraout_s0_02;
  uVar68 = extraout_s12;
  uVar76 = extraout_s13;
  if (!(bool)uVar112 || (bool)uVar111) {
    uVar92 = extraout_r2_00 >> 3;
    puVar96[-0x231] = 0x21e4e5;
    puVar96[-0x232] = puVar96 + -0x169;
    puVar96[-0x233] = uVar84;
    puVar96[-0x234] = __this_12;
    if (*(Player **)(uVar92 + 0xc) != (Player *)0x0) {
      uVar84 = Player::get_Hp(*(Player **)(uVar92 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar84) {
        if (*(Player **)(uVar92 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar92 + 0xc),0,(void *)0x0);
      }
      pUVar100 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar92 + 0xc) != (Player *)0x0) &&
         (iVar71 = Player::get_Hp(*(Player **)(uVar92 + 0xc),(void *)0x0),
         pUVar100 != (UserStateUI *)0x0)) {
        pUVar100->mHp = iVar71;
        return;
      }
    }
LAB_0021e534:
    puVar91 = (undefined4 *)func_0x00e899f0();
    auVar135._0_4_ = (float)puVar96[-0x234];
    auVar135._4_12_ = extraout_var_42;
    uVar137 = CONCAT44(extraout_r2_01,extraout_r2_01);
    fVar113 = (float)puVar96[-0x233];
    uVar138 = CONCAT44(extraout_r3_01,extraout_r3_01);
    uVar68 = puVar96[-0x232];
    auVar136._0_8_ = auVar135._0_8_;
    if (extraout_r2_01 == auVar135._0_4_) {
      uVar140 = FloatVectorSub(uVar138,CONCAT44(extraout_s13_00,uVar68),2,0x20);
      uVar139 = FloatVectorAdd(uVar138,CONCAT44(extraout_s13_00,uVar68),2);
      auVar136._12_4_ = fVar113;
      auVar136._8_4_ = fVar113;
      uVar138 = uVar140;
      uVar140 = uVar137;
      goto LAB_0021e622;
    }
    auVar136._12_4_ = fVar113;
    auVar136._8_4_ = fVar113;
    uVar76 = extraout_s13_00;
    if (extraout_r3_01 == fVar113) {
      uVar140 = FloatVectorSub(uVar137,CONCAT44(extraout_s13_00,uVar68),2,0x20);
      uVar137 = FloatVectorAdd(uVar137,CONCAT44(extraout_s13_00,uVar68),2);
      uVar139 = uVar138;
      goto LAB_0021e622;
    }
  }
  uVar150 = FloatVectorSub(uVar137,auVar136._0_8_,2,0x20);
  uVar144 = FloatVectorSub(uVar138,auVar136._8_8_,2,0x20);
  uVar146 = FloatVectorAdd(uVar138,uVar138,2);
  uVar145 = CONCAT44((int)((ulonglong)uVar150 >> 0x20),(float)uVar144 / (float)uVar150);
  uVar150 = FloatVectorMult(uVar137,uVar145,2,0x20);
  uVar144 = FloatVectorMult(uVar145,uVar145,2,0x20);
  uVar146 = FloatVectorMult(uVar146,uVar145,2,0x20);
  uVar143 = FloatVectorSub(uVar138,uVar150,2,0x20);
  uVar150 = FloatVectorSub(uVar143,uVar138,2,0x20);
  uVar147 = FloatVectorAdd(uVar143,uVar143,2);
  uVar144 = FloatVectorAdd(uVar144,0x3f8000003f800000,2);
  uVar149 = FloatVectorMult(uVar137,uVar137,2,0x20);
  uVar148 = FloatVectorMult(CONCAT44(uVar76,uVar68),CONCAT44(uVar76,uVar68),2,0x20);
  uVar150 = FloatVectorMult(uVar150,uVar150,2,0x20);
  uVar147 = FloatVectorMult(uVar145,uVar147,2,0x20);
  uVar150 = FloatVectorAdd(uVar149,uVar150,2);
  uVar146 = FloatVectorSub(uVar147,uVar146,2,0x20);
  uVar149 = FloatVectorAdd(uVar137,uVar137,2);
  uVar147 = FloatVectorMult(uVar144,0xc0800000c0800000,2,0x20);
  uVar150 = FloatVectorSub(uVar150,uVar148,2,0x20);
  uVar146 = FloatVectorSub(uVar146,uVar149,2,0x20);
  uVar150 = FloatVectorMult(uVar147,uVar150,2,0x20);
  uVar147 = FloatVectorMult(uVar146,uVar146,2,0x20);
  uVar150 = FloatVectorAdd(uVar147,uVar150,2);
  uVar147 = FloatVectorNeg(uVar146,2,2);
  uVar150 = CONCAT44((int)((ulonglong)uVar150 >> 0x20),SQRT((float)uVar150));
  uVar146 = FloatVectorSub(uVar150,uVar146,2,0x20);
  uVar150 = FloatVectorSub(uVar147,uVar150,2,0x20);
  uVar137 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar150 >> 0x20),
                                     (float)uVar150 / (float)uVar144),0x3f0000003f000000,2,0x20);
  uVar140 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar146 >> 0x20),
                                     (float)uVar146 / (float)uVar144),0x3f0000003f000000,2,0x20);
  uVar144 = FloatVectorMult(uVar145,uVar137,2,0x20);
  uVar150 = FloatVectorMult(uVar145,uVar140,2,0x20);
  uVar139 = FloatVectorAdd(uVar143,uVar144,2);
  uVar138 = FloatVectorAdd(uVar143,uVar150,2);
LAB_0021e622:
  uVar150 = FloatVectorSub(uVar140,auVar136._0_8_,2,0x20);
  uVar144 = FloatVectorSub(uVar138,auVar136._8_8_,2,0x20);
  uVar145 = FloatVectorSub(uVar137,auVar136._0_8_,2,0x20);
  uVar146 = FloatVectorSub(uVar139,auVar136._8_8_,2,0x20);
  uVar150 = FloatVectorMult(uVar150,uVar150,2,0x20);
  uVar144 = FloatVectorMult(uVar144,uVar144,2,0x20);
  uVar145 = FloatVectorMult(uVar145,uVar145,2,0x20);
  uVar146 = FloatVectorMult(uVar146,uVar146,2,0x20);
  uVar150 = FloatVectorAdd(uVar144,uVar150,2);
  uVar144 = FloatVectorAdd(uVar146,uVar145,2);
  if ((float)uVar150 < (float)uVar144) {
    uVar137 = uVar140 & 0xffffffff;
    uVar139 = uVar138 & 0xffffffff;
  }
  *puVar91 = (int)uVar137;
  puVar91[1] = (int)uVar139;
  return;
}
