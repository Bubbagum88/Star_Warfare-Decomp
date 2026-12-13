// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps_UIPropsIcon__SetClip (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetClip
               (UIProps_UIPropsIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect clip_rect_00;
  int iVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar3;
  int extraout_r1;
  undefined4 in_r2;
  undefined4 extraout_r2;
  float extraout_r2_00;
  int in_r3;
  undefined4 extraout_r3;
  float extraout_r3_00;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_88;
  int iStack_84;
  UIProps_UIPropsIcon *pUStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  UIProps_UIPropsIcon *pUStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar4 = unaff_r11;
  if (__this->m_background != (UIImage *)0x0) {
    iVar4 = 0;
    uStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    unaff_r10 = in_stack_00000000;
    if (__this->m_propsIcon != (UIImage *)0x0) {
      uStack_24 = 0;
      clip_rect_00.m_YMin = (float)extraout_s1;
      clip_rect_00.m_XMin = (float)extraout_s0;
      clip_rect_00.m_Width = (float)(int)extraout_d1;
      clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
      UIControlVisible::SetClip((UIControlVisible *)__this->m_propsIcon,clip_rect_00,method);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_2c = 0x8ad0f;
  iStack_48 = in_r3;
  uStack_44 = unaff_r10;
  iStack_40 = iVar4;
  pUStack_3c = __this;
  uStack_38 = in_r2;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c6a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6a8 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x44)) {
      func_0x00e97d5c(&uStack_50,4,iVar1);
      iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar4 = func_0x00e899f0();
          __this_00.m_Height = (float)extraout_s3;
          __this_00.m_Width = (float)extraout_s2;
          uStack_88 = uStack_44;
          iStack_84 = iStack_40;
          pUStack_80 = pUStack_3c;
          uStack_7c = uStack_38;
          if (iStack_48 == 3) {
            __this_00.m_YMin = (float)extraout_s1_00;
            __this_00.m_XMin = (float)extraout_s0_00;
            UnityEngine.Rect::get_xMin(__this_00,&uStack_88);
            if ((((extraout_r2_00 < extraout_r0) ||
                 (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
                 __this_01.m_Width = (float)(int)extraout_d1_00,
                 __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
                 UnityEngine.Rect::get_xMax(__this_01,&uStack_88), extraout_r0_00 <= extraout_r2_00)
                 ) || (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
                      __this_02.m_Width = (float)(int)extraout_d1_01,
                      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                      UnityEngine.Rect::get_yMin(__this_02,&uStack_88),
                      extraout_r3_00 < extraout_r0_01)) ||
               ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
                __this_03.m_Width = (float)(int)extraout_d1_02,
                __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20),
                UnityEngine.Rect::get_yMax(__this_03,&uStack_88),
                extraout_r1 != *(int *)(iVar4 + 0x44) || (extraout_r0_02 <= extraout_r3_00)))) {
              *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
            }
          }
          else if (iStack_48 == 0) {
            *(int *)(iVar4 + 0x44) = extraout_r1;
          }
          return;
        }
        func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_4c)(uStack_50,iVar1,1,0);
        *(undefined4 *)(iVar1 + 0x44) = 0xffffffff;
      }
    }
  }
  else if (unaff_r11 == 0) {
    *(int *)(iVar1 + 0x44) = iVar3;
  }
  return;
}
