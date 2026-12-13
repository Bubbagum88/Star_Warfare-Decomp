// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetUIStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2714d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIStage(CreateRoomUI *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  UISliderNetStage_UIStageIcon *__this_00;
  UIImage *pUVar7;
  GameApp *__this_01;
  UserState *__this_02;
  void *pvVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint module;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  code *pcVar13;
  UISliderNetStage *pUVar14;
  void *pvVar15;
  int iVar16;
  UnitUI *ui;
  UIImage **ppUVar17;
  UIImage *pUVar18;
  uint uVar19;
  int iVar20;
  uint in_fpscr;
  float fVar21;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip;
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [12];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Rect rct;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72743 == '\0') {
    func_0x00b9583c(0xabb);
    method = (void *)0x1;
    cRam00e72743 = '\x01';
  }
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  pvStack_34 = (void *)0x0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  fStack_44 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pUVar14 = __this->swapStage;
  if (pUVar14 == (UISliderNetStage *)0x0) {
    func_0x00bbf674(0,method);
  }
  UISliderNetStage::Clear(pUVar14,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar3->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar15 + 0x24);
  __this->stageCount = 0;
  if (__this->gameMode == 2) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
  }
  else if (__this->gameMode == 1) {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
  }
  else {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    __this->stageCount = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
    piVar5 = (int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c);
  }
  iVar6 = *piVar5;
  if (0 < iVar6) {
    iVar20 = 0;
    do {
      __this_00 = (UISliderNetStage_UIStageIcon *)func_0x00bcd2dc(_DAT_00e651a4);
      UISliderNetStage.UIStageIcon::_ctor(__this_00,(void *)0x0);
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_background = pUVar7;
      iVar16 = __this->gameMode;
      func_0x00112ae4(iVar20,__this->stageCount);
      if (iVar16 == 1) {
        if (pUVar7 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = 4;
      }
      else {
        if (pUVar7 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        if (iVar16 == 2) {
          iVar16 = 5;
        }
        else {
          iVar16 = 6;
        }
      }
      UIImage::AddObject(pUVar7,ui,iVar16,module,(void *)0x0);
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pUVar7 = pURam00000044;
        func_0x00bbf674();
        pUVar18 = pURam00000044;
      }
      else {
        pUVar7 = __this_00->m_background;
        pUVar18 = pUVar7;
      }
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UVar22 = UIImage::GetObjectRect((UIImage *)(auStack_68 + 0x10),pUVar18);
      if (pUVar7 == (UIImage *)0x0) {
        UVar22.m_XMin = (float)func_0x00bbf674();
        UVar22.m_YMin = (float)extraout_var._0_4_;
        UVar22.m_Width = (float)extraout_var._4_4_;
        UVar22.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar7,UVar22,(void *)auStack_68._16_4_);
      pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        ppUVar17 = (UIImage **)0x3c;
        pURam0000003c = pUVar7;
        func_0x00bbf674();
      }
      else {
        ppUVar17 = &__this_00->m_Lock;
        *ppUVar17 = pUVar7;
      }
      pUVar7 = *ppUVar17;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar7,ui,0,0x60,(void *)0x0);
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pUVar18 = *ppUVar17;
        func_0x00bbf674();
        pUVar7 = *ppUVar17;
      }
      else {
        pUVar18 = *ppUVar17;
        pUVar7 = pUVar18;
      }
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = UIImage::GetObjectRect((UIImage *)auStack_68,pUVar7);
      if (pUVar18 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar18,value,(void *)auStack_68._0_4_);
      pvVar15 = extraout_r3;
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pvVar15 = extraout_r3_00;
      }
      __this_00->m_bLock = false;
      if (__this->gameMode == 1) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar15 = extraout_r3_01;
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)module) goto LAB_00281a38;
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
        pvVar8 = UserState::GetStageState(__this_02,(void *)0x0);
        pvVar15 = extraout_r3_02;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
          pvVar15 = extraout_r3_03;
        }
        puVar9 = *(uint **)((int)pvVar8 + 8);
        if (*puVar9 <= module) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          puVar9 = *(uint **)((int)pvVar8 + 8);
          pvVar15 = extraout_r3_04;
        }
        uVar19 = puVar9[2];
        if (uVar19 == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
          pvVar15 = extraout_r3_05;
        }
        if (*(char *)((int)pvVar8 + uVar19 * module + 0x10) != '\0') goto LAB_00281a38;
