// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
