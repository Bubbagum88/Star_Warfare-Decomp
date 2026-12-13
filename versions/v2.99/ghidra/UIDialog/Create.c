// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__Create (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a6de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Create(UIDialog *__this,void *method)

{
  UIBlock *__this_00;
  int iVar1;
  int iVar2;
  UIScroller *pUVar3;
  UIImage *pUVar4;
  FrUIText *pFVar5;
  UIDialogButton *__this_01;
  void *method_00;
  void *method_01;
  uint in_fpscr;
  undefined4 uVar6;
  undefined4 uVar7;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f1d == '\0') {
    func_0x00b9583c(0x2c3a);
    method = (void *)0x1;
    cRam00e72f1d = '\x01';
  }
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8,method);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  func_0x00ae90c0(&fStack_28,0,0,uVar6,uVar7,0);
  if (__this_00 == (UIBlock *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Rect).m_XMin = fStack_28;
  (__this_00->m_Rect).m_YMin = fStack_24;
  (__this_00->m_Rect).m_Width = fStack_20;
  (__this_00->m_Rect).m_Height = fStack_1c;
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar3 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0);
  UIScroller::_ctor(pUVar3,(void *)0x0);
  __this->m_scroller = pUVar3;
  if (pUVar3 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_NegativeDir(pUVar3,false,(void *)0x0);
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->m_Parent = __this;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_DisImage = pUVar4;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_BGFrame = pUVar4;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_BGImage = pUVar4;
  pFVar5 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar5,(void *)0x0);
  __this->m_text = pFVar5;
  pFVar5 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar5,(void *)0x0);
  __this->m_tipText = pFVar5;
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_BGFrame,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_BGImage,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_text,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_tipText,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_DisImage,*(undefined4 *)((int)__this->klass + 0x130));
  iVar1 = __this->mButtonNum;
  __this_01 = (UIDialogButton *)func_0x00bcd2dc(_DAT_00e65c1c);
  UIDialogButton::_ctor(__this_01,iVar1,method_01);
  __this->m_ownBtn = __this_01;
  createButton(__this,method_00);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
