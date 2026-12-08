// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x2148a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::_ctor(UISliderAds_UIIAPIcon *__this,void *method)

{
  undefined4 uVar1;
  UIImage *__this_00;
  UINumericButton *__this_01;
  
  if (cRam0141e660 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar1;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(__this_00,(void *)0x0);
  __this->m_background = __this_00;
  __this_01 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(__this_01,(void *)0x0);
  __this->m_buyBtn = __this_01;
  return;
}



// bool UISliderAds_UIIAPIcon__HandleInput (UISliderAds_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x214928

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds.UIIAPIcon::HandleInput
               (UISliderAds_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  UIImage *pUVar2;
  int iVar3;
  UnitUI *ui;
  void *parent;
  void *method_00;
  int frame;
  int frame_00;
  int module;
  UINumericButton *pUVar4;
  float extraout_s0;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined8 uVar6;
  void *apvStack_a4 [4];
  void *apvStack_94 [4];
  float fStack_68;
  void *apvStack_60 [4];
  int iStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&iStack_28,8);
    uVar1 = (*(code *)*puStack_24)(iStack_28);
    return (bool)uVar1;
  }
  uVar6 = func_0x00e899f0();
  pUVar2 = *(UIImage **)((int)uVar6 + 0x3c);
  if (pUVar2 != (UIImage *)0x0) {
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar6 >> 0x20),frame,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar6 + 0x3c);
    if (pUVar2 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_60,pUVar2);
      UIImage::set_Rect(pUVar2,UVar5,apvStack_60[0]);
      return (bool)extraout_r0;
    }
  }
  uVar6 = func_0x00e899f0();
  ui = (UnitUI *)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  if (*(UIButtonBase **)(iVar3 + 0x40) != (UIButtonBase *)0x0) {
    UIButtonBase::AddObject(*(UIButtonBase **)(iVar3 + 0x40),0,ui,frame_00,module,(void *)0x0);
    if (*(UIButtonBase **)(iVar3 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar3 + 0x40),1,ui,frame_00,(int)fStack_68,(void *)0x0);
      pUVar4 = *(UINumericButton **)(iVar3 + 0x40);
      if (pUVar4 != (UINumericButton *)0x0) {
        UVar5 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_94,(int)pUVar4,(void *)0x0);
        UINumericButton::set_Rect(pUVar4,UVar5,apvStack_94[0]);
        if (*(void **)(iVar3 + 0x3c) != (void *)0x0) {
          pUVar4 = *(UINumericButton **)(iVar3 + 0x40);
          UVar5 = UIImage::get_Rect((UIImage *)apvStack_a4,*(void **)(iVar3 + 0x3c));
          if (pUVar4 != (UINumericButton *)0x0) {
            UINumericButton::set_Rect(pUVar4,UVar5,apvStack_a4[0]);
            return (bool)extraout_r0_00;
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  if (*(UIControl **)(iVar3 + 0x40) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar3 + 0x40),parent,(void *)0x0);
    if (*(UIControl **)(iVar3 + 0x3c) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar3 + 0x3c),parent,(void *)0x0);
      *(void **)(iVar3 + 8) = parent;
      return SUB81(uVar6,0);
    }
  }
  iVar3 = func_0x00e899f0();
  UVar5.m_YMin = (float)extraout_var._0_4_;
  UVar5.m_Width = (float)extraout_var._4_4_;
  UVar5.m_Height = (float)extraout_var._8_4_;
  UVar5.m_XMin = extraout_s0;
  if (*(UINumericButton **)(iVar3 + 0x40) != (UINumericButton *)0x0) {
    UINumericButton::SetClip(*(UINumericButton **)(iVar3 + 0x40),UVar5,method_00);
    if (*(UIControlVisible **)(iVar3 + 0x3c) != (UIControlVisible *)0x0) {
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar3 + 0x3c),UVar5,method_00);
      return (bool)extraout_r0_01;
    }
  }
  uVar6 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  return (bool)extraout_r0_02;
}



