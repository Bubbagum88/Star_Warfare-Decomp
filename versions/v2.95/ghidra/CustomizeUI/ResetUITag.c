// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__ResetUITag (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d13e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ResetUITag(CustomizeUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnitUI *ui;
  int iVar6;
  UISliderTag_UITagIcon *__this_00;
  UIImage *pUVar7;
  void *pvVar8;
  int value;
  UnityEngine_Rect UVar9;
  undefined8 uVar10;
  void *apvStack_58 [3];
  int iStack_4c;
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pvVar8 = (void *)0x141e32c;
  if (cRam0141e32c == '\0') {
    uVar4 = func_0x00e8e7f8(0x396);
    *(undefined4 *)PTR_DAT_0127efec = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e32c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar8 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127efec;
    puVar2 = PTR_DAT_0127d3a0;
    puVar1 = PTR_DAT_0127ccd8;
    ui = *(UnitUI **)((int)pvVar8 + 0x38);
    value = 0;
    while( true ) {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
      if (iVar6 == 0) goto LAB_001d55ea;
      if (*(int *)(iVar6 + 0xc) <= value) break;
      __this_00 = (UISliderTag_UITagIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
      UISliderTag.UITagIcon::_ctor((UIPanelX *)__this_00,(void *)0x0);
      pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar7,(void *)0x0);
      if (__this_00 != (UISliderTag_UITagIcon *)0x0) {
        __this_00->m_background = pUVar7;
      }
      if (__this_00 == (UISliderTag_UITagIcon *)0x0 || pUVar7 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar7,ui,0,0x11,(void *)0x0);
      pUVar7 = __this_00->m_background;
      if (pUVar7 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar7);
      UIImage::set_Rect(pUVar7,UVar9,apvStack_38[0]);
      pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor(pUVar7,(void *)0x0);
      __this_00->m_tagIcon = pUVar7;
      if (pUVar7 == (UIImage *)0x0) goto LAB_001d55ea;
      UIImage::AddObject(pUVar7,ui,0,value + 0x2a,(void *)0x0);
      pUVar7 = __this_00->m_tagIcon;
      if (pUVar7 == (UIImage *)0x0) goto LAB_001d55ea;
      UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar7);
      UIImage::set_Rect(pUVar7,UVar9,apvStack_48[0]);
      if (__this_00->m_background == (UIImage *)0x0) goto LAB_001d55ea;
      UVar9 = UIImage::get_Rect((UIImage *)apvStack_58,__this_00->m_background);
      uVar4 = 0;
      iVar6 = iStack_4c;
      UISliderTag.UITagIcon::set_Rect(__this_00,UVar9,apvStack_58[0]);
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      UIControl::set_Id((UIControl *)__this_00,value,(void *)0x0);
      if (__this->swapTag == (UISliderTag *)0x0) goto LAB_001d55ea;
      func_0x00e97d5c(&fStack_28,0x11);
      (*(code *)*puStack_24)(fStack_28,__this_00,puStack_24,(code *)*puStack_24,iVar6,uVar4);
      value = value + 1;
    }
    if (__this->swapTag != (UISliderTag *)0x0) {
      UISliderTag::SetSelection(__this->swapTag,(uint)__this->curTag,(void *)0x0);
      return;
    }
  }
LAB_001d55ea:
  uVar10 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar10,(void *)0x0);
  ((UIPanelX *)uVar10)[1].klass = (void *)((ulonglong)uVar10 >> 0x20);
  return;
}
