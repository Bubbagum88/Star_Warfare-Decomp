// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__ResetUIWeapon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24df94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUIWeapon(BattleHUD *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  int iVar5;
  UISliderItem_UIGunIcon *__this_00;
  UIImage *pUVar6;
  Weapon *__this_01;
  undefined4 uVar7;
  undefined4 uVar8;
  float extraout_r0;
  float fVar9;
  float fVar10;
  int index;
  void *pvVar11;
  UISliderItem *pUVar12;
  Player *__this_02;
  UIImage *pUVar13;
  UserState *__this_03;
  void **ppvVar14;
  UnitUI *ui_00;
  int iVar15;
  UIImage **ppUVar16;
  uint in_fpscr;
  undefined4 uVar17;
  float fVar18;
  float extraout_s1;
  float extraout_s2;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  float extraout_s1_00;
  undefined1 extraout_var_01 [12];
  float extraout_s2_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar19 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  void *method_00;
  UnityEngine_Rect rct;
  byte *pbStack_70;
  int iStack_68;
  void *apvStack_60 [4];
  UnitUI UStack_50;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e726a1 == '\0') {
    func_0x00b9583c(0x669);
    cRam00e726a1 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  UStack_50.sDibInfo = (void *)0x0;
  UStack_50.vModule = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar11 + 0x10);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar3->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x15) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar12 = __this->swapWeapon;
  ui = *(UnitUI **)((int)pvVar11 + 0x60);
  if (pUVar12 == (UISliderItem *)0x0) {
    func_0x00bbf674();
  }
  UISliderItem::Clear(pUVar12,(void *)0x0);
  __this_02 = __this->player;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar15 = 0;
  pvVar11 = Player::GetWeaponList(__this_02,(void *)0x0);
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e689e8);
  if (iVar5 - 1U < 5) {
    iVar15 = iVar5 + 2;
  }
  method_00 = (void *)0x42640000;
  iStack_68 = 1;
  switch(iVar15) {
  case 0:
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    iStack_68 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar11,_DAT_00e689e8);
    method_00 = (void *)0x438e8000;
    if (0 < iStack_68) break;
    goto code_r0x0025e614;
  default:
    goto LAB_0025e888;
  case 3:
    break;
  case 4:
  case 6:
    method_00 = (void *)0x432b0000;
    iStack_68 = 4;
    break;
  case 5:
    method_00 = (void *)0x432b0000;
    iStack_68 = 6;
    break;
  case 7:
    method_00 = (void *)0x438e8000;
    iStack_68 = 10;
  }
  iVar15 = 0;
  do {
    pbStack_70 = &__this->frameIdx;
    __this_00 = (UISliderItem_UIGunIcon *)func_0x00bcd2dc(_DAT_00e650d8);
    UISliderItem.UIGunIcon::_ctor(__this_00,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
      ppUVar16 = (UIImage **)0x3c;
      pURam0000003c = pUVar6;
      func_0x00bbf674();
    }
    else {
      ppUVar16 = &__this_00->m_background;
      *ppUVar16 = pUVar6;
    }
    pUVar6 = *ppUVar16;
    bVar1 = *pbStack_70;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui_00,(uint)bVar1,8,(void *)0x0);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
      pUVar6 = *ppUVar16;
      func_0x00bbf674();
      pUVar13 = *ppUVar16;
    }
    else {
      pUVar13 = *ppUVar16;
      pUVar6 = pUVar13;
    }
    if (pUVar13 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::GetObjectRect((UIImage *)&UStack_50,pUVar13);
    if (pUVar6 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar6,value,UStack_50.klass);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = *ppUVar16;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
    }
    __this_00->m_gunIcon = pUVar6;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        ((void *)0x0,_DAT_00e689e8);
      func_0x00bbf674();
    }
    else {
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e689e8)
      ;
    }
    func_0x00112ae4(iVar15,iVar5);
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,index,_DAT_00e689ec);
    __this_00->m_weapon = __this_01;
    pUVar6 = __this_00->m_gunIcon;
    if (__this_01 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Weapon::GetGunID(__this_01,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui,0,iVar5,(void *)0x0);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
      pUVar6 = pURam00000040;
      func_0x00bbf674();
    }
    else {
      pUVar6 = __this_00->m_gunIcon;
    }
    pUVar13 = *ppUVar16;
    if (pUVar13 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UIImage::get_Rect((UIImage *)apvStack_60,pUVar13);
    if (pUVar6 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_00,apvStack_60[0]);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = __this_00->m_gunIcon;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    __this_00->m_gunDisableIcon = pUVar6;
    if (__this_01 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Weapon::get_GunID(__this_01,(void *)0x0);
    if (iVar5 == 0x15) {
      if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
        func_0x00bbf674();
        uRam00000048 = 1;
        func_0x00bbf674();
      }
      else {
        __this_00->m_hasCDTimer = true;
      }
      pUVar6 = __this_00->m_gunDisableIcon;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui,0,0x27,(void *)0x0);
      pUVar6 = *ppUVar16;
      pUVar13 = __this_00->m_gunDisableIcon;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_01 = UIImage::get_Rect((UIImage *)&UStack_50,pUVar6);
      if (pUVar13 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_01._0_4_;
        value_01.m_Width = (float)extraout_var_01._4_4_;
        value_01.m_Height = (float)extraout_var_01._8_4_;
      }
      UIImage::set_Rect(pUVar13,value_01,UStack_50.klass);
      if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = __this_00->m_gunDisableIcon;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    }
    __this_03 = __this->userState;
    if (__this_03 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UserState::GetWeaponBagIndex(__this_03,__this_01,(void *)0x0);
    if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Id((UIControl *)__this_00,iVar5,(void *)0x0);
    pUVar12 = __this->swapWeapon;
    if (pUVar12 == (UISliderItem *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar12->klass + 0x13c))
              (pUVar12,__this_00,*(undefined4 *)((int)pUVar12->klass + 0x140));
    iVar15 = iVar15 + 1;
  } while (iStack_68 != iVar15);
