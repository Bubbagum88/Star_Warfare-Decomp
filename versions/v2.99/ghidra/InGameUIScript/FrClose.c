// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrClose (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ee090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrClose(InGameUIScript *__this,int phase,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  UnityEngine_Transform *__this_00;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *__this_01;
  int iVar6;
  float *pfVar7;
  NetStatisticsUIBase *pNVar8;
  LoadingUI *pLVar9;
  PauseUI *__this_02;
  OptionsInGameUI *__this_03;
  UIStateManager *pUVar10;
  void *pvVar11;
  UIManager *pUVar12;
  UnitUI *ui;
  BattleHUD *pBVar13;
  bool bVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  UnityEngine_Vector2 size;
  UnityEngine_Vector3 UVar17;
  float fVar22;
  float d;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  float fVar21;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  float fVar23;
  void *apvStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *apvStack_28 [2];
  void *pvStack_14;
  
  if (cRam00e724f7 == '\0') {
    func_0x00b9583c(0x1588);
    cRam00e724f7 = '\x01';
  }
  iVar3 = 0;
  if (phase - 0xeU < 3) {
    iVar3 = phase + -0xb;
  }
  if (iVar3 == 3) {
    __this_02 = __this->pauseUI;
    if (__this_02 == (PauseUI *)0x0) {
      func_0x00bbf674();
    }
    PauseUI::Close(__this_02,(void *)0x0);
  }
  else {
    if (iVar3 != 4) {
      if (iVar3 == 5) {
        pNVar8 = __this->netStatisticsUI;
LAB_001fe2bc:
        if (pNVar8 == (NetStatisticsUIBase *)0x0) {
          func_0x00bbf674();
        }
                    /* WARNING: Could not recover jumptable at 0x001fe2e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pNVar8->klass + 0xfc))(pNVar8,*(undefined4 *)((int)pNVar8->klass + 0x100))
        ;
        return;
      }
      switch(phase) {
      case 0:
        __this_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar17 = UnityEngine.Vector3::get_up(apvStack_28 + 3,(void *)0x0);
        uStack_34 = 0x461c4000;
        pvStack_30 = (void *)0x0;
        UVar17 = UnityEngine.Vector3::op_Multiply(apvStack_28,UVar17,d,(void *)0x0);
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          auVar18._0_4_ = func_0x00bbf674();
          auVar18._4_12_ = extraout_var;
          UVar17 = auVar18._0_12_;
        }
        uStack_38 = 0;
        UnityEngine.Transform::set_position(__this_00,UVar17,apvStack_28[0]);
        return;
      case 1:
        pLVar9 = __this->loadingUI;
        if (pLVar9 == (LoadingUI *)0x0) {
          func_0x00bbf674();
        }
        if (cRam00e7258f == '\0') {
          func_0x00b9583c(0x199f);
          cRam00e7258f = '\x01';
        }
        pUVar10 = pLVar9->stateMgr;
        if (pUVar10 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = pUVar10->m_UIManager;
        if (pUVar12 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::RemoveAll(pUVar12,(void *)0x0);
        pUVar10 = pLVar9->stateMgr;
        if (pUVar10 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = pUVar10->m_UIPopupManager;
        if (pUVar12 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::RemoveAll(pUVar12,(void *)0x0);
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = pRVar4->vUI;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar11 + 0xc) < 0x17) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        ui = *(UnitUI **)((int)pvVar11 + 0x68);
        __this_01 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(__this_01,(void *)0x0);
        if (__this_01 == (UIImage *)0x0) {
          func_0x00bbf674();
          UIImage::AddObject((UIImage *)0x0,ui,0,0,(void *)0x0);
          func_0x00bbf674();
          UIImage::GetObjectRect((UIImage *)&pvStack_30,(void *)0x0);
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
        }
        else {
          UIImage::AddObject(__this_01,ui,0,0,(void *)0x0);
          value = UIImage::GetObjectRect((UIImage *)&pvStack_30,__this_01);
        }
        UIImage::set_Rect(__this_01,value,pvStack_30);
        color = UnityEngine.Color::get_black(apvStack_40,(void *)0x0);
        if (__this_01 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_01._0_4_;
          color.b = (float)extraout_var_01._4_4_;
          color.a = (float)extraout_var_01._8_4_;
        }
        UIImage::SetColor(__this_01,color,apvStack_40[0]);
        iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar22 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar22 / fVar16 -
                 *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
                 *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
        uVar15 = uVar1 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        bVar14 = (bool)(bVar2 >> 7);
        if ((bool)(bVar2 >> 6 & 1) || bVar14 != (bool)((byte)(uVar15 >> 0x1c) & 1)) {
          if (bVar14) {
            iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
            fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
            fVar21 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
            iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            fVar22 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)ABS((fVar16 * fVar23) / fVar21 - fVar22),
                                                (byte)(uVar15 >> 0x16) & 3);
            fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
            fVar22 = fVar22 * 1.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
          }
          else {
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
            fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
          }
        }
        else {
          iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
          fVar21 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
          fVar23 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
          iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          fVar22 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)ABS((fVar16 * fVar21) / fVar23 - fVar22),
                                              (byte)(uVar15 >> 0x16) & 3);
          fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
          fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + fVar16 * 1.5;
        }
        pvStack_2c = (void *)0x0;
        pvStack_30 = (void *)0x0;
        auVar19._0_4_ = func_0x00ae916c(&pvStack_30,fVar16,fVar22,0);
        auVar19._4_12_ = extraout_var_02;
        size = auVar19._0_8_;
        if (__this_01 == (UIImage *)0x0) {
          auVar20._0_4_ = func_0x00bbf674();
          auVar20._4_12_ = extraout_var_03;
          size = auVar20._0_8_;
        }
        UIImage::SetSize(__this_01,size,pvStack_30);
        pUVar10 = pLVar9->stateMgr;
        if (pUVar10 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = pUVar10->m_UIManager;
        if (pUVar12 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        UIManager::Add(pUVar12,(UIControl *)__this_01,(void *)0x0);
        return;
      default:
        return;
      case 6:
        goto code_r0x001fe258;
      case 7:
        pNVar8 = (NetStatisticsUIBase *)__this->statisticsUI;
        goto LAB_001fe2bc;
      }
    }
    __this_03 = __this->optionsInGameUI;
    if (__this_03 == (OptionsInGameUI *)0x0) {
      func_0x00bbf674();
    }
    OptionsInGameUI::Close(__this_03,(void *)0x0);
  }
  iVar3 = UIStateManager::FrGetNextPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar3 != 6) {
    return;
  }
  pUVar12 = __this->m_UIManager;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(pUVar12,true,(void *)0x0);
  pUVar12 = __this->m_UIManager;
  pBVar13 = __this->battleHUD;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar12,pBVar13,(void *)0x0);
  pUVar12 = __this->m_UIPopupManager;
  pBVar13 = __this->battleHUD;
  if (pUVar12 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar12->m_UIHandler = pBVar13;
  return;
code_r0x001fe258:
  pBVar13 = __this->battleHUD;
  if (pBVar13 == (BattleHUD *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pBVar13->klass + 0xfc))(pBVar13,*(undefined4 *)((int)pBVar13->klass + 0x100));
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e72f0a == '\0') {
    func_0x00b9583c(0x2c2f,0);
    cRam00e72f0a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) = 0x44700000;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) = 0x44200000;
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = fVar16 / fVar22 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
  uVar15 = uVar1 | (uint)NAN(fVar16) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar14 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar14 != (bool)((byte)(uVar15 >> 0x1c) & 1)) {
    if (!bVar14) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
      **(float **)(_DAT_00e64fdc + 0x50) = fVar16 / (*(float **)(_DAT_00e64fdc + 0x50))[2];
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
      iVar3 = *(int *)(_DAT_00e64fdc + 0x50);
      fVar16 = fVar16 / *(float *)(iVar3 + 0xc);
      goto LAB_004ad730;
    }
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
    pfVar7 = *(float **)(_DAT_00e64fdc + 0x50);
    fVar16 = fVar16 / pfVar7[2];
  }
  else {
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(uVar15 >> 0x16) & 3);
    pfVar7 = *(float **)(_DAT_00e64fdc + 0x50);
    fVar16 = fVar16 / pfVar7[3];
  }
  *pfVar7 = fVar16;
  iVar3 = *(int *)(_DAT_00e64fdc + 0x50);
LAB_004ad730:
  *(float *)(iVar3 + 4) = fVar16;
  return;
}
