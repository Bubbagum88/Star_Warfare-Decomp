// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox_UIItemIcon__SetClip (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x273740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetClip
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 uVar2;
  UIControl *__this_01;
  void *__this_02;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r11;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_40;
  UIComboBox_UIItemIcon *pUStack_3c;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar4 = unaff_r11;
  if (__this->m_background != (UIImage *)0x0) {
    iVar4 = 0;
    uStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_text != (FrUIText *)0x0) {
      uStack_24 = 0;
      UIControlVisible::SetClip((UIControlVisible *)__this->m_text,clip_rect,method);
      if (__this->m_icon != (UIImage *)0x0) {
        uStack_24 = 0;
        UIControlVisible::SetClip((UIControlVisible *)__this->m_icon,clip_rect,method);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_2c = 0x2777a1;
  iStack_40 = iVar4;
  pUStack_3c = __this;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141ee08 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee08 = '\x01';
  }
  if (unaff_r11 == 3) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) == 0) {
LAB_002778ee:
        __this_01 = (UIControl *)func_0x00e899f0();
        if (cRam0141ee0c == '\0') {
          uVar2 = func_0x00e8e7f8(0x465);
          *(undefined4 *)PTR_DAT_0127f4c0 = uVar2;
          uVar2 = func_0x00e8e864(0x80000261);
          *(undefined4 *)PTR_DAT_0127f46c = uVar2;
          cRam0141ee0c = '\x01';
        }
        __this_01[1].m_Parent = (void *)0x1;
        __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
        System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127f46c);
        __this_01[1].m_Id = (int)__this_02;
        if (cRam0141c68c == '\x01') {
          uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar2 = func_0x00e8e7f8(0xd0,0);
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
      func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_4c)(uStack_50,iVar1,2,0,0,puStack_4c);
      *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
    }
  }
  else if (unaff_r11 == 1) {
    if (iVar3 != *(int *)(iVar1 + 0x68)) {
      if (*(int *)(iVar1 + 0x70) == 0) goto LAB_002778ee;
      if (*(char *)(*(int *)(iVar1 + 0x70) + 0x44) != '\0') {
        return;
      }
    }
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      if (*(int *)(iVar1 + 8) == 0) goto LAB_002778ee;
      func_0x00e97d9c(&uStack_50,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_4c)(uStack_50,iVar1,4,0,0,puStack_4c);
    }
  }
  else if (unaff_r11 == 0) {
    func_0x00e97d5c(&uStack_50,4,iVar1);
    iVar4 = (*(code *)*puStack_4c)(uStack_50,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x68) = iVar3;
    }
  }
  return;
}