code_r0x0025e614:
  pbStack_70 = &__this->frameIdx;
  bVar1 = *pbStack_70;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_50,(int)ui_00,0,(uint)bVar1,(void *)0x8);
  UStack_50.vModule = UStack_50.klass;
  UStack_50.sDibInfo = UStack_50.monitor;
  pAStack_38 = UStack_50.vAnim;
  pFStack_34 = UStack_50.vFrame;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar2) {
    iVar15 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    ppvVar14 = &UStack_50.vModule;
    uVar4 = func_0x00ae9138(ppvVar14,0);
    uVar7 = func_0x00ae9298(ppvVar14,0);
    uVar8 = func_0x00ae92b8(ppvVar14,0);
    uVar17 = VectorSignedToFloat(iVar15 + -0x7b,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae90c0(ppvVar14,uVar17,uVar4,uVar7,uVar8,0);
  }
  fVar18 = (float)func_0x00ae92b8(&UStack_50.vModule,0);
  fVar9 = extraout_s1;
  fVar10 = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar18 = (float)func_0x00ba83b8();
    fVar9 = extraout_s1_00;
    fVar10 = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,fVar18,fVar9,fVar10,method_00);
  ppvVar14 = &UStack_50.vModule;
  pUVar12 = __this->swapWeapon;
  uVar4 = func_0x00ae9118(ppvVar14,0);
  fVar9 = (float)func_0x00ae9138(ppvVar14,0);
  fVar10 = (float)func_0x00ae92b8(ppvVar14,0);
  fVar18 = (float)VectorSignedToFloat((int)extraout_r0,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = func_0x00ae9298(ppvVar14,0);
  UStack_50.vFrame = (Frame *)0x0;
  UStack_50.vAnim = (Anim *)0x0;
  UStack_50.monitor = (void *)0x0;
  UStack_50.klass = (void *)0x0;
  clip.m_XMin = (float)func_0x00ae90c0(&UStack_50,uVar4,(fVar9 + fVar10 * 0.5) - fVar18 * 0.5,uVar7,
                                       fVar18,0);
  clip.m_YMin = (float)extraout_var_02._0_4_;
  clip.m_Width = (float)extraout_var_02._4_4_;
  clip.m_Height = (float)extraout_var_02._8_4_;
  if (pUVar12 == (UISliderItem *)0x0) {
    clip.m_XMin = (float)func_0x00bbf674();
    clip.m_YMin = (float)extraout_var_03._0_4_;
    clip.m_Width = (float)extraout_var_03._4_4_;
    clip.m_Height = (float)extraout_var_03._8_4_;
  }
  UISliderItem::SetClipRect(pUVar12,clip,UStack_50.klass);
  auVar19 = clip._4_12_;
  if (1 < iStack_68) {
    pUVar12 = __this->swapWeapon;
    uVar4 = extraout_s4;
    uVar7 = extraout_s5;
    uVar8 = extraout_s6;
    if (pUVar12 == (UISliderItem *)0x0) {
      func_0x00bbf674();
      func_0x00bbf674();
      uVar4 = extraout_s4_00;
      uVar7 = extraout_s5_00;
      uVar8 = extraout_s6_00;
      auVar19 = extraout_var_04;
    }
    fVar9 = (float)VectorSignedToFloat(iStack_68 * 0x3e,(byte)(in_fpscr >> 0x16) & 3);
    rct.m_XMin = auVar19._8_4_;
    rct.m_YMin = (float)uVar4;
    rct.m_Height = (float)uVar8;
    rct.m_Width = (float)uVar7;
    UISliderItem::SetScroller(pUVar12,fVar9,auVar19._0_4_,auVar19._4_4_,rct,(void *)0x0);
  }
LAB_0025e888:
  return;
}
