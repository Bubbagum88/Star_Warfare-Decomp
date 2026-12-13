// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
