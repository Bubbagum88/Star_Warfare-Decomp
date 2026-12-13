// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum__HandleEvent (UISliderNum_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x91a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::HandleEvent
               (UISliderNum *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  int iVar4;
  void *method_00;
  float extraout_r0_00;
  UIPanelX *__this_00;
  UIImage *pUVar5;
  FrUIText *__this_01;
  undefined *puVar6;
  undefined *puVar7;
  void *extraout_r2;
  void *method_01;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  UIScroller *pUVar8;
  void *pvVar9;
  float extraout_s0;
  float fVar10;
  undefined4 uVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar12;
  float in_s2;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c764 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c764 = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar8 = __this->m_scroller;
  if ((UIScroller *)control == pUVar8) {
    if (command == 1) {
      if (pUVar8 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar8->m_ScrollerPos);
        uVar12 = FixedToFP(CONCAT44(extraout_s1_01,__this->m_maxPos),0,0,0,0x20);
        uVar13 = FixedToFP(CONCAT44(extraout_s3,__this->m_minPos),0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),(float)uVar13,
                   method_00);
        pUVar8->m_ScrollerPos = extraout_r0_00;
        return;
      }
    }
    else if (command == 4) {
      if (pUVar8 != (UIScroller *)0x0) {
        fVar10 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,wparam,lparam,in_s2,(void *)pUVar8->m_ScrollerPos);
        uVar12 = CONCAT44(extraout_s1_00,fVar10);
        pUVar8 = __this->m_scroller;
        pvVar9 = extraout_r2;
        if (pUVar8 != (UIScroller *)0x0) {
          uVar12 = CONCAT44(extraout_r0,extraout_r0 / pUVar8->m_Spacing);
          pvVar9 = __this->m_numIcons;
        }
        if (pUVar8 != (UIScroller *)0x0 && pvVar9 != (void *)0x0) {
          uVar12 = FPToFixed(uVar12,0,0,3,0x20);
          bVar1 = pUVar8->m_Loop;
          iVar3 = (int)uVar12 + 1;
          func_0x00e97d5c(&uStack_34,0x14);
          iVar4 = (*(code *)*puStack_30)(uStack_34);
          if (bVar1 == false) {
            pvVar9 = method_01;
            if (iVar4 + -1 <= iVar3) {
              if (__this->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_34,0x14);
              iVar3 = (*(code *)*puStack_30)(uStack_34);
              iVar3 = iVar3 + -1;
              pvVar9 = extraout_r2_01;
            }
            SetAllEnable(__this,false,pvVar9);
            pvVar9 = extraout_r2_02;
          }
          else {
            SetAllEnable(__this,false,method_01);
            iVar3 = func_0x00e0c25c(iVar3,iVar4);
            pvVar9 = extraout_r2_00;
          }
          SetSelection(__this,iVar3,pvVar9);
          pvVar9 = __this->m_Parent;
          if (pvVar9 != (void *)0x0) {
            uVar2 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (command != 3) {
        return;
      }
      if (__this->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar2 = (*(code *)*puStack_30)(uStack_34);
        uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(method,(int)uVar12);
        if (__this->m_Parent != (void *)0x0) {
          uVar11 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uVar11,uStack_34,__this,1,uVar2,in_stack_00000000,puStack_30);
          SetAllEnable(__this,false,method_02);
          uVar12 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
          SetEnable(__this,(int)uVar12,true,method_03);
          return;
        }
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar9 = __this->m_Parent;
    iVar3 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_34,1,uVar2,pvVar9);
      uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      (*(code *)*puStack_30)
                ((int)uVar12,uStack_34,__this,0,(int)uVar12,in_stack_00000000,puStack_30);
      return;
    }
  }
LAB_00095cae:
  uVar12 = func_0x00e899f0();
  puVar6 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_00 = (UIPanelX *)uVar12;
  puVar7 = puVar6;
  if (cRam0141c768 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    puVar7 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141c768 = '\x01';
  }
  __this_00[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_00,puVar7);
  __this_00[1].klass = puVar6;
  puVar7 = PTR_DAT_0127d3a0;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].monitor = pUVar5;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar5;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar5;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  __this_00[1].m_Parent = (UINumericButton *)uVar12;
  pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this_00[1].m_Rect.m_YMin = (float)pUVar5;
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)__this_01;
  return;
}
