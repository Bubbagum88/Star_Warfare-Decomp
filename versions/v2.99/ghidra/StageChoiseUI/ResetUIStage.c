// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__ResetUIStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x11323c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUIStage(StageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UISliderStage_UIStageIcon *__this_00;
  UIClickButton *pUVar4;
  UIImage *pUVar5;
  GameApp *__this_01;
  UserState *__this_02;
  uint *puVar6;
  undefined4 uVar7;
  float fVar8;
  code *pcVar9;
  UISliderStage *pUVar10;
  void *pvVar11;
  undefined4 uVar12;
  uint uVar13;
  UIImage *method_00;
  undefined4 uVar14;
  UISliderStage_UIStageIcon *__this_03;
  uint module;
  UIImage **ppUVar15;
  UIClickButton **ppUVar16;
  UnitUI *ui;
  uint in_fpscr;
  float fVar17;
  float extraout_s1;
  float extraout_s1_00;
  float max;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float spacing;
  float extraout_s2_01;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar19;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Rect rct;
  Frame *pFVar20;
  UnitUI UStack_68;
  float fStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  
  if (cRam00e62f3e == '\0') {
    func_0x00b9583c(0x273d);
    method = (void *)0x1;
    cRam00e62f3e = '\x01';
  }
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  UStack_68.sDibInfo = (void *)0x0;
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pUVar10 = __this->swapStage;
  if (pUVar10 == (UISliderStage *)0x0) {
    func_0x00bbf674(0,method);
  }
  UISliderStage::Clear(pUVar10,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x1c);
  module = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x58) <= (int)module) break;
    __this_00 = (UISliderStage_UIStageIcon *)func_0x00bcd2dc(_DAT_00e65774);
    UISliderStage.UIStageIcon::_ctor(__this_00,(void *)0x0);
    pUVar4 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar4,(void *)0x0);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
      ppUVar16 = (UIClickButton **)0x44;
      pURam00000044 = pUVar4;
      func_0x00bbf674();
    }
    else {
      ppUVar16 = &__this_00->m_background;
      *ppUVar16 = pUVar4;
    }
    pUVar4 = *ppUVar16;
    if (pUVar4 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar4,0,ui,8,module,(void *)0x0);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = *ppUVar16;
    if (pUVar4 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar4,1,ui,8,module,(void *)0x0);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = *ppUVar16;
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    value = UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x2);
    if (pUVar4 == (UIClickButton *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIClickButton::set_Rect(pUVar4,value,UStack_68.klass);
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
    }
    __this_00->m_Lock = pUVar5;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)module < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50)) {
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
      pvVar11 = UserState::GetStageState(__this_02,(void *)0x0);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar6 = *(uint **)((int)pvVar11 + 8);
      if (*puVar6 <= module) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        puVar6 = *(uint **)((int)pvVar11 + 8);
      }
      uVar13 = puVar6[2];
      if (uVar13 == 0) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      if (*(char *)((int)pvVar11 + uVar13 * module + 0x10) == '\0') {
        if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = __this_00->m_Lock;
        if (pUVar5 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar5,ui,0,0x1c,(void *)0x0);
        pUVar5 = __this_00->m_Lock;
        if (pUVar5 == (UIImage *)0x0) {
          func_0x00bbf674();
          UIImage::GetObjectRect((UIImage *)&UStack_68,(void *)0x0);
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_00._0_4_;
          value_00.m_Width = (float)extraout_var_00._4_4_;
          value_00.m_Height = (float)extraout_var_00._8_4_;
        }
        else {
          value_00 = UIImage::GetObjectRect((UIImage *)&UStack_68,pUVar5);
        }
        UIImage::set_Rect(pUVar5,value_00,UStack_68.klass);
        __this_00->m_bLock = true;
      }
    }
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
      ppUVar15 = (UIImage **)0x48;
      pURam00000048 = pUVar5;
      func_0x00bbf674();
    }
    else {
      ppUVar15 = &__this_00->m_level;
      *ppUVar15 = pUVar5;
    }
    __this_00->m_bLevel = false;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)module) {
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
      }
      __this_00->m_bLevel = true;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        *ppUVar15 = pUVar5;
        func_0x00bbf674();
        pUVar5 = *ppUVar15;
      }
      else {
        *ppUVar15 = pUVar5;
      }
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar5,ui,0,0x1f,(void *)0x0);
      if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pUVar5 = *ppUVar15;
        func_0x00bbf674();
        method_00 = *ppUVar15;
      }
      else {
        method_00 = *ppUVar15;
        pUVar5 = method_00;
      }
      if (method_00 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_01 = UIImage::GetObjectRect((UIImage *)&UStack_68,method_00);
      if (pUVar5 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_01._0_4_;
        value_01.m_Width = (float)extraout_var_01._4_4_;
        value_01.m_Height = (float)extraout_var_01._8_4_;
      }
      UIImage::set_Rect(pUVar5,value_01,UStack_68.klass);
    }
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
      __this_03 = (UISliderStage_UIStageIcon *)0x0;
      UIControl::set_Id((UIControl *)0x0,module,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Id((UIControl *)__this_00,module,(void *)0x0);
      __this_03 = __this_00;
    }
    pUVar4 = *ppUVar16;
    if (pUVar4 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UVar18 = UIClickButton::get_Rect((UIClickButton *)&UStack_68,pUVar4);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_02._0_4_;
      value_02.m_Width = (float)extraout_var_02._4_4_;
      value_02.m_Height = (float)extraout_var_02._8_4_;
      uVar3 = 0;
      pFVar20 = UStack_68.vFrame;
      UIControl::set_Rect((UIControl *)__this_03,value_02,UStack_68.klass);
      func_0x00bbf674();
      pUVar4 = *ppUVar16;
      func_0x00bbf674();
    }
    else {
      uVar3 = 0;
      pFVar20 = UStack_68.vFrame;
      UIControl::set_Rect((UIControl *)__this_03,UVar18,UStack_68.klass);
      pUVar4 = *ppUVar16;
    }
    pcVar9 = *(code **)((int)__this_00->klass + 300);
    (*pcVar9)(__this_00,pUVar4,*(undefined4 *)((int)__this_00->klass + 0x130),pcVar9,pFVar20,uVar3);
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
      pUVar5 = pURam0000003c;
      func_0x00bbf674();
    }
    else {
      pUVar5 = __this_00->m_Lock;
    }
    (**(code **)((int)__this_00->klass + 300))
              (__this_00,pUVar5,*(undefined4 *)((int)__this_00->klass + 0x130));
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
      pUVar5 = *ppUVar15;
      func_0x00bbf674();
    }
    else {
      pUVar5 = *ppUVar15;
    }
    (**(code **)((int)__this_00->klass + 300))
              (__this_00,pUVar5,*(undefined4 *)((int)__this_00->klass + 0x130));
    if (__this_00 == (UISliderStage_UIStageIcon *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x124))
              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    pUVar10 = __this->swapStage;
    if (pUVar10 == (UISliderStage *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar10->klass + 0x13c))
              (pUVar10,__this_00,*(undefined4 *)((int)pUVar10->klass + 0x140));
    module = module + 1;
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x2);
  pvStack_48 = UStack_68.klass;
  pvStack_44 = UStack_68.monitor;
  pAStack_40 = UStack_68.vAnim;
  pFStack_3c = UStack_68.vFrame;
  uVar3 = func_0x00ae9138(&pvStack_48,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar14 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  uVar7 = func_0x00ae92b8(&pvStack_48,0);
  UVar18.m_XMin = (float)func_0x00ae90c0(&UStack_68.vModule,0,uVar3,uVar14,uVar7,0);
  pvVar11 = UStack_68.vModule;
  UVar18.m_YMin = (float)extraout_var_03._0_4_;
  UVar18.m_Width = (float)extraout_var_03._4_4_;
  UVar18.m_Height = (float)extraout_var_03._8_4_;
  pUVar10 = __this->swapStage;
  if (pUVar10 == (UISliderStage *)0x0) {
    UVar18.m_XMin = (float)func_0x00bbf674();
    UVar18.m_YMin = (float)extraout_var_04._0_4_;
    UVar18.m_Width = (float)extraout_var_04._4_4_;
    UVar18.m_Height = (float)extraout_var_04._8_4_;
  }
  UISliderStage::SetClipRect(pUVar10,UVar18,pvVar11);
  fVar8 = (float)func_0x00ae9298(&pvStack_48,0);
  pUVar10 = __this->swapStage;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e6504c + 0x60) != 0)) {
    uVar3 = extraout_s4;
    uVar7 = extraout_s5;
    uVar14 = extraout_s6;
    max = extraout_s1;
    spacing = extraout_s2;
    uVar19 = extraout_s3;
  }
  else {
    func_0x00ba83b8();
    uVar3 = extraout_s4_00;
    uVar7 = extraout_s5_00;
    uVar14 = extraout_s6_00;
    max = extraout_s1_00;
    spacing = extraout_s2_00;
    uVar19 = extraout_s3_00;
  }
  uVar12 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x58);
  if (pUVar10 == (UISliderStage *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s4_01;
    uVar7 = extraout_s5_01;
    uVar14 = extraout_s6_01;
    max = extraout_s1_01;
    spacing = extraout_s2_01;
    uVar19 = extraout_s3_01;
  }
  fVar17 = (float)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)uVar3;
  rct.m_XMin = (float)uVar19;
  rct.m_Height = (float)uVar14;
  rct.m_Width = (float)uVar7;
  UISliderStage::SetScroller(pUVar10,(fVar8 + -120.0) * fVar17,max,spacing,rct,(void *)0x0);
  pUVar10 = __this->swapStage;
  bVar1 = __this->stageIdx;
  if (pUVar10 == (UISliderStage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStage::SetSelection(pUVar10,(uint)bVar1,(void *)0x0);
  return;
}
