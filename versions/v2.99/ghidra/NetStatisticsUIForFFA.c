// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForFFA___ctor (NetStatisticsUIForFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x453d60

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_ctor
               (NetStatisticsUIForFFA *__this,UIStateManager *stateMgr,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Player *pPVar4;
  float fVar5;
  int val;
  NetStatisticsUIForFFA *pNVar6;
  System_String *pSVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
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
  
  iVar3 = ((int)__this >> 0x20) + 0x25;
  pNVar6 = (NetStatisticsUIForFFA *)0xe50b0068;
  do {
    func_0x00ba83b8(iVar3,stateMgr);
    do {
      pSVar7 = UIConstant::FormatNum((void *)0x0,unaff_r6,(void *)0x0);
      if (unaff_r7 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(unaff_r7,unaff_r8,3,pSVar7,(void *)0x0);
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar6->scoreTitleImg;
      pUVar22 = unaff_r9->m_scoreNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
      *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
      uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar6->scoreTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar10 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      uVar11 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack00000108.m_ClipRect.m_Width = 0.0;
      UStack00000108.m_ClipRect.m_YMin = 0.0;
      UStack00000108.m_ClipRect.m_XMin = 0.0;
      UStack00000108._32_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x128),uVar8,
                                  fVar9 - unaff_s18,uVar10,uVar11,0);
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
      pvVar18 = pNVar6->players;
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
      pSVar7 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar7,(void *)0x0);
      if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = pNVar6->cashTitleImg;
      pUVar22 = in_stack_000000ac->m_cashNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x118),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x100) = UStack00000108.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xfc) = UStack00000108.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xf8) = UStack00000108.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xf4) = UStack00000108.m_Rect.m_Height;
      uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = pNVar6->cashTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack00000108,pUVar17);
      *(undefined4 *)(unaff_r11 + -0x110) = UStack00000108.klass;
      *(void **)(unaff_r11 + -0x10c) = UStack00000108.monitor;
      *(void **)(unaff_r11 + -0x108) = UStack00000108.m_Parent;
      *(int *)(unaff_r11 + -0x104) = UStack00000108.m_Id;
      uVar10 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      uVar11 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_00000104 = 0.0;
      UStack000000c8.m_TouchFingerId = 0;
      UStack000000c8.m_SpriteSet = (void *)0x0;
      UStack000000c8.m_ClipRect.m_Height = 0.0;
      value_06.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xf8),uVar8,
                                  fVar9 - unaff_s18,uVar10,uVar11,0);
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
      fVar9 = value_06.m_XMin;
      if (in_stack_000000a4 == 0) {
        if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
          fVar9 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
                  (in_stack_000000ac,fVar9,(void *)0x3ecccccd);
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
      Add(in_stack_000000a8,in_stack_000000ac,method_01);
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
          uVar8 = *(undefined4 *)(unaff_r11 + -300);
          iVar3 = *(int *)(unaff_r11 + -0x128);
          uVar10 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(in_stack_000000a8->m_time).ticks._ticks =
               *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(in_stack_000000a8->m_time).ticks._ticks + 4) = uVar8;
          (in_stack_000000a8->m_time).kind = iVar3;
          *(undefined4 *)&in_stack_000000a8->field_0x7c = uVar10;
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
      uVar8 = func_0x00ae9118(iVar3,0);
      fVar9 = (float)func_0x00ae9138(iVar3,0);
      uVar10 = func_0x00ae9298(iVar3,0);
      uVar11 = func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar8,fVar9 - unaff_s18,uVar10,uVar11
                                            ,0);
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
      uVar8 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar9 = (float)func_0x00ae9138(iVar3,0);
      uVar10 = func_0x00ae9298(unaff_r11 + -0x70,0);
      uVar11 = func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x134) = 0;
      *(undefined4 *)(unaff_r11 + -0x138) = 0;
      *(undefined4 *)(unaff_r11 + -0x13c) = 0;
      *(undefined4 *)(unaff_r11 + -0x140) = 0;
      value_00.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar8,fVar9 - unaff_s18,uVar10,uVar11,0);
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
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar8 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x10);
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
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        pvVar18 = in_stack_000000a8->players;
        uVar10 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x14);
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
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        uVar11 = *(undefined4 *)(iVar3 + (uint)bVar1 * 0x10 + 0x18);
        *(undefined4 *)(unaff_r11 + -0x124) = 0;
        *(undefined4 *)(unaff_r11 + -0x128) = 0;
        *(undefined4 *)(unaff_r11 + -300) = 0;
        *(undefined4 *)(unaff_r11 + -0x130) = 0;
        color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar8,uVar10,uVar11,0x3ecccccd,0);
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
          uVar8 = func_0x00bc04b4();
          value_00.m_XMin = (float)func_0x00bbf534(uVar8,0);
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
      fVar9 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar3 = unaff_r11 + -0x60;
      fVar5 = (float)func_0x00ae9138(iVar3,0);
      uVar8 = func_0x00ae92b8(iVar3,0);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar9 + unaff_s20,fVar5 - unaff_s18,0x41a00000,
                                  uVar8,0);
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
      pSVar7 = UIConstant::FormatNum((void *)0x0,val,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar7,(void *)0x0);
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
      uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar9 = (float)func_0x00ae9138(iVar3,0);
      pUVar17 = in_stack_000000a8->killsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x128),pUVar17);
      *(undefined4 *)(unaff_r11 + -0x90) = UStack00000108._32_4_;
      *(float *)(unaff_r11 + -0x8c) = UStack00000108.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x88) = UStack00000108.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000108.m_ClipRect.m_Width;
      uVar10 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      uVar11 = func_0x00ae92b8(iVar3,0);
      UStack00000108.m_Rect.m_Height = 0.0;
      UStack00000108.m_Rect.m_Width = 0.0;
      UStack00000108.m_Rect.m_YMin = 0.0;
      UStack00000108.m_Rect.m_XMin = 0.0;
      value_02.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x118),uVar8,
                                  fVar9 - unaff_s18,uVar10,uVar11,0);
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
      pSVar7 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar7,(void *)0x0);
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
      uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->deathsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xf8),pUVar17);
      *(undefined4 *)(unaff_r11 + -0xb0) = UStack000000c8.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xac) = UStack000000c8.m_SpriteSet;
      *(int *)(unaff_r11 + -0xa8) = UStack000000c8.m_TouchFingerId;
      *(float *)(unaff_r11 + -0xa4) = in_stack_00000104;
      uVar10 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      uVar11 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      UStack000000c8.m_ClipRect.m_Width = 0.0;
      UStack000000c8.m_ClipRect.m_YMin = 0.0;
      UStack000000c8.m_ClipRect.m_XMin = 0.0;
      UStack000000c8._32_4_ = (void *)0x0;
      value_03.m_XMin =
           (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xe8),uVar8,
                                  fVar9 - unaff_s18,uVar10,uVar11,0);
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
      pSVar7 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar7,(void *)0x0);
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
      uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar9 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pUVar17 = in_stack_000000a8->assistsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect(&UStack000000c8,pUVar17);
      *(undefined4 *)(unaff_r11 + -0xd0) = UStack000000c8.klass;
      *(void **)(unaff_r11 + -0xcc) = UStack000000c8.monitor;
      *(void **)(unaff_r11 + -200) = UStack000000c8.m_Parent;
      *(int *)(unaff_r11 + -0xc4) = UStack000000c8.m_Id;
      uVar10 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      uVar11 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      in_stack_000000c4 = 0;
      in_stack_000000c0 = 0;
      in_stack_000000bc = 0;
      uStack000000b8 = (void *)0x0;
      value_04.m_XMin =
           (float)func_0x00ae90c0(&uStack000000b8,uVar8,fVar9 - unaff_s18,uVar10,uVar11,0);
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
      pNVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,index,(void *)*in_stack_00000070);
      unaff_r6 = GetTotalScore(pNVar6,(Player *)pNVar6,method_00);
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
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        unaff_r6 = *(int *)(iVar3 + index * 4 + 0x10) + unaff_r6;
      }
      if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      unaff_r7 = unaff_r9->m_scoreNum;
      iVar3 = *in_stack_0000006c;
      pNVar6 = in_stack_000000a8;
      unaff_r8 = in_stack_000000b4;
      in_stack_000000ac = unaff_r9;
      in_stack_000000b0 = index;
    } while (((*(byte *)(iVar3 + 0xb2) & 1) == 0) ||
            (stateMgr = (UIStateManager *)0x0, *(int *)(iVar3 + 0x60) != 0));
  } while( true );
}



