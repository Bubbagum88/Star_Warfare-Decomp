// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__ResetUIProps (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24d8ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUIProps(BattleHUD *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitUI *ui;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UIProps_UIPropsIcon *__this_00;
  UIImage *pUVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *pvVar11;
  UIProps *pUVar12;
  Player *__this_01;
  UserState *__this_02;
  UIImage *pUVar13;
  UIProps_UIPropsIcon *__this_03;
  UIImage **ppUVar14;
  UIImage **ppUVar15;
  uint value;
  UnitUI *ui_00;
  uint in_fpscr;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_01;
  float fVar19;
  undefined1 auStack_c8 [28];
  void *pvStack_ac;
  int iStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [28];
  float fStack_84;
  UnitUI UStack_80;
  int iStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  
  if (cRam00e726a0 == '\0') {
    func_0x00b9583c(0x668);
    cRam00e726a0 = '\x01';
  }
  pFStack_44 = (Frame *)0x0;
  pAStack_48 = (Anim *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  iStack_68 = 0;
  UStack_80.sDibInfo = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  UStack_80.vModule = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar11 + 0x10);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = __this->frameIdx;
  ui = *(UnitUI **)((int)pvVar11 + 0x60);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_80,(int)ui_00,0,(uint)bVar1,(void *)0x10);
  pvStack_50 = UStack_80.klass;
  pvStack_4c = UStack_80.monitor;
  pAStack_48 = UStack_80.vAnim;
  pFStack_44 = UStack_80.vFrame;
  pUVar12 = __this->useProps;
  if (pUVar12 == (UIProps *)0x0) {
    func_0x00bbf674();
  }
  UIProps::Clear(pUVar12,(void *)0x0);
  __this_01 = __this->player;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Player::GetItemsCount(__this_01,(void *)0x0);
  fVar5 = (float)func_0x00ae9118(&pvStack_50,0);
  fVar6 = (float)func_0x00ae9298(&pvStack_50,0);
  fVar19 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)func_0x00ae9298(&pvStack_50,0);
  __this_02 = __this->userState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  fVar5 = (fVar5 + fVar6 * 0.5) - fVar19 * fVar7 * 0.5;
  pvVar11 = UserState::GetBagPosition(__this_02,(void *)0x0);
  value = 0;
  while( true ) {
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar11 + 0xc) <= (int)value) break;
    if (*(uint *)((int)pvVar11 + 0xc) <= value) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (0x50 < *(int *)((int)pvVar11 + value * 4 + 0x10)) {
      __this_00 = (UIProps_UIPropsIcon *)func_0x00bcd2dc(_DAT_00e650d4);
      UIProps.UIPropsIcon::_ctor(__this_00,(void *)0x0);
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
        ppUVar14 = (UIImage **)0x3c;
        pURam0000003c = pUVar8;
        func_0x00bbf674();
      }
      else {
        ppUVar14 = &__this_00->m_background;
        *ppUVar14 = pUVar8;
      }
      pUVar8 = *ppUVar14;
      bVar1 = __this->frameIdx;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,(uint)bVar1,0x10,(void *)0x0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = *ppUVar14;
      uVar3 = func_0x00ae9138(&pvStack_50,0);
      uVar9 = func_0x00ae9298(&pvStack_50,0);
      uVar10 = func_0x00ae92b8(&pvStack_50,0);
      UStack_80.vFrame = (Frame *)0x0;
      UStack_80.vAnim = (Anim *)0x0;
      UStack_80.monitor = (void *)0x0;
      UStack_80.klass = (void *)0x0;
      UVar18.m_XMin = (float)func_0x00ae90c0(&UStack_80,fVar5,uVar3,uVar9,uVar10,0);
      UVar18.m_YMin = (float)extraout_var._0_4_;
      UVar18.m_Width = (float)extraout_var._4_4_;
      UVar18.m_Height = (float)extraout_var._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        UVar18.m_XMin = (float)func_0x00bbf674();
        UVar18.m_YMin = (float)extraout_var_00._0_4_;
        UVar18.m_Width = (float)extraout_var_00._4_4_;
        UVar18.m_Height = (float)extraout_var_00._8_4_;
      }
      UIImage::set_Rect(pUVar8,UVar18,UStack_80.klass);
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
        ppUVar15 = (UIImage **)0x40;
        pURam00000040 = pUVar8;
        func_0x00bbf674();
      }
      else {
        ppUVar15 = &__this_00->m_propsIcon;
        *ppUVar15 = pUVar8;
      }
      pUVar8 = *ppUVar15;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar11 + 0xc) <= value) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      iVar4 = *(int *)((int)pvVar11 + value * 4 + 0x10);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui,1,iVar4 + -0x52,(void *)0x0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
        pUVar8 = *ppUVar15;
        func_0x00bbf674();
      }
      else {
        pUVar8 = *ppUVar15;
      }
      pUVar13 = *ppUVar14;
      if (pUVar13 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),pUVar13);
      if (pUVar8 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
      }
      uVar3 = 0;
      fVar6 = fStack_84;
      UIImage::set_Rect(pUVar8,value_00,(void *)auStack_a0._16_4_);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
        pUVar8 = *ppUVar15;
        func_0x00bbf674();
      }
      else {
        pUVar8 = *ppUVar15;
      }
      pUVar13 = *ppUVar14;
      if (pUVar13 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_a0,pUVar13);
      pvStack_60 = (void *)auStack_a0._0_4_;
      pvStack_5c = (void *)auStack_a0._4_4_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      pvStack_54 = (void *)auStack_a0._12_4_;
      uVar3 = func_0x00ae9298(&pvStack_60,0,auStack_a0._0_4_,auStack_a0._4_4_,fVar6,uVar3);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = *ppUVar14;
      if (pUVar13 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_c8 + 0x18),pUVar13);
      UStack_80.vModule = (void *)auStack_c8._24_4_;
      UStack_80.sDibInfo = pvStack_ac;
      iStack_68 = iStack_a8;
      fStack_64 = fStack_a4;
      uVar9 = func_0x00ae92b8(&UStack_80.vModule,0);
      auStack_c8._20_4_ = 0.0;
      auStack_c8._16_4_ = (void *)0x0;
      auVar16._0_4_ = func_0x00ae916c(auStack_c8 + 0x10,uVar3,uVar9,0);
      auVar16._4_12_ = extraout_var_02;
      size = auVar16._0_8_;
      if (pUVar8 == (UIImage *)0x0) {
        auVar17._0_4_ = func_0x00bbf674();
        auVar17._4_12_ = extraout_var_03;
        size = auVar17._0_8_;
      }
      UIImage::SetSize(pUVar8,size,(void *)auStack_c8._16_4_);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = *ppUVar14;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UVar18 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar8);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_04._0_4_;
        value_01.m_Width = (float)extraout_var_04._4_4_;
        value_01.m_Height = (float)extraout_var_04._8_4_;
        __this_03 = (UIProps_UIPropsIcon *)0x0;
        UIProps.UIPropsIcon::set_Rect((UIProps_UIPropsIcon *)0x0,value_01,(void *)auStack_c8._0_4_);
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,true,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,true,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIProps.UIPropsIcon::set_Rect(__this_00,UVar18,(void *)auStack_c8._0_4_);
        UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
        __this_03 = __this_00;
      }
      UIControl::set_Id((UIControl *)__this_03,value,(void *)0x0);
      pUVar12 = __this->useProps;
      if (pUVar12 == (UIProps *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar12->klass + 0x13c))
                (pUVar12,__this_00,*(undefined4 *)((int)pUVar12->klass + 0x140));
      fVar6 = (float)func_0x00ae9298(&pvStack_50,0);
      fVar5 = fVar5 + fVar6;
    }
    value = value + 1;
  }
  return;
}
