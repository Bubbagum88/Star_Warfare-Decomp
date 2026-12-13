// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
