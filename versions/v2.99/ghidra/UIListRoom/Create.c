// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x40c0ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Create(UIListRoom *__this,UnitUI *ui,void *method)

{
  Res2DManager *pRVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_String *str;
  UIImage *pUVar4;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined8 uVar5;
  void *apvStack_38 [4];
  void *apvStack_28 [4];
  
  if (cRam00e72d8e == '\0') {
    func_0x00b9583c(0x2d36);
    cRam00e72d8e = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = Res2DManager::GetGameText(pRVar1,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (5 < *(int *)((int)pvVar2 + 0xc)) {
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar2 + 0xc) < 6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    str = *(System_String **)((int)pvVar2 + 0x24);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = Res2DManager::SplitString(pRVar1,str,(void *)0x0);
    __this->mMapNameDescriptions = pvVar2;
  }
  uVar5 = func_0x00bcd2dc(_DAT_00e64fe0);
  pUVar4 = (UIImage *)uVar5;
  UIImage::_ctor(pUVar4,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_brief = pUVar4;
  if (((*(byte *)(_DAT_00e65744 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65744 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = (void *)**(undefined4 **)(_DAT_00e65744 + 0x50);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::AddSprites((UIControlVisible *)pUVar4,0,ui,0,pvVar2,(void *)0x0);
  pUVar4 = __this->m_brief;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value = UIControlVisible::GetSpritesRect((UIControlVisible *)apvStack_28,(int)pUVar4,(void *)0x0);
  if (pUVar4 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar4,value,apvStack_28[0]);
  pUVar4 = __this->m_brief;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar4,__this,(void *)0x0);
  uVar5 = func_0x00bcd2dc(_DAT_00e64fe0);
  pUVar4 = (UIImage *)uVar5;
  UIImage::_ctor(pUVar4,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_selectionImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::AddSprites((UIControlVisible *)pUVar4,0,ui,0,0x17,(void *)0x0);
  pUVar4 = __this->m_selectionImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIControlVisible::GetSpritesRect
                       ((UIControlVisible *)apvStack_38,(int)pUVar4,(void *)0x0);
  if (pUVar4 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar4,value_00,apvStack_38[0]);
  pUVar4 = __this->m_selectionImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar4,__this,(void *)0x0);
  pUVar4 = __this->m_selectionImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  return;
}
