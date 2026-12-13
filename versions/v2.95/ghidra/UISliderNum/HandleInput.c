// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderNum__HandleInput (UISliderNum_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::HandleInput(UISliderNum *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  undefined1 extraout_r0;
  int iVar2;
  UISliderNum *__this_00;
  float fVar3;
  undefined4 uVar4;
  float extraout_r0_00;
  int iVar5;
  void *method_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UIPanelX *__this_01;
  UIImage *pUVar6;
  FrUIText *__this_02;
  UIScroller *__this_03;
  undefined *puVar7;
  undefined *puVar8;
  int extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *method_02;
  void *extraout_r2_02;
  void *extraout_r2_03;
  undefined4 extraout_r3;
  void *method_03;
  UIScroller *pUVar9;
  void *pvVar10;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  undefined4 uVar11;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 in_stack_ffffffb0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    iVar2 = (*(code *)*puStack_24)(uStack_28,touch.fingerId,touch.position.x,touch.position.y);
    if (iVar2 == 0) {
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
      touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
      touch_00.deltaTime = touch.deltaTime;
      touch_00.tapCount = touch.tapCount;
      touch_00.phase = touch.phase;
      bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    }
    else {
      bVar1 = true;
    }
    return bVar1;
  }
  __this_00 = (UISliderNum *)func_0x00e899f0();
  fVar3 = (float)(uint)bRam0141c764;
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (fVar3 == 0.0) {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    fVar3 = 1.4013e-45;
    bRam0141c764 = 1;
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar9 = __this_00->m_scroller;
  if (__this_03 == pUVar9) {
    if (extraout_r2 == 1) {
      if (pUVar9 == (UIScroller *)0x0) goto LAB_00095cae;
      UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar9->m_ScrollerPos);
      uVar12 = FixedToFP(CONCAT44(extraout_s1_02,__this_00->m_maxPos),0,0,0,0x20);
      uVar13 = FixedToFP(CONCAT44(extraout_s3,__this_00->m_minPos),0,0,0,0x20);
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),(float)uVar13,
                 method_00);
      pUVar9->m_ScrollerPos = extraout_r0_01;
      fVar3 = extraout_r0_01;
      goto LAB_00095c9e;
    }
    if (extraout_r2 != 4) {
      if (extraout_r2 == 3) {
        if (__this_00->m_numIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_84,0x14);
          uVar4 = (*(code *)*puStack_80)(uStack_84);
          uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar12);
          if (__this_00->m_Parent != (void *)0x0) {
            uVar11 = func_0x00e97d9c(&uStack_84,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_80)(uVar11,uStack_84,__this_00,1,uVar4,in_stack_ffffffb0,puStack_80);
            SetAllEnable(__this_00,false,method_02);
            uVar12 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
            SetEnable(__this_00,(int)uVar12,true,method_03);
            fVar3 = extraout_r0_02;
            goto LAB_00095c9e;
          }
        }
        goto LAB_00095cae;
      }
      goto LAB_00095c9e;
    }
    if (pUVar9 == (UIScroller *)0x0) goto LAB_00095cae;
    fVar3 = UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar9->m_ScrollerPos);
    uVar12 = CONCAT44(extraout_s1_01,fVar3);
    pUVar9 = __this_00->m_scroller;
    pvVar10 = extraout_r2_00;
    if (pUVar9 != (UIScroller *)0x0) {
      uVar12 = CONCAT44(extraout_r0_00,extraout_r0_00 / pUVar9->m_Spacing);
      pvVar10 = __this_00->m_numIcons;
    }
    if (pUVar9 == (UIScroller *)0x0 || pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    bVar1 = pUVar9->m_Loop;
    iVar2 = (int)uVar12 + 1;
    func_0x00e97d5c(&uStack_84,0x14);
    iVar5 = (*(code *)*puStack_80)(uStack_84);
    if (bVar1 == false) {
      pvVar10 = method_01;
      if (iVar5 + -1 <= iVar2) {
        if (__this_00->m_numIcons == (void *)0x0) goto LAB_00095cae;
        func_0x00e97d5c(&uStack_84,0x14);
        iVar2 = (*(code *)*puStack_80)(uStack_84);
        iVar2 = iVar2 + -1;
        pvVar10 = extraout_r2_02;
      }
      SetAllEnable(__this_00,false,pvVar10);
      pvVar10 = extraout_r2_03;
    }
    else {
      SetAllEnable(__this_00,false,method_01);
      iVar2 = func_0x00e0c25c(iVar2,iVar5);
      pvVar10 = extraout_r2_01;
    }
    SetSelection(__this_00,iVar2,pvVar10);
    pvVar10 = __this_00->m_Parent;
    if (pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar4 = *(undefined4 *)PTR_DAT_0127d394;
  }
  else {
    if (__this_03 == (UIScroller *)0x0) {
LAB_00095cae:
      uVar12 = func_0x00e899f0();
      puVar7 = (undefined *)((ulonglong)uVar12 >> 0x20);
      __this_01 = (UIPanelX *)uVar12;
      puVar8 = puVar7;
      if (cRam0141c768 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        uVar4 = func_0x00e8e7f8(0x148);
        puVar8 = PTR_DAT_0127d224;
        *(undefined4 *)PTR_DAT_0127d224 = uVar4;
        cRam0141c768 = '\x01';
      }
      __this_01[1].m_ClipRect.m_YMin = -NAN;
      UIPanelX::_ctor(__this_01,puVar8);
      __this_01[1].klass = puVar7;
      puVar8 = PTR_DAT_0127d3a0;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].monitor = pUVar6;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Id = (int)pUVar6;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Rect.m_XMin = (float)pUVar6;
      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
      __this_01[1].m_Parent = (UINumericButton *)uVar12;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar8);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this_01[1].m_Rect.m_YMin = (float)pUVar6;
      __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
      FrUIText::_ctor(__this_02,(void *)0x0);
      __this_01[1].m_Rect.m_Width = (float)__this_02;
      return (bool)extraout_r0;
    }
    pvVar10 = __this_00->m_Parent;
    iVar2 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar10 == (void *)0x0) goto LAB_00095cae;
    uVar4 = *(undefined4 *)PTR_DAT_0127d394;
  }
  func_0x00e97d9c(&uStack_84,1,uVar4,pvVar10);
  uVar12 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  fVar3 = (float)(*(code *)*puStack_80)
                           ((int)uVar12,uStack_84,__this_00,0,(int)uVar12,in_stack_ffffffb0,
                            puStack_80);
LAB_00095c9e:
  return SUB41(fVar3,0);
}