// void UISliderAds_UIIAPIcon__SetBackground (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x21497c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBackground
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  UnitUI *ui_00;
  void *parent;
  void *method_00;
  int frame_00;
  int module;
  UIImage *__this_00;
  UINumericButton *pUVar2;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_28;
  void *apvStack_20 [4];
  
  if (__this->m_background != (UIImage *)0x0) {
    UIImage::AddObject(__this->m_background,ui,frame,(void *)0x0);
    __this_00 = __this->m_background;
    if (__this_00 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_20,__this_00);
      UIImage::set_Rect(__this_00,UVar3,apvStack_20[0]);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  ui_00 = (UnitUI *)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (*(UIButtonBase **)(iVar1 + 0x40) != (UIButtonBase *)0x0) {
    UIButtonBase::AddObject(*(UIButtonBase **)(iVar1 + 0x40),0,ui_00,frame_00,module,(void *)0x0);
    if (*(UIButtonBase **)(iVar1 + 0x40) != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject
                (*(UIButtonBase **)(iVar1 + 0x40),1,ui_00,frame_00,(int)fStack_28,(void *)0x0);
      pUVar2 = *(UINumericButton **)(iVar1 + 0x40);
      if (pUVar2 != (UINumericButton *)0x0) {
        UVar3 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_54,(int)pUVar2,(void *)0x0);
        UINumericButton::set_Rect(pUVar2,UVar3,apvStack_54[0]);
        if (*(void **)(iVar1 + 0x3c) != (void *)0x0) {
          pUVar2 = *(UINumericButton **)(iVar1 + 0x40);
          UVar3 = UIImage::get_Rect((UIImage *)apvStack_64,*(void **)(iVar1 + 0x3c));
          if (pUVar2 != (UINumericButton *)0x0) {
            UINumericButton::set_Rect(pUVar2,UVar3,apvStack_64[0]);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
      *(void **)(iVar1 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
    UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),UVar3,method_00);
    if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),UVar3,method_00);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  return;
}



// void UISliderAds_UIIAPIcon__SetBuyBtn (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x2149b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBuyBtn
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  int iVar1;
  void *parent;
  void *method_00;
  UINumericButton *pUVar2;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  void *apvStack_3c [4];
  void *apvStack_2c [4];
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    UIButtonBase::AddObject((UIButtonBase *)__this->m_buyBtn,0,ui,frame,normalModule,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIButtonBase::AddObject((UIButtonBase *)__this->m_buyBtn,1,ui,frame,pressedModule,(void *)0x0)
      ;
      pUVar2 = __this->m_buyBtn;
      if (pUVar2 != (UINumericButton *)0x0) {
        UVar3 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,(int)pUVar2,(void *)0x0);
        UINumericButton::set_Rect(pUVar2,UVar3,apvStack_2c[0]);
        if (__this->m_background != (UIImage *)0x0) {
          pUVar2 = __this->m_buyBtn;
          UVar3 = UIImage::get_Rect((UIImage *)apvStack_3c,__this->m_background);
          if (pUVar2 != (UINumericButton *)0x0) {
            UINumericButton::set_Rect(pUVar2,UVar3,apvStack_3c[0]);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
      *(void **)(iVar1 + 8) = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
    UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),UVar3,method_00);
    if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),UVar3,method_00);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  return;
}



// void UISliderAds_UIIAPIcon__SetParentEx (UISliderAds_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x214a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetParentEx(UISliderAds_UIIAPIcon *__this,void *parent,void *method)

{
  int iVar1;
  void *method_00;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar2;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_buyBtn,parent,(void *)0x0);
    if (__this->m_background != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
    UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),clip_rect,method_00);
    if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
      UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),clip_rect,method_00);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}



// void UISliderAds_UIIAPIcon__SetClip (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x214a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetClip
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    UINumericButton::SetClip(__this->m_buyBtn,clip_rect,method);
    if (__this->m_background != (UIImage *)0x0) {
      UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UISliderAds_UIIAPIcon__get_Rect (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214acc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderAds.UIIAPIcon::get_Rect(UISliderAds_UIIAPIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x214ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::set_Rect
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UISliderAds_UIIAPIcon *pUStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      iStack_24 = 0;
      UINumericButton::set_Rect(__this->m_buyBtn,value,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x218b2f;
  ppiStack_40 = &piStack_30;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_38,5);
    (*(code *)*puStack_34)(uStack_38);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_3c = 0x218b53;
  pUStack_44 = __this;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_4c,7);
    (*(code *)*puStack_48)(uStack_4c);
  }
  return;
}



// void UISliderAds_UIIAPIcon__Draw (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::Draw(UISliderAds_UIIAPIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}



// void UISliderAds_UIIAPIcon__Destory (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x214b54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::Destory(UISliderAds_UIIAPIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



