// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ResetUITag (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x347290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ResetUITag(CustomizeUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UISliderTag_UITagIcon *__this_00;
  UIImage *pUVar4;
  void *pvVar5;
  int iVar6;
  UIImage *pUVar7;
  UISliderTag_UITagIcon *__this_01;
  UISliderTag *pUVar8;
  int value;
  UIImage **ppUVar9;
  UnitUI *ui;
  UIImage **ppUVar10;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_01;
  void *apvStack_54 [4];
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  
  if (cRam00e72ac3 == '\0') {
    func_0x00b9583c(0xb24);
    cRam00e72ac3 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0xb) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar5 + 0x38);
  value = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x60);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar6 + 0xc) <= value) break;
    __this_00 = (UISliderTag_UITagIcon *)func_0x00bcd2dc(_DAT_00e6520c);
    UISliderTag.UITagIcon::_ctor(__this_00,(void *)0x0);
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      func_0x00bbf674();
      ppUVar10 = (UIImage **)0x3c;
      pURam0000003c = pUVar4;
      func_0x00bbf674();
    }
    else {
      ppUVar10 = &__this_00->m_background;
      *ppUVar10 = pUVar4;
    }
    pUVar4 = *ppUVar10;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0,0x11,(void *)0x0);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      func_0x00bbf674();
      pUVar4 = *ppUVar10;
      func_0x00bbf674();
      pUVar7 = *ppUVar10;
    }
    else {
      pUVar7 = *ppUVar10;
      pUVar4 = pUVar7;
    }
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar7);
    if (pUVar4 == (UIImage *)0x0) {
      UVar11.m_XMin = (float)func_0x00bbf674();
      UVar11.m_YMin = (float)extraout_var._0_4_;
      UVar11.m_Width = (float)extraout_var._4_4_;
      UVar11.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar4,UVar11,apvStack_34[0]);
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      func_0x00bbf674();
      ppUVar9 = (UIImage **)0x40;
      pURam00000040 = pUVar4;
      func_0x00bbf674();
    }
    else {
      ppUVar9 = &__this_00->m_tagIcon;
      *ppUVar9 = pUVar4;
    }
    pUVar4 = *ppUVar9;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0,value + 0x2a,(void *)0x0);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      func_0x00bbf674();
      pUVar4 = *ppUVar9;
      func_0x00bbf674();
      pUVar7 = *ppUVar9;
    }
    else {
      pUVar7 = *ppUVar9;
      pUVar4 = pUVar7;
    }
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UIImage::GetObjectRect((UIImage *)apvStack_44,pUVar7);
    if (pUVar4 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar4,value_00,apvStack_44[0]);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = *ppUVar10;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UIImage::get_Rect((UIImage *)apvStack_54,pUVar4);
    if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_01._0_4_;
      value_01.m_Width = (float)extraout_var_01._4_4_;
      value_01.m_Height = (float)extraout_var_01._8_4_;
      __this_01 = (UISliderTag_UITagIcon *)0x0;
      UISliderTag.UITagIcon::set_Rect((UISliderTag_UITagIcon *)0x0,value_01,apvStack_54[0]);
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,true,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UISliderTag.UITagIcon::set_Rect(__this_00,UVar11,apvStack_54[0]);
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      __this_01 = __this_00;
    }
    UIControl::set_Id((UIControl *)__this_01,value,(void *)0x0);
    pUVar8 = __this->swapTag;
    if (pUVar8 == (UISliderTag *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar8->klass + 0x13c))
              (pUVar8,__this_00,*(undefined4 *)((int)pUVar8->klass + 0x140));
    value = value + 1;
  }
  pUVar8 = __this->swapTag;
  bVar1 = __this->curTag;
  if (pUVar8 == (UISliderTag *)0x0) {
    func_0x00bbf674();
  }
  UISliderTag::SetSelection(pUVar8,(uint)bVar1,(void *)0x0);
  return;
}
