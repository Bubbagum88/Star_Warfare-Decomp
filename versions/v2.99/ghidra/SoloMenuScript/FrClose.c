// SoloMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SoloMenuScript__FrClose (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1df360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrClose(SoloMenuScript *__this,int phase,void *method)

{
  uint uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *__this_00;
  int iVar5;
  int iVar6;
  LoadingUI *pLVar7;
  MakePackageUI *pMVar8;
  OptionsUI *pOVar9;
  PropsStoreUI *pPVar10;
  ExtraUI *pEVar11;
  StageChoiseUI *pSVar12;
  System_Collections_ArrayList *pSVar13;
  UIStateManager *pUVar14;
  UIManager *pUVar15;
  void *pvVar16;
  UnitUI *ui;
  bool bVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  UnityEngine_Vector2 size;
  float fVar22;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  float fVar23;
  float fVar24;
  ulonglong uVar25;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  if (0xd < (uint)phase) {
LAB_001ef3bc:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39c60 + phase * 4)) {
  case 4:
    pLVar7 = __this->loadingUI;
    if (pLVar7 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e7258f == '\0') {
      func_0x00b9583c(0x199f,0);
      cRam00e7258f = '\x01';
    }
    pUVar14 = pLVar7->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pLVar7->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = pRVar3->vUI;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) < 0x17) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    ui = *(UnitUI **)((int)pvVar16 + 0x68);
    __this_00 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::AddObject((UIImage *)0x0,ui,0,0,(void *)0x0);
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)&pvStack_30,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    else {
      UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
      value = UIImage::GetObjectRect((UIImage *)&pvStack_30,__this_00);
    }
    UIImage::set_Rect(__this_00,value,pvStack_30);
    color = UnityEngine.Color::get_black(apvStack_40,(void *)0x0);
    if (__this_00 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
    }
    UIImage::SetColor(__this_00,color,apvStack_40[0]);
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar19 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar24 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = fVar24 / fVar19 -
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
    uVar18 = uVar1 | (uint)NAN(fVar19) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    bVar17 = (bool)(bVar2 >> 7);
    if ((bool)(bVar2 >> 6 & 1) || bVar17 != (bool)((byte)(uVar18 >> 0x1c) & 1)) {
      if (bVar17) {
        iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar19 = (float)VectorSignedToFloat(iVar5,(byte)(uVar18 >> 0x16) & 3);
        fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
        fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        fVar24 = (float)VectorSignedToFloat(iVar5,(byte)(uVar18 >> 0x16) & 3);
        fVar24 = (float)VectorSignedToFloat((int)ABS((fVar19 * fVar23) / fVar22 - fVar24),
                                            (byte)(uVar18 >> 0x16) & 3);
        fVar19 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar24 = fVar24 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
      else {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar19 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar24 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
    }
    else {
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar19 = (float)VectorSignedToFloat(iVar5,(byte)(uVar18 >> 0x16) & 3);
      fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar24 = (float)VectorSignedToFloat(iVar5,(byte)(uVar18 >> 0x16) & 3);
      fVar19 = (float)VectorSignedToFloat((int)ABS((fVar19 * fVar22) / fVar23 - fVar24),
                                          (byte)(uVar18 >> 0x16) & 3);
      fVar24 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar19 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar19 * 1.5;
    }
    pvStack_2c = (void *)0x0;
    pvStack_30 = (void *)0x0;
    auVar20._0_4_ = func_0x00ae916c(&pvStack_30,fVar19,fVar24,0);
    auVar20._4_12_ = extraout_var_01;
    size = auVar20._0_8_;
    if (__this_00 == (UIImage *)0x0) {
      auVar21._0_4_ = func_0x00bbf674();
      auVar21._4_12_ = extraout_var_02;
      size = auVar21._0_8_;
    }
    UIImage::SetSize(__this_00,size,pvStack_30);
    pUVar14 = pLVar7->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar15,(UIControl *)__this_00,(void *)0x0);
    return;
  case 5:
  case 6:
  case 7:
    goto LAB_001ef3bc;
  case 8:
    pMVar8 = __this->makePackageUI;
    if (pMVar8 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = ZEXT48(pMVar8);
    pUVar14 = pMVar8->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      uVar25 = func_0x00bbf674(pMVar8,0);
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar25,(int)(uVar25 >> 0x20));
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pMVar8->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pMVar8->mWeaponDescriptions = (void *)0x0;
    pMVar8->mPropsDescriptions = (void *)0x0;
    return;
  case 9:
    pOVar9 = __this->optionsUI;
    if (pOVar9 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = ZEXT48(pOVar9);
    pUVar14 = pOVar9->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      uVar25 = func_0x00bbf674(pOVar9,0);
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar25,(int)(uVar25 >> 0x20));
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pOVar9->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 10:
    pPVar10 = __this->propsStoreUI;
    if (pPVar10 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = ZEXT48(pPVar10);
    pUVar14 = pPVar10->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      uVar25 = func_0x00bbf674(pPVar10,0);
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar25,(int)(uVar25 >> 0x20));
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pPVar10->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pPVar10->mPropsDescriptions = (void *)0x0;
    return;
  case 0xb:
    pEVar11 = __this->extraUI;
    if (pEVar11 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = ZEXT48(pEVar11);
    pUVar14 = pEVar11->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      uVar25 = func_0x00bbf674(pEVar11,0);
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar25,(int)(uVar25 >> 0x20));
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pEVar11->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 0xc:
    pSVar12 = __this->stageChoiseUI;
    if (pSVar12 == (StageChoiseUI *)0x0) {
      func_0x00bbf674();
    }
    uVar25 = ZEXT48(pSVar12);
    pUVar14 = pSVar12->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      uVar25 = func_0x00bbf674(pSVar12,0);
    }
    pUVar15 = pUVar14->m_UIManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar25,(int)(uVar25 >> 0x20));
    }
    UIManager::RemoveAll(pUVar15,(void *)0x0);
    pUVar14 = pSVar12->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = pUVar14->m_UIPopupManager;
    if (pUVar15 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  default:
    return;
  }
  pSVar13 = pUVar15->m_Controls;
  if (pSVar13 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar15,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar13->klass + 0x1ac))(pSVar13,*(undefined4 *)((int)pSVar13->klass + 0x1b0));
  return;
}
