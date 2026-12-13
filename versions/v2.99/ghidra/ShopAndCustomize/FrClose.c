// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__FrClose (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1e8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrClose(ShopAndCustomize *__this,int phase,void *method)

{
  uint uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  int iVar6;
  int iVar7;
  LoadingUI *pLVar8;
  CustomizeUI *pCVar9;
  StoreUI *pSVar10;
  MakePackageUI *pMVar11;
  OptionsUI *pOVar12;
  PropsStoreUI *pPVar13;
  ExtraUI *pEVar14;
  System_Collections_ArrayList *pSVar15;
  UIAvatar3D *pUVar16;
  UISliderAvatar *pUVar17;
  UnityEngine_Object *pUVar18;
  UIStateManager *pUVar19;
  UIManager *pUVar20;
  void *pvVar21;
  UnitUI *pUVar22;
  bool bVar23;
  uint in_fpscr;
  uint uVar24;
  float fVar25;
  UnityEngine_Vector2 UVar26;
  float fVar31;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar30 [16];
  float fVar32;
  float fVar33;
  ulonglong uVar34;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  if (0xb < (uint)phase) {
LAB_001e1ee4:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39c00 + phase * 4)) {
  case 4:
    pLVar8 = __this->loadingUI;
    if (pLVar8 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e7258f == '\0') {
      func_0x00b9583c(0x199f,0);
      cRam00e7258f = '\x01';
    }
    pUVar19 = pLVar8->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pLVar8->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar21 = pRVar3->vUI;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) < 0x17) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar22 = *(UnitUI **)((int)pvVar21 + 0x68);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::AddObject((UIImage *)0x0,pUVar22,0,0,(void *)0x0);
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)&pvStack_30,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    else {
      UIImage::AddObject(pUVar5,pUVar22,0,0,(void *)0x0);
      value = UIImage::GetObjectRect((UIImage *)&pvStack_30,pUVar5);
    }
    UIImage::set_Rect(pUVar5,value,pvStack_30);
    color = UnityEngine.Color::get_black(apvStack_40,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
    }
    UIImage::SetColor(pUVar5,color,apvStack_40[0]);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar25 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar33 / fVar25 -
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
    uVar24 = uVar1 | (uint)NAN(fVar25) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    bVar23 = (bool)(bVar2 >> 7);
    if ((bool)(bVar2 >> 6 & 1) || bVar23 != (bool)((byte)(uVar24 >> 0x1c) & 1)) {
      if (bVar23) {
        iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar25 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
        fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
        fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
        fVar33 = (float)VectorSignedToFloat((int)ABS((fVar25 * fVar32) / fVar31 - fVar33),
                                            (byte)(uVar24 >> 0x16) & 3);
        fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar33 = fVar33 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
      else {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
    }
    else {
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar25 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
      fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
      fVar25 = (float)VectorSignedToFloat((int)ABS((fVar25 * fVar31) / fVar32 - fVar33),
                                          (byte)(uVar24 >> 0x16) & 3);
      fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar25 * 1.5;
    }
    pvStack_2c = (void *)0x0;
    pvStack_30 = (void *)0x0;
    auVar27._0_4_ = func_0x00ae916c(&pvStack_30,fVar25,fVar33,0);
    auVar27._4_12_ = extraout_var_01;
    UVar26 = auVar27._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_02;
      UVar26 = auVar28._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,pvStack_30);
    pUVar19 = pLVar8->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    return;
  case 5:
    goto LAB_001e1ee4;
  case 6:
    pCVar9 = __this->customizeUI;
    if (pCVar9 == (CustomizeUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72abe == '\0') {
      func_0x00b9583c(0xb1d,0);
      cRam00e72abe = '\x01';
    }
    pUVar16 = pCVar9->avatarFrame;
    if (pUVar16 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    UIAvatar3D::Clear((UI3DFrame *)pUVar16,(void *)0x0);
    pUVar17 = pCVar9->swapAvatar;
    if (pUVar17 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    UISliderAvatar::Clear(pUVar17,(void *)0x0);
    pUVar18 = (UnityEngine_Object *)pCVar9->light;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,pUVar18,(void *)0x0);
    pUVar19 = pCVar9->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pCVar9->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pCVar9->mWeaponDescriptions = (void *)0x0;
    pCVar9->mBonusDescriptions = (void *)0x0;
    pCVar9->mPackDescriptions = (void *)0x0;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar21 = pRVar3->vUI;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) < 0x17) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar22 = *(UnitUI **)((int)pvVar21 + 0x68);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::AddObject((UIImage *)0x0,pUVar22,0,0,(void *)0x0);
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)&pvStack_30,(void *)0x0);
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
    }
    else {
      UIImage::AddObject(pUVar5,pUVar22,0,0,(void *)0x0);
      value_00 = UIImage::GetObjectRect((UIImage *)&pvStack_30,pUVar5);
    }
    UIImage::set_Rect(pUVar5,value_00,pvStack_30);
    color_00 = UnityEngine.Color::get_black(apvStack_40,(void *)0x0);
    if (pUVar5 == (UIImage *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_04._0_4_;
      color_00.b = (float)extraout_var_04._4_4_;
      color_00.a = (float)extraout_var_04._8_4_;
    }
    UIImage::SetColor(pUVar5,color_00,apvStack_40[0]);
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar25 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar33 / fVar25 -
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
    uVar24 = uVar1 | (uint)NAN(fVar25) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    bVar23 = (bool)(bVar2 >> 7);
    if ((bool)(bVar2 >> 6 & 1) || bVar23 != (bool)((byte)(uVar24 >> 0x1c) & 1)) {
      if (bVar23) {
        iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar25 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
        fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
        fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
        fVar33 = (float)VectorSignedToFloat((int)ABS((fVar25 * fVar32) / fVar31 - fVar33),
                                            (byte)(uVar24 >> 0x16) & 3);
        fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar33 = fVar33 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
      else {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
    }
    else {
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar25 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
      fVar31 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar32 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar33 = (float)VectorSignedToFloat(iVar6,(byte)(uVar24 >> 0x16) & 3);
      fVar25 = (float)VectorSignedToFloat((int)ABS((fVar25 * fVar31) / fVar32 - fVar33),
                                          (byte)(uVar24 >> 0x16) & 3);
      fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar25 * 1.5;
    }
    pvStack_2c = (void *)0x0;
    pvStack_30 = (void *)0x0;
    auVar29._0_4_ = func_0x00ae916c(&pvStack_30,fVar25,fVar33,0);
    auVar29._4_12_ = extraout_var_05;
    UVar26 = auVar29._0_8_;
    if (pUVar5 == (UIImage *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_06;
      UVar26 = auVar30._0_8_;
    }
    UIImage::SetSize(pUVar5,UVar26,pvStack_30);
    pUVar19 = pCVar9->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar20,(UIControl *)pUVar5,(void *)0x0);
    return;
  case 7:
    pSVar10 = __this->storeUI;
    if (pSVar10 == (StoreUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e62fb4 == '\0') {
      func_0x00b9583c(0x27c4,0);
      cRam00e62fb4 = '\x01';
    }
    pUVar16 = pSVar10->avatarFrame;
    if (pUVar16 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    UIAvatar3D::Clear((UI3DFrame *)pUVar16,(void *)0x0);
    pUVar17 = pSVar10->swapAvatar;
    if (pUVar17 == (UISliderAvatar *)0x0) {
      func_0x00bbf674();
    }
    UISliderAvatar::Clear(pUVar17,(void *)0x0);
    pUVar18 = (UnityEngine_Object *)pSVar10->light;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,pUVar18,(void *)0x0);
    pUVar19 = pSVar10->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pSVar10->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pSVar10->mWeaponDescriptions = (void *)0x0;
    pSVar10->mBonusDescriptions = (void *)0x0;
    pSVar10->mPackDescriptions = (void *)0x0;
    return;
  case 8:
    pMVar11 = __this->makePackageUI;
    if (pMVar11 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    uVar34 = ZEXT48(pMVar11);
    pUVar19 = pMVar11->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      uVar34 = func_0x00bbf674(pMVar11,0);
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar34,(int)(uVar34 >> 0x20));
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pMVar11->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pMVar11->mWeaponDescriptions = (void *)0x0;
    pMVar11->mPropsDescriptions = (void *)0x0;
    return;
  case 9:
    pOVar12 = __this->optionsUI;
    if (pOVar12 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    uVar34 = ZEXT48(pOVar12);
    pUVar19 = pOVar12->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      uVar34 = func_0x00bbf674(pOVar12,0);
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar34,(int)(uVar34 >> 0x20));
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pOVar12->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 10:
    pPVar13 = __this->propsStoreUI;
    if (pPVar13 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    uVar34 = ZEXT48(pPVar13);
    pUVar19 = pPVar13->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      uVar34 = func_0x00bbf674(pPVar13,0);
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar34,(int)(uVar34 >> 0x20));
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pPVar13->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pPVar13->mPropsDescriptions = (void *)0x0;
    return;
  case 0xb:
    pEVar14 = __this->extraUI;
    if (pEVar14 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    uVar34 = ZEXT48(pEVar14);
    pUVar19 = pEVar14->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      uVar34 = func_0x00bbf674(pEVar14,0);
    }
    pUVar20 = pUVar19->m_UIManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar34,(int)(uVar34 >> 0x20));
    }
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = pEVar14->stateMgr;
    if (pUVar19 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar20 = pUVar19->m_UIPopupManager;
    if (pUVar20 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  default:
    return;
  }
  pSVar15 = pUVar20->m_Controls;
  if (pSVar15 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar20,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar15->klass + 0x1ac))(pSVar15,*(undefined4 *)((int)pSVar15->klass + 0x1b0));
  return;
}
