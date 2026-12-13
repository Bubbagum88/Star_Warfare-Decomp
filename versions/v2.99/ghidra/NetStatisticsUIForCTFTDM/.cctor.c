// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4539bc

/* WARNING: Removing unreachable block (ram,0x004661dc) */
/* WARNING: Removing unreachable block (ram,0x004661e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::_cctor(void *__this,void *method)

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
  undefined1 *puVar28;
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
  undefined1 uStack00000030;
  undefined1 uStack00000034;
  undefined1 uStack00000038;
  undefined1 uStack0000003c;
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
  undefined1 *apuStack_20 [4];
  undefined1 auStack_10 [8];
  
  apuStack_20[2] = auStack_10;
  apuStack_20[3] = (undefined1 *)0x463b3e;
  *(char *)((int)method + 1) = (char)in_r3;
  iVar19 = (int)apuStack_20 + unaff_r5;
  iVar17 = unaff_r5 * 0x1000;
  puVar28 = *(undefined1 **)(in_r3 + 4);
  do {
    *(int *)(&uStack00000094 + iVar17) = iVar19;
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
      *(undefined1 **)(unaff_r11 + -0x124) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x128) = puVar28;
      *(undefined1 **)(unaff_r11 + -300) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x130) = puVar28;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
      value.m_XMin = (float)func_0x00ae90c0(unaff_r11 + -0x130,uVar4,fVar5 - unaff_s18,uVar6);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      if (pUVar21 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      pvVar18 = *(void **)(unaff_r11 + -0x130);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(unaff_r11 + -0x124);
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
      UIImage::set_Rect(pUVar21,value,pvVar18);
      pUVar21 = unaff_r10->m_ranking;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      apuStack_20[unaff_r5 * 0x400] = puVar28;
      UIImage::AddObject(pUVar21,pUVar27,9,unaff_r7 + 0x17,apuStack_20[unaff_r5 * 0x400]);
      pUVar21 = unaff_r10->m_ranking;
      uVar4 = func_0x00ae9118(unaff_r11 + -0x70,0);
      fVar5 = (float)func_0x00ae9138(iVar19,0);
      uVar6 = func_0x00ae9298(unaff_r11 + -0x70,0);
      uVar7 = func_0x00ae92b8(iVar19,0);
      *(undefined1 **)(unaff_r11 + -0x134) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x138) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x13c) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x140) = puVar28;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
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
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(unaff_r11 + -0x134);
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
      UIImage::set_Rect(pUVar21,value_00,pvVar18);
      pUVar21 = unaff_r10->m_flagIcon;
      pvVar18 = *(void **)(*(int *)(&uStack00000098 + iVar17) + 0x38);
      if (pvVar18 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack0000007c + iVar17));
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
      pUVar27 = *(UnitUI **)(&uStack00000088 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = puVar28;
      UIImage::AddObject(pUVar21,pUVar27,1,(uint)bVar1,apuStack_20[unaff_r5 * 0x400]);
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      pUVar21 = unaff_r10->m_flagIcon;
      iVar19 = **(int **)(&uStack00000078 + iVar17);
      if (*(int *)(&uStack00000094 + iVar17) == 0) {
        if (((*(ushort *)(iVar19 + 0xb1) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar19 = **(int **)(&uStack00000030 + iVar17);
        }
        iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x254);
        pvVar18 = *(void **)(*(int *)(&uStack00000098 + iVar17) + 0x38);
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
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar18 = *(void **)(*(int *)(&uStack00000098 + iVar17) + 0x38);
        uVar4 = *(undefined4 *)(iVar19 + (uint)bVar1 * 0x10 + 0x10);
        iVar19 = *(int *)(*(int *)(**(int **)(&uStack00000048 + iVar17) + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000044 + iVar17));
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
        pvVar18 = *(void **)(*(int *)(&uStack00000098 + iVar17) + 0x38);
        uVar6 = *(undefined4 *)(iVar19 + (uint)bVar1 * 0x10 + 0x14);
        iVar19 = *(int *)(*(int *)(**(int **)(&uStack00000040 + iVar17) + 0x50) + 0x254);
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack0000003c + iVar17));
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
        *(undefined1 **)(unaff_r11 + -0x124) = puVar28;
        *(undefined1 **)(unaff_r11 + -0x128) = puVar28;
        *(undefined1 **)(unaff_r11 + -300) = puVar28;
        *(undefined1 **)(unaff_r11 + -0x130) = puVar28;
        apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x3ecccccd;
        apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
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
        apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(unaff_r11 + -0x124);
        apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
        UIImage::SetColor(pUVar21,color,pvVar18);
        iVar25 = *(int *)(&uStack00000098 + iVar17);
      }
      else {
        if (((*(ushort *)(iVar19 + 0xb1) & 0x100) == 0) || (*(int *)(iVar19 + 0x60) != 0)) {
          *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack0000009c + iVar17) = unaff_r10;
        }
        else {
          *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack0000009c + iVar17) = unaff_r10;
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_09._0_4_;
          value_00.m_Width = (float)extraout_var_09._4_4_;
          value_00.m_Height = (float)extraout_var_09._8_4_;
          iVar19 = **(int **)(&uStack00000038 + iVar17);
        }
        iVar25 = *(int *)(&uStack00000098 + iVar17);
        iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x254);
        pvVar18 = *(void **)(iVar25 + 0x38);
        if (pvVar18 == (void *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000054 + iVar17));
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
        apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(iVar19 + 0x1c);
        apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
        UIImage::SetColor(pUVar21,(UnityEngine_Color)value_00,pvVar18);
        unaff_r10 = *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack0000009c + iVar17);
      }
      *(int *)(&uStack000000a0 + iVar17) = unaff_r7;
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = unaff_r10->m_flagIcon;
      fVar5 = (float)func_0x00ae9118(unaff_r11 + -0x70,0);
      iVar19 = unaff_r11 + -0x60;
      fVar9 = (float)func_0x00ae9138(iVar19,0);
      uVar4 = func_0x00ae92b8(iVar19,0);
      *(undefined1 **)(unaff_r11 + -0x124) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x128) = puVar28;
      *(undefined1 **)(unaff_r11 + -300) = puVar28;
      *(undefined1 **)(unaff_r11 + -0x130) = puVar28;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar4;
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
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
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(unaff_r11 + -0x124);
      apuStack_20[unaff_r5 * 0x400 + 1] = puVar28;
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
                         (pvVar18,*(int *)(&uStack000000a0 + iVar17),
                          (void *)**(undefined4 **)(&uStack00000074 + iVar17));
      if (pPVar8 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0);
      if (pPVar10 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = PlayerVSStatistics::get_Kills(pPVar10,(void *)0x0);
      if (((*(byte *)(**(int **)(&uStack00000070 + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack00000070 + iVar17) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = puVar28;
      UINumeric::SetNumeric(pUVar22,pUVar27,4,pSVar12,apuStack_20[unaff_r5 * 0x400]);
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x48);
      pUVar22 = unaff_r10->m_killsNum;
      *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack0000009c + iVar17) = unaff_r10;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(unaff_r11 + -0x140),pvVar18);
      *(undefined4 *)(unaff_r11 + -0x80) = ((UIImage *)(unaff_r11 + -0x140))->klass;
      *(undefined4 *)(unaff_r11 + -0x7c) = *(undefined4 *)(unaff_r11 + -0x13c);
      *(undefined4 *)(unaff_r11 + -0x78) = *(undefined4 *)(unaff_r11 + -0x138);
      *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(unaff_r11 + -0x134);
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x80),0);
      fVar5 = (float)func_0x00ae9138(iVar19,0);
      pvVar18 = *(void **)(iVar25 + 0x48);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000118 + iVar17),pvVar18);
      uVar6 = *(undefined4 *)(&uStack0000011c + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000120 + iVar17);
      uVar23 = *(undefined4 *)(&uStack00000124 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x90) = ((UIImage *)(&uStack00000118 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x8c) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x88) = uVar7;
      *(undefined4 *)(unaff_r11 + -0x84) = uVar23;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x90),0);
      uVar7 = func_0x00ae92b8(iVar19,0);
      *(undefined4 *)(&uStack00000114 + iVar17) = 0;
      *(undefined4 *)(&uStack00000110 + iVar17) = 0;
      *(undefined4 *)(&uStack0000010c + iVar17) = 0;
      *(undefined4 *)(&uStack00000108 + iVar17) = 0;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      value_02.m_XMin =
           (float)func_0x00ae90c0(&uStack00000108 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_02.m_YMin = (float)extraout_var_17._0_4_;
      value_02.m_Width = (float)extraout_var_17._4_4_;
      value_02.m_Height = (float)extraout_var_17._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_18._0_4_;
        value_02.m_Width = (float)extraout_var_18._4_4_;
        value_02.m_Height = (float)extraout_var_18._8_4_;
      }
      pvVar18 = *(void **)(&uStack00000108 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(&uStack00000114 + iVar17);
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      UINumeric::set_Rect(pUVar22,value_02,pvVar18);
      iVar19 = *(int *)(&uStack0000009c + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x48);
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      iVar11 = *(int *)(&uStack000000a0 + iVar17);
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
                         (pvVar18,iVar11,(void *)**(undefined4 **)(&uStack0000006c + iVar17));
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
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,apuStack_20[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x4c);
      pUVar22 = *(UINumeric **)(iVar19 + 0x48);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000f8 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack000000fc + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000100 + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000104 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xa0) = ((UIImage *)(&uStack000000f8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x9c) = uVar4;
      *(undefined4 *)(unaff_r11 + -0x98) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x94) = uVar7;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xa0),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x4c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000e8 + iVar17),pvVar18);
      uVar6 = *(undefined4 *)(&uStack000000ec + iVar17);
      uVar7 = *(undefined4 *)(&uStack000000f0 + iVar17);
      uVar23 = *(undefined4 *)(&uStack000000f4 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xb0) = ((UIImage *)(&uStack000000e8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xac) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xa8) = uVar7;
      *(undefined4 *)(unaff_r11 + -0xa4) = uVar23;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xb0),0);
      uVar7 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack000000e4 + iVar17) = 0;
      *(undefined4 *)(&uStack000000e0 + iVar17) = 0;
      *(undefined4 *)(&uStack000000dc + iVar17) = 0;
      *(undefined4 *)(&uStack000000d8 + iVar17) = 0;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      value_03.m_XMin =
           (float)func_0x00ae90c0(&uStack000000d8 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_03.m_YMin = (float)extraout_var_19._0_4_;
      value_03.m_Width = (float)extraout_var_19._4_4_;
      value_03.m_Height = (float)extraout_var_19._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_20._0_4_;
        value_03.m_Width = (float)extraout_var_20._4_4_;
        value_03.m_Height = (float)extraout_var_20._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000d8 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(&uStack000000e4 + iVar17);
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      UINumeric::set_Rect(pUVar22,value_03,pvVar18);
      iVar19 = *(int *)(&uStack0000009c + iVar17);
      iVar11 = *(int *)(&uStack000000a0 + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x4c);
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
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
                         (pvVar18,iVar11,(void *)**(undefined4 **)(&uStack00000068 + iVar17));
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
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
      UINumeric::SetNumeric(pUVar22,pUVar27,4,pSVar12,apuStack_20[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x50);
      pUVar22 = *(UINumeric **)(iVar19 + 0x4c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000c8 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack000000cc + iVar17);
      uVar6 = *(undefined4 *)(&uStack000000d0 + iVar17);
      uVar7 = *(undefined4 *)(&uStack000000d4 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xc0) = ((UIImage *)(&uStack000000c8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xbc) = uVar4;
      *(undefined4 *)(unaff_r11 + -0xb8) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xb4) = uVar7;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xc0),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x50);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000b8 + iVar17),pvVar18);
      uVar6 = *(undefined4 *)(&uStack000000bc + iVar17);
      uVar7 = *(undefined4 *)(&uStack000000c0 + iVar17);
      uVar23 = *(undefined4 *)(&uStack000000c4 + iVar17);
      *(undefined4 *)(unaff_r11 + -0xd0) = ((UIImage *)(&uStack000000b8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xcc) = uVar6;
      *(undefined4 *)(unaff_r11 + -200) = uVar7;
      *(undefined4 *)(unaff_r11 + -0xc4) = uVar23;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xd0),0);
      uVar7 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack000000b4 + iVar17) = 0;
      *(undefined4 *)(&uStack000000b0 + iVar17) = 0;
      *(undefined4 *)(&uStack000000ac + iVar17) = 0;
      *(undefined4 *)(&uStack000000a8 + iVar17) = 0;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      value_04.m_XMin =
           (float)func_0x00ae90c0(&uStack000000a8 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_04.m_YMin = (float)extraout_var_21._0_4_;
      value_04.m_Width = (float)extraout_var_21._4_4_;
      value_04.m_Height = (float)extraout_var_21._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_22._0_4_;
        value_04.m_Width = (float)extraout_var_22._4_4_;
        value_04.m_Height = (float)extraout_var_22._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000a8 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(&uStack000000b4 + iVar17);
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      UINumeric::set_Rect(pUVar22,value_04,pvVar18);
      iVar19 = *(int *)(&uStack0000009c + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x50);
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      index = *(uint *)(&uStack000000a0 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      if (((*(byte *)(**(int **)(&uStack00000064 + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack00000064 + iVar17) + 0x60) == 0)) {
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
                          (pvVar18,index,(void *)**(undefined4 **)(&uStack00000060 + iVar17));
      iVar11 = NetStatisticsUIForFFA::GetTotalScore(pNVar15,(Player *)pNVar15,method_00);
      if (!bVar2) {
        iVar16 = **(int **)(&uStack00000050 + iVar17);
        if (((*(byte *)(iVar16 + 0xb2) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar16 = **(int **)(&uStack00000034 + iVar17);
        }
        iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) <= index) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        iVar11 = *(int *)(iVar16 + index * 4 + 0x10) + iVar11;
      }
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x50);
      if (((*(byte *)(**(int **)(&uStack0000005c + iVar17) + 0xb2) & 1) != 0) &&
         (*(int *)(**(int **)(&uStack0000005c + iVar17) + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,apuStack_20[unaff_r5 * 0x400]);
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
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xe0),0);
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
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0xf0),0);
      uVar7 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack00000124 + iVar17) = 0;
      *(undefined4 *)(&uStack00000120 + iVar17) = 0;
      *(undefined4 *)(&uStack0000011c + iVar17) = 0;
      *(undefined4 *)(&uStack00000118 + iVar17) = 0;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0(&uStack00000118 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_05.m_YMin = (float)extraout_var_23._0_4_;
      value_05.m_Width = (float)extraout_var_23._4_4_;
      value_05.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar22 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_24._0_4_;
        value_05.m_Width = (float)extraout_var_24._4_4_;
        value_05.m_Height = (float)extraout_var_24._8_4_;
      }
      pvVar18 = *(void **)(&uStack00000118 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(&uStack00000124 + iVar17);
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      UINumeric::set_Rect(pUVar22,value_05,pvVar18);
      iVar19 = *(int *)(&uStack0000009c + iVar17);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pUVar22 = *(UINumeric **)(iVar19 + 0x58);
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
      pvVar18 = *(void **)(iVar25 + 0x38);
      puVar28 = (undefined1 *)0x0;
      pUVar22 = *(UINumeric **)(iVar19 + 0x58);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,*(int *)(&uStack000000a0 + iVar17),
                          (void *)**(undefined4 **)(&uStack00000058 + iVar17));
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
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
      UINumeric::SetNumeric(pUVar22,pUVar27,3,pSVar12,apuStack_20[unaff_r5 * 0x400]);
      if (iVar19 == 0) {
        func_0x00bbf674();
      }
      pvVar18 = *(void **)(iVar25 + 0x5c);
      *(undefined4 *)(&uStack00000090 + iVar17) = *(undefined4 *)(iVar19 + 0x58);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack00000108 + iVar17),pvVar18);
      uVar4 = *(undefined4 *)(&uStack0000010c + iVar17);
      uVar6 = *(undefined4 *)(&uStack00000110 + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000114 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x100) = ((UIImage *)(&uStack00000108 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0xfc) = uVar4;
      *(undefined4 *)(unaff_r11 + -0xf8) = uVar6;
      *(undefined4 *)(unaff_r11 + -0xf4) = uVar7;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x100),0);
      fVar5 = (float)func_0x00ae9138(unaff_r11 + -0x60,0);
      pvVar18 = *(void **)(iVar25 + 0x5c);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(&uStack000000f8 + iVar17),pvVar18);
      uVar6 = *(undefined4 *)(&uStack000000fc + iVar17);
      uVar7 = *(undefined4 *)(&uStack00000100 + iVar17);
      uVar23 = *(undefined4 *)(&uStack00000104 + iVar17);
      *(undefined4 *)(unaff_r11 + -0x110) = ((UIImage *)(&uStack000000f8 + iVar17))->klass;
      *(undefined4 *)(unaff_r11 + -0x10c) = uVar6;
      *(undefined4 *)(unaff_r11 + -0x108) = uVar7;
      *(undefined4 *)(unaff_r11 + -0x104) = uVar23;
      uVar6 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x110),0);
      uVar7 = func_0x00ae92b8(unaff_r11 + -0x60,0);
      *(undefined4 *)(&uStack000000f4 + iVar17) = 0;
      *(undefined4 *)(&uStack000000f0 + iVar17) = 0;
      *(undefined4 *)(&uStack000000ec + iVar17) = 0;
      *(undefined4 *)(&uStack000000e8 + iVar17) = 0;
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)uVar7;
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      value_06.m_XMin =
           (float)func_0x00ae90c0(&uStack000000e8 + iVar17,uVar4,fVar5 - unaff_s18,uVar6);
      value_06.m_YMin = (float)extraout_var_25._0_4_;
      value_06.m_Width = (float)extraout_var_25._4_4_;
      value_06.m_Height = (float)extraout_var_25._8_4_;
      pUVar22 = *(UINumeric **)(&uStack00000090 + iVar17);
      iVar19 = *(int *)(&uStack000000a0 + iVar17);
      if (pUVar22 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_26._0_4_;
        value_06.m_Width = (float)extraout_var_26._4_4_;
        value_06.m_Height = (float)extraout_var_26._8_4_;
      }
      pvVar18 = *(void **)(&uStack000000e8 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)*(undefined4 *)(&uStack000000f4 + iVar17);
      apuStack_20[unaff_r5 * 0x400 + 1] = (undefined1 *)0x0;
      UINumeric::set_Rect(pUVar22,value_06,pvVar18);
      fVar5 = value_06.m_XMin;
      pNVar15 = *(NetStatisticsUIForFFA **)(&uStack00000098 + iVar17);
      __this_00 = *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(&uStack0000009c + iVar17);
      if (*(int *)(&uStack00000094 + iVar17) == 0) {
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
      if (*(int *)(&uStack0000008c + iVar17) == unaff_r7) {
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
          uVar4 = *(undefined4 *)(unaff_r11 + -300);
          iVar17 = *(int *)(unaff_r11 + -0x128);
          uVar6 = *(undefined4 *)(unaff_r11 + -0x124);
          *(undefined4 *)&(pNVar15->m_time).ticks._ticks = *(undefined4 *)(unaff_r11 + -0x130);
          *(undefined4 *)((int)&(pNVar15->m_time).ticks._ticks + 4) = uVar4;
          (pNVar15->m_time).kind = iVar17;
          *(undefined4 *)&pNVar15->field_0x7c = uVar6;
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
      uVar30 = func_0x00bcd2dc(**(undefined4 **)(&uStack00000084 + iVar17));
      unaff_r10 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)uVar30;
      NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor(unaff_r10,(void *)((ulonglong)uVar30 >> 0x20));
      pvVar18 = pNVar15->players;
      pPVar8 = pNVar15->player;
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar18,unaff_r7,(void *)**(undefined4 **)(&uStack00000080 + iVar17));
      if (unaff_r10 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = unaff_r10->m_background;
      if (pUVar21 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      if (pPVar8 == pPVar3) break;
      pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
      apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
      *(undefined4 *)(&uStack00000094 + iVar17) = 0;
      UIImage::AddObject(pUVar21,pUVar27,9,0x23,apuStack_20[unaff_r5 * 0x400]);
    }
    pUVar27 = *(UnitUI **)(&uStack000000a4 + iVar17);
    apuStack_20[unaff_r5 * 0x400] = (undefined1 *)0x0;
    UIImage::AddObject(pUVar21,pUVar27,9,0x24,apuStack_20[unaff_r5 * 0x400]);
    iVar19 = 1;
    pNVar15->rankId = (byte)unaff_r7;
  } while( true );
}