// void NetStatisticsUIForFFA__Init (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x453e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Init(NetStatisticsUIForFFA *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForFFA__Close (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x453e20

/* WARNING: Instruction at (ram,0x004651d0) overlaps instruction at (ram,0x004651ce)
    */
/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Close(NetStatisticsUIForFFA *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  Player *pPVar4;
  float fVar5;
  NetStatisticsUIForFFA *pl;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  Player *pPVar13;
  PlayerVSStatistics *pPVar14;
  GameApp *pGVar15;
  GameWorld *pGVar16;
  UIControl *control;
  void *method_00;
  void *method_01;
  NetStatisticsUIForFFA *unaff_r4;
  UIStateManager *pUVar17;
  void *unaff_r5;
  UIImage *pUVar18;
  void *pvVar19;
  UserState *__this_00;
  UIClickButton *pUVar20;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  UIManager *pUVar21;
  uint unaff_r7;
  UINumeric *pUVar22;
  UnitUI *unaff_r8;
  undefined4 *puVar23;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *unaff_r9;
  uint unaff_r10;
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
  
  uVar3 = 0xe5d00021;
  while( true ) {
    if (unaff_r5 == (void *)0x0) {
      func_0x00bbf674(uVar3);
    }
    pl = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                   (unaff_r5,unaff_r10,(void *)*in_stack_00000070);
    iVar6 = GetTotalScore(pl,(Player *)pl,method_00);
    if (unaff_r7 == 0) {
      iVar7 = *in_stack_00000060;
      if (((*(byte *)(iVar7 + 0xb2) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar7 = *in_stack_00000044;
      }
      iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
      if (iVar7 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar7 + 0xc) <= unaff_r10) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      iVar6 = *(int *)(iVar7 + unaff_r10 * 4 + 0x10) + iVar6;
    }
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar22 = unaff_r9->m_scoreNum;
    if (((*(byte *)(*in_stack_0000006c + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_0000006c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar22,unaff_r8,3,pSVar9,(void *)0x0);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = unaff_r4->scoreTitleImg;
    pUVar22 = unaff_r9->m_scoreNum;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(unaff_r11 + -0x130),pUVar18);
    *(undefined4 *)(unaff_r11 + -0xe0) = ((UIImage *)(unaff_r11 + -0x130))->klass;
    *(undefined4 *)(unaff_r11 + -0xdc) = *(undefined4 *)(unaff_r11 + -300);
    *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(unaff_r11 + -0x128);
    *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(unaff_r11 + -0x124);
    uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
    fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
    pUVar18 = unaff_r4->scoreTitleImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar18);
    *(undefined4 *)(unaff_r11 + -0xf0) = ((UIImage *)(unaff_r11 + -0x140))->klass;
    *(undefined4 *)(unaff_r11 + -0xec) = *(undefined4 *)(unaff_r11 + -0x13c);
    *(undefined4 *)(unaff_r11 + -0xe8) = *(undefined4 *)(unaff_r11 + -0x138);
    *(undefined4 *)(unaff_r11 + -0xe4) = *(undefined4 *)(unaff_r11 + -0x134);
    uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
    uVar12 = func_0x00ae92b8(unaff_r11 + -0x60,0);
    UStack00000108.m_ClipRect.m_Width = 0.0;
    UStack00000108.m_ClipRect.m_YMin = 0.0;
    UStack00000108.m_ClipRect.m_XMin = 0.0;
    UStack00000108._32_4_ = (void *)0x0;
    value_05.m_XMin =
         (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x128),uVar8,
                                fVar10 - unaff_s18,uVar11,uVar12,0);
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
    pvVar19 = unaff_r4->players;
    pUVar22 = in_stack_000000ac->m_cashNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar19,in_stack_000000b0,(void *)*in_stack_00000068);
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar14 = Player::get_VSStatistics(pPVar13,(void *)0x0);
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
    pSVar9 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar9,(void *)0x0);
    if (in_stack_000000ac == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = unaff_r4->cashTitleImg;
    pUVar22 = in_stack_000000ac->m_cashNum;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x118),pUVar18);
    *(undefined4 *)(unaff_r11 + -0x100) = UStack00000108.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0xfc) = UStack00000108.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0xf8) = UStack00000108.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0xf4) = UStack00000108.m_Rect.m_Height;
    uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
    fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
    pUVar18 = unaff_r4->cashTitleImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect(&UStack00000108,pUVar18);
    *(undefined4 *)(unaff_r11 + -0x110) = UStack00000108.klass;
    *(void **)(unaff_r11 + -0x10c) = UStack00000108.monitor;
    *(void **)(unaff_r11 + -0x108) = UStack00000108.m_Parent;
    *(int *)(unaff_r11 + -0x104) = UStack00000108.m_Id;
    uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
    uVar12 = func_0x00ae92b8(unaff_r11 + -0x60,0);
    in_stack_00000104 = 0.0;
    UStack000000c8.m_TouchFingerId = 0;
    UStack000000c8.m_SpriteSet = (void *)0x0;
    UStack000000c8.m_ClipRect.m_Height = 0.0;
    value_06.m_XMin =
         (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xf8),uVar8,
                                fVar10 - unaff_s18,uVar11,uVar12,0);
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
      NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha(in_stack_000000ac,fVar10,(void *)0x3ecccccd)
      ;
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
    Add(in_stack_000000a8,in_stack_000000ac,method_01);
    unaff_s18 = unaff_s16 + unaff_s18;
    unaff_r10 = in_stack_000000b0 + 1;
    if (in_stack_0000009c == unaff_r10) break;
    uVar24 = func_0x00bcd2dc(*in_stack_00000094);
    unaff_r9 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar24;
    NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r9,(void *)((ulonglong)uVar24 >> 0x20));
    pvVar19 = in_stack_000000a8->players;
    pPVar13 = in_stack_000000a8->player;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar19,unaff_r10,(void *)*in_stack_00000090);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = unaff_r9->m_background;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = pPVar13 == pPVar4;
    if (bVar2) {
      UIImage::AddObject(pUVar18,in_stack_000000b4,9,0x24,(void *)0x0);
      in_stack_000000a8->rankId = (byte)unaff_r10;
    }
    else {
      UIImage::AddObject(pUVar18,in_stack_000000b4,9,0x23,(void *)0x0);
    }
    in_stack_000000a4 = (uint)bVar2;
    iVar6 = unaff_r11 + -0x60;
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = unaff_r9->m_background;
    uVar8 = func_0x00ae9118(iVar6,0);
    fVar10 = (float)func_0x00ae9138(iVar6,0);
    uVar11 = func_0x00ae9298(iVar6,0);
    uVar12 = func_0x00ae92b8(iVar6,0);
    *(undefined4 *)(unaff_r11 + -0x124) = 0;
    *(undefined4 *)(unaff_r11 + -0x128) = 0;
    *(undefined4 *)(unaff_r11 + -300) = 0;
    *(undefined4 *)(unaff_r11 + -0x130) = 0;
    value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar8,fVar10 - unaff_s18,uVar11,uVar12,
                                          0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar18 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar18,value,*(void **)(unaff_r11 + -0x130));
    pUVar18 = unaff_r9->m_ranking;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar18,in_stack_000000b4,9,in_stack_000000b0 + 0x18,(void *)0x0);
    pUVar18 = unaff_r9->m_ranking;
    uVar8 = func_0x00ae9118(unaff_r11 + -0x70,0);
    fVar10 = (float)func_0x00ae9138(iVar6,0);
    uVar11 = func_0x00ae9298(unaff_r11 + -0x70,0);
    uVar12 = func_0x00ae92b8(iVar6,0);
    *(undefined4 *)(unaff_r11 + -0x134) = 0;
    *(undefined4 *)(unaff_r11 + -0x138) = 0;
    *(undefined4 *)(unaff_r11 + -0x13c) = 0;
    *(undefined4 *)(unaff_r11 + -0x140) = 0;
    value_00.m_XMin =
         (float)func_0x00ae90c0(unaff_r11 + -0x140,uVar8,fVar10 - unaff_s18,uVar11,uVar12,0);
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
    if (pUVar18 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar18,value_00,*(void **)(unaff_r11 + -0x140));
    pUVar18 = unaff_r9->m_flagIcon;
    pvVar19 = in_stack_000000a8->players;
    if (pvVar19 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
    }
    pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar19,unaff_r10,(void *)*in_stack_0000008c);
    if (pPVar13 == (Player *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_04._0_4_;
      value_00.m_Width = (float)extraout_var_04._4_4_;
      value_00.m_Height = (float)extraout_var_04._8_4_;
    }
    bVar1 = Player::GetSeatID(pPVar13,(void *)0x0);
    if (pUVar18 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
    }
    UIImage::AddObject(pUVar18,in_stack_00000098,1,(uint)bVar1,(void *)0x0);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_06._0_4_;
      value_00.m_Width = (float)extraout_var_06._4_4_;
      value_00.m_Height = (float)extraout_var_06._8_4_;
    }
    pUVar18 = unaff_r9->m_flagIcon;
    iVar6 = *in_stack_00000088;
    if (in_stack_000000a4 == 0) {
      if (((*(ushort *)(iVar6 + 0xb1) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar6 = *in_stack_00000040;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
      pvVar19 = in_stack_000000a8->players;
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar19,unaff_r10,(void *)*in_stack_0000005c);
      if (pPVar13 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::GetSeatID(pPVar13,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= (uint)bVar1) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      pvVar19 = in_stack_000000a8->players;
      uVar8 = *(undefined4 *)(iVar6 + (uint)bVar1 * 0x10 + 0x10);
      iVar6 = *(int *)(*(int *)(*in_stack_00000058 + 0x50) + 0x254);
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar19,unaff_r10,(void *)*in_stack_00000054);
      if (pPVar13 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::GetSeatID(pPVar13,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= (uint)bVar1) {
        uVar11 = func_0x00bc04b4();
        func_0x00bbf534(uVar11,0);
      }
      pvVar19 = in_stack_000000a8->players;
      uVar11 = *(undefined4 *)(iVar6 + (uint)bVar1 * 0x10 + 0x14);
      iVar6 = *(int *)(*(int *)(*in_stack_00000050 + 0x50) + 0x254);
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar19,unaff_r10,(void *)*in_stack_0000004c);
      if (pPVar13 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Player::GetSeatID(pPVar13,(void *)0x0);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= (uint)bVar1) {
        uVar12 = func_0x00bc04b4();
        func_0x00bbf534(uVar12,0);
      }
      uVar12 = *(undefined4 *)(iVar6 + (uint)bVar1 * 0x10 + 0x18);
      *(undefined4 *)(unaff_r11 + -0x124) = 0;
      *(undefined4 *)(unaff_r11 + -0x128) = 0;
      *(undefined4 *)(unaff_r11 + -300) = 0;
      *(undefined4 *)(unaff_r11 + -0x130) = 0;
      color.r = (float)func_0x0091c4f0(unaff_r11 + -0x130,uVar8,uVar11,uVar12,0x3ecccccd,0);
      color.g = (float)extraout_var_07._0_4_;
      color.b = (float)extraout_var_07._4_4_;
      color.a = (float)extraout_var_07._8_4_;
      if (pUVar18 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_08._0_4_;
        color.b = (float)extraout_var_08._4_4_;
        color.a = (float)extraout_var_08._8_4_;
      }
      UIImage::SetColor(pUVar18,color,*(void **)(unaff_r11 + -0x130));
    }
    else {
      if (((*(ushort *)(iVar6 + 0xb1) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00ba83b8();
        value_00.m_YMin = (float)extraout_var_09._0_4_;
        value_00.m_Width = (float)extraout_var_09._4_4_;
        value_00.m_Height = (float)extraout_var_09._8_4_;
        iVar6 = *in_stack_00000048;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
      pvVar19 = in_stack_000000a8->players;
      if (pvVar19 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_10._0_4_;
        value_00.m_Width = (float)extraout_var_10._4_4_;
        value_00.m_Height = (float)extraout_var_10._8_4_;
      }
      pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar19,unaff_r10,(void *)*in_stack_00000064);
      if (pPVar13 == (Player *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_11._0_4_;
        value_00.m_Width = (float)extraout_var_11._4_4_;
        value_00.m_Height = (float)extraout_var_11._8_4_;
      }
      bVar1 = Player::GetSeatID(pPVar13,(void *)0x0);
      if (iVar6 == 0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_12._0_4_;
        value_00.m_Width = (float)extraout_var_12._4_4_;
        value_00.m_Height = (float)extraout_var_12._8_4_;
      }
      if (pUVar18 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_13._0_4_;
        value_00.m_Width = (float)extraout_var_13._4_4_;
        value_00.m_Height = (float)extraout_var_13._8_4_;
      }
      if (*(uint *)(iVar6 + 0xc) <= (uint)bVar1) {
        uVar8 = func_0x00bc04b4();
        value_00.m_XMin = (float)func_0x00bbf534(uVar8,0);
        value_00.m_YMin = (float)extraout_var_14._0_4_;
        value_00.m_Width = (float)extraout_var_14._4_4_;
        value_00.m_Height = (float)extraout_var_14._8_4_;
      }
      UIImage::SetColor(pUVar18,(UnityEngine_Color)value_00,
                        *(void **)(iVar6 + (uint)bVar1 * 0x10 + 0x10));
    }
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = unaff_r9->m_flagIcon;
    fVar10 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
    iVar6 = unaff_r11 + -0x60;
    fVar5 = (float)func_0x00ae9138(iVar6,0);
    uVar8 = func_0x00ae92b8(iVar6,0);
    *(undefined4 *)(unaff_r11 + -0x124) = 0;
    *(undefined4 *)(unaff_r11 + -0x128) = 0;
    *(undefined4 *)(unaff_r11 + -300) = 0;
    *(undefined4 *)(unaff_r11 + -0x130) = 0;
    value_01.m_XMin =
         (float)func_0x00ae90c0(unaff_r11 + -0x130,fVar10 + unaff_s20,fVar5 - unaff_s18,0x41a00000,
                                uVar8,0);
    value_01.m_YMin = (float)extraout_var_15._0_4_;
    value_01.m_Width = (float)extraout_var_15._4_4_;
    value_01.m_Height = (float)extraout_var_15._8_4_;
    if (pUVar18 == (UIImage *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_16._0_4_;
      value_01.m_Width = (float)extraout_var_16._4_4_;
      value_01.m_Height = (float)extraout_var_16._8_4_;
    }
    UIImage::set_Rect(pUVar18,value_01,*(void **)(unaff_r11 + -0x130));
    pUVar22 = unaff_r9->m_killsNum;
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
    pvVar19 = in_stack_000000a8->players;
    pUVar22 = unaff_r9->m_killsNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar19,unaff_r10,(void *)*in_stack_00000084);
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar14 = Player::get_VSStatistics(pPVar13,(void *)0x0);
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
    if (((*(byte *)(*in_stack_00000080 + 0xb2) & 1) != 0) &&
       (*(int *)(*in_stack_00000080 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = UIConstant::FormatNum((void *)0x0,iVar7,(void *)0x0);
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar9,(void *)0x0);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = in_stack_000000a8->killsTitleImg;
    pUVar22 = unaff_r9->m_killsNum;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pUVar18);
    *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
    *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
    *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
    *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
    uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
    fVar10 = (float)func_0x00ae9138(iVar6,0);
    pUVar18 = in_stack_000000a8->killsTitleImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0x128),pUVar18);
    *(undefined4 *)(unaff_r11 + -0x90) = UStack00000108._32_4_;
    *(float *)(unaff_r11 + -0x8c) = UStack00000108.m_ClipRect.m_XMin;
    *(float *)(unaff_r11 + -0x88) = UStack00000108.m_ClipRect.m_YMin;
    *(float *)(unaff_r11 + -0x84) = UStack00000108.m_ClipRect.m_Width;
    uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
    uVar12 = func_0x00ae92b8(iVar6,0);
    UStack00000108.m_Rect.m_Height = 0.0;
    UStack00000108.m_Rect.m_Width = 0.0;
    UStack00000108.m_Rect.m_YMin = 0.0;
    UStack00000108.m_Rect.m_XMin = 0.0;
    value_02.m_XMin =
         (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0x118),uVar8,
                                fVar10 - unaff_s18,uVar11,uVar12,0);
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
    pvVar19 = in_stack_000000a8->players;
    pUVar22 = unaff_r9->m_deathNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar19,unaff_r10,(void *)*in_stack_0000007c);
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar14 = Player::get_VSStatistics(pPVar13,(void *)0x0);
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
    pSVar9 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar22,in_stack_000000b4,3,pSVar9,(void *)0x0);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = in_stack_000000a8->deathsTitleImg;
    pUVar22 = unaff_r9->m_deathNum;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect(&UStack00000108,pUVar18);
    *(undefined4 *)(unaff_r11 + -0xa0) = UStack00000108.klass;
    *(void **)(unaff_r11 + -0x9c) = UStack00000108.monitor;
    *(void **)(unaff_r11 + -0x98) = UStack00000108.m_Parent;
    *(int *)(unaff_r11 + -0x94) = UStack00000108.m_Id;
    uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
    fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
    pUVar18 = in_stack_000000a8->deathsTitleImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xf8),pUVar18);
    *(undefined4 *)(unaff_r11 + -0xb0) = UStack000000c8.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xac) = UStack000000c8.m_SpriteSet;
    *(int *)(unaff_r11 + -0xa8) = UStack000000c8.m_TouchFingerId;
    *(float *)(unaff_r11 + -0xa4) = in_stack_00000104;
    uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
    uVar12 = func_0x00ae92b8(unaff_r11 + -0x60,0);
    UStack000000c8.m_ClipRect.m_Width = 0.0;
    UStack000000c8.m_ClipRect.m_YMin = 0.0;
    UStack000000c8.m_ClipRect.m_XMin = 0.0;
    UStack000000c8._32_4_ = (void *)0x0;
    value_03.m_XMin =
         (float)func_0x00ae90c0((undefined4 *)((int)register0x00000054 + 0xe8),uVar8,
                                fVar10 - unaff_s18,uVar11,uVar12,0);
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
    pvVar19 = in_stack_000000a8->players;
    pUVar22 = unaff_r9->m_assistsNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar19,unaff_r10,(void *)*in_stack_00000078);
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar14 = Player::get_VSStatistics(pPVar13,(void *)0x0);
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
    pSVar9 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar22,in_stack_000000b4,4,pSVar9,(void *)0x0);
    if (unaff_r9 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = in_stack_000000a8->assistsTitleImg;
    pUVar22 = unaff_r9->m_assistsNum;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)((int)register0x00000054 + 0xd8),pUVar18);
    *(undefined4 *)(unaff_r11 + -0xc0) = UStack000000c8.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0xbc) = UStack000000c8.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0xb8) = UStack000000c8.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0xb4) = UStack000000c8.m_Rect.m_Height;
    uVar8 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
    fVar10 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
    pUVar18 = in_stack_000000a8->assistsTitleImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect(&UStack000000c8,pUVar18);
    *(undefined4 *)(unaff_r11 + -0xd0) = UStack000000c8.klass;
    *(void **)(unaff_r11 + -0xcc) = UStack000000c8.monitor;
    *(void **)(unaff_r11 + -200) = UStack000000c8.m_Parent;
    *(int *)(unaff_r11 + -0xc4) = UStack000000c8.m_Id;
    uVar11 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
    uVar12 = func_0x00ae92b8(unaff_r11 + -0x60,0);
    in_stack_000000c4 = 0;
    in_stack_000000c0 = 0;
    in_stack_000000bc = 0;
    uStack000000b8 = (void *)0x0;
    value_04.m_XMin =
         (float)func_0x00ae90c0(&uStack000000b8,uVar8,fVar10 - unaff_s18,uVar11,uVar12,0);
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
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
    if (pGVar16 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameWorld::get_Exit(pGVar16,(void *)0x0);
    uVar3 = (uint)bVar2;
    unaff_r5 = in_stack_000000a8->players;
    unaff_r4 = in_stack_000000a8;
    unaff_r7 = uVar3;
    unaff_r8 = in_stack_000000b4;
    in_stack_000000ac = unaff_r9;
    in_stack_000000b0 = unaff_r10;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar16 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  if (pGVar16 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameWorld::get_Exit(pGVar16,(void *)0x0);
  if (bVar2) {
    pPVar13 = in_stack_000000a8->player;
    __this_00 = in_stack_000000a8->userState;
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar14 = Player::get_VSStatistics(pPVar13,(void *)0x0);
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::AddCash(__this_00,iVar6,(void *)0x0);
    pUVar20 = in_stack_000000a8->continueBtn;
    if (pUVar20 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
    pUVar18 = in_stack_000000a8->nextRoundImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
    pUVar22 = in_stack_000000a8->m_waitingTimeNum;
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
    pUVar20 = in_stack_000000a8->continueBtn;
    if (pUVar20 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar20,true,(void *)0x0);
    in_stack_000000a8->isRestartedGame = false;
  }
  else {
    in_stack_000000a8->isRestartedGame = true;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)(unaff_r11 + -0x130),(void *)0x0,(void *)0x0);
    uVar8 = *(undefined4 *)(unaff_r11 + -300);
    iVar6 = *(int *)(unaff_r11 + -0x128);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x124);
    *(undefined4 *)&(in_stack_000000a8->m_time).ticks._ticks = *(undefined4 *)(unaff_r11 + -0x130);
    *(undefined4 *)((int)&(in_stack_000000a8->m_time).ticks._ticks + 4) = uVar8;
    (in_stack_000000a8->m_time).kind = iVar6;
    *(undefined4 *)&in_stack_000000a8->field_0x7c = uVar11;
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
    pUVar18 = in_stack_000000a8->nextRoundImg;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar18,true,(void *)0x0);
    pUVar22 = in_stack_000000a8->m_waitingTimeNum;
    if (pUVar22 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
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
  pUVar18 = in_stack_000000a8->shadowImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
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
  pUVar18 = in_stack_000000a8->statisticsImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->statisticsBGImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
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
  pUVar18 = in_stack_000000a8->killsTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->deathsTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->assistsTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->scoreTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->rankingTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->cashTitleImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar18 = in_stack_000000a8->nextRoundImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  pUVar17 = in_stack_000000a8->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar17->m_UIManager;
  pUVar22 = in_stack_000000a8->m_waitingTimeNum;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar22,(void *)0x0);
  pvVar19 = in_stack_000000a8->playerScore;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x130),pvVar19);
  puVar23 = (undefined4 *)(unaff_r11 + -0x120);
  *puVar23 = *(undefined4 *)(unaff_r11 + -0x130);
  *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -300);
  *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x128);
  *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x124);
  while (iVar6 = func_0x0097fc68(puVar23,_DAT_00e690ac), iVar6 != 0) {
    control = (UIControl *)func_0x0097fd2c(puVar23,_DAT_00e690a8);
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
  pUVar18 = in_stack_000000a8->ipadImg;
  if (pUVar18 != (UIImage *)0x0) {
    pUVar17 = in_stack_000000a8->stateMgr;
    if (pUVar17 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar18 = in_stack_000000a8->ipadImg;
    }
    pUVar21 = pUVar17->m_UIPopupManager;
    if (pUVar21 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar21,(UIControl *)pUVar18,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForFFA__Create (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x453ec4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Create(NetStatisticsUIForFFA *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined1 unaff_r4;
  
  *(undefined1 *)(in_r2 + 1) = unaff_r4;
  *(int *)(in_r3 * 4) = in_r3 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForFFA__Sort (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x4562f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Sort(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  undefined1 extraout_r0;
  int unaff_r4;
  UIImage *pUVar1;
  UINumeric *pUVar2;
  int unaff_r11;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_12 [12];
  undefined1 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined1 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined1 auStack_14 [4];
  
  pUVar1 = *(UIImage **)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r11 + -0x1c) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x20) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x24) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x28) = 0xe59f011c;
  color.r = (float)func_0x0091c4f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  UIImage::SetColor(pUVar1,color,*(void **)(unaff_r11 + -0x28));
  pUVar1 = *(UIImage **)(unaff_r4 + 0x54);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x30) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x34) = 0xe59f011c;
  *(undefined4 *)(unaff_r11 + -0x38) = 0xe59f011c;
  color_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x38,0x3f800000,0x3f800000,0x3f800000);
  color_00.g = (float)extraout_var_01._0_4_;
  color_00.b = (float)extraout_var_01._4_4_;
  color_00.a = (float)extraout_var_01._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_02._0_4_;
    color_00.b = (float)extraout_var_02._4_4_;
    color_00.a = (float)extraout_var_02._8_4_;
  }
  UIImage::SetColor(pUVar1,color_00,*(void **)(unaff_r11 + -0x38));
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x44);
  uStack0000003c = 0;
  uStack00000038 = 0;
  uStack00000034 = 0;
  _uStack00000030 = (void *)0x0;
  color_01.r = (float)func_0x0091c4f0(&uStack00000030,0x3f800000,0x3f800000,0x3f800000);
  color_01.g = (float)extraout_var_03._0_4_;
  color_01.b = (float)extraout_var_03._4_4_;
  color_01.a = (float)extraout_var_03._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_04._0_4_;
    color_01.b = (float)extraout_var_04._4_4_;
    color_01.a = (float)extraout_var_04._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_01,_uStack00000030);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x48);
  uStack0000002c = 0;
  uStack00000028 = 0;
  uStack00000024 = 0;
  _uStack00000020 = (void *)0x0;
  color_02.r = (float)func_0x0091c4f0(&uStack00000020,0x3f800000,0x3f800000,0x3f800000);
  color_02.g = (float)extraout_var_05._0_4_;
  color_02.b = (float)extraout_var_05._4_4_;
  color_02.a = (float)extraout_var_05._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_06._0_4_;
    color_02.b = (float)extraout_var_06._4_4_;
    color_02.a = (float)extraout_var_06._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_02,_uStack00000020);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x4c);
  uStack0000001c = 0;
  uStack00000018 = 0;
  uStack00000014 = 0;
  _uStack00000010 = (void *)0x0;
  color_03.r = (float)func_0x0091c4f0(&uStack00000010,0x3f800000,0x3f800000,0x3f800000);
  color_03.g = (float)extraout_var_07._0_4_;
  color_03.b = (float)extraout_var_07._4_4_;
  color_03.a = (float)extraout_var_07._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_08._0_4_;
    color_03.b = (float)extraout_var_08._4_4_;
    color_03.a = (float)extraout_var_08._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_03,_uStack00000010);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x50);
  uStack0000000c = 0;
  uStack00000008 = 0;
  uStack00000004 = 0;
  _uStack00000000 = (void *)0x0;
  color_04.r = (float)func_0x0091c4f0(&uStack00000000,0x3f800000,0x3f800000,0x3f800000);
  color_04.g = (float)extraout_var_09._0_4_;
  color_04.b = (float)extraout_var_09._4_4_;
  color_04.a = (float)extraout_var_09._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_10._0_4_;
    color_04.b = (float)extraout_var_10._4_4_;
    color_04.a = (float)extraout_var_10._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_04,_uStack00000000);
  pUVar2 = *(UINumeric **)(unaff_r4 + 0x58);
  color_05.r = (float)func_0x0091c4f0(auStack_14 + 4,0x3f800000,0x3f800000,0x3f800000);
  color_05.g = (float)extraout_var_11._0_4_;
  color_05.b = (float)extraout_var_11._4_4_;
  color_05.a = (float)extraout_var_11._8_4_;
  if (pUVar2 == (UINumeric *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_12._0_4_;
    color_05.b = (float)extraout_var_12._4_4_;
    color_05.a = (float)extraout_var_12._8_4_;
  }
  UINumeric::SetColor(pUVar2,color_05,(void *)0x0);
  return (bool)extraout_r0;
}