LAB_00281a8c:
        if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_00->m_bLock = true;
      }
      else {
LAB_00281a38:
        if (__this->gameMode == 9) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar15 = extraout_r3_06;
          }
          bVar2 = IsUnlockMapForVS(*(CreateRoomUI **)(_DAT_00e64fdc + 0x50),module,
                                   (*(CreateRoomUI **)(_DAT_00e64fdc + 0x50))->rankLowerMaskImg,
                                   pvVar15);
          if (!bVar2) goto LAB_00281a8c;
        }
      }
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Id((UIControl *)0x0,module,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Id((UIControl *)__this_00,module,(void *)0x0);
      }
      pUVar7 = __this_00->m_background;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UVar22 = UIImage::get_Rect((UIImage *)(auStack_68 + 0x10),pUVar7);
      uVar4 = 0;
      fVar21 = fStack_4c;
      UISliderNetStage.UIStageIcon::set_Rect(__this_00,UVar22,(void *)auStack_68._16_4_);
      (**(code **)((int)__this_00->klass + 0x124))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
      pUVar14 = __this->swapStage;
      if (pUVar14 == (UISliderNetStage *)0x0) {
        func_0x00bbf674();
      }
      pcVar13 = *(code **)((int)pUVar14->klass + 0x13c);
      (*pcVar13)(pUVar14,__this_00,*(undefined4 *)((int)pUVar14->klass + 0x140),pcVar13,fVar21,uVar4
                );
      iVar20 = iVar20 + 1;
    } while (iVar6 != iVar20);
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),(int)ui,0,0,(void *)0x2c);
  pvStack_38 = (void *)auStack_68._16_4_;
  pvStack_34 = pvStack_54;
  fStack_30 = fStack_50;
  fStack_2c = fStack_4c;
  uVar4 = func_0x00ae9118(&pvStack_38,0);
  uVar10 = func_0x00ae9138(&pvStack_38,0);
  uVar11 = func_0x00ae9298(&pvStack_38,0);
  uVar12 = func_0x00ae92b8(&pvStack_38,0);
  clip.m_XMin = (float)func_0x00ae90c0(&pvStack_48,uVar4,uVar10,uVar11,uVar12,0);
  pvVar15 = pvStack_48;
  clip.m_YMin = (float)extraout_var_01._0_4_;
  clip.m_Width = (float)extraout_var_01._4_4_;
  clip.m_Height = (float)extraout_var_01._8_4_;
  pUVar14 = __this->swapStage;
  if (pUVar14 == (UISliderNetStage *)0x0) {
    clip.m_XMin = (float)func_0x00bbf674();
    clip.m_YMin = (float)extraout_var_02._0_4_;
    clip.m_Width = (float)extraout_var_02._4_4_;
    clip.m_Height = (float)extraout_var_02._8_4_;
  }
  UISliderNetStage::SetClipRect(pUVar14,clip,pvVar15);
  auVar23 = clip._4_12_;
  pUVar14 = __this->swapStage;
  uVar4 = extraout_s4;
  uVar10 = extraout_s5;
  uVar11 = extraout_s6;
  if (pUVar14 == (UISliderNetStage *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_00;
    uVar10 = extraout_s5_00;
    uVar11 = extraout_s6_00;
    auVar23 = extraout_var_03;
  }
  rct.m_XMin = auVar23._8_4_;
  fVar21 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)uVar4;
  rct.m_Height = (float)uVar11;
  rct.m_Width = (float)uVar10;
  UISliderNetStage::SetScroller(pUVar14,fVar21 * 180.0,auVar23._0_4_,180.0,rct,(void *)0x0);
  iVar6 = __this->gameMode;
  if (iVar6 == 9) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = *(int *)(_DAT_00e6504c + 0x50);
    uVar19 = *(int *)(iVar6 + 100) + *(int *)(iVar6 + 0x60) + *(int *)(iVar6 + 0x5c) + 0xff;
    __this->stageIdx = (byte)uVar19;
    pUVar14 = __this->swapStage;
    iVar20 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if (pUVar14 == (UISliderNetStage *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = (uVar19 & 0xff) - iVar6;
  }
  else {
    if (iVar6 == 2) {
      bVar1 = __this->stageIdx;
      pUVar14 = __this->swapStage;
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar14 == (UISliderNetStage *)0x0) {
        func_0x00bbf674();
      }
      uVar19 = (uint)bVar1 - iVar6;
      goto LAB_00281e00;
    }
    if (iVar6 == 1) {
      pUVar14 = __this->swapStage;
      uVar19 = (uint)__this->stageIdx;
      if (pUVar14 == (UISliderNetStage *)0x0) {
        func_0x00bbf674();
      }
      goto LAB_00281e00;
    }
    bVar1 = __this->stageIdx;
    pUVar14 = __this->swapStage;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar20 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if (pUVar14 == (UISliderNetStage *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = (uint)bVar1 - iVar6;
  }
  uVar19 = iVar6 - iVar20;
LAB_00281e00:
  UISliderNetStage::SetSelection(pUVar14,uVar19,(void *)0x0);
  return;
}
