// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::HandleInput(UISliderCustomize *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 extraout_r0;
  int iVar4;
  undefined4 uVar5;
  UIControl *pUVar6;
  int iVar7;
  UIPanelX *__this_00;
  UIImage *pUVar8;
  UIControl *__this_01;
  undefined *puVar9;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar10;
  code *pcVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar2;
  }
  iVar4 = func_0x00e899f0();
  uVar5 = extraout_s0;
  if (cRam0141c6f8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c6f8 = '\x01';
    uVar5 = extraout_s0_00;
  }
  pUVar6 = *(UIControl **)(iVar4 + 0x50);
  if (__this_01 != pUVar6) {
    if (__this_01 == (UIControl *)0x0) goto LAB_0008fb64;
    iVar10 = *(int *)(iVar4 + 8);
    iVar7 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar10 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar13 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    pcVar11 = (code *)*puStack_68;
    uVar5 = (undefined4)uVar13;
    uVar12 = uVar5;
    goto LAB_0008fb56;
  }
  if (extraout_r2 == 3) {
    uVar13 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
    uVar5 = (undefined4)uVar13;
    *(undefined4 *)(iVar4 + 0x4c) = uVar5;
    if (*(int *)(iVar4 + 8) == 0) {
      pUVar6 = (UIControl *)func_0x00e899f0();
      uVar5 = extraout_s0_01;
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2 != 4) {
      return (bool)(char)pUVar6;
    }
    if (*(int *)(iVar4 + 8) == 0) {
LAB_0008fb64:
      uVar13 = func_0x00e899f0();
      puVar9 = (undefined *)((ulonglong)uVar13 >> 0x20);
      __this_00 = (UIPanelX *)uVar13;
      if (cRam0141c6fc == '\0') {
        uVar5 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar5;
        uVar5 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
        uVar5 = func_0x00e8e7f8(0x392);
        puVar9 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
        cRam0141c6fc = '\x01';
      }
      __this_00[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(__this_00,puVar9);
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].monitor = (UINumericButton *)uVar13;
      puVar9 = PTR_DAT_0127d3a0;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_00[1].klass = pUVar8;
      puVar1 = PTR_DAT_0127d3ac;
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Parent = (UINumeric *)uVar13;
      uVar13 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Id = (int)(UINumeric *)uVar13;
      uVar13 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Rect.m_XMin = (float)(UINumeric *)uVar13;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_00[1].m_Rect.m_YMin = (float)pUVar8;
      return (bool)extraout_r0;
    }
  }
  uVar12 = func_0x00e97d9c(uVar5,&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar11 = (code *)*puStack_68;
  uVar5 = extraout_r3;
LAB_0008fb56:
  uVar3 = (*pcVar11)(uVar12,uStack_6c,iVar4,0,uVar5,in_stack_ffffffc0,puStack_68);
  return (bool)uVar3;
}
