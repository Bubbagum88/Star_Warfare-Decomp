// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__Create (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c29b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Create(UIGift *__this,void *method)

{
  undefined2 uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIBlock *__this_00;
  int iVar5;
  int iVar6;
  UIImage *pUVar7;
  GameApp *__this_01;
  UserState *__this_02;
  UINumeric *pUVar8;
  System_String *pSVar9;
  UIClickButton *pUVar10;
  UnitUI *ui;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  code *pcVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  int *piVar15;
  uint uVar16;
  UnitUI *ui_00;
  uint in_fpscr;
  undefined4 uVar17;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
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
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_42 [12];
  Frame *pFVar18;
  void *apvStack_48 [3];
  int iStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  
  if (cRam00e72fbc == '\0') {
    func_0x00b9583c(0x2cd8);
    cRam00e72fbc = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar3->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x19) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar12 + 0x70);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar3->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x12) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar12 + 0x54);
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar17 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  pFStack_2c = (Frame *)0x0;
  pAStack_30 = (Anim *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  func_0x00ae90c0(&pvStack_38,0,0,uVar4,uVar17,0);
  if (__this_00 == (UIBlock *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Rect).m_XMin = (float)pvStack_38;
  (__this_00->m_Rect).m_YMin = (float)pvStack_34;
  (__this_00->m_Rect).m_Width = (float)pAStack_30;
  (__this_00->m_Rect).m_Height = (float)pFStack_2c;
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->m_giftImg = pUVar7;
  if (((*(byte *)(_DAT_00e656ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = **(undefined2 **)(_DAT_00e656ac + 0x50);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_00,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar7 = __this->m_giftImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_48,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar7);
  }
  uVar4 = 0;
  UIImage::set_Rect(pUVar7,value,apvStack_48[0]);
  pcVar11 = *(code **)((int)__this->klass + 300);
  (*pcVar11)(__this,__this->m_giftImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar11,iStack_3c,
             uVar4);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetTimeSpan(__this_02,(void *)0x0);
  __this->m_currentDay = bVar2;
  uVar4 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  pvVar12 = (void *)func_0x00bd28a4(uVar4,5);
  __this->m_rewardLabels = pvVar12;
  uVar16 = 0;
  while( true ) {
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = _DAT_00e65784;
    if (*(int *)((int)pvVar12 + 0xc) <= (int)uVar16) break;
    if (ui_00 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect((UnitUI *)&pvStack_38,(int)ui_00,0,0,(void *)(uVar16 + 10));
    pFVar18 = pFStack_2c;
    pvVar12 = pvStack_38;
    piVar15 = __this->m_rewardLabels;
    pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
    value_00.m_XMin = extraout_s0;
    UIImage::_ctor(pUVar7,(void *)0x0);
    if (piVar15 == (int *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    if (pUVar7 != (UIImage *)0x0) {
      iVar5 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar15 + 0x18));
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
      value_00.m_XMin = extraout_s0_00;
      if (iVar5 == 0) {
        uVar4 = func_0x00bc061c();
        value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
    }
    if ((uint)piVar15[3] <= uVar16) {
      uVar4 = func_0x00bc04b4();
      value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_00.m_YMin = (float)extraout_var_04._0_4_;
      value_00.m_Width = (float)extraout_var_04._4_4_;
      value_00.m_Height = (float)extraout_var_04._8_4_;
    }
    piVar15[uVar16 + 4] = (int)pUVar7;
    bVar2 = __this->m_currentDay;
    if ((int)uVar16 < (int)(uint)bVar2) {
      pvVar13 = __this->m_rewardLabels;
      if (pvVar13 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar16) {
        uVar4 = func_0x00bc04b4();
        value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      pUVar7 = *(UIImage **)((int)pvVar13 + uVar16 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e656ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656ac + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00ba83b8();
        value_00.m_YMin = (float)extraout_var_07._0_4_;
        value_00.m_Width = (float)extraout_var_07._4_4_;
        value_00.m_Height = (float)extraout_var_07._8_4_;
      }
      pvVar13 = *(void **)(*(int *)(_DAT_00e656ac + 0x50) + 8);
    }
    else {
      pvVar13 = __this->m_rewardLabels;
      if (pvVar13 == (void *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_08._0_4_;
        value_00.m_Width = (float)extraout_var_08._4_4_;
        value_00.m_Height = (float)extraout_var_08._8_4_;
      }
      if (*(uint *)((int)pvVar13 + 0xc) <= uVar16) {
        uVar4 = func_0x00bc04b4();
        value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
        value_00.m_YMin = (float)extraout_var_09._0_4_;
        value_00.m_Width = (float)extraout_var_09._4_4_;
        value_00.m_Height = (float)extraout_var_09._8_4_;
      }
      pUVar7 = *(UIImage **)((int)pvVar13 + uVar16 * 4 + 0x10);
      if (uVar16 == bVar2) {
        if (((*(ushort *)(_DAT_00e656ac + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e656ac + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
        }
        pvVar13 = *(void **)(*(int *)(_DAT_00e656ac + 0x50) + 0xc);
      }
      else {
        if (((*(ushort *)(_DAT_00e656ac + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e656ac + 0x60) == 0)) {
          value_00.m_XMin = (float)func_0x00ba83b8();
          value_00.m_YMin = (float)extraout_var_11._0_4_;
          value_00.m_Width = (float)extraout_var_11._4_4_;
          value_00.m_Height = (float)extraout_var_11._8_4_;
        }
        pvVar13 = *(void **)(*(int *)(_DAT_00e656ac + 0x50) + 4);
      }
    }
    if (pUVar7 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_12._0_4_;
      value_00.m_Width = (float)extraout_var_12._4_4_;
      value_00.m_Height = (float)extraout_var_12._8_4_;
    }
    UIImage::AddObject(pUVar7,ui_00,uVar16 + 1,pvVar13,(void *)0x0);
    pvVar13 = __this->m_rewardLabels;
    if (pvVar13 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_13._0_4_;
      value_00.m_Width = (float)extraout_var_13._4_4_;
      value_00.m_Height = (float)extraout_var_13._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) <= uVar16) {
      uVar4 = func_0x00bc04b4();
      value_00.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
    }
    pUVar7 = *(UIImage **)((int)pvVar13 + uVar16 * 4 + 0x10);
    if (pUVar7 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_15._0_4_;
      value_00.m_Width = (float)extraout_var_15._4_4_;
      value_00.m_Height = (float)extraout_var_15._8_4_;
    }
    uVar4 = 0;
    UIImage::set_Rect(pUVar7,value_00,pvVar12);
    pvVar12 = __this->m_rewardLabels;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar16) {
      uVar17 = func_0x00bc04b4();
      func_0x00bbf534(uVar17,0);
    }
    pcVar11 = *(code **)((int)__this->klass + 300);
    (*pcVar11)(__this,*(undefined4 *)((int)pvVar12 + uVar16 * 4 + 0x10),
               *(undefined4 *)((int)__this->klass + 0x130),pcVar11,pFVar18,uVar4);
    pvVar12 = __this->m_rewardLabels;
    uVar16 = uVar16 + 1;
  }
  func_0x00b89484(_DAT_00e65784);
  pvVar12 = (void *)func_0x00bd28a4(uVar4,5);
  __this->m_rewards = pvVar12;
  iVar5 = 0x10;
  pvVar13 = (void *)0x0;
  while( true ) {
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar12 + 0xc) <= (int)pvVar13) break;
    if (ui_00 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect
              ((UnitUI *)&pvStack_38,(int)ui_00,0,0,(void *)((int)pvVar13 + 0x13));
    pFVar18 = pFStack_2c;
    pvVar12 = pvStack_38;
    piVar15 = __this->m_rewards;
    pUVar8 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
    value_01.m_YMin = (float)extraout_var_16._0_4_;
    value_01.m_Width = (float)extraout_var_16._4_4_;
    value_01.m_Height = (float)extraout_var_16._8_4_;
    value_01.m_XMin = extraout_s0_01;
    UINumeric::_ctor(pUVar8,(void *)0x0);
    if (piVar15 == (int *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_17._0_4_;
      value_01.m_Width = (float)extraout_var_17._4_4_;
      value_01.m_Height = (float)extraout_var_17._8_4_;
    }
    if (pUVar8 != (UINumeric *)0x0) {
      iVar6 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar15 + 0x18));
      value_01.m_YMin = (float)extraout_var_18._0_4_;
      value_01.m_Width = (float)extraout_var_18._4_4_;
      value_01.m_Height = (float)extraout_var_18._8_4_;
      value_01.m_XMin = extraout_s0_02;
      if (iVar6 == 0) {
        uVar4 = func_0x00bc061c();
        value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
        value_01.m_YMin = (float)extraout_var_19._0_4_;
        value_01.m_Width = (float)extraout_var_19._4_4_;
        value_01.m_Height = (float)extraout_var_19._8_4_;
      }
    }
    if ((void *)piVar15[3] <= pvVar13) {
      uVar4 = func_0x00bc04b4();
      value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_01.m_YMin = (float)extraout_var_20._0_4_;
      value_01.m_Width = (float)extraout_var_20._4_4_;
      value_01.m_Height = (float)extraout_var_20._8_4_;
    }
    *(UINumeric **)((int)piVar15 + iVar5) = pUVar8;
    pvVar14 = __this->m_rewards;
    if (pvVar14 == (void *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_21._0_4_;
      value_01.m_Width = (float)extraout_var_21._4_4_;
      value_01.m_Height = (float)extraout_var_21._8_4_;
    }
    if (*(void **)((int)pvVar14 + 0xc) <= pvVar13) {
      uVar4 = func_0x00bc04b4();
      value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_01.m_YMin = (float)extraout_var_22._0_4_;
      value_01.m_Width = (float)extraout_var_22._4_4_;
      value_01.m_Height = (float)extraout_var_22._8_4_;
    }
    pUVar8 = *(UINumeric **)((int)pvVar14 + iVar5);
    if (pUVar8 == (UINumeric *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_23._0_4_;
      value_01.m_Width = (float)extraout_var_23._4_4_;
      value_01.m_Height = (float)extraout_var_23._8_4_;
    }
    UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
    pvVar14 = __this->m_rewards;
    if (pvVar14 == (void *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_24._0_4_;
      value_01.m_Width = (float)extraout_var_24._4_4_;
      value_01.m_Height = (float)extraout_var_24._8_4_;
    }
    if (*(void **)((int)pvVar14 + 0xc) <= pvVar13) {
      uVar4 = func_0x00bc04b4();
      value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_01.m_YMin = (float)extraout_var_25._0_4_;
      value_01.m_Width = (float)extraout_var_25._4_4_;
      value_01.m_Height = (float)extraout_var_25._8_4_;
    }
    pUVar8 = *(UINumeric **)((int)pvVar14 + iVar5);
    if (pUVar8 == (UINumeric *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_26._0_4_;
      value_01.m_Width = (float)extraout_var_26._4_4_;
      value_01.m_Height = (float)extraout_var_26._8_4_;
    }
    UINumeric::set_SpacingOffsetX(pUVar8,value_01.m_XMin,(void *)0xc0a00000);
    pvVar14 = __this->m_rewards;
    if (pvVar14 == (void *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_27._0_4_;
      value_01.m_Width = (float)extraout_var_27._4_4_;
      value_01.m_Height = (float)extraout_var_27._8_4_;
    }
    if (*(void **)((int)pvVar14 + 0xc) <= pvVar13) {
      uVar4 = func_0x00bc04b4();
      value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_01.m_YMin = (float)extraout_var_28._0_4_;
      value_01.m_Width = (float)extraout_var_28._4_4_;
      value_01.m_Height = (float)extraout_var_28._8_4_;
    }
    method_00 = (void *)0xffff;
    pUVar8 = *(UINumeric **)((int)pvVar14 + iVar5);
    if ((int)pvVar13 < 3) {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        value_01.m_XMin = (float)func_0x00ba83b8();
        value_01.m_YMin = (float)extraout_var_34._0_4_;
        value_01.m_Width = (float)extraout_var_34._4_4_;
        value_01.m_Height = (float)extraout_var_34._8_4_;
        method_00 = extraout_r2_02;
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x30);
      if (iVar6 == 0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_35._0_4_;
        value_01.m_Width = (float)extraout_var_35._4_4_;
        value_01.m_Height = (float)extraout_var_35._8_4_;
        method_00 = extraout_r2_03;
      }
      pvVar14 = *(void **)(iVar6 + 0xc);
      if (pvVar14 <= pvVar13) {
        uVar4 = func_0x00bc04b4();
        pvVar14 = (void *)func_0x00bbf534(uVar4,0);
        value_01.m_YMin = (float)extraout_var_36._0_4_;
        value_01.m_Width = (float)extraout_var_36._4_4_;
        value_01.m_Height = (float)extraout_var_36._8_4_;
        value_01.m_XMin = extraout_s0_04;
        method_00 = extraout_r2_04;
      }
      pSVar9 = UIConstant::FormatNum(pvVar14,*(int *)(iVar6 + iVar5),method_00);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        value_01.m_XMin = (float)func_0x00ba83b8();
        value_01.m_YMin = (float)extraout_var_37._0_4_;
        value_01.m_Width = (float)extraout_var_37._4_4_;
        value_01.m_Height = (float)extraout_var_37._8_4_;
      }
      pSVar9 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar9,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_38._0_4_;
        value_01.m_Width = (float)extraout_var_38._4_4_;
        value_01.m_Height = (float)extraout_var_38._8_4_;
      }
      UINumeric::SetNumeric(pUVar8,ui,1,pSVar9,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        value_01.m_XMin = (float)func_0x00ba83b8();
        value_01.m_YMin = (float)extraout_var_29._0_4_;
        value_01.m_Width = (float)extraout_var_29._4_4_;
        value_01.m_Height = (float)extraout_var_29._8_4_;
        method_00 = extraout_r2;
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x30);
      if (iVar6 == 0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_30._0_4_;
        value_01.m_Width = (float)extraout_var_30._4_4_;
        value_01.m_Height = (float)extraout_var_30._8_4_;
        method_00 = extraout_r2_00;
      }
      pvVar14 = *(void **)(iVar6 + 0xc);
      if (pvVar14 <= pvVar13) {
        uVar4 = func_0x00bc04b4();
        pvVar14 = (void *)func_0x00bbf534(uVar4,0);
        value_01.m_YMin = (float)extraout_var_31._0_4_;
        value_01.m_Width = (float)extraout_var_31._4_4_;
        value_01.m_Height = (float)extraout_var_31._8_4_;
        value_01.m_XMin = extraout_s0_03;
        method_00 = extraout_r2_01;
      }
      pSVar9 = UIConstant::FormatNum(pvVar14,*(int *)(iVar6 + iVar5),method_00);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        value_01.m_XMin = (float)func_0x00ba83b8();
        value_01.m_YMin = (float)extraout_var_32._0_4_;
        value_01.m_Width = (float)extraout_var_32._4_4_;
        value_01.m_Height = (float)extraout_var_32._8_4_;
      }
      pSVar9 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar9,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_33._0_4_;
        value_01.m_Width = (float)extraout_var_33._4_4_;
        value_01.m_Height = (float)extraout_var_33._8_4_;
      }
      UINumeric::SetNumeric(pUVar8,ui,1,pSVar9,(void *)0x0);
    }
    pvVar14 = __this->m_rewards;
    if (pvVar14 == (void *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_39._0_4_;
      value_01.m_Width = (float)extraout_var_39._4_4_;
      value_01.m_Height = (float)extraout_var_39._8_4_;
    }
    if (*(void **)((int)pvVar14 + 0xc) <= pvVar13) {
      uVar4 = func_0x00bc04b4();
      value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_01.m_YMin = (float)extraout_var_40._0_4_;
      value_01.m_Width = (float)extraout_var_40._4_4_;
      value_01.m_Height = (float)extraout_var_40._8_4_;
    }
    pUVar8 = *(UINumeric **)((int)pvVar14 + iVar5);
    if (pUVar8 == (UINumeric *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_41._0_4_;
      value_01.m_Width = (float)extraout_var_41._4_4_;
      value_01.m_Height = (float)extraout_var_41._8_4_;
    }
    uVar4 = 0;
    UINumeric::set_Rect(pUVar8,value_01,pvVar12);
    pvVar12 = __this->m_rewards;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(void **)((int)pvVar12 + 0xc) <= pvVar13) {
      uVar17 = func_0x00bc04b4();
      func_0x00bbf534(uVar17,0);
    }
    pcVar11 = *(code **)((int)__this->klass + 300);
    (*pcVar11)(__this,*(undefined4 *)((int)pvVar12 + iVar5),
               *(undefined4 *)((int)__this->klass + 0x130),pcVar11,pFVar18,uVar4);
    pvVar12 = __this->m_rewards;
    iVar5 = iVar5 + 4;
    pvVar13 = (void *)((int)pvVar13 + 1);
  }
  pUVar10 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIButtonBase::_ctor((UIButtonBase *)pUVar10,(void *)0x0);
  pUVar10->m_FingerId = -1;
  __this->m_confirm = pUVar10;
  if (((*(byte *)(_DAT_00e656ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar12 = *(void **)(*(int *)(_DAT_00e656ac + 0x50) + 0x10);
  if (pUVar10 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,0,ui_00,0,pvVar12,(void *)0x0);
  pUVar10 = __this->m_confirm;
  pvVar12 = *(void **)(*(int *)(_DAT_00e656ac + 0x50) + 0x14);
  if (pUVar10 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar10,1,ui_00,0,pvVar12,(void *)0x0);
  pUVar10 = __this->m_confirm;
  if (pUVar10 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIButtonBase::GetObjectRect((UIButtonBase *)&pvStack_38,(int)pUVar10,(void *)0x0);
  if (pUVar10 == (UIClickButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_42._0_4_;
    value_02.m_Width = (float)extraout_var_42._4_4_;
    value_02.m_Height = (float)extraout_var_42._8_4_;
  }
  pFVar18 = pFStack_2c;
  UIClickButton::set_Rect(pUVar10,value_02,pvStack_38);
  pcVar11 = *(code **)((int)__this->klass + 300);
  (*pcVar11)(__this,__this->m_confirm,*(undefined4 *)((int)__this->klass + 0x130),pcVar11,pFVar18);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
