// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__Create (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Create(TutorialUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitUI *pUVar4;
  int *piVar5;
  UIImage *pUVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UIStateManager *pUVar11;
  void *pvVar12;
  int iVar13;
  UIManager *pUVar14;
  FadeAnimationScript *__this_00;
  UIScroller *control;
  int *piVar15;
  UIControl *pUVar16;
  uint uVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  UnityEngine_Vector2 UVar20;
  float fVar30;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar25 [16];
  UnityEngine_Color color_01;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_15 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_20 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar31;
  float fVar32;
  longlong lVar33;
  UnityEngine_Rect rct;
  void *pvStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [20];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  Anim *pAStack_78;
  Frame *pFStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  int iStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  if (cRam00e72332 == '\0') {
    func_0x00b9583c(0x2a81);
    method = (void *)0x1;
    cRam00e72332 = '\x01';
  }
  lVar33 = ZEXT48(method) << 0x20;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  iStack_64 = 0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pFStack_74 = (Frame *)0x0;
  pAStack_78 = (Anim *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pUVar11 = __this->stateMgr;
  if (pUVar11 == (UIStateManager *)0x0) {
    lVar33 = func_0x00bbf674(0,method);
  }
  pUVar14 = pUVar11->m_UIManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar33,(int)((ulonglong)lVar33 >> 0x20));
  }
  UIManager::RemoveAll(pUVar14,(void *)0x0);
  pUVar11 = __this->stateMgr;
  if (pUVar11 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar11->m_UIPopupManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar14,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x1a) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this_00 = __this->fade;
  pUVar4 = *(UnitUI **)((int)pvVar12 + 0x74);
  if (__this_00 == (FadeAnimationScript *)0x0) {
    func_0x00bbf674();
  }
  FadeAnimationScript::FadeOutBlack(__this_00,(void *)0x0);
  uVar3 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  piVar5 = (int *)func_0x00bd28a4(uVar3,6);
  __this->tutorialImg = piVar5;
  iVar13 = 4;
  while( true ) {
    uVar17 = iVar13 - 4;
    piVar15 = piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
      piVar15 = __this->tutorialImg;
    }
    if (piVar5[3] <= (int)uVar17) break;
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar7 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar15 + 0x18)), iVar7 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar15[3] <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar15[iVar13] = (int)pUVar6;
    pvVar12 = __this->tutorialImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar12 + iVar13 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar4,uVar17,(void *)0x0);
    pvVar12 = __this->tutorialImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar12 + iVar13 * 4);
    pvVar12 = __this->tutorialImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar12 = *(void **)((int)pvVar12 + iVar13 * 4);
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x10),pvVar12);
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar6,value,(void *)auStack_a0._16_4_);
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = __this->tutorialImg;
    pUVar14 = pUVar11->m_UIManager;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar16 = *(UIControl **)((int)pvVar12 + iVar13 * 4);
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar14,pUVar16,(void *)0x0);
    piVar5 = __this->tutorialImg;
    iVar13 = iVar13 + 1;
  }
  if (piVar15 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (piVar15[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar12 = (void *)piVar15[4];
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),pvVar12);
  pvStack_60 = (void *)auStack_a0._16_4_;
  fStack_5c = fStack_8c;
  fStack_58 = fStack_88;
  fStack_54 = fStack_84;
  fVar8 = (float)func_0x00ae9298(&pvStack_60,0);
  __this->m_IconWidth = (int)fVar8;
  pvVar12 = __this->tutorialImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar12 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x10);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_a0,pvVar12);
  pvStack_70 = (void *)auStack_a0._0_4_;
  pvStack_6c = (void *)auStack_a0._4_4_;
  pvStack_68 = (void *)auStack_a0._8_4_;
  iStack_64 = auStack_a0._12_4_;
  fVar8 = (float)func_0x00ae92b8(&pvStack_70,0);
  __this->m_IconHeight = (int)fVar8;
  pvVar12 = __this->tutorialImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar12 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x10);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar21 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),pvVar12);
  (__this->m_showRect).m_XMin = (float)auStack_c0._16_4_;
  (__this->m_showRect).m_YMin = (float)pvStack_ac;
  (__this->m_showRect).m_Width = fStack_a8;
  (__this->m_showRect).m_Height = fStack_a4;
  rct.m_XMin = UVar21.m_Height;
  fVar8 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = (float)VectorSignedToFloat(__this->m_IconWidth * 5,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  SetScroller(__this,fVar8,UVar21.m_YMin,fVar30,rct,(void *)0x0);
  pUVar11 = __this->stateMgr;
  if (pUVar11 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar11->m_UIManager;
  control = __this->m_scroller;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)control,(void *)0x0);
  uVar3 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  pvVar12 = (void *)func_0x00bd28a4(uVar3,6);
  __this->pageNavImg = pvVar12;
  if (pUVar4 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)pUVar4,0,6,(void *)0x0);
  pvStack_80 = (void *)auStack_c0._0_4_;
  pvStack_7c = (void *)auStack_c0._4_4_;
  pAStack_78 = (Anim *)auStack_c0._8_4_;
  pFStack_74 = (Frame *)auStack_c0._12_4_;
  fVar8 = (float)func_0x00ae9118(&pvStack_80,0);
  fVar30 = (float)func_0x00ae9298(&pvStack_80,0);
  iVar13 = 4;
  fVar8 = fVar8 + fVar30 * 0.5 + -160.0;
  while( true ) {
    pvVar12 = __this->pageNavImg;
    uVar17 = iVar13 - 4;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar12 + 0xc) <= (int)uVar17) break;
    piVar5 = __this->pageNavImg;
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar7 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar5 + 0x18)), iVar7 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar5[3] <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar5[iVar13] = (int)pUVar6;
    pvVar12 = __this->pageNavImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar12 + iVar13 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar4,6,0,(void *)0x0);
    pvVar12 = __this->pageNavImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar12 + iVar13 * 4);
    fVar30 = (float)func_0x00ae9298(&pvStack_80,0);
    uVar3 = func_0x00ae9138(&pvStack_80,0);
    uVar9 = func_0x00ae9298(&pvStack_80,0);
    uVar10 = func_0x00ae92b8(&pvStack_80,0);
    fStack_84 = 0.0;
    fStack_88 = 0.0;
    fStack_8c = 0.0;
    auStack_a0._16_4_ = (void *)0x0;
    value_00.m_XMin =
         (float)func_0x00ae90c0(auStack_a0 + 0x10,fVar8 + fVar30 * -0.5,uVar3,uVar9,uVar10,0);
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_00,(void *)auStack_a0._16_4_);
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = __this->pageNavImg;
    pUVar14 = pUVar11->m_UIManager;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar16 = *(UIControl **)((int)pvVar12 + iVar13 * 4);
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = fVar8 + 64.0;
    UIManager::Add(pUVar14,pUVar16,(void *)0x0);
    iVar13 = iVar13 + 1;
  }
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->selectStagePageImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar4,6,1,(void *)0x0);
  pvVar12 = __this->pageNavImg;
  uVar17 = __this->m_selectIndex;
  pUVar6 = __this->selectStagePageImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar12 = *(void **)((int)pvVar12 + uVar17 * 4 + 0x10);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar21 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),pvVar12);
  if (pUVar6 == (UIImage *)0x0) {
    UVar21.m_XMin = (float)func_0x00bbf674();
    UVar21.m_YMin = (float)extraout_var_02._0_4_;
    UVar21.m_Width = (float)extraout_var_02._4_4_;
    UVar21.m_Height = (float)extraout_var_02._8_4_;
  }
  UIImage::set_Rect(pUVar6,UVar21,(void *)auStack_a0._16_4_);
  pUVar11 = __this->stateMgr;
  if (pUVar11 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar11->m_UIManager;
  pUVar6 = __this->selectStagePageImg;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x17) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar4 = *(UnitUI **)((int)pvVar12 + 0x68);
  iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar30 / fVar8 -
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar17 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
  uVar19 = uVar17 | (uint)NAN(fVar8) << 0x1c;
  bVar1 = (byte)(uVar17 >> 0x18);
  bVar18 = (bool)(bVar1 >> 7);
  if ((bool)(bVar1 >> 6 & 1) || bVar18 != (bool)((byte)(uVar19 >> 0x1c) & 1)) {
    if (!bVar18) goto LAB_001a94a8;
    iVar13 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar8 = (float)VectorSignedToFloat(iVar13,(byte)(uVar19 >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat(iVar7,(byte)(uVar19 >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat((int)ABS((fVar8 * fVar32) / fVar31 - fVar30) / 2,
                                       (byte)(uVar19 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = fVar8 * 1.5;
    UIImage::AddObject(pUVar6,pUVar4,0,(void *)0x0);
    color_01 = UnityEngine.Color::get_black(auStack_a0 + 0x10,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_11._0_4_;
      color_01.b = (float)extraout_var_11._4_4_;
      color_01.a = (float)extraout_var_11._8_4_;
    }
    uVar3 = 0;
    fVar30 = fStack_84;
    UIImage::SetColor(pUVar6,color_01,(void *)auStack_a0._16_4_);
    uStack_c4 = 0;
    pvStack_c8 = (void *)0x0;
    auVar26._0_4_ =
         func_0x00ae916c(&pvStack_c8,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar8,0,
                         fVar30,uVar3);
    auVar26._4_12_ = extraout_var_12;
    UVar20 = auVar26._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar27._0_4_ = func_0x00bbf674();
      auVar27._4_12_ = extraout_var_13;
      UVar20 = auVar27._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,pvStack_c8);
    auStack_a0._12_4_ = 0;
    auStack_a0._8_4_ = (void *)0x0;
    auStack_a0._4_4_ = (void *)0x0;
    auStack_a0._0_4_ = (void *)0x0;
    value_02.m_XMin =
         (float)func_0x00ae90c0(auStack_a0,*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,
                                fVar8 * -0.5,0,0,0);
    value_02.m_YMin = (float)extraout_var_14._0_4_;
    value_02.m_Width = (float)extraout_var_14._4_4_;
    value_02.m_Height = (float)extraout_var_14._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_15._0_4_;
      value_02.m_Width = (float)extraout_var_15._4_4_;
      value_02.m_Height = (float)extraout_var_15._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_02,(void *)auStack_a0._0_4_);
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar11->m_UIManager;
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar4,0,(void *)0x0);
    color_02 = UnityEngine.Color::get_black(auStack_c0 + 0x10,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_16._0_4_;
      color_02.b = (float)extraout_var_16._4_4_;
      color_02.a = (float)extraout_var_16._8_4_;
    }
    uVar3 = 0;
    UIImage::SetColor(pUVar6,color_02,(void *)auStack_c0._16_4_);
    uStack_cc = 0;
    pvStack_d0 = (void *)0x0;
    auVar28._0_4_ =
         func_0x00ae916c(&pvStack_d0,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar8,0,
                         fStack_a4,uVar3);
    auVar28._4_12_ = extraout_var_17;
    UVar20 = auVar28._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_18;
      UVar20 = auVar29._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,pvStack_d0);
    fVar30 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5;
    fVar8 = fVar8 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  }
  else {
    iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar8 = (float)VectorSignedToFloat(iVar13,(byte)(uVar19 >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat(iVar7,(byte)(uVar19 >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat((int)ABS((fVar8 * fVar31) / fVar32 - fVar30) / 2,
                                       (byte)(uVar19 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = fVar8 * 1.5;
    UIImage::AddObject(pUVar6,pUVar4,0,(void *)0x0);
    color = UnityEngine.Color::get_black(auStack_a0 + 0x10,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
    }
    uVar3 = 0;
    fVar30 = fStack_84;
    UIImage::SetColor(pUVar6,color,(void *)auStack_a0._16_4_);
    uStack_c4 = 0;
    pvStack_c8 = (void *)0x0;
    auVar22._0_4_ =
         func_0x00ae916c(&pvStack_c8,fVar8,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         fVar30,uVar3);
    auVar22._4_12_ = extraout_var_04;
    UVar20 = auVar22._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_05;
      UVar20 = auVar23._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,pvStack_c8);
    auStack_a0._12_4_ = 0;
    auStack_a0._8_4_ = (void *)0x0;
    auStack_a0._4_4_ = (void *)0x0;
    auStack_a0._0_4_ = (void *)0x0;
    value_01.m_XMin =
         (float)func_0x00ae90c0(auStack_a0,fVar8 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_01.m_YMin = (float)extraout_var_06._0_4_;
    value_01.m_Width = (float)extraout_var_06._4_4_;
    value_01.m_Height = (float)extraout_var_06._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_07._0_4_;
      value_01.m_Width = (float)extraout_var_07._4_4_;
      value_01.m_Height = (float)extraout_var_07._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_01,(void *)auStack_a0._0_4_);
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar11->m_UIManager;
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar4,0,(void *)0x0);
    color_00 = UnityEngine.Color::get_black(auStack_c0 + 0x10,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_08._0_4_;
      color_00.b = (float)extraout_var_08._4_4_;
      color_00.a = (float)extraout_var_08._8_4_;
    }
    uVar3 = 0;
    UIImage::SetColor(pUVar6,color_00,(void *)auStack_c0._16_4_);
    uStack_cc = 0;
    pvStack_d0 = (void *)0x0;
    auVar24._0_4_ =
         func_0x00ae916c(&pvStack_d0,fVar8,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         fStack_a4,uVar3);
    auVar24._4_12_ = extraout_var_09;
    UVar20 = auVar24._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_10;
      UVar20 = auVar25._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,pvStack_d0);
    fVar30 = fVar8 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar8 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5;
  }
  auStack_c0._12_4_ = (Frame *)0x0;
  auStack_c0._8_4_ = (Anim *)0x0;
  auStack_c0._4_4_ = (void *)0x0;
  auStack_c0._0_4_ = (void *)0x0;
  value_03.m_XMin = (float)func_0x00ae90c0(auStack_c0,fVar30,fVar8,0,0,0);
  value_03.m_YMin = (float)extraout_var_19._0_4_;
  value_03.m_Width = (float)extraout_var_19._4_4_;
  value_03.m_Height = (float)extraout_var_19._8_4_;
  if (pUVar6 == (UIImage *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_20._0_4_;
    value_03.m_Width = (float)extraout_var_20._4_4_;
    value_03.m_Height = (float)extraout_var_20._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_03,(void *)auStack_c0._0_4_);
  pUVar11 = __this->stateMgr;
  if (pUVar11 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar11->m_UIManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
LAB_001a94a8:
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d60,(void *)0x0);
  return;
}
