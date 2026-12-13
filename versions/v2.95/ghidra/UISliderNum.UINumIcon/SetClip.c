// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum_UINumIcon__SetClip (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x90bbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetClip
               (UISliderNum_UINumIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UIControl *__this_01;
  void *__this_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r7;
  undefined8 uVar5;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (cRam0141c750 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c750 = '\x01';
  }
  if (unaff_r7 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x40)) {
      func_0x00e97d5c(&uStack_40,4,iVar1);
      iVar3 = (*(code *)*puStack_3c)(uStack_40,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_01 = (UIControl *)func_0x00e899f0();
          if (cRam0141c754 == '\0') {
            uVar2 = func_0x00e8e7f8(0x47c);
            *(undefined4 *)PTR_DAT_0127d344 = uVar2;
            uVar2 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
            uVar2 = func_0x00e8e864(0x80000289);
            *(undefined4 *)PTR_DAT_0127d304 = uVar2;
            cRam0141c754 = '\x01';
          }
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d344);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d304);
          __this_01[1].m_Parent = __this_02;
          uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
          UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
          __this_01[1].m_Id = (int)(UIScroller *)uVar5;
          if (cRam0141c68c == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141c68c = '\x01';
          }
          __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
          System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
          __this_01[1].klass = __this_00;
          UIControl::_ctor(__this_01,(void *)0x0);
          UIControl::set_Visible(__this_01,false,(void *)0x0);
          __this_01->m_Enable = false;
          return;
        }
        func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_3c)(uStack_40,iVar1,0,0,0,puStack_3c);
        *(undefined4 *)(iVar1 + 0x40) = 0xffffffff;
      }
    }
  }
  else if (unaff_r7 == 0) {
    func_0x00e97d5c(&uStack_40,4,iVar1);
    iVar4 = (*(code *)*puStack_3c)(uStack_40,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x40) = iVar3;
    }
  }
  return;
}
