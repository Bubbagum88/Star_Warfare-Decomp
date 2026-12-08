// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNetStage_UIStageIcon___ctor (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::_ctor(UISliderNetStage_UIStageIcon *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  __this->m_TouchFingerId = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// bool UISliderNetStage_UIStageIcon__HandleInput (UISliderNetStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8f174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage.UIStageIcon::HandleInput
               (UISliderNetStage_UIStageIcon *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  undefined8 uVar4;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c730 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c730 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar3 = (*(code *)*uStack_24)(uStack_28);
      if (iVar3 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_30 = 0;
          puStack_2c = uStack_24;
          (*(code *)*uStack_24)(uStack_28,__this,0,0);
          __this->m_TouchFingerId = -1;
          return true;
        }
        uVar4 = func_0x00e899f0();
        __this_00 = (UIPanelX *)uVar4;
        uStack_34 = 0x9322b;
        uStack_3c = 0x141c730;
        iStack_38 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
        uVar1 = extraout_r0;
        if (__this_00[1].m_Parent != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].klass != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return (bool)uVar1;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}



// void UISliderNetStage_UIStageIcon__Destory (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f22c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::Destory(UISliderNetStage_UIStageIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_Lock != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderNetStage_UIStageIcon__SetParentEx (UISliderNetStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x8f264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::SetParentEx
               (UISliderNetStage_UIStageIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_Lock != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_Lock,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UISliderNetStage_UIStageIcon__get_Rect (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISliderNetStage.UIStageIcon::get_Rect(UISliderNetStage_UIStageIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UISliderNetStage_UIStageIcon__set_Rect (UISliderNetStage_UIStageIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x8f2a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::set_Rect
               (UISliderNetStage_UIStageIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UISliderNetStage_UIStageIcon *pUStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_Lock != (UIImage *)0x0) {
    uStack_24 = 0;
    UIImage::set_Rect(__this->m_Lock,value,method);
    if (__this->m_background != (UIImage *)0x0) {
      uStack_24 = 0;
      UIImage::set_Rect(__this->m_background,value,method);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x932fb;
  pUStack_34 = __this;
  iStack_30 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_3c,5);
    (*(code *)*puStack_38)(uStack_3c);
    if (*(char *)(iVar3 + 0x40) != '\0') {
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00093336;
      func_0x00e97d5c(&uStack_3c,5);
      (*(code *)*puStack_38)(uStack_3c);
    }
    return;
  }
LAB_00093336:
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c734 == '\0') {
    uVar4 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar4;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d300);
  __this_01[1].m_Parent = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  __this_01[1].m_Id = (int)pvVar5;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this_01[1].m_Rect.m_XMin = (float)(UIScroller *)uVar6;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



// void UISliderNetStage_UIStageIcon__Draw (UISliderNetStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x8f2fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::Draw(UISliderNetStage_UIStageIcon *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UISliderNetStage_UIStageIcon *pUVar3;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  void *extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar3 = __this;
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
    pUVar3 = (UISliderNetStage_UIStageIcon *)(uint)__this->m_bLock;
    if (pUVar3 != (UISliderNetStage_UIStageIcon *)0x0) {
      method = extraout_r1;
      if (__this->m_Lock == (UIImage *)0x0) goto LAB_00093336;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
    return;
  }
LAB_00093336:
  __this_01 = (UIControl *)func_0x00e899f0(pUVar3,method);
  if (cRam0141c734 == '\0') {
    uVar4 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000285);
    *(undefined4 *)PTR_DAT_0127d300 = uVar4;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d300);
  __this_01[1].m_Parent = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  __this_01[1].m_Id = (int)pvVar5;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this_01[1].m_Rect.m_XMin = (float)(UIScroller *)uVar6;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



