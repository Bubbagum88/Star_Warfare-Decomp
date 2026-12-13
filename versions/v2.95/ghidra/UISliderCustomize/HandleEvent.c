// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderCustomize__HandleEvent (UISliderCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8ba68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::HandleEvent
               (UISliderCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  UIImage *pUVar4;
  undefined *puVar5;
  void *pvVar6;
  code *pcVar7;
  float extraout_s0;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c6f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6f8 = '\x01';
    wparam = extraout_s0;
  }
  if ((UIScroller *)control != __this->m_scroller) {
    if (control == (UIControl *)0x0) goto LAB_0008fb64;
    pvVar6 = __this->m_Parent;
    iVar3 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar6);
    uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    pcVar7 = (code *)*puStack_28;
    method = (void *)uVar8;
    pvVar6 = method;
    goto LAB_0008fb56;
  }
  if (command == 3) {
    uVar8 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
    wparam = (float)uVar8;
    __this->m_selectIndex = (int)wparam;
    if (__this->m_Parent == (void *)0x0) {
      wparam = (float)func_0x00e899f0();
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (command != 4) {
      return;
    }
    if (__this->m_Parent == (void *)0x0) {
LAB_0008fb64:
      uVar8 = func_0x00e899f0();
      puVar5 = (undefined *)((ulonglong)uVar8 >> 0x20);
      __this_00 = (UIPanelX *)uVar8;
      if (cRam0141c6fc == '\0') {
        uVar2 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x392);
        puVar5 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
        cRam0141c6fc = '\x01';
      }
      __this_00[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(__this_00,puVar5);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].monitor = (UINumericButton *)uVar8;
      puVar5 = PTR_DAT_0127d3a0;
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this_00[1].klass = pUVar4;
      puVar1 = PTR_DAT_0127d3ac;
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Parent = (UINumeric *)uVar8;
      uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Id = (int)(UINumeric *)uVar8;
      uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Rect.m_XMin = (float)(UINumeric *)uVar8;
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this_00[1].m_Rect.m_YMin = (float)pUVar4;
      return;
    }
  }
  pvVar6 = (void *)func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar7 = (code *)*puStack_28;
LAB_0008fb56:
  (*pcVar7)(pvVar6,uStack_2c,__this,0,method,in_stack_00000000,puStack_28);
  return;
}
