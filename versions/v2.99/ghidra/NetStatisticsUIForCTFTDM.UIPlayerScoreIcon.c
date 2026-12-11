// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x45263c

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Player *pPVar4;
  undefined4 uVar5;
  float fVar6;
  int val;
  NetStatisticsUIForFFA *pNVar7;
  System_String *pSVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  Player *pPVar12;
  PlayerVSStatistics *pPVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  UIControl *control;
  void *method_00;
  void *method_01;
  UIStateManager *pUVar16;
  UIImage *pUVar17;
  void *pvVar18;
  UserState *__this_00;
  UIClickButton *pUVar19;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  int unaff_r6;
  UIManager *pUVar20;
  UINumeric *unaff_r7;
  uint index;
  UnitUI *unaff_r8;
  undefined4 *puVar21;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *unaff_r9;
  UINumeric *pUVar22;
  int unaff_r11;
  int in_r12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_26 [12];
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined8 uVar23;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  int *in_stack_00000050;
  undefined4 *in_stack_00000054;
  int *in_stack_00000058;
  undefined4 *in_stack_0000005c;
  int *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_00000068;
  int *in_stack_0000006c;
  undefined4 *in_stack_00000070;
  int *in_stack_00000074;
  undefined4 *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 *in_stack_00000084;
  int *in_stack_00000088;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000090;
  undefined4 *in_stack_00000094;
  UnitUI *in_stack_00000098;
  uint in_stack_0000009c;
  uint in_stack_000000a4;
  NetStatisticsUIForFFA *in_stack_000000a8;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *in_stack_000000ac;
  uint in_stack_000000b0;
  UnitUI *in_stack_000000b4;
  undefined4 uStack000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  UIImage UStack000000c8;
  float in_stack_00000104;
  UIImage UStack00000108;
  undefined1 auStackY_90 [128];
  
  *(char *)(unaff_r6 + 0xc) = (char)((int)__this >> 0x1f);
  iVar3 = ((int)&((NetStatisticsUIForFFA *)((int)(auStackY_90 + (int)unaff_r8 * 0x2000 + 0x80) * 2))
                 ->klass + in_r12 >> 0x20) + 0x25;
  pNVar7 = (NetStatisticsUIForFFA *)((int)(auStackY_90 + (int)unaff_r8 * 0x2000 + 0x80) * 2);
  do {
    func_0x00ba83b8(iVar3);
    do {
      pSVar8 = UIConstant::FormatNum((void *)0x0,unaff_r6,(void *)0x0);
      if (unaff_r7 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(unaff_r7,unaff_r8,3,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar7->scoreTitleImg;
      pUVar22 = unaff_r9->m_scoreNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
      *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar7->scoreTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack00000108.m_ClipRect.m_Width = 0.0;
      UStack00000108.m_ClipRect.m_YMin = 0.0;
      UStack00000108.m_ClipRect.m_XMin = 0.0;
      UStack00000108._32_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x128),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_05.m_YMin = (float)extraout_var_23._0_4_;
      value_05.m_Width = (float)extraout_var_23._4_4_;
      value_05.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_24._0_4_;
        value_05.m_Width = (float)extraout_var_24._4_4_;
        value_05.m_Height = (float)extraout_var_24._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_05,(void *)UStack00000108._32_4_);
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = pNVar7->players;
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,in_stack_000000b0,(void *)*in_stack_00000068);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar8,(void *)0x0);
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar7->cashTitleImg;
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x118),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x100) = UStack00000108.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xfc) = UStack00000108.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xf8) = UStack00000108.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xf4) = UStack00000108.m_Rect.m_Height;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar7->cashTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar17);
      *(undefined4 *)(unaff_r11 + -0x110) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x10c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x108) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x104) = UStack00000108.m_Id;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_00000104 = 0.0;
      UStack000000c8.m_TouchFingerId = 0;
      UStack000000c8.m_SpriteSet = (void *)0x0;
      UStack000000c8.m_ClipRect.m_Height = 0.0;
      value_06.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xf8),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_06.m_YMin = (float)extraout_var_25._0_4_;
      value_06.m_Width = (float)extraout_var_25._4_4_;
      value_06.m_Height = (float)extraout_var_25._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_26._0_4_;
        value_06.m_Width = (float)extraout_var_26._4_4_;
        value_06.m_Height = (float)extraout_var_26._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_06,(void *)UStack000000c8.m_ClipRect.m_Height);
      fVar10 = value_06.m_XMin;
      if (in_stack_000000a4 == 0) {
        if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
          fVar10 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
                  (in_stack_000000ac,fVar10,(void *)0x3ecccccd);
      }
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Enable((UIControl *)in_stack_000000ac,false,(void *)0x0);
      }
      (**(code **)((int)in_stack_000000ac->klass + 0x124))
                (in_stack_000000ac,*(undefined4 *)((int)in_stack_000000ac->klass + 0x128));
      NetStatisticsUIForFFA::Add(in_stack_000000a8,in_stack_000000ac,method_01);
      unaff_s18 = unaff_s16 + unaff_s18;
      index = in_stack_000000b0 + 1;
      if (in_stack_0000009c == index) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        if (bVar2) {
          pPVar12 = in_stack_000000a8->player;
          __this_00 = in_stack_000000a8->userState;
          if (pPVar12 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
          if (pPVar13 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
          if (__this_00 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::AddCash(__this_00,iVar3,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,true,(void *)0x0);
          pUVar17 = in_stack_000000a8->nextRoundImg;
          if (pUVar17 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar17,false,(void *)0x0);
          pUVar22 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar19,true,(void *)0x0);
          in_stack_000000a8->isRestartedGame = false;
        }
        else {
          in_stack_000000a8->isRestartedGame = true;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now((System_DateTime *)(unaff_r11 + -0x130),(void *)0x0,(void *)0x0);
          uVar9 = *(undefined4 *)(unaff_r11 + -300);
          iVar3 = *(int *)(unaff_r11 + -0x128);
          uVar11 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(in_stack_000000a8->m_time).ticks._ticks =
               *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(in_stack_000000a8->m_time).ticks._ticks + 4) = uVar9;
          (in_stack_000000a8->m_time).kind = iVar3;
          *(undefined4 *)&in_stack_000000a8->field_0x7c = uVar11;
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
          pUVar17 = in_stack_000000a8->nextRoundImg;
          if (pUVar17 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar17,true,(void *)0x0);
          pUVar22 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
        }
        pUVar19 = in_stack_000000a8->skipBtn;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->shadowImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        control_00 = in_stack_000000a8->navigationBar;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)control_00,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->statisticsImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->statisticsBGImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->continueBtn;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->killsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->deathsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->assistsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->scoreTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->rankingTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->cashTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->nextRoundImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar22 = in_stack_000000a8->m_waitingTimeNum;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar22,(void *)0x0);
        pvVar18 = in_stack_000000a8->playerScore;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                  ((undefined4 *)(unaff_r11 + -0x130),pvVar18);
        puVar21 = (undefined4 *)(unaff_r11 + -0x120);
        *puVar21 = *(undefined4 *)(unaff_r11 + -0x130);
        *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -300);
        *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x128);
        *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x124);
        while (iVar3 = func_0x0097fc68(puVar21,_DAT_00e690ac), iVar3 != 0) {
          control = (UIControl *)func_0x0097fd2c(puVar21,_DAT_00e690a8);
          pUVar16 = in_stack_000000a8->stateMgr;
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar20 = pUVar16->m_UIManager;
          if (pUVar20 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar20,control,(void *)0x0);
        }
        func_0x0097fc48(unaff_r11 + -0x120,_DAT_00e690b0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->twitterImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->facebookImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIPopupManager;
        control_01 = in_stack_000000a8->msgUI;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)control_01,(void *)0x0);
        pUVar17 = in_stack_000000a8->ipadImg;
        if (pUVar17 != (UIImage *)0x0) {
          pUVar16 = in_stack_000000a8->stateMgr;
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
            pUVar17 = in_stack_000000a8->ipadImg;
          }
          pUVar20 = pUVar16->m_UIPopupManager;
          if (pUVar20 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        }
        return;
      }
      uVar23 = func_0x00bcd2dc(*in_stack_00000094);
      unaff_r9 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar23;
      NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r9,(void *)((ulonglong)uVar23 >> 0x20));
      pvVar18 = in_stack_000000a8->players;
      pPVar12 = in_stack_000000a8->player;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,index,(void *)*in_stack_00000090);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_background;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = pPVar12 == pPVar4;
      if (bVar2) {
        UIImage::AddObject(pUVar17,in_stack_000000b4,9,0x24,(void *)0x0);
        in_stack_000000a8->rankId = (byte)index;
      }
      else {
        UIImage::AddObject(pUVar17,in_stack_000000b4,9,0x23,(void *)0x0);
      }
      in_stack_000000a4 = (uint)bVar2;
      iVar3 = unaff_r11 + -0x60;
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_background;
      uVar9 = func_0x00ae9118(iVar3,0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      uVar11 = func_0x00ae9298(iVar3,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar9,fVar10 - unaff_s18,uVar11);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar17,value,*(void **)(unaff_r11 + -0x130));
      pUVar17 = unaff_r9->m_ranking;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar17,in_stack_000000b4,9,in_stack_000000b0 + 0x18,(void *)0x0);
      pUVar17 = unaff_r9->m_ranking;
      uVar9 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      uVar11 = func_0x00ae9298(unaff_r11 + -0x70,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x134) = 0;
      *(undefined4 *)(unaff_r11 + -0x138) = 0;
      *(undefined4 *)(unaff_r11 + -0x13c) = 0;
      *(undefined4 *)(unaff_r11 + -0x140) = 0;
      value_00.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar9,fVar10 - unaff_s18,uVar11);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      UIImage::set_Rect(pUVar17,value_00,*(void **)(unaff_r11 + -0x140));
      pUVar17 = unaff_r9->m_flagIcon;
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_0000008c);
      if (pPVar12 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
      if (pUVar17 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::AddObject(pUVar17,in_stack_00000098,1,(uint)bVar1,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      pUVar17 = unaff_r9->m_flagIcon;
      iVar3 = *in_stack_00000088;
      if (in_stack_000000a4 == 0) {
        if (((*(ushort *)(iVar3 + 0xb1) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *in_stack_00000040;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
        pvVar18 = in_stack_000000a8->players;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_0000005c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar9 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x10);
        iVar3 = *(int *)(*(int *)(*in_stack_00000058 + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_00000054);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar11 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x14);
        iVar3 = *(int *)(*(int *)(*in_stack_00000050 + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_0000004c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x18);
        *(undefined4 *)(unaff_r11 + -0x124) = 0;
        *(undefined4 *)(unaff_r11 + -0x128) = 0;
        *(undefined4 *)(unaff_r11 + -300) = 0;
        *(undefined4 *)(unaff_r11 + -0x130) = 0;
        color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar9,uVar11,uVar5);
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
        if (pUVar17 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_08._0_4_;
          color.b = (float)extraout_var_08._4_4_;
          color.a = (float)extraout_var_08._8_4_;
        }
        UIImage::SetColor(pUVar17,color,*(void **)(unaff_r11 + -0x130));
      }
      else {
        if (((*(ushort *)(iVar3 + 0xb1) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
          iVar3 = *in_stack_00000048;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
        pvVar18 = in_stack_000000a8->players;
        if (pvVar18 == (void *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_00000064);
        if (pPVar12 == (Player *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_11._0_4_;
          value_00.m_Width = (float)extraout_var_11._4_4_;
          value_00.m_Height = (float)extraout_var_11._8_4_;
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_12._0_4_;
          value_00.m_Width = (float)extraout_var_12._4_4_;
          value_00.m_Height = (float)extraout_var_12._8_4_;
        }
        if (pUVar17 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_13._0_4_;
          value_00.m_Width = (float)extraout_var_13._4_4_;
          value_00.m_Height = (float)extraout_var_13._8_4_;
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar9 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar9,0);
          value_00.m_YMin = (float)extraout_var_14._0_4_;
          value_00.m_Width = (float)extraout_var_14._4_4_;
          value_00.m_Height = (float)extraout_var_14._8_4_;
        }
        UIImage::SetColor(pUVar17,(UnityEngine_Color)value_00,
                          *(void **)(iVar3 + (uint)bVar1 * 0x10 + 0x10));
      }
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_flagIcon;
      fVar10 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar3 = unaff_r11 + -0x60;
      fVar6 = (float)func_0x00ae9138(iVar3,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar10 + unaff_s20,fVar6 - unaff_s18,0x41a00000
                                 );
      value_01.m_YMin = (float)extraout_var_15._0_4_;
      value_01.m_Width = (float)extraout_var_15._4_4_;
      value_01.m_Height = (float)extraout_var_15._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_16._0_4_;
        value_01.m_Width = (float)extraout_var_16._4_4_;
        value_01.m_Height = (float)extraout_var_16._8_4_;
      }
      UIImage::set_Rect(pUVar17,value_01,*(void **)(unaff_r11 + -0x130));
      pUVar22 = unaff_r9->m_killsNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_killsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_00000084);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      val = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
      if (((*(byte *)(*in_stack_00000080 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000080 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = UIConstant::FormatNum((void *)0x0,val,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->killsTitleImg;
      pUVar22 = unaff_r9->m_killsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      pUVar17 = in_stack_000000a8->killsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x128),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x90) = UStack00000108._32_4_;
      *(float *)(unaff_r11 + -0x8c) = UStack00000108.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x88) = UStack00000108.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000108.m_ClipRect.m_Width;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      func_0x00ae92b8(iVar3,0);
      UStack00000108.m_Rect.m_Height = 0.0;
      UStack00000108.m_Rect.m_Width = 0.0;
      UStack00000108.m_Rect.m_YMin = 0.0;
      UStack00000108.m_Rect.m_XMin = 0.0;
      value_02.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x118),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_02.m_YMin = (float)extraout_var_17._0_4_;
      value_02.m_Width = (float)extraout_var_17._4_4_;
      value_02.m_Height = (float)extraout_var_17._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_18._0_4_;
        value_02.m_Width = (float)extraout_var_18._4_4_;
        value_02.m_Height = (float)extraout_var_18._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_02,(void *)UStack00000108.m_Rect.m_XMin);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_deathNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_deathNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_0000007c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->deathsTitleImg;
      pUVar22 = unaff_r9->m_deathNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar17);
      *(undefined4 *)(unaff_r11 + -0xa0) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x9c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x98) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x94) = UStack00000108.m_Id;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->deathsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xf8),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xb0) = UStack000000c8.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xac) = UStack000000c8.m_SpriteSet;
      *(int *)(unaff_r11 + -0xa8) = UStack000000c8.m_TouchFingerId;
      *(float *)(unaff_r11 + -0xa4) = in_stack_00000104;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack000000c8.m_ClipRect.m_Width = 0.0;
      UStack000000c8.m_ClipRect.m_YMin = 0.0;
      UStack000000c8.m_ClipRect.m_XMin = 0.0;
      UStack000000c8._32_4_ = (void *)0x0;
      value_03.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xe8),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_03.m_YMin = (float)extraout_var_19._0_4_;
      value_03.m_Width = (float)extraout_var_19._4_4_;
      value_03.m_Height = (float)extraout_var_19._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_20._0_4_;
        value_03.m_Width = (float)extraout_var_20._4_4_;
        value_03.m_Height = (float)extraout_var_20._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_03,(void *)UStack000000c8._32_4_);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_assistsNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_assistsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_00000078);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->assistsTitleImg;
      pUVar22 = unaff_r9->m_assistsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xd8),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xc0) = UStack000000c8.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xbc) = UStack000000c8.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xb8) = UStack000000c8.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xb4) = UStack000000c8.m_Rect.m_Height;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->assistsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack000000c8,pUVar17);
      *(undefined4 *)(unaff_r11 + -0xd0) = UStack000000c8.klass;
      *(void **)(unaff_r11 + -0xcc) = UStack000000c8.monitor;
      *(void **)(unaff_r11 + -200) = UStack000000c8.m_Parent;
      *(int *)(unaff_r11 + -0xc4) = UStack000000c8.m_Id;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_000000c4 = 0;
      in_stack_000000c0 = 0;
      in_stack_000000bc = 0;
      uStack000000b8 = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(&uStack000000b8,uVar9,fVar10 - unaff_s18,uVar11);
      value_04.m_YMin = (float)extraout_var_21._0_4_;
      value_04.m_Width = (float)extraout_var_21._4_4_;
      value_04.m_Height = (float)extraout_var_21._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_22._0_4_;
        value_04.m_Width = (float)extraout_var_22._4_4_;
        value_04.m_Height = (float)extraout_var_22._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_04,uStack000000b8);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_scoreNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      if (((*(byte *)(*in_stack_00000074 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000074 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pNVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,index,(void *)*in_stack_00000070);
      unaff_r6 = NetStatisticsUIForFFA::GetTotalScore(pNVar7,(Player *)pNVar7,method_00);
      if (!bVar2) {
        iVar3 = *in_stack_00000060;
        if (((*(byte *)(iVar3 + 0xb2) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *in_stack_00000044;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= index) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        unaff_r6 = *(int *)(iVar3 + index * 4 + 0x10) + unaff_r6;
      }
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      unaff_r7 = unaff_r9->m_scoreNum;
      iVar3 = *in_stack_0000006c;
      pNVar7 = in_stack_000000a8;
      unaff_r8 = in_stack_000000b4;
      in_stack_000000ac = unaff_r9;
      in_stack_000000b0 = index;
    } while (((*(byte *)(iVar3 + 0xb2) & 1) == 0) || (*(int *)(iVar3 + 0x60) != 0));
  } while( true );
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__SetAlpha (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, float alpha, const MethodInfo* method);
// RVA 0x4528a8

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,float alpha,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Player *pPVar4;
  undefined4 uVar5;
  float fVar6;
  int val;
  NetStatisticsUIForFFA *pNVar7;
  System_String *pSVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  Player *pPVar12;
  PlayerVSStatistics *pPVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  UIControl *control;
  void *method_00;
  void *method_01;
  UIStateManager *pUVar16;
  int unaff_r5;
  UIImage *pUVar17;
  void *pvVar18;
  UserState *__this_00;
  UIClickButton *pUVar19;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  int unaff_r6;
  UIManager *pUVar20;
  UINumeric *unaff_r7;
  uint index;
  UnitUI *unaff_r8;
  undefined4 *puVar21;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *unaff_r9;
  UINumeric *pUVar22;
  int unaff_r11;
  int in_r12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_26 [12];
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined8 uVar23;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  int *in_stack_00000050;
  undefined4 *in_stack_00000054;
  int *in_stack_00000058;
  undefined4 *in_stack_0000005c;
  int *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_00000068;
  int *in_stack_0000006c;
  undefined4 *in_stack_00000070;
  int *in_stack_00000074;
  undefined4 *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 *in_stack_00000084;
  int *in_stack_00000088;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000090;
  undefined4 *in_stack_00000094;
  UnitUI *in_stack_00000098;
  uint in_stack_0000009c;
  uint in_stack_000000a4;
  NetStatisticsUIForFFA *in_stack_000000a8;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *in_stack_000000ac;
  uint in_stack_000000b0;
  UnitUI *in_stack_000000b4;
  undefined4 uStack000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  UIImage UStack000000c8;
  float in_stack_00000104;
  UIImage UStack00000108;
  undefined1 auStackY_90 [128];
  
  *(undefined1 *)(unaff_r5 + 8) = 0;
  iVar3 = ((int)&((NetStatisticsUIForFFA *)((int)(auStackY_90 + (int)unaff_r8 * 0x2000 + 0x80) * 2))
                 ->klass + in_r12 >> 0x20) + 0x25;
  pNVar7 = (NetStatisticsUIForFFA *)((int)(auStackY_90 + (int)unaff_r8 * 0x2000 + 0x80) * 2);
  do {
    func_0x00ba83b8(iVar3,method);
    do {
      pSVar8 = UIConstant::FormatNum((void *)0x0,unaff_r6,(void *)0x0);
      if (unaff_r7 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(unaff_r7,unaff_r8,3,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar7->scoreTitleImg;
      pUVar22 = unaff_r9->m_scoreNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
      *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar7->scoreTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack00000108.m_ClipRect.m_Width = 0.0;
      UStack00000108.m_ClipRect.m_YMin = 0.0;
      UStack00000108.m_ClipRect.m_XMin = 0.0;
      UStack00000108._32_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x128),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_05.m_YMin = (float)extraout_var_23._0_4_;
      value_05.m_Width = (float)extraout_var_23._4_4_;
      value_05.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_24._0_4_;
        value_05.m_Width = (float)extraout_var_24._4_4_;
        value_05.m_Height = (float)extraout_var_24._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_05,(void *)UStack00000108._32_4_);
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = pNVar7->players;
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,in_stack_000000b0,(void *)*in_stack_00000068);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar8,(void *)0x0);
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar7->cashTitleImg;
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x118),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x100) = UStack00000108.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xfc) = UStack00000108.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xf8) = UStack00000108.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xf4) = UStack00000108.m_Rect.m_Height;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar7->cashTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar17);
      *(undefined4 *)(unaff_r11 + -0x110) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x10c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x108) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x104) = UStack00000108.m_Id;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_00000104 = 0.0;
      UStack000000c8.m_TouchFingerId = 0;
      UStack000000c8.m_SpriteSet = (void *)0x0;
      UStack000000c8.m_ClipRect.m_Height = 0.0;
      value_06.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xf8),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_06.m_YMin = (float)extraout_var_25._0_4_;
      value_06.m_Width = (float)extraout_var_25._4_4_;
      value_06.m_Height = (float)extraout_var_25._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_26._0_4_;
        value_06.m_Width = (float)extraout_var_26._4_4_;
        value_06.m_Height = (float)extraout_var_26._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_06,(void *)UStack000000c8.m_ClipRect.m_Height);
      fVar10 = value_06.m_XMin;
      if (in_stack_000000a4 == 0) {
        if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
          fVar10 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
                  (in_stack_000000ac,fVar10,(void *)0x3ecccccd);
      }
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Enable((UIControl *)in_stack_000000ac,false,(void *)0x0);
      }
      (**(code **)((int)in_stack_000000ac->klass + 0x124))
                (in_stack_000000ac,*(undefined4 *)((int)in_stack_000000ac->klass + 0x128));
      NetStatisticsUIForFFA::Add(in_stack_000000a8,in_stack_000000ac,method_01);
      unaff_s18 = unaff_s16 + unaff_s18;
      index = in_stack_000000b0 + 1;
      if (in_stack_0000009c == index) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        if (bVar2) {
          pPVar12 = in_stack_000000a8->player;
          __this_00 = in_stack_000000a8->userState;
          if (pPVar12 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
          if (pPVar13 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar3 = PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
          if (__this_00 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::AddCash(__this_00,iVar3,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,true,(void *)0x0);
          pUVar17 = in_stack_000000a8->nextRoundImg;
          if (pUVar17 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar17,false,(void *)0x0);
          pUVar22 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar19,true,(void *)0x0);
          in_stack_000000a8->isRestartedGame = false;
        }
        else {
          in_stack_000000a8->isRestartedGame = true;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now((System_DateTime *)(unaff_r11 + -0x130),(void *)0x0,(void *)0x0);
          uVar9 = *(undefined4 *)(unaff_r11 + -300);
          iVar3 = *(int *)(unaff_r11 + -0x128);
          uVar11 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(in_stack_000000a8->m_time).ticks._ticks =
               *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(in_stack_000000a8->m_time).ticks._ticks + 4) = uVar9;
          (in_stack_000000a8->m_time).kind = iVar3;
          *(undefined4 *)&in_stack_000000a8->field_0x7c = uVar11;
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
          pUVar19 = in_stack_000000a8->continueBtn;
          if (pUVar19 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
          pUVar17 = in_stack_000000a8->nextRoundImg;
          if (pUVar17 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar17,true,(void *)0x0);
          pUVar22 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
        }
        pUVar19 = in_stack_000000a8->skipBtn;
        if (pUVar19 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->shadowImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        control_00 = in_stack_000000a8->navigationBar;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)control_00,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->statisticsImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->statisticsBGImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->continueBtn;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->killsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->deathsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->assistsTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->scoreTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->rankingTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->cashTitleImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar17 = in_stack_000000a8->nextRoundImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar22 = in_stack_000000a8->m_waitingTimeNum;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar22,(void *)0x0);
        pvVar18 = in_stack_000000a8->playerScore;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                  ((undefined4 *)(unaff_r11 + -0x130),pvVar18);
        puVar21 = (undefined4 *)(unaff_r11 + -0x120);
        *puVar21 = *(undefined4 *)(unaff_r11 + -0x130);
        *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -300);
        *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x128);
        *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x124);
        while (iVar3 = func_0x0097fc68(puVar21,_DAT_00e690ac), iVar3 != 0) {
          control = (UIControl *)func_0x0097fd2c(puVar21,_DAT_00e690a8);
          pUVar16 = in_stack_000000a8->stateMgr;
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar20 = pUVar16->m_UIManager;
          if (pUVar20 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar20,control,(void *)0x0);
        }
        func_0x0097fc48(unaff_r11 + -0x120,_DAT_00e690b0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->twitterImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIManager;
        pUVar19 = in_stack_000000a8->facebookImg;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)pUVar19,(void *)0x0);
        pUVar16 = in_stack_000000a8->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar20 = pUVar16->m_UIPopupManager;
        control_01 = in_stack_000000a8->msgUI;
        if (pUVar20 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar20,(UIControl *)control_01,(void *)0x0);
        pUVar17 = in_stack_000000a8->ipadImg;
        if (pUVar17 != (UIImage *)0x0) {
          pUVar16 = in_stack_000000a8->stateMgr;
          if (pUVar16 == (UIStateManager *)0x0) {
            func_0x00bbf674();
            pUVar17 = in_stack_000000a8->ipadImg;
          }
          pUVar20 = pUVar16->m_UIPopupManager;
          if (pUVar20 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar20,(UIControl *)pUVar17,(void *)0x0);
        }
        return;
      }
      uVar23 = func_0x00bcd2dc(*in_stack_00000094);
      unaff_r9 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar23;
      NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r9,(void *)((ulonglong)uVar23 >> 0x20));
      pvVar18 = in_stack_000000a8->players;
      pPVar12 = in_stack_000000a8->player;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,index,(void *)*in_stack_00000090);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_background;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = pPVar12 == pPVar4;
      if (bVar2) {
        UIImage::AddObject(pUVar17,in_stack_000000b4,9,0x24,(void *)0x0);
        in_stack_000000a8->rankId = (byte)index;
      }
      else {
        UIImage::AddObject(pUVar17,in_stack_000000b4,9,0x23,(void *)0x0);
      }
      in_stack_000000a4 = (uint)bVar2;
      iVar3 = unaff_r11 + -0x60;
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_background;
      uVar9 = func_0x00ae9118(iVar3,0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      uVar11 = func_0x00ae9298(iVar3,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar9,fVar10 - unaff_s18,uVar11);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar17,value,*(void **)(unaff_r11 + -0x130));
      pUVar17 = unaff_r9->m_ranking;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar17,in_stack_000000b4,9,in_stack_000000b0 + 0x18,(void *)0x0);
      pUVar17 = unaff_r9->m_ranking;
      uVar9 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      uVar11 = func_0x00ae9298(unaff_r11 + -0x70,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x134) = 0;
      *(undefined4 *)(unaff_r11 + -0x138) = 0;
      *(undefined4 *)(unaff_r11 + -0x13c) = 0;
      *(undefined4 *)(unaff_r11 + -0x140) = 0;
      value_00.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar9,fVar10 - unaff_s18,uVar11);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      UIImage::set_Rect(pUVar17,value_00,*(void **)(unaff_r11 + -0x140));
      pUVar17 = unaff_r9->m_flagIcon;
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_0000008c);
      if (pPVar12 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
      if (pUVar17 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::AddObject(pUVar17,in_stack_00000098,1,(uint)bVar1,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      pUVar17 = unaff_r9->m_flagIcon;
      iVar3 = *in_stack_00000088;
      if (in_stack_000000a4 == 0) {
        if (((*(ushort *)(iVar3 + 0xb1) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *in_stack_00000040;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
        pvVar18 = in_stack_000000a8->players;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_0000005c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar9 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x10);
        iVar3 = *(int *)(*(int *)(*in_stack_00000058 + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_00000054);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar11 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x14);
        iVar3 = *(int *)(*(int *)(*in_stack_00000050 + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_0000004c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        uVar5 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x18);
        *(undefined4 *)(unaff_r11 + -0x124) = 0;
        *(undefined4 *)(unaff_r11 + -0x128) = 0;
        *(undefined4 *)(unaff_r11 + -300) = 0;
        *(undefined4 *)(unaff_r11 + -0x130) = 0;
        color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar9,uVar11,uVar5);
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
        if (pUVar17 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_08._0_4_;
          color.b = (float)extraout_var_08._4_4_;
          color.a = (float)extraout_var_08._8_4_;
        }
        UIImage::SetColor(pUVar17,color,*(void **)(unaff_r11 + -0x130));
      }
      else {
        if (((*(ushort *)(iVar3 + 0xb1) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
          iVar3 = *in_stack_00000048;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x254);
        pvVar18 = in_stack_000000a8->players;
        if (pvVar18 == (void *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar18,index,(void *)*in_stack_00000064);
        if (pPVar12 == (Player *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_11._0_4_;
          value_00.m_Width = (float)extraout_var_11._4_4_;
          value_00.m_Height = (float)extraout_var_11._8_4_;
        }
        bVar1 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar3 == 0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_12._0_4_;
          value_00.m_Width = (float)extraout_var_12._4_4_;
          value_00.m_Height = (float)extraout_var_12._8_4_;
        }
        if (pUVar17 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_13._0_4_;
          value_00.m_Width = (float)extraout_var_13._4_4_;
          value_00.m_Height = (float)extraout_var_13._8_4_;
        }
        if (*(uint *)(iVar3 + 0xc) <= (uint)bVar1) {
          uVar9 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar9,0);
          value_00.m_YMin = (float)extraout_var_14._0_4_;
          value_00.m_Width = (float)extraout_var_14._4_4_;
          value_00.m_Height = (float)extraout_var_14._8_4_;
        }
        UIImage::SetColor(pUVar17,(UnityEngine_Color)value_00,
                          *(void **)(iVar3 + (uint)bVar1 * 0x10 + 0x10));
      }
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = unaff_r9->m_flagIcon;
      fVar10 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar3 = unaff_r11 + -0x60;
      fVar6 = (float)func_0x00ae9138(iVar3,0);
      func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar10 + unaff_s20,fVar6 - unaff_s18,0x41a00000
                                 );
      value_01.m_YMin = (float)extraout_var_15._0_4_;
      value_01.m_Width = (float)extraout_var_15._4_4_;
      value_01.m_Height = (float)extraout_var_15._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_16._0_4_;
        value_01.m_Width = (float)extraout_var_16._4_4_;
        value_01.m_Height = (float)extraout_var_16._8_4_;
      }
      UIImage::set_Rect(pUVar17,value_01,*(void **)(unaff_r11 + -0x130));
      pUVar22 = unaff_r9->m_killsNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_killsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_00000084);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      val = PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
      if (((*(byte *)(*in_stack_00000080 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000080 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = UIConstant::FormatNum((void *)0x0,val,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->killsTitleImg;
      pUVar22 = unaff_r9->m_killsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar10 = (float)func_0x00ae9138(iVar3,0);
      pUVar17 = in_stack_000000a8->killsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x128),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x90) = UStack00000108._32_4_;
      *(float *)(unaff_r11 + -0x8c) = UStack00000108.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x88) = UStack00000108.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000108.m_ClipRect.m_Width;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      func_0x00ae92b8(iVar3,0);
      UStack00000108.m_Rect.m_Height = 0.0;
      UStack00000108.m_Rect.m_Width = 0.0;
      UStack00000108.m_Rect.m_YMin = 0.0;
      UStack00000108.m_Rect.m_XMin = 0.0;
      value_02.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x118),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_02.m_YMin = (float)extraout_var_17._0_4_;
      value_02.m_Width = (float)extraout_var_17._4_4_;
      value_02.m_Height = (float)extraout_var_17._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_18._0_4_;
        value_02.m_Width = (float)extraout_var_18._4_4_;
        value_02.m_Height = (float)extraout_var_18._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_02,(void *)UStack00000108.m_Rect.m_XMin);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_deathNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_deathNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_0000007c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->deathsTitleImg;
      pUVar22 = unaff_r9->m_deathNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar17);
      *(undefined4 *)(unaff_r11 + -0xa0) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x9c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x98) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x94) = UStack00000108.m_Id;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->deathsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xf8),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xb0) = UStack000000c8.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xac) = UStack000000c8.m_SpriteSet;
      *(int *)(unaff_r11 + -0xa8) = UStack000000c8.m_TouchFingerId;
      *(float *)(unaff_r11 + -0xa4) = in_stack_00000104;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack000000c8.m_ClipRect.m_Width = 0.0;
      UStack000000c8.m_ClipRect.m_YMin = 0.0;
      UStack000000c8.m_ClipRect.m_XMin = 0.0;
      UStack000000c8._32_4_ = (void *)0x0;
      value_03.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xe8),uVar9,
                                  fVar10 - unaff_s18,uVar11);
      value_03.m_YMin = (float)extraout_var_19._0_4_;
      value_03.m_Width = (float)extraout_var_19._4_4_;
      value_03.m_Height = (float)extraout_var_19._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_20._0_4_;
        value_03.m_Width = (float)extraout_var_20._4_4_;
        value_03.m_Height = (float)extraout_var_20._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_03,(void *)UStack000000c8._32_4_);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_assistsNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar22 = unaff_r9->m_assistsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)*in_stack_00000078);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar13 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
      pSVar8 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar8,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = in_stack_000000a8->assistsTitleImg;
      pUVar22 = unaff_r9->m_assistsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xd8),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xc0) = UStack000000c8.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xbc) = UStack000000c8.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xb8) = UStack000000c8.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xb4) = UStack000000c8.m_Rect.m_Height;
      uVar9 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->assistsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack000000c8,pUVar17);
      *(undefined4 *)(unaff_r11 + -0xd0) = UStack000000c8.klass;
      *(void **)(unaff_r11 + -0xcc) = UStack000000c8.monitor;
      *(void **)(unaff_r11 + -200) = UStack000000c8.m_Parent;
      *(int *)(unaff_r11 + -0xc4) = UStack000000c8.m_Id;
      uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_000000c4 = 0;
      in_stack_000000c0 = 0;
      in_stack_000000bc = 0;
      uStack000000b8 = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(&uStack000000b8,uVar9,fVar10 - unaff_s18,uVar11);
      value_04.m_YMin = (float)extraout_var_21._0_4_;
      value_04.m_Width = (float)extraout_var_21._4_4_;
      value_04.m_Height = (float)extraout_var_21._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_22._0_4_;
        value_04.m_Width = (float)extraout_var_22._4_4_;
        value_04.m_Height = (float)extraout_var_22._8_4_;
      }
      UINumeric::set_Rect(pUVar22,value_04,uStack000000b8);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar22 = unaff_r9->m_scoreNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      if (((*(byte *)(*in_stack_00000074 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000074 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pNVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,index,(void *)*in_stack_00000070);
      unaff_r6 = NetStatisticsUIForFFA::GetTotalScore(pNVar7,(Player *)pNVar7,method_00);
      if (!bVar2) {
        iVar3 = *in_stack_00000060;
        if (((*(byte *)(iVar3 + 0xb2) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *in_stack_00000044;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= index) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        unaff_r6 = *(int *)(iVar3 + index * 4 + 0x10) + unaff_r6;
      }
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      unaff_r7 = unaff_r9->m_scoreNum;
      iVar3 = *in_stack_0000006c;
      pNVar7 = in_stack_000000a8;
      unaff_r8 = in_stack_000000b4;
      in_stack_000000ac = unaff_r9;
      in_stack_000000b0 = index;
    } while (((*(byte *)(iVar3 + 0xb2) & 1) == 0) ||
            (method = (void *)0x0, *(int *)(iVar3 + 0x60) != 0));
  } while( true );
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x452bb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__Draw (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x453b38

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::Draw
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  Player *pPVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Player *pPVar8;
  float fVar9;
  PlayerVSStatistics *pPVar10;
  int iVar11;
  System_String *pSVar12;
  GameApp *pGVar13;
  GameWorld *pGVar14;
  NetStatisticsUIForFFA *pNVar15;
  int iVar16;
  int iVar17;
  UIControl *control;
  void *pvVar18;
  void *method_00;
  void *method_01;
  int in_r3;
  int iVar19;
  UIStateManager *pUVar20;
  int unaff_r5;
  UIImage *pUVar21;
  UINumeric *pUVar22;
  undefined4 uVar23;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_00;
  UserState *__this_01;
  UIClickButton *pUVar24;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  int iVar25;
  UIManager *pUVar26;
  int unaff_r7;
  UnitUI *pUVar27;
  undefined4 uVar28;
  undefined4 *puVar29;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *unaff_r10;
  uint index;
  int unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_26 [12];
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined8 uVar30;
  undefined1 uStack00000040;
  undefined1 uStack00000044;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  undefined1 uStack00000060;
  undefined1 uStack00000064;
  undefined1 uStack00000068;
  undefined1 uStack0000006c;
  undefined1 uStack00000070;
  undefined1 uStack00000074;
  undefined1 uStack00000078;
  undefined1 uStack0000007c;
  undefined1 uStack00000080;
  undefined1 uStack00000084;
  undefined1 uStack00000088;
  undefined1 uStack0000008c;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack00000098;
  undefined1 uStack0000009c;
  undefined1 uStack000000a0;
  undefined1 uStack000000a4;
  undefined1 uStack000000a8;
  undefined1 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 uStack000000b4;
  undefined1 uStack000000b8;
  undefined1 uStack000000bc;
  undefined1 uStack000000c0;
  undefined1 uStack000000c4;
  undefined1 uStack000000c8;
  undefined1 uStack000000cc;
  undefined1 uStack000000d0;
  undefined1 uStack000000d4;
  undefined1 uStack000000d8;
  undefined1 uStack000000dc;
  undefined1 uStack000000e0;
  undefined1 uStack000000e4;
  undefined1 uStack000000e8;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack000000f4;
  undefined1 uStack000000f8;
  undefined1 uStack000000fc;
  undefined1 uStack00000100;
  undefined1 uStack00000104;
  undefined1 uStack00000108;
  undefined1 uStack0000010c;
  undefined1 uStack00000110;
  undefined1 uStack00000114;
  undefined1 uStack00000118;
  undefined1 uStack0000011c;
  undefined1 uStack00000120;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack00000130;
  undefined1 uStack00000134;
  undefined4 auStack_10 [2];
  
  *(char *)((int)method + 1) = (char)in_r3;
  iVar19 = (int)auStack_10 + unaff_r5;
  iVar17 = unaff_r5 * 0x1000;
  uVar28 = *(undefined4 *)(in_r3 + 4);
  do {
    *(int *)(&uStack000000a4 + iVar17) = iVar19;
    while( true ) {
      iVar19 = unaff_r11 + -0x60;
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = unaff_r10->m_background;
      uVar4 = func_0x00ae9118(iVar19,0);
      fVar5 = (float)func_0x00ae9138(iVar19,0);
      uVar6 = func_0x00ae9298(iVar19,0);
      uVar7 = func_0x00ae92b8(iVar19,0);
      *(undefined4 *)(unaff_r11 + -0x124) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x128) = uVar28;
      *(undefined4 *)(unaff_r11 + -300) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x130) = uVar28;
      auStack_10[unaff_r5 * 0x400] = uVar7;
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar4,fVar5 - unaff_s18,uVar6);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      if (pUVar21 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      pvVar18 = *(void **)(unaff_r11 + -0x130);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(unaff_r11 + -0x124);
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      UIImage::set_Rect(pUVar21,value,pvVar18);
      pUVar21 = unaff_r10->m_ranking;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      auStack_10[unaff_r5 * 0x400] = uVar28;
      UIImage::AddObject(pUVar21,pUVar27,9,unaff_r7 + 0x17,(void *)auStack_10[unaff_r5 * 0x400]);
      pUVar21 = unaff_r10->m_ranking;
      uVar4 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar5 = (float)func_0x00ae9138(iVar19,0);
      uVar6 = func_0x00ae9298(unaff_r11 + -0x70,0);
      uVar7 = func_0x00ae92b8(iVar19,0);
      *(undefined4 *)(unaff_r11 + -0x134) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x138) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x13c) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x140) = uVar28;
      auStack_10[unaff_r5 * 0x400] = uVar7;
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      value_00.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar4,fVar5 - unaff_s18,uVar6);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pUVar21 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      pvVar18 = *(void **)(unaff_r11 + -0x140);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(unaff_r11 + -0x134);
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      UIImage::set_Rect(pUVar21,value_00,pvVar18);
      pUVar21 = unaff_r10->m_flagIcon;
      pvVar18 = *(void **)(*(int *)(&uStack000000a8 + iVar17) + 0x38);
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack0000008c + iVar17));
      if (pPVar8 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar8,(void *)0x0);
      if (pUVar21 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      pUVar27 = *(UnitUI **)(&uStack00000098 + iVar17);
      auStack_10[unaff_r5 * 0x400] = uVar28;
      UIImage::AddObject(pUVar21,pUVar27,1,(uint)bVar1,(void *)auStack_10[unaff_r5 * 0x400]);
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      pUVar21 = unaff_r10->m_flagIcon;
      iVar19 = **(int **)(&uStack00000088 + iVar17);
      if (*(int *)(&uStack000000a4 + iVar17) == 0) {
        if (((*(ushort *)(iVar19 + 0xb1) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar19 = **(int **)(&uStack00000040 + iVar17);
        }
        iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x254);
        pvVar18 = *(void **)(*(int *)(&uStack000000a8 + iVar17) + 0x38);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack0000005c + iVar17));
        if (pPVar8 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar8,(void *)0x0);
        if (iVar19 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar19 + 0xc) <= (uint)bVar1) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar18 = *(void **)(*(int *)(&uStack000000a8 + iVar17) + 0x38);
        uVar4 = *(undefined4 *)(iVar19 + (uint)bVar1 * 0x10 + 0x10);
        iVar19 = *(int *)(*(int *)(**(int **)(&uStack00000058 + iVar17) + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000054 + iVar17));
        if (pPVar8 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar8,(void *)0x0);
        if (iVar19 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar19 + 0xc) <= (uint)bVar1) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pvVar18 = *(void **)(*(int *)(&uStack000000a8 + iVar17) + 0x38);
        uVar6 = *(undefined4 *)(iVar19 + (uint)bVar1 * 0x10 + 0x14);
        iVar19 = *(int *)(*(int *)(**(int **)(&uStack00000050 + iVar17) + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack0000004c + iVar17));
        if (pPVar8 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Player::GetSeatID(pPVar8,(void *)0x0);
        if (iVar19 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar19 + 0xc) <= (uint)bVar1) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        uVar7 = *(undefined4 *)(iVar19 + (uint)bVar1 * 0x10 + 0x18);
        *(undefined4 *)(unaff_r11 + -0x124) = uVar28;
        *(undefined4 *)(unaff_r11 + -0x128) = uVar28;
        *(undefined4 *)(unaff_r11 + -300) = uVar28;
        *(undefined4 *)(unaff_r11 + -0x130) = uVar28;
        auStack_10[unaff_r5 * 0x400] = 0x3ecccccd;
        auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
        color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar4,uVar6,uVar7);
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
        if (pUVar21 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_08._0_4_;
          color.b = (float)extraout_var_08._4_4_;
          color.a = (float)extraout_var_08._8_4_;
        }
        pvVar18 = *(void **)(unaff_r11 + -0x130);
        auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(unaff_r11 + -0x124);
        auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
        UIImage::SetColor(pUVar21,color,pvVar18);
        iVar25 = *(int *)(&uStack000000a8 + iVar17);
      }
      else {
        if (((*(ushort *)(iVar19 + 0xb1) & 0x100) == 0) || (*(int *)(iVar19 + 0x60) != 0)) {
          *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack000000ac + iVar17) = unaff_r10;
        }
        else {
          *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack000000ac + iVar17) = unaff_r10;
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
          iVar19 = **(int **)(&uStack00000048 + iVar17);
        }
        iVar25 = *(int *)(&uStack000000a8 + iVar17);
        iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x254);
        pvVar18 = *(void **)(iVar25 + 0x38);
        if (pvVar18 == (void *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000064 + iVar17));
        if (pPVar8 == (Player *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_11._0_4_;
          value_00.m_Width = (float)extraout_var_11._4_4_;
          value_00.m_Height = (float)extraout_var_11._8_4_;
        }
        bVar1 = Player::GetSeatID(pPVar8,(void *)0x0);
        if (iVar19 == 0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_12._0_4_;
          value_00.m_Width = (float)extraout_var_12._4_4_;
          value_00.m_Height = (float)extraout_var_12._8_4_;
        }
        if (pUVar21 == (UIImage *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_13._0_4_;
          value_00.m_Width = (float)extraout_var_13._4_4_;
          value_00.m_Height = (float)extraout_var_13._8_4_;
        }
        if (*(uint *)(iVar19 + 0xc) <= (uint)bVar1) {
          uVar4 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
          value_00.m_YMin = (float)extraout_var_14._0_4_;
          value_00.m_Width = (float)extraout_var_14._4_4_;
          value_00.m_Height = (float)extraout_var_14._8_4_;
        }
        iVar19 = iVar19 + (uint)bVar1 * 0x10;
        pvVar18 = *(void **)(iVar19 + 0x10);
        auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(iVar19 + 0x1c);
        auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
        UIImage::SetColor(pUVar21,(UnityEngine_Color)value_00,pvVar18);
        unaff_r10 = *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack000000ac + iVar17);
      }
      *(int *)(&uStack000000b0 + iVar17) = unaff_r7;
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = unaff_r10->m_flagIcon;
      fVar5 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar19 = unaff_r11 + -0x60;
      fVar9 = (float)func_0x00ae9138(iVar19,0);
      uVar4 = func_0x00ae92b8(iVar19,0);
      *(undefined4 *)(unaff_r11 + -0x124) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x128) = uVar28;
      *(undefined4 *)(unaff_r11 + -300) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x130) = uVar28;
      auStack_10[unaff_r5 * 0x400] = uVar4;
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      value_01.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar5 + unaff_s20,fVar9 - unaff_s18,0x41a00000)
      ;
      value_01.m_YMin = (float)extraout_var_15._0_4_;
      value_01.m_Width = (float)extraout_var_15._4_4_;
      value_01.m_Height = (float)extraout_var_15._8_4_;
      if (pUVar21 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_16._0_4_;
        value_01.m_Width = (float)extraout_var_16._4_4_;
        value_01.m_Height = (float)extraout_var_16._8_4_;
      }
      pvVar18 = *(void **)(unaff_r11 + -0x130);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(unaff_r11 + -0x124);
      auStack_10[unaff_r5 * 0x400 + 1] = uVar28;
      UIImage::set_Rect(pUVar21,value_01,pvVar18);
      pUVar22 = unaff_r10->m_killsNum;
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      pUVar22 = unaff_r10->m_killsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,*(int *)(&uStack000000b0 + iVar17),
                          (void *)**(undefined4 **)(&uStack00000084 + iVar17));
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = PlayerVSStatistics::get_Kills(pPVar10,(void *)0x0);
      if (((*(byte *)(**(int **)(&uStack00000080 + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack00000080 + iVar17) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      auStack_10[unaff_r5 * 0x400] = uVar28;
      UINumeric::SetNumeric(pUVar22,pUVar27,4,pSVar12,(void *)auStack_10[unaff_r5 * 0x400]);
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x48);
      pUVar22 = unaff_r10->m_killsNum;
      *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack000000ac + iVar17) = unaff_r10;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pvVar18);
      *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar28 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar5 = (float)func_0x00ae9138(iVar19,0);
      pvVar18 = *(void **)(iVar25 + 0x48);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000128 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack0000012c + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000130 + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000134 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x90) = ((UIImage *)(&uStack00000128 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x8c) = uVar4;
      *(undefined4 *)(unaff_r11 + -0x88) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x84) = uVar7;
      uVar4 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      uVar6 = func_0x00ae92b8(iVar19,0);
      *(undefined4 *)(&uStack00000124 + iVar17) = 0;
      *(undefined4 *)(&uStack00000120 + iVar17) = 0;
      *(undefined4 *)(&uStack0000011c + iVar17) = 0;
      *(undefined4 *)(&uStack00000118 + iVar17) = 0;
      auStack_10[unaff_r5 * 0x400] = uVar6;
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      value_02.m_XMin =
           (float)func_0x00ae90c0(&uStack00000118 + iVar17,uVar28,fVar5 - unaff_s18,uVar4);
      value_02.m_YMin = (float)extraout_var_17._0_4_;
      value_02.m_Width = (float)extraout_var_17._4_4_;
      value_02.m_Height = (float)extraout_var_17._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_18._0_4_;
        value_02.m_Width = (float)extraout_var_18._4_4_;
        value_02.m_Height = (float)extraout_var_18._8_4_;
      }
      pvVar18 = *(void **)(&uStack00000118 + iVar17);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(&uStack00000124 + iVar17);
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      UINumeric::set_Rect(pUVar22,value_02,pvVar18);
      iVar19 = *(int *)(&uStack000000ac + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x48);
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      iVar11 = *(int *)(&uStack000000b0 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      pUVar22 = *(UINumeric **)(iVar19 + 0x48);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,iVar11,(void *)**(undefined4 **)(&uStack0000007c + iVar17));
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = PlayerVSStatistics::get_Death(pPVar10,(void *)0x0);
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      auStack_10[unaff_r5 * 0x400] = 0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,(void *)auStack_10[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x4c);
      pUVar22 = *(UINumeric **)(iVar19 + 0x48);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000108 + iVar17),pvVar18);
      uVar28 = *(undefined4 *)(&uStack0000010c + iVar17);
      uVar4 = *(undefined4 *)(&uStack00000110 + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000114 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xa0) = ((UIImage *)(&uStack00000108 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x9c) = uVar28;
      *(undefined4 *)(unaff_r11 + -0x98) = uVar4;
      *(undefined4 *)(unaff_r11 + -0x94) = uVar6;
      uVar28 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x4c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000f8 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack000000fc + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000100 + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000104 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xb0) = ((UIImage *)(&uStack000000f8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xac) = uVar4;
      *(undefined4 *)(unaff_r11 + -0xa8) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xa4) = uVar7;
      uVar4 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      uVar6 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack000000f4 + iVar17) = 0;
      *(undefined4 *)(&uStack000000f0 + iVar17) = 0;
      *(undefined4 *)(&uStack000000ec + iVar17) = 0;
      *(undefined4 *)(&uStack000000e8 + iVar17) = 0;
      auStack_10[unaff_r5 * 0x400] = uVar6;
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      value_03.m_XMin =
           (float)func_0x00ae90c0(&uStack000000e8 + iVar17,uVar28,fVar5 - unaff_s18,uVar4);
      value_03.m_YMin = (float)extraout_var_19._0_4_;
      value_03.m_Width = (float)extraout_var_19._4_4_;
      value_03.m_Height = (float)extraout_var_19._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_20._0_4_;
        value_03.m_Width = (float)extraout_var_20._4_4_;
        value_03.m_Height = (float)extraout_var_20._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000e8 + iVar17);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(&uStack000000f4 + iVar17);
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      UINumeric::set_Rect(pUVar22,value_03,pvVar18);
      iVar19 = *(int *)(&uStack000000ac + iVar17);
      iVar11 = *(int *)(&uStack000000b0 + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x4c);
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      pUVar22 = *(UINumeric **)(iVar19 + 0x4c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,iVar11,(void *)**(undefined4 **)(&uStack00000078 + iVar17));
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = PlayerVSStatistics::get_Assist(pPVar10,(void *)0x0);
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      auStack_10[unaff_r5 * 0x400] = 0;
      UINumeric::SetNumeric(pUVar22,pUVar27,4,pSVar12,(void *)auStack_10[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x50);
      pUVar22 = *(UINumeric **)(iVar19 + 0x4c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000d8 + iVar17),pvVar18);
      uVar28 = *(undefined4 *)(&uStack000000dc + iVar17);
      uVar4 = *(undefined4 *)(&uStack000000e0 + iVar17);
      uVar6 = *(undefined4 *)(&uStack000000e4 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xc0) = ((UIImage *)(&uStack000000d8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xbc) = uVar28;
      *(undefined4 *)(unaff_r11 + -0xb8) = uVar4;
      *(undefined4 *)(unaff_r11 + -0xb4) = uVar6;
      uVar28 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x50);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000c8 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack000000cc + iVar17);
      uVar6 = *(undefined4 *)(&uStack000000d0 + iVar17);
      uVar7 = *(undefined4 *)(&uStack000000d4 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xd0) = ((UIImage *)(&uStack000000c8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xcc) = uVar4;
      *(undefined4 *)(unaff_r11 + -200) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xc4) = uVar7;
      uVar4 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      uVar6 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack000000c4 + iVar17) = 0;
      *(undefined4 *)(&uStack000000c0 + iVar17) = 0;
      *(undefined4 *)(&uStack000000bc + iVar17) = 0;
      *(undefined4 *)(&uStack000000b8 + iVar17) = 0;
      auStack_10[unaff_r5 * 0x400] = uVar6;
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      value_04.m_XMin =
           (float)func_0x00ae90c0(&uStack000000b8 + iVar17,uVar28,fVar5 - unaff_s18,uVar4);
      value_04.m_YMin = (float)extraout_var_21._0_4_;
      value_04.m_Width = (float)extraout_var_21._4_4_;
      value_04.m_Height = (float)extraout_var_21._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_22._0_4_;
        value_04.m_Width = (float)extraout_var_22._4_4_;
        value_04.m_Height = (float)extraout_var_22._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000b8 + iVar17);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(&uStack000000c4 + iVar17);
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      UINumeric::set_Rect(pUVar22,value_04,pvVar18);
      iVar19 = *(int *)(&uStack000000ac + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x50);
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      index = *(uint *)(&uStack000000b0 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      if (((*(byte *)(**(int **)(&uStack00000074 + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack00000074 + iVar17) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      if (pGVar14 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameWorld::get_Exit(pGVar14,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pNVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,index,(void *)**(undefined4 **)(&uStack00000070 + iVar17));
      iVar11 = NetStatisticsUIForFFA::GetTotalScore(pNVar15,(Player *)pNVar15,method_00);
      if (!bVar2) {
        iVar16 = **(int **)(&uStack00000060 + iVar17);
        if (((*(byte *)(iVar16 + 0xb2) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar16 = **(int **)(&uStack00000044 + iVar17);
        }
        iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) <= index) {
          uVar28 = func_0x00bc04b4();
          func_0x00bbf534(uVar28,0);
        }
        iVar11 = *(int *)(iVar16 + index * 4 + 0x10) + iVar11;
      }
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x50);
      if (((*(byte *)(**(int **)(&uStack0000006c + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack0000006c + iVar17) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      auStack_10[unaff_r5 * 0x400] = 0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,(void *)auStack_10[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x54);
      pUVar22 = *(UINumeric **)(iVar19 + 0x50);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pvVar18);
      *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
      *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
      uVar28 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x54);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pvVar18);
      *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar4 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      uVar6 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack00000134 + iVar17) = 0;
      *(undefined4 *)(&uStack00000130 + iVar17) = 0;
      *(undefined4 *)(&uStack0000012c + iVar17) = 0;
      *(undefined4 *)(&uStack00000128 + iVar17) = 0;
      auStack_10[unaff_r5 * 0x400] = uVar6;
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      value_05.m_XMin =
           (float)func_0x00ae90c0(&uStack00000128 + iVar17,uVar28,fVar5 - unaff_s18,uVar4);
      value_05.m_YMin = (float)extraout_var_23._0_4_;
      value_05.m_Width = (float)extraout_var_23._4_4_;
      value_05.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_24._0_4_;
        value_05.m_Width = (float)extraout_var_24._4_4_;
        value_05.m_Height = (float)extraout_var_24._8_4_;
      }
      pvVar18 = *(void **)(&uStack00000128 + iVar17);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(&uStack00000134 + iVar17);
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      UINumeric::set_Rect(pUVar22,value_05,pvVar18);
      iVar19 = *(int *)(&uStack000000ac + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x58);
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      uVar28 = 0;
      pUVar22 = *(UINumeric **)(iVar19 + 0x58);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,*(int *)(&uStack000000b0 + iVar17),
                          (void *)**(undefined4 **)(&uStack00000068 + iVar17));
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = PlayerVSStatistics::get_CashReward(pPVar10,(void *)0x0);
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      auStack_10[unaff_r5 * 0x400] = 0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,(void *)auStack_10[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x5c);
      *(undefined4 *)(&uStack000000a0 + iVar17) = *(undefined4 *)(iVar19 + 0x58);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000118 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack0000011c + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000120 + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000124 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x100) = ((UIImage *)(&uStack00000118 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xfc) = uVar4;
      *(undefined4 *)(unaff_r11 + -0xf8) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xf4) = uVar7;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x5c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000108 + iVar17),pvVar18);
      uVar6 = *(undefined4 *)(&uStack0000010c + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000110 + iVar17);
      uVar23 = *(undefined4 *)(&uStack00000114 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x110) = ((UIImage *)(&uStack00000108 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x10c) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x108) = uVar7;
      *(undefined4 *)(unaff_r11 + -0x104) = uVar23;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      uVar7 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack00000104 + iVar17) = 0;
      *(undefined4 *)(&uStack00000100 + iVar17) = 0;
      *(undefined4 *)(&uStack000000fc + iVar17) = 0;
      *(undefined4 *)(&uStack000000f8 + iVar17) = 0;
      auStack_10[unaff_r5 * 0x400] = uVar7;
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      value_06.m_XMin =
           (float)func_0x00ae90c0(&uStack000000f8 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_06.m_YMin = (float)extraout_var_25._0_4_;
      value_06.m_Width = (float)extraout_var_25._4_4_;
      value_06.m_Height = (float)extraout_var_25._8_4_;
      pUVar22 = *(UINumeric **)(&uStack000000a0 + iVar17);
      iVar19 = *(int *)(&uStack000000b0 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_26._0_4_;
        value_06.m_Width = (float)extraout_var_26._4_4_;
        value_06.m_Height = (float)extraout_var_26._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000f8 + iVar17);
      auStack_10[unaff_r5 * 0x400] = *(undefined4 *)(&uStack00000104 + iVar17);
      auStack_10[unaff_r5 * 0x400 + 1] = 0;
      UINumeric::set_Rect(pUVar22,value_06,pvVar18);
      fVar5 = value_06.m_XMin;
      pNVar15 = *(NetStatisticsUIForFFA **)(&uStack000000a8 + iVar17);
      __this_00 = *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack000000ac + iVar17);
      if (*(int *)(&uStack000000a4 + iVar17) == 0) {
        if (__this_00 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
          fVar5 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha(__this_00,fVar5,(void *)0x3ecccccd);
      }
      if (__this_00 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
      }
      (**(code **)((int)__this_00->klass + 0x124))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
      NetStatisticsUIForFFA::Add(pNVar15,__this_00,method_01);
      unaff_s18 = unaff_s16 + unaff_s18;
      unaff_r7 = iVar19 + 1;
      if (*(int *)(&uStack0000009c + iVar17) == unaff_r7) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
        if (pGVar14 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameWorld::get_Exit(pGVar14,(void *)0x0);
        if (bVar2) {
          pPVar8 = pNVar15->player;
          __this_01 = pNVar15->userState;
          if (pPVar8 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
          if (pPVar10 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = PlayerVSStatistics::get_CashReward(pPVar10,(void *)0x0);
          if (__this_01 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::AddCash(__this_01,iVar17,(void *)0x0);
          pUVar24 = pNVar15->continueBtn;
          if (pUVar24 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar24,true,(void *)0x0);
          pUVar21 = pNVar15->nextRoundImg;
          if (pUVar21 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar21,false,(void *)0x0);
          pUVar22 = pNVar15->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
          pUVar24 = pNVar15->continueBtn;
          if (pUVar24 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar24,true,(void *)0x0);
          pNVar15->isRestartedGame = false;
        }
        else {
          pNVar15->isRestartedGame = true;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now((System_DateTime *)(unaff_r11 + -0x130),(void *)0x0,(void *)0x0);
          uVar28 = *(undefined4 *)(unaff_r11 + -300);
          iVar17 = *(int *)(unaff_r11 + -0x128);
          uVar4 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(pNVar15->m_time).ticks._ticks = *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(pNVar15->m_time).ticks._ticks + 4) = uVar28;
          (pNVar15->m_time).kind = iVar17;
          *(undefined4 *)&pNVar15->field_0x7c = uVar4;
          pUVar24 = pNVar15->continueBtn;
          if (pUVar24 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar24,false,(void *)0x0);
          pUVar24 = pNVar15->continueBtn;
          if (pUVar24 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
          pUVar21 = pNVar15->nextRoundImg;
          if (pUVar21 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar21,true,(void *)0x0);
          pUVar22 = pNVar15->m_waitingTimeNum;
          if (pUVar22 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
        }
        pUVar24 = pNVar15->skipBtn;
        if (pUVar24 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->shadowImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        control_00 = pNVar15->navigationBar;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)control_00,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->statisticsImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->statisticsBGImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar24 = pNVar15->continueBtn;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar24,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->killsTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->deathsTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->assistsTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->scoreTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->rankingTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->cashTitleImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar21 = pNVar15->nextRoundImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar22 = pNVar15->m_waitingTimeNum;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar22,(void *)0x0);
        pvVar18 = pNVar15->playerScore;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                  ((undefined4 *)(unaff_r11 + -0x130),pvVar18);
        puVar29 = (undefined4 *)(unaff_r11 + -0x120);
        *puVar29 = *(undefined4 *)(unaff_r11 + -0x130);
        *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -300);
        *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x128);
        *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x124);
        while (iVar17 = func_0x0097fc68(puVar29,_DAT_00e690ac), iVar17 != 0) {
          control = (UIControl *)func_0x0097fd2c(puVar29,_DAT_00e690a8);
          pUVar20 = pNVar15->stateMgr;
          if (pUVar20 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar26 = pUVar20->m_UIManager;
          if (pUVar26 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar26,control,(void *)0x0);
        }
        func_0x0097fc48(unaff_r11 + -0x120,_DAT_00e690b0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar24 = pNVar15->twitterImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar24,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIManager;
        pUVar24 = pNVar15->facebookImg;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)pUVar24,(void *)0x0);
        pUVar20 = pNVar15->stateMgr;
        if (pUVar20 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar26 = pUVar20->m_UIPopupManager;
        control_01 = pNVar15->msgUI;
        if (pUVar26 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar26,(UIControl *)control_01,(void *)0x0);
        pUVar21 = pNVar15->ipadImg;
        if (pUVar21 != (UIImage *)0x0) {
          pUVar20 = pNVar15->stateMgr;
          if (pUVar20 == (UIStateManager *)0x0) {
            func_0x00bbf674();
            pUVar21 = pNVar15->ipadImg;
          }
          pUVar26 = pUVar20->m_UIPopupManager;
          if (pUVar26 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar26,(UIControl *)pUVar21,(void *)0x0);
        }
        return;
      }
      uVar30 = func_0x00bcd2dc(**(undefined4 **)(&uStack00000094 + iVar17));
      unaff_r10 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar30;
      NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r10,(void *)((ulonglong)uVar30 >> 0x20));
      pvVar18 = pNVar15->players;
      pPVar8 = pNVar15->player;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000090 + iVar17));
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = unaff_r10->m_background;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      if (pPVar8 == pPVar3) break;
      pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
      auStack_10[unaff_r5 * 0x400] = 0;
      *(undefined4 *)(&uStack000000a4 + iVar17) = 0;
      UIImage::AddObject(pUVar21,pUVar27,9,0x23,(void *)auStack_10[unaff_r5 * 0x400]);
    }
    pUVar27 = *(UnitUI **)(&uStack000000b4 + iVar17);
    auStack_10[unaff_r5 * 0x400] = 0;
    UIImage::AddObject(pUVar21,pUVar27,9,0x24,(void *)auStack_10[unaff_r5 * 0x400]);
    iVar19 = 1;
    pNVar15->rankId = (byte)unaff_r7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__Destory (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x453c68

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::Destory
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  Player *pPVar4;
  Player *pPVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  PlayerVSStatistics *pPVar11;
  int iVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  NetStatisticsUIForFFA *pl;
  UIControl *control;
  void *method_00;
  void *method_01;
  int iVar16;
  UIStateManager *pUVar17;
  void *pvVar18;
  UINumeric *pUVar19;
  UserState *__this_00;
  UIClickButton *pUVar20;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *unaff_r6;
  UIManager *pUVar21;
  void *unaff_r8;
  undefined4 *puVar22;
  UIImage *unaff_r9;
  uint unaff_r10;
  UIImage *pUVar23;
  int unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_26 [12];
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  undefined8 uVar24;
  uint *in_stack_00000040;
  int *in_stack_00000044;
  uint *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  int *in_stack_00000050;
  undefined4 *in_stack_00000054;
  int *in_stack_00000058;
  undefined4 *in_stack_0000005c;
  int *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_00000068;
  int *in_stack_0000006c;
  undefined4 *in_stack_00000070;
  int *in_stack_00000074;
  undefined4 *in_stack_00000078;
  undefined4 *in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 *in_stack_00000084;
  uint *in_stack_00000088;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000090;
  undefined4 *in_stack_00000094;
  UnitUI *in_stack_00000098;
  uint in_stack_0000009c;
  uint in_stack_000000a4;
  NetStatisticsUIForFFA *in_stack_000000a8;
  UnitUI *in_stack_000000b4;
  undefined4 uStack000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  UIImage UStack000000c8;
  float in_stack_00000104;
  UIImage UStack00000108;
  
  uVar3 = (uint)__this >> 8;
  do {
    if ((((uint)method & 0xffff) != 0) && (*(int *)(uVar3 + 0x60) == 0)) {
      func_0x00ba83b8();
      uVar3 = *in_stack_00000040;
    }
    iVar16 = *(int *)(*(int *)(uVar3 + 0x50) + 0x254);
    pvVar18 = in_stack_000000a8->players;
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar18,unaff_r10,(void *)*in_stack_0000005c);
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar16 + 0xc) <= (uint)bVar1) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar18 = in_stack_000000a8->players;
    uVar6 = *(undefined4 *)(iVar16 + (uint)bVar1 * 0x10 + 0x10);
    iVar16 = *(int *)(*(int *)(*in_stack_00000058 + 0x50) + 0x254);
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar18,unaff_r10,(void *)*in_stack_00000054);
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar16 + 0xc) <= (uint)bVar1) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pvVar18 = in_stack_000000a8->players;
    uVar7 = *(undefined4 *)(iVar16 + (uint)bVar1 * 0x10 + 0x14);
    iVar16 = *(int *)(*(int *)(*in_stack_00000050 + 0x50) + 0x254);
    if (pvVar18 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar18,unaff_r10,(void *)*in_stack_0000004c);
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar16 + 0xc) <= (uint)bVar1) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    uVar8 = *(undefined4 *)(iVar16 + (uint)bVar1 * 0x10 + 0x18);
    *(void **)(unaff_r11 + -0x124) = unaff_r8;
    *(void **)(unaff_r11 + -0x128) = unaff_r8;
    *(void **)(unaff_r11 + -300) = unaff_r8;
    *(void **)(unaff_r11 + -0x130) = unaff_r8;
    color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar6,uVar7,uVar8,0x3ecccccd,unaff_r8);
    color.g = (float)extraout_var_07._0_4_;
    color.b = (float)extraout_var_07._4_4_;
    color.a = (float)extraout_var_07._8_4_;
    if (unaff_r9 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_08._0_4_;
      color.b = (float)extraout_var_08._4_4_;
      color.a = (float)extraout_var_08._8_4_;
    }
    UIImage::SetColor(unaff_r9,color,*(void **)(unaff_r11 + -0x130));
    uVar3 = unaff_r10;
    while( true ) {
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = unaff_r6->m_flagIcon;
      fVar9 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar16 = unaff_r11 + -0x60;
      fVar10 = (float)func_0x00ae9138(iVar16,0);
      uVar6 = func_0x00ae92b8(iVar16,0);
      *(void **)(unaff_r11 + -0x124) = unaff_r8;
      *(void **)(unaff_r11 + -0x128) = unaff_r8;
      *(void **)(unaff_r11 + -300) = unaff_r8;
      *(void **)(unaff_r11 + -0x130) = unaff_r8;
      value_01.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar9 + unaff_s20,fVar10 - unaff_s18,0x41a00000
                                  ,uVar6,unaff_r8);
      value_01.m_YMin = (float)extraout_var_15._0_4_;
      value_01.m_Width = (float)extraout_var_15._4_4_;
      value_01.m_Height = (float)extraout_var_15._8_4_;
      if (pUVar23 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_16._0_4_;
        value_01.m_Width = (float)extraout_var_16._4_4_;
        value_01.m_Height = (float)extraout_var_16._8_4_;
      }
      UIImage::set_Rect(pUVar23,value_01,*(void **)(unaff_r11 + -0x130));
      pUVar19 = unaff_r6->m_killsNum;
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar19,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar19 = unaff_r6->m_killsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,uVar3,(void *)*in_stack_00000084);
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar11 = Player::get_VSStatistics(pPVar5,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar12 = PlayerVSStatistics::get_Kills(pPVar11,(void *)0x0);
      if (((*(byte *)(*in_stack_00000080 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000080 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar12,(void *)0x0);
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar19,in_stack_000000b4,4,pSVar13,unaff_r8);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = in_stack_000000a8->killsTitleImg;
      pUVar19 = unaff_r6->m_killsNum;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar23);
      *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar9 = (float)func_0x00ae9138(iVar16,0);
      pUVar23 = in_stack_000000a8->killsTitleImg;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x128),pUVar23);
      *(undefined4 *)(unaff_r11 + -0x90) = UStack00000108._32_4_;
      *(float *)(unaff_r11 + -0x8c) = UStack00000108.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x88) = UStack00000108.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000108.m_ClipRect.m_Width;
      uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      uVar8 = func_0x00ae92b8(iVar16,0);
      UStack00000108.m_Rect.m_Height = 0.0;
      UStack00000108.m_Rect.m_Width = 0.0;
      UStack00000108.m_Rect.m_YMin = 0.0;
      UStack00000108.m_Rect.m_XMin = 0.0;
      value_02.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x118),uVar6,
                                  fVar9 - unaff_s18,uVar7,uVar8,0);
      value_02.m_YMin = (float)extraout_var_17._0_4_;
      value_02.m_Width = (float)extraout_var_17._4_4_;
      value_02.m_Height = (float)extraout_var_17._8_4_;
      if (pUVar19 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_18._0_4_;
        value_02.m_Width = (float)extraout_var_18._4_4_;
        value_02.m_Height = (float)extraout_var_18._8_4_;
      }
      UINumeric::set_Rect(pUVar19,value_02,(void *)UStack00000108.m_Rect.m_XMin);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = unaff_r6->m_deathNum;
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar19,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar19 = unaff_r6->m_deathNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,uVar3,(void *)*in_stack_0000007c);
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar11 = Player::get_VSStatistics(pPVar5,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = PlayerVSStatistics::get_Death(pPVar11,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar16,(void *)0x0);
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar19,in_stack_000000b4,3,pSVar13,(void *)0x0);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = in_stack_000000a8->deathsTitleImg;
      pUVar19 = unaff_r6->m_deathNum;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar23);
      *(undefined4 *)(unaff_r11 + -0xa0) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x9c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x98) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x94) = UStack00000108.m_Id;
      uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar23 = in_stack_000000a8->deathsTitleImg;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xf8),pUVar23);
      *(undefined4 *)(unaff_r11 + -0xb0) = UStack000000c8.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xac) = UStack000000c8.m_SpriteSet;
      *(int *)(unaff_r11 + -0xa8) = UStack000000c8.m_TouchFingerId;
      *(float *)(unaff_r11 + -0xa4) = in_stack_00000104;
      uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      uVar8 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack000000c8.m_ClipRect.m_Width = 0.0;
      UStack000000c8.m_ClipRect.m_YMin = 0.0;
      UStack000000c8.m_ClipRect.m_XMin = 0.0;
      UStack000000c8._32_4_ = (void *)0x0;
      value_03.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xe8),uVar6,
                                  fVar9 - unaff_s18,uVar7,uVar8,0);
      value_03.m_YMin = (float)extraout_var_19._0_4_;
      value_03.m_Width = (float)extraout_var_19._4_4_;
      value_03.m_Height = (float)extraout_var_19._8_4_;
      if (pUVar19 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_20._0_4_;
        value_03.m_Width = (float)extraout_var_20._4_4_;
        value_03.m_Height = (float)extraout_var_20._8_4_;
      }
      UINumeric::set_Rect(pUVar19,value_03,(void *)UStack000000c8._32_4_);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = unaff_r6->m_assistsNum;
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar19,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      pUVar19 = unaff_r6->m_assistsNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,uVar3,(void *)*in_stack_00000078);
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar11 = Player::get_VSStatistics(pPVar5,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = PlayerVSStatistics::get_Assist(pPVar11,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar16,(void *)0x0);
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar19,in_stack_000000b4,4,pSVar13,(void *)0x0);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = in_stack_000000a8->assistsTitleImg;
      pUVar19 = unaff_r6->m_assistsNum;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xd8),pUVar23);
      *(undefined4 *)(unaff_r11 + -0xc0) = UStack000000c8.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xbc) = UStack000000c8.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xb8) = UStack000000c8.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xb4) = UStack000000c8.m_Rect.m_Height;
      uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar23 = in_stack_000000a8->assistsTitleImg;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack000000c8,pUVar23);
      *(undefined4 *)(unaff_r11 + -0xd0) = UStack000000c8.klass;
      *(void **)(unaff_r11 + -0xcc) = UStack000000c8.monitor;
      *(void **)(unaff_r11 + -200) = UStack000000c8.m_Parent;
      *(int *)(unaff_r11 + -0xc4) = UStack000000c8.m_Id;
      uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      uVar8 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_000000c4 = 0;
      in_stack_000000c0 = 0;
      in_stack_000000bc = 0;
      uStack000000b8 = (void *)0x0;
      value_04.m_XMin =
           (float)func_0x00ae90c0(&uStack000000b8,uVar6,fVar9 - unaff_s18,uVar7,uVar8,0);
      value_04.m_YMin = (float)extraout_var_21._0_4_;
      value_04.m_Width = (float)extraout_var_21._4_4_;
      value_04.m_Height = (float)extraout_var_21._8_4_;
      if (pUVar19 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_22._0_4_;
        value_04.m_Width = (float)extraout_var_22._4_4_;
        value_04.m_Height = (float)extraout_var_22._8_4_;
      }
      UINumeric::set_Rect(pUVar19,value_04,uStack000000b8);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = unaff_r6->m_scoreNum;
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar19,1,(void *)0x0);
      if (((*(byte *)(*in_stack_00000074 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000074 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pl = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar18,uVar3,(void *)*in_stack_00000070);
      iVar16 = NetStatisticsUIForFFA::GetTotalScore(pl,(Player *)pl,method_00);
      if (!bVar2) {
        iVar12 = *in_stack_00000060;
        if (((*(byte *)(iVar12 + 0xb2) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar12 = *in_stack_00000044;
        }
        iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 4);
        if (iVar12 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar3) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        iVar16 = *(int *)(iVar12 + uVar3 * 4 + 0x10) + iVar16;
      }
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = unaff_r6->m_scoreNum;
      if (((*(byte *)(*in_stack_0000006c + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_0000006c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar16,(void *)0x0);
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar19,in_stack_000000b4,3,pSVar13,(void *)0x0);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = in_stack_000000a8->scoreTitleImg;
      pUVar19 = unaff_r6->m_scoreNum;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pUVar23);
      *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
      *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
      uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar23 = in_stack_000000a8->scoreTitleImg;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar23);
      *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      uVar8 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack00000108.m_ClipRect.m_Width = 0.0;
      UStack00000108.m_ClipRect.m_YMin = 0.0;
      UStack00000108.m_ClipRect.m_XMin = 0.0;
      UStack00000108._32_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x128),uVar6,
                                  fVar9 - unaff_s18,uVar7,uVar8,0);
      value_05.m_YMin = (float)extraout_var_23._0_4_;
      value_05.m_Width = (float)extraout_var_23._4_4_;
      value_05.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar19 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_24._0_4_;
        value_05.m_Width = (float)extraout_var_24._4_4_;
        value_05.m_Height = (float)extraout_var_24._8_4_;
      }
      UINumeric::set_Rect(pUVar19,value_05,(void *)UStack00000108._32_4_);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = unaff_r6->m_cashNum;
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar19,1,(void *)0x0);
      pvVar18 = in_stack_000000a8->players;
      unaff_r8 = (void *)0x0;
      pUVar19 = unaff_r6->m_cashNum;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,uVar3,(void *)*in_stack_00000068);
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar11 = Player::get_VSStatistics(pPVar5,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = PlayerVSStatistics::get_CashReward(pPVar11,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar16,(void *)0x0);
      if (pUVar19 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar19,in_stack_000000b4,3,pSVar13,(void *)0x0);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = in_stack_000000a8->cashTitleImg;
      pUVar19 = unaff_r6->m_cashNum;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x118),pUVar23);
      *(undefined4 *)(unaff_r11 + -0x100) = UStack00000108.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xfc) = UStack00000108.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xf8) = UStack00000108.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xf4) = UStack00000108.m_Rect.m_Height;
      uVar6 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar23 = in_stack_000000a8->cashTitleImg;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar23);
      *(undefined4 *)(unaff_r11 + -0x110) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x10c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x108) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x104) = UStack00000108.m_Id;
      uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      uVar8 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_00000104 = 0.0;
      UStack000000c8.m_TouchFingerId = 0;
      UStack000000c8.m_SpriteSet = (void *)0x0;
      UStack000000c8.m_ClipRect.m_Height = 0.0;
      value_06.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xf8),uVar6,
                                  fVar9 - unaff_s18,uVar7,uVar8,0);
      value_06.m_YMin = (float)extraout_var_25._0_4_;
      value_06.m_Width = (float)extraout_var_25._4_4_;
      value_06.m_Height = (float)extraout_var_25._8_4_;
      if (pUVar19 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_26._0_4_;
        value_06.m_Width = (float)extraout_var_26._4_4_;
        value_06.m_Height = (float)extraout_var_26._8_4_;
      }
      UINumeric::set_Rect(pUVar19,value_06,(void *)UStack000000c8.m_ClipRect.m_Height);
      fVar9 = value_06.m_XMin;
      if (in_stack_000000a4 == 0) {
        if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
          fVar9 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha(unaff_r6,fVar9,(void *)0x3ecccccd);
      }
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Enable((UIControl *)unaff_r6,false,(void *)0x0);
      }
      (**(code **)((int)unaff_r6->klass + 0x124))
                (unaff_r6,*(undefined4 *)((int)unaff_r6->klass + 0x128));
      NetStatisticsUIForFFA::Add(in_stack_000000a8,unaff_r6,method_01);
      unaff_s18 = unaff_s16 + unaff_s18;
      unaff_r10 = uVar3 + 1;
      if (in_stack_0000009c == unaff_r10) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        if (bVar2) {
          pPVar5 = in_stack_000000a8->player;
          __this_00 = in_stack_000000a8->userState;
          if (pPVar5 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pPVar11 = Player::get_VSStatistics(pPVar5,(void *)0x0);
          if (pPVar11 == (PlayerVSStatistics *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = PlayerVSStatistics::get_CashReward(pPVar11,(void *)0x0);
          if (__this_00 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::AddCash(__this_00,iVar16,(void *)0x0);
          pUVar20 = in_stack_000000a8->continueBtn;
          if (pUVar20 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
          pUVar23 = in_stack_000000a8->nextRoundImg;
          if (pUVar23 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar23,false,(void *)0x0);
          pUVar19 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar19 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
          pUVar20 = in_stack_000000a8->continueBtn;
          if (pUVar20 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar20,true,(void *)0x0);
          in_stack_000000a8->isRestartedGame = false;
        }
        else {
          in_stack_000000a8->isRestartedGame = true;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now((System_DateTime *)(unaff_r11 + -0x130),(void *)0x0,(void *)0x0);
          uVar6 = *(undefined4 *)(unaff_r11 + -300);
          iVar16 = *(int *)(unaff_r11 + -0x128);
          uVar7 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(in_stack_000000a8->m_time).ticks._ticks =
               *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(in_stack_000000a8->m_time).ticks._ticks + 4) = uVar6;
          (in_stack_000000a8->m_time).kind = iVar16;
          *(undefined4 *)&in_stack_000000a8->field_0x7c = uVar7;
          pUVar20 = in_stack_000000a8->continueBtn;
          if (pUVar20 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Enable((UIControl *)pUVar20,false,(void *)0x0);
          pUVar20 = in_stack_000000a8->continueBtn;
          if (pUVar20 == (UIClickButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
          pUVar23 = in_stack_000000a8->nextRoundImg;
          if (pUVar23 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar23,true,(void *)0x0);
          pUVar19 = in_stack_000000a8->m_waitingTimeNum;
          if (pUVar19 == (UINumeric *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar19,true,(void *)0x0);
        }
        pUVar20 = in_stack_000000a8->skipBtn;
        if (pUVar20 == (UIClickButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->shadowImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        control_00 = in_stack_000000a8->navigationBar;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)control_00,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->statisticsImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->statisticsBGImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar20 = in_stack_000000a8->continueBtn;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar20,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->killsTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->deathsTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->assistsTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->scoreTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->rankingTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->cashTitleImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar23 = in_stack_000000a8->nextRoundImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar19 = in_stack_000000a8->m_waitingTimeNum;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar19,(void *)0x0);
        pvVar18 = in_stack_000000a8->playerScore;
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                  ((undefined4 *)(unaff_r11 + -0x130),pvVar18);
        puVar22 = (undefined4 *)(unaff_r11 + -0x120);
        *puVar22 = *(undefined4 *)(unaff_r11 + -0x130);
        *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -300);
        *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x128);
        *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x124);
        while (iVar16 = func_0x0097fc68(puVar22,_DAT_00e690ac), iVar16 != 0) {
          control = (UIControl *)func_0x0097fd2c(puVar22,_DAT_00e690a8);
          pUVar17 = in_stack_000000a8->stateMgr;
          if (pUVar17 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar21 = pUVar17->m_UIManager;
          if (pUVar21 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar21,control,(void *)0x0);
        }
        func_0x0097fc48(unaff_r11 + -0x120,_DAT_00e690b0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar20 = in_stack_000000a8->twitterImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar20,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIManager;
        pUVar20 = in_stack_000000a8->facebookImg;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)pUVar20,(void *)0x0);
        pUVar17 = in_stack_000000a8->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar17->m_UIPopupManager;
        control_01 = in_stack_000000a8->msgUI;
        if (pUVar21 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar21,(UIControl *)control_01,(void *)0x0);
        pUVar23 = in_stack_000000a8->ipadImg;
        if (pUVar23 != (UIImage *)0x0) {
          pUVar17 = in_stack_000000a8->stateMgr;
          if (pUVar17 == (UIStateManager *)0x0) {
            func_0x00bbf674();
            pUVar23 = in_stack_000000a8->ipadImg;
          }
          pUVar21 = pUVar17->m_UIPopupManager;
          if (pUVar21 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          UIManager::Add(pUVar21,(UIControl *)pUVar23,(void *)0x0);
        }
        return;
      }
      uVar24 = func_0x00bcd2dc(*in_stack_00000094);
      unaff_r6 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar24;
      NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r6,(void *)((ulonglong)uVar24 >> 0x20));
      pvVar18 = in_stack_000000a8->players;
      pPVar5 = in_stack_000000a8->player;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r10,(void *)*in_stack_00000090);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = unaff_r6->m_background;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = pPVar5 == pPVar4;
      if (bVar2) {
        UIImage::AddObject(pUVar23,in_stack_000000b4,9,0x24,(void *)0x0);
        in_stack_000000a8->rankId = (byte)unaff_r10;
      }
      else {
        UIImage::AddObject(pUVar23,in_stack_000000b4,9,0x23,(void *)0x0);
      }
      in_stack_000000a4 = (uint)bVar2;
      iVar16 = unaff_r11 + -0x60;
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar23 = unaff_r6->m_background;
      uVar6 = func_0x00ae9118(iVar16,0);
      fVar9 = (float)func_0x00ae9138(iVar16,0);
      uVar7 = func_0x00ae9298(iVar16,0);
      uVar8 = func_0x00ae92b8(iVar16,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar6,fVar9 - unaff_s18,uVar7,uVar8,0
                                           );
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pUVar23 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar23,value,*(void **)(unaff_r11 + -0x130));
      pUVar23 = unaff_r6->m_ranking;
      if (pUVar23 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar23,in_stack_000000b4,9,uVar3 + 0x18,(void *)0x0);
      pUVar23 = unaff_r6->m_ranking;
      uVar6 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar9 = (float)func_0x00ae9138(iVar16,0);
      uVar7 = func_0x00ae9298(unaff_r11 + -0x70,0);
      uVar8 = func_0x00ae92b8(iVar16,0);
      *(undefined4 *)(unaff_r11 + -0x134) = 0;
      *(undefined4 *)(unaff_r11 + -0x138) = 0;
      *(undefined4 *)(unaff_r11 + -0x13c) = 0;
      *(undefined4 *)(unaff_r11 + -0x140) = 0;
      value_00.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar6,fVar9 - unaff_s18,uVar7,uVar8,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pUVar23 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      UIImage::set_Rect(pUVar23,value_00,*(void **)(unaff_r11 + -0x140));
      pUVar23 = unaff_r6->m_flagIcon;
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r10,(void *)*in_stack_0000008c);
      if (pPVar5 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
      if (pUVar23 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::AddObject(pUVar23,in_stack_00000098,1,(uint)bVar1,(void *)0x0);
      if (unaff_r6 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      unaff_r9 = unaff_r6->m_flagIcon;
      uVar3 = *in_stack_00000088;
      method = (void *)(*(ushort *)(uVar3 + 0xb1) & 0x100);
      if (in_stack_000000a4 == 0) break;
      if (((*(ushort *)(uVar3 + 0xb1) & 0x100) != 0) && (*(int *)(uVar3 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00ba83b8();
        value_00.m_YMin = (float)extraout_var_09._0_4_;
        value_00.m_Width = (float)extraout_var_09._4_4_;
        value_00.m_Height = (float)extraout_var_09._8_4_;
        uVar3 = *in_stack_00000048;
      }
      iVar16 = *(int *)(*(int *)(uVar3 + 0x50) + 0x254);
      pvVar18 = in_stack_000000a8->players;
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_10._0_4_;
        value_00.m_Width = (float)extraout_var_10._4_4_;
        value_00.m_Height = (float)extraout_var_10._8_4_;
      }
      pPVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r10,(void *)*in_stack_00000064);
      if (pPVar5 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_11._0_4_;
        value_00.m_Width = (float)extraout_var_11._4_4_;
        value_00.m_Height = (float)extraout_var_11._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
      if (iVar16 == 0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_12._0_4_;
        value_00.m_Width = (float)extraout_var_12._4_4_;
        value_00.m_Height = (float)extraout_var_12._8_4_;
      }
      if (unaff_r9 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_13._0_4_;
        value_00.m_Width = (float)extraout_var_13._4_4_;
        value_00.m_Height = (float)extraout_var_13._8_4_;
      }
      if (*(uint *)(iVar16 + 0xc) <= (uint)bVar1) {
        uVar6 = func_0x00bc04b4();
        value_00.m_XMin = (float)func_0x00bbf534(uVar6,0);
        value_00.m_YMin = (float)extraout_var_14._0_4_;
        value_00.m_Width = (float)extraout_var_14._4_4_;
        value_00.m_Height = (float)extraout_var_14._8_4_;
      }
      UIImage::SetColor(unaff_r9,(UnityEngine_Color)value_00,
                        *(void **)(iVar16 + (uint)bVar1 * 0x10 + 0x10));
      uVar3 = unaff_r10;
    }
  } while( true );
}



