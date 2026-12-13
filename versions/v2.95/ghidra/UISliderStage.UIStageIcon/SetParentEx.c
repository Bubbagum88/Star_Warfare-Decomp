// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage_UIStageIcon__SetParentEx (UISliderStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x9440c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage.UIStageIcon::SetParentEx
               (UISliderStage_UIStageIcon *__this,void *parent,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (__this->m_background != (UIClickButton *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_Lock != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_Lock,parent,(void *)0x0);
      if (__this->m_level != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_level,parent,(void *)0x0);
        __this->m_Parent = parent;
        return;
      }
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c788 == '\0') {
    uVar3 = func_0x00e8e7f8(0x480);
    *(undefined4 *)PTR_DAT_0127d34c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000291);
    *(undefined4 *)PTR_DAT_0127d30c = uVar3;
    cRam0141c788 = '\x01';
  }
  puVar2 = PTR_DAT_0127d34c;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d34c);
  puVar1 = PTR_DAT_0127d30c;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d30c);
  __this_01[1].m_Parent = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this_01[1].m_Id = (int)pvVar4;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this_01[1].m_Rect.m_XMin = (float)(UIScroller *)uVar5;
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
