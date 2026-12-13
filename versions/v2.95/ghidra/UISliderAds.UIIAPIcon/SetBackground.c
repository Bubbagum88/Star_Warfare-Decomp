// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
