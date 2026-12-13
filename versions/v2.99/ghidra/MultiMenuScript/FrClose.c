// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a546c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrClose(MultiMenuScript *__this,int phase,void *method)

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
  MultiPlayerUI *pMVar10;
  PropsStoreUI *pPVar11;
  ExtraUI *pEVar12;
  ReadyGameMasterUI *pRVar13;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  UIListPlayer *__this_01;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  UnitUI *ui;
  bool bVar18;
  uint uVar19;
  uint in_fpscr;
  float fVar20;
  UnityEngine_Vector2 size;
  float fVar23;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  float fVar24;
  float fVar25;
  ulonglong uVar26;
  void *apvStack_40 [4];
  void *pvStack_30;
  void *pvStack_2c;
  
  if (0xc < (uint)phase) {
LAB_002b54cc:
    return;
  }
  switch(*(undefined4 *)(&UNK_00c39f80 + phase * 4)) {
  case 4:
    pLVar7 = __this->loadingUI;
    if (pLVar7 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e7258f == '\0') {
      func_0x00b9583c(0x199f,0);
      cRam00e7258f = '\x01';
    }
    pUVar16 = pLVar7->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pLVar7->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar15 = pRVar3->vUI;
    if (pvVar15 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar15 + 0xc) < 0x17) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    ui = *(UnitUI **)((int)pvVar15 + 0x68);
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
    fVar20 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = fVar25 / fVar20 -
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
             *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e;
    uVar19 = uVar1 | (uint)NAN(fVar20) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    bVar18 = (bool)(bVar2 >> 7);
    if ((bool)(bVar2 >> 6 & 1) || bVar18 != (bool)((byte)(uVar19 >> 0x1c) & 1)) {
      if (bVar18) {
        iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(uVar19 >> 0x16) & 3);
        fVar24 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
        fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        fVar25 = (float)VectorSignedToFloat(iVar5,(byte)(uVar19 >> 0x16) & 3);
        fVar25 = (float)VectorSignedToFloat((int)ABS((fVar20 * fVar24) / fVar23 - fVar25),
                                            (byte)(uVar19 >> 0x16) & 3);
        fVar20 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar25 = fVar25 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
      else {
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar20 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
        fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      }
    }
    else {
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(uVar19 >> 0x16) & 3);
      fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar24 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar25 = (float)VectorSignedToFloat(iVar5,(byte)(uVar19 >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat((int)ABS((fVar20 * fVar23) / fVar24 - fVar25),
                                          (byte)(uVar19 >> 0x16) & 3);
      fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      fVar20 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar20 * 1.5;
    }
    pvStack_2c = (void *)0x0;
    pvStack_30 = (void *)0x0;
    auVar21._0_4_ = func_0x00ae916c(&pvStack_30,fVar20,fVar25,0);
    auVar21._4_12_ = extraout_var_01;
    size = auVar21._0_8_;
    if (__this_00 == (UIImage *)0x0) {
      auVar22._0_4_ = func_0x00bbf674();
      auVar22._4_12_ = extraout_var_02;
      size = auVar22._0_8_;
    }
    UIImage::SetSize(__this_00,size,pvStack_30);
    pUVar16 = pLVar7->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar17,(UIControl *)__this_00,(void *)0x0);
    return;
  case 5:
  case 6:
  case 7:
    goto LAB_002b54cc;
  case 8:
    pMVar8 = __this->makePackageUI;
    if (pMVar8 == (MakePackageUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = pMVar8->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pMVar8->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pMVar8->mWeaponDescriptions = (void *)0x0;
    pMVar8->mPropsDescriptions = (void *)0x0;
    return;
  case 9:
    pOVar9 = __this->optionsUI;
    if (pOVar9 == (OptionsUI *)0x0) {
      func_0x00bbf674();
    }
    uVar26 = ZEXT48(pOVar9);
    pUVar16 = pOVar9->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      uVar26 = func_0x00bbf674(pOVar9,0);
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar26,(int)(uVar26 >> 0x20));
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pOVar9->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 10:
    pMVar10 = __this->multiPlayerUI;
    if (pMVar10 == (MultiPlayerUI *)0x0) {
      func_0x00bbf674();
    }
    if (pMVar10->listRoom != (UIListRoom *)0x0) {
      UIListRoom::Clear(pMVar10->listRoom,(void *)0x0);
    }
    if (pMVar10->createRoom != (CreateRoomUI *)0x0) {
      CreateRoomUI::Clear(pMVar10->createRoom,(void *)0x0);
    }
    if (pMVar10->inputPassword != (PasswordUI *)0x0) {
      PasswordUI::Clear(pMVar10->inputPassword,(void *)0x0);
    }
    if (pMVar10->roomSearch != (RoomSearchUI *)0x0) {
      RoomSearchUI::Clear(pMVar10->roomSearch,(void *)0x0);
    }
    pUVar16 = pMVar10->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pMVar10->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 0xb:
    pPVar11 = __this->propsStoreUI;
    if (pPVar11 == (PropsStoreUI *)0x0) {
      func_0x00bbf674();
    }
    uVar26 = ZEXT48(pPVar11);
    pUVar16 = pPVar11->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      uVar26 = func_0x00bbf674(pPVar11,0);
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar26,(int)(uVar26 >> 0x20));
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pPVar11->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pPVar11->mPropsDescriptions = (void *)0x0;
    return;
  case 0xc:
    pEVar12 = __this->extraUI;
    if (pEVar12 == (ExtraUI *)0x0) {
      func_0x00bbf674();
    }
    uVar26 = ZEXT48(pEVar12);
    pUVar16 = pEVar12->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      uVar26 = func_0x00bbf674(pEVar12,0);
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674((int)uVar26,(int)(uVar26 >> 0x20));
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pEVar12->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  case 0xd:
    pRVar13 = __this->readyGameUI;
    if (pRVar13 == (ReadyGameMasterUI *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = pRVar13->listPlayer;
    if (__this_01 == (UIListPlayer *)0x0) {
      func_0x00bbf674(pRVar13,0);
    }
    UIListPlayer::Clear(__this_01,(void *)0x0);
    pUVar16 = pRVar13->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = pRVar13->stateMgr;
    if (pUVar16 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = pUVar16->m_UIPopupManager;
    if (pUVar17 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    break;
  default:
    return;
  }
  pSVar14 = pUVar17->m_Controls;
  if (pSVar14 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar17,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar14->klass + 0x1ac))(pSVar14,*(undefined4 *)((int)pSVar14->klass + 0x1b0));
  return;
}
