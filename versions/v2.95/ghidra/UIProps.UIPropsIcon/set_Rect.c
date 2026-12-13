// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps_UIPropsIcon__set_Rect (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x86c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::set_Rect(UIProps_UIPropsIcon *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect value_01;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  void *method_00;
  int iVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3;
  undefined8 extraout_d1_01;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_40;
  UIProps_UIPropsIcon *pUStack_3c;
  void *pvStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = in_stack_00000000;
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    uStack_28 = in_stack_00000000;
    iStack_24 = 0;
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = (float)extraout_s0;
    value_00.m_Width = (float)(int)extraout_d1;
    value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIImage::set_Rect(__this->m_background,value_00,method);
    if (__this->m_propsIcon != (UIImage *)0x0) {
      iStack_24 = 0;
      value_01.m_YMin = (float)extraout_s1_00;
      value_01.m_XMin = (float)extraout_s0_00;
      value_01.m_Width = (float)(int)extraout_d1_00;
      value_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UIImage::set_Rect(__this->m_propsIcon,value_01,method);
      return;
    }
  }
  iStack_64 = func_0x00e899f0();
  clip_rect.m_Height = (float)extraout_s3;
  clip_rect.m_Width = (float)extraout_s2;
  uStack_2c = 0x8acc3;
  iStack_40 = 0;
  pUStack_3c = __this;
  pvStack_34 = method;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iStack_64 + 0x3c) != (UIControlVisible *)0x0) {
    uStack_50 = uStack_28;
    uStack_4c = 0;
    clip_rect.m_YMin = (float)extraout_s1_01;
    clip_rect.m_XMin = (float)extraout_s0_01;
    UIControlVisible::SetClip(*(UIControlVisible **)(iStack_64 + 0x3c),clip_rect,method_00);
    in_stack_00000000 = uStack_28;
    if (*(UIControlVisible **)(iStack_64 + 0x40) != (UIControlVisible *)0x0) {
      uStack_50 = uStack_28;
      uStack_4c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_02;
      clip_rect_00.m_XMin = (float)extraout_s0_02;
      clip_rect_00.m_Width = (float)(int)extraout_d1_01;
      clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      UIControlVisible::SetClip(*(UIControlVisible **)(iStack_64 + 0x40),clip_rect_00,method_00);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = iStack_40;
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_54 = 0x8ad0f;
  uStack_68 = 0;
  iStack_70 = extraout_r3;
  uStack_6c = in_stack_00000000;
  uStack_60 = extraout_r2;
  pvStack_5c = method_00;
  ppiStack_58 = &piStack_30;
  if (cRam0141c6a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6a8 = '\x01';
  }
  if (iVar3 == 3) {
    if (iVar4 == *(int *)(iVar1 + 0x44)) {
      func_0x00e97d5c(&uStack_78,4,iVar1);
      iVar3 = (*(code *)*puStack_74)(uStack_78,extraout_r2_00,extraout_r3_00);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar3 = func_0x00e899f0();
          __this_00.m_Height = (float)extraout_s3_00;
          __this_00.m_Width = (float)extraout_s2_00;
          uStack_b0 = uStack_6c;
          uStack_ac = uStack_68;
          iStack_a8 = iStack_64;
          uStack_a4 = uStack_60;
          if (iStack_70 == 3) {
            __this_00.m_YMin = (float)extraout_s1_03;
            __this_00.m_XMin = (float)extraout_s0_03;
            UnityEngine.Rect::get_xMin(__this_00,&uStack_b0);
            if ((((extraout_r2_01 < extraout_r0) ||
                 (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
                 __this_01.m_Width = (float)(int)extraout_d1_02,
                 __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20),
                 UnityEngine.Rect::get_xMax(__this_01,&uStack_b0), extraout_r0_00 <= extraout_r2_01)
                 ) || (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
                      __this_02.m_Width = (float)(int)extraout_d1_03,
                      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20),
                      UnityEngine.Rect::get_yMin(__this_02,&uStack_b0),
                      extraout_r3_01 < extraout_r0_01)) ||
               ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
                __this_03.m_Width = (float)(int)extraout_d1_04,
                __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20),
                UnityEngine.Rect::get_yMax(__this_03,&uStack_b0),
                extraout_r1 != *(int *)(iVar3 + 0x44) || (extraout_r0_02 <= extraout_r3_01)))) {
              *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
            }
          }
          else if (iStack_70 == 0) {
            *(int *)(iVar3 + 0x44) = extraout_r1;
          }
          return;
        }
        func_0x00e97d9c(&uStack_78,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_74)(uStack_78,iVar1,1,0);
        *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      }
    }
  }
  else if (iVar3 == 0) {
    *(int *)(iVar1 + 0x44) = iVar4;
  }
  return;
}
