// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStage_UIStageIcon___ctor (UISliderStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x942fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage.UIStageIcon::_ctor(UISliderStage_UIStageIcon *__this,void *method)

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



// bool UISliderStage_UIStageIcon__HandleInput (UISliderStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x94308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage.UIStageIcon::HandleInput
               (UISliderStage_UIStageIcon *__this,UITouchInner touch,void *method)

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
  
  if (cRam0141c784 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c784 = '\x01';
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
        uStack_34 = 0x983bf;
        uStack_3c = 0x141c784;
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
        if (__this_00[1].m_Id != 0) {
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



// void UISliderStage_UIStageIcon__Destory (UISliderStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x943c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage.UIStageIcon::Destory(UISliderStage_UIStageIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIClickButton *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_Lock != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_level != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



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



