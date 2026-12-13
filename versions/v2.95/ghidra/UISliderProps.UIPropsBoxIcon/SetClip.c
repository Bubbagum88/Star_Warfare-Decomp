// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetClip (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x92850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetClip
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  undefined8 uVar2;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UISliderProps_UIPropsBoxIcon *pUStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UINumericButton::SetClip(__this->m_buyBtn,clip_rect,method);
      if (__this->m_plateImg != (UIImage *)0x0) {
        iStack_24 = 0;
        UIControlVisible::SetClip((UIControlVisible *)__this->m_plateImg,clip_rect,method);
        if (__this->m_propsImg != (UIImage *)0x0) {
          iStack_24 = 0;
          UIControlVisible::SetClip((UIControlVisible *)__this->m_propsImg,clip_rect,method);
          if (__this->m_description != (FrUIText *)0x0) {
            iStack_24 = 0;
            UIControlVisible::SetClip((UIControlVisible *)__this->m_description,clip_rect,method);
            if (__this->m_nameImg != (UIImage *)0x0) {
              iStack_24 = 0;
              UIControlVisible::SetClip((UIControlVisible *)__this->m_nameImg,clip_rect,method);
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x968ed;
  pUStack_34 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_3c,5);
        (*(code *)*puStack_38)(uStack_3c);
        if (*(int *)(iVar1 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_3c,5);
          (*(code *)*puStack_38)(uStack_3c);
          if (*(int *)(iVar1 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_3c,5);
            (*(code *)*puStack_38)(uStack_3c);
            if (*(int *)(iVar1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_3c,5);
              (*(code *)*puStack_38)(uStack_3c);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStack_40 = 0x96977;
  iStack_48 = iVar1;
  ppiStack_44 = &piStack_30;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_50,7);
    (*(code *)*puStack_4c)(uStack_50);
  }
  return;
}
