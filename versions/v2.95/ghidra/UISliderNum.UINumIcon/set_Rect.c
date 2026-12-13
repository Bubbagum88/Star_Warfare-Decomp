// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum_UINumIcon__set_Rect (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x90b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::set_Rect
               (UISliderNum_UINumIcon *__this,UnityEngine_Rect value,void *method)

{
  int *piVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UIControl *__this_01;
  void *__this_02;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_58;
  UISliderNum_UINumIcon *pUStack_54;
  void *pvStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UISliderNum_UINumIcon *pUStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = in_stack_00000000;
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  uStack_2c = 0x94bbd;
  pUStack_38 = __this;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(UIControlVisible **)(iVar2 + 0x3c) != (UIControlVisible *)0x0) {
    uStack_40 = uStack_28;
    uStack_3c = 0;
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x3c),clip_rect,method_00);
    return;
  }
  uVar6 = func_0x00e899f0();
  piVar1 = piStack_30;
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  uStack_44 = 0x94bdb;
  uStack_58 = 0;
  pUStack_54 = __this;
  pvStack_4c = method;
  ppiStack_48 = &piStack_30;
  if (cRam0141c750 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c750 = '\x01';
  }
  if (piVar1 == (int *)0x3) {
    if (iVar4 == *(int *)(iVar2 + 0x40)) {
      func_0x00e97d5c(&uStack_68,4,iVar2);
      iVar4 = (*(code *)*puStack_64)(uStack_68,extraout_r2,extraout_r3);
      if (iVar4 == 1) {
        if (*(int *)(iVar2 + 8) == 0) {
          __this_01 = (UIControl *)func_0x00e899f0();
          if (cRam0141c754 == '\0') {
            uVar3 = func_0x00e8e7f8(0x47c);
            *(undefined4 *)PTR_DAT_0127d344 = uVar3;
            uVar3 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
            uVar3 = func_0x00e8e864(0x80000289);
            *(undefined4 *)PTR_DAT_0127d304 = uVar3;
            cRam0141c754 = '\x01';
          }
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d304);
          __this_01[1].m_Parent = __this_02;
          uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
          UIScroller::_ctor((UIScroller *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
          __this_01[1].m_Id = (int)(UIScroller *)uVar6;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_01[1].klass = __this_00;
          UIControl::_ctor(__this_01,(void *)0x0);
          UIControl::set_Visible(__this_01,false,(void *)0x0);
          __this_01->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_68,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_64)(uStack_68,iVar2,0,0,0,puStack_64);
        *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
      }
    }
  }
  else if (piVar1 == (int *)0x0) {
    func_0x00e97d5c(&uStack_68,4,iVar2);
    iVar5 = (*(code *)*puStack_64)(uStack_68,extraout_r2,extraout_r3);
    if (iVar5 == 1) {
      *(int *)(iVar2 + 0x40) = iVar4;
    }
  }
  return;
}