// int32_t NetStatisticsUIForFFA__GetTotalScore (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x4566b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForFFA::GetTotalScore(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  PlayerVSStatistics *pPVar2;
  int iVar3;
  int iVar4;
  
  if (cRam00e72ec7 == '\0') {
    func_0x00b9583c(0x1cbd);
    cRam00e72ec7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameWorld::get_Exit(__this_01,(void *)0x0);
  if (pl == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar2 = Player::get_VSStatistics(pl,(void *)0x0);
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = PlayerVSStatistics::get_Score(pPVar2,(void *)0x0);
  if (!bVar1) {
    if (pl == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar2 = Player::get_VSStatistics(pl,(void *)0x0);
    if (pPVar2 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = PlayerVSStatistics::get_Bonus(pPVar2,(void *)0x0);
    iVar3 = iVar4 + iVar3;
  }
  return iVar3;
}



// void NetStatisticsUIForFFA__Add (NetStatisticsUIForFFA_o* __this, NetStatisticsUIForFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x456a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Add
               (NetStatisticsUIForFFA *__this,NetStatisticsUIForFFA_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  undefined4 uVar1;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *method_00;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *extraout_r1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  method_00 = playerIcon;
  if (cRam00e72ec1 == '\0') {
    func_0x00b9583c(0x1cb9);
    method_00 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x1;
    cRam00e72ec1 = '\x01';
  }
  if (playerIcon == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1;
  }
  NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(playerIcon,method_00);
  pvVar4 = __this->playerScore;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e690b4;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar7 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar7 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar8 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar8 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(iVar6 + uVar8 * 4 + 0x10) = playerIcon;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}



// bool NetStatisticsUIForFFA__Update (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x456c10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Update(NetStatisticsUIForFFA *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForFFA__RestartGame (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x4573f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::RestartGame(NetStatisticsUIForFFA *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r4 * 0x400 + 0x14) = unaff_r7;
  *(int *)((int)method * 2) = unaff_r4;
  *(int *)(in_r3 + (int)method) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForFFA__Exit (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x457530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Exit(NetStatisticsUIForFFA *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForFFA__GotoNextLevel (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x4575d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::GotoNextLevel(NetStatisticsUIForFFA *__this,void *method)

{
  UITouchInner touch;
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int in_r3;
  UnityEngine_Object *x;
  int iVar4;
  UIManager *__this_00;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined1 *in_stack_00000024;
  undefined1 auStack_90 [128];
  
  iVar5 = *(short *)(in_r3 * 2) * 0x2000;
  puVar3 = auStack_90 + *(short *)(*(short *)(in_r3 * 2) * 0x4000) + 0x80;
  do {
    iVar4 = *(int *)(puVar3 + 0xc);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    __this_00 = *(UIManager **)(iVar4 + 0x20);
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    touch.deltaPosition.y = (float)iVar5;
    touch.deltaPosition.x = (float)unaff_r10;
    touch.deltaTime = (float)unaff_r7;
    touch.tapCount = unaff_r9;
    touch.phase = in_stack_00000014;
    touch.position.x = (float)in_stack_0000001c;
    touch.fingerId = in_stack_00000020;
    touch.position.y = (float)in_stack_00000018;
    bVar1 = UIManager::HandleInput(__this_00,touch,(void *)0x0);
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r5 == 0) {
        func_0x00bbf674(bVar1);
      }
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar4 = unaff_r5 + unaff_r8 * 0x20;
      in_stack_00000020 = *(undefined4 *)(iVar4 + 0x10);
      in_stack_0000001c = *(undefined4 *)(iVar4 + 0x14);
      in_stack_00000018 = *(undefined4 *)(iVar4 + 0x18);
      unaff_r10 = *(undefined4 *)(iVar4 + 0x1c);
      iVar5 = *(int *)(iVar4 + 0x20);
      unaff_r7 = *(undefined4 *)(iVar4 + 0x24);
      unaff_r9 = *(undefined4 *)(iVar4 + 0x28);
      in_stack_00000014 = *(undefined4 *)(iVar4 + 0x2c);
      iVar4 = *(int *)(in_stack_00000024 + 0xc);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      x = *(UnityEngine_Object **)(iVar4 + 0x20);
      if (((*(byte *)(*in_stack_00000010 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000010 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
    } while (!bVar1);
    puVar3 = in_stack_00000024;
  } while( true );
}



// void NetStatisticsUIForFFA__HandleEvent (NetStatisticsUIForFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x457830

/* WARNING: Instruction at (ram,0x00467424) overlaps instruction at (ram,0x00467422)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::HandleEvent
               (NetStatisticsUIForFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  UIControl *extraout_r1;
  undefined4 *puVar1;
  code *pcVar2;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_00;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r12;
  undefined4 uVar8;
  
  __this_00 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)(unaff_r5 << 1);
  if (unaff_r5 != 0) {
    __this_00 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)(unaff_r6 << 3);
  }
  *(char *)(unaff_r5 * 0x20000 + 0x466ab4) = (char)control;
  if (__this_00 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
    func_0x00bbf674();
    control = extraout_r1;
  }
  NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_00,control);
  iVar3 = *(int *)(unaff_r5 + 0x6c);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  iVar5 = _DAT_00e690b4;
  uVar8 = 0xe1a01004;
  iVar4 = *(int *)(iVar3 + 8);
  iVar6 = *(int *)(iVar3 + 0xc);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (iVar6 == *(int *)(iVar4 + 0xc)) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(undefined4 **)(*(int *)(*(int *)(iVar5 + 0xc) + 0x54) + 0x44);
    pcVar2 = (code *)*puVar1;
    (*pcVar2)(iVar3,1,puVar1,pcVar2,uVar8,in_r12);
  }
  iVar5 = *(int *)(iVar3 + 8);
  uVar7 = *(uint *)(iVar3 + 0xc);
  *(uint *)(iVar3 + 0xc) = uVar7 + 1;
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar7) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(iVar5 + uVar7 * 4 + 0x10) = __this_00;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  return;
}



// void NetStatisticsUIForFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x45797c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_cctor(void *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  int in_r3;
  
  uVar1 = uRame594504c;
  *(undefined4 *)(uRame594504c + 0x18) = 0xe594503c;
  *(char *)(in_r3 + 1) = (char)uVar1 * '\x10' + -0x10;
  uVar1 = *(ushort *)((int)method + 0x2e);
  uVar2 = (uint)uVar1 << 0x19 | (uVar1 >> 7 & 0xff) << 0x10 | (uint)(uVar1 >> 0xf) << 8;
  *(uint *)uVar2 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



