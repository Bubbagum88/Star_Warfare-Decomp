// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
