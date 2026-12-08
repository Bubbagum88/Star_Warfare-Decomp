// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::_ctor(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  
  if (cRam0141ee70 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141ee70 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  __this->m_userName = (void *)**(undefined4 **)(iVar2 + 0x50);
  __this->m_TouchFingerId = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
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



// void UIListPlayer_UIPlayerIcon__Draw (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Draw(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UIPanelX *__this_00;
  void *parent;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  UIListPlayer_UIPlayerIcon *pUStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar5 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar5 = (*(code *)*puStack_10)(iStack_14);
    if (__this->m_rankIcon != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      uVar5 = (*(code *)*puStack_10)(iStack_14);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        func_0x00e97d5c(&iStack_14,5);
        (*(code *)*puStack_10)(iStack_14);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  parent = (void *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_18 = 0x27e5c5;
  pUStack_24 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar1 + 0x58) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar1 + 0x58),parent,(void *)0x0);
        *(void **)(iVar1 + 8) = parent;
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_28 = 0x27e603;
  ppiStack_2c = &piStack_1c;
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
  }
  if (iStack_14 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x5c)) {
      func_0x00e97d5c(&uStack_4c,4,iVar1);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_00 = (UIPanelX *)func_0x00e899f0();
          uStack_58 = 0x27e6d5;
          uStack_60 = 0x141ee74;
          pppiStack_5c = &ppiStack_2c;
          UIPanelX::Destory(__this_00,(void *)0x0);
          if (__this_00[1].klass != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          if (__this_00[1].monitor != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          if (__this_00[1].m_Rect.m_Height != 0.0) {
            func_0x00e97d5c(&uStack_68,7);
            (*(code *)*puStack_64)(uStack_68);
          }
          return;
        }
        func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_54 = 0;
        puStack_50 = puStack_48;
        (*(code *)*puStack_48)(uStack_4c,iVar1,0,0);
        *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
      }
    }
  }
  else if (iStack_14 == 0) {
    func_0x00e97d5c(&uStack_4c,4,iVar1);
    iVar4 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x5c) = iVar3;
    }
  }
  return;
}



// void UIListPlayer_UIPlayerIcon__SetParentEx (UIListPlayer_UIPlayerIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x27a5c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::SetParentEx
               (UIListPlayer_UIPlayerIcon *__this,void *parent,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UIPanelX *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_rankIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_rankIcon,parent,(void *)0x0);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_flagIcon,parent,(void *)0x0);
        __this->m_Parent = parent;
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  iStack_14 = 0x27e603;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x5c)) {
      func_0x00e97d5c(&uStack_38,4,iVar1);
      iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) == 0) {
          __this_00 = (UIPanelX *)func_0x00e899f0();
          uStack_44 = 0x27e6d5;
          uStack_4c = 0x141ee74;
          ppiStack_48 = &piStack_18;
          UIPanelX::Destory(__this_00,(void *)0x0);
          if (__this_00[1].klass != (void *)0x0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          if (__this_00[1].monitor != (void *)0x0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          if (__this_00[1].m_Rect.m_Height != 0.0) {
            func_0x00e97d5c(&uStack_54,7);
            (*(code *)*puStack_50)(uStack_54);
          }
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_40 = 0;
        puStack_3c = puStack_34;
        (*(code *)*puStack_34)(uStack_38,iVar1,0,0);
        *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar1);
    iVar4 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x5c) = iVar3;
    }
  }
  return;
}



// bool UIListPlayer_UIPlayerIcon__HandleInput (UIListPlayer_UIPlayerIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27a604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer.UIPlayerIcon::HandleInput
               (UIListPlayer_UIPlayerIcon *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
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
        __this_00 = (UIPanelX *)func_0x00e899f0();
        uStack_34 = 0x27e6d5;
        uStack_3c = 0x141ee74;
        iStack_38 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)0x0);
        uVar1 = extraout_r0;
        if (__this_00[1].klass != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].monitor != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].m_Rect.m_Height != 0.0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return (bool)uVar1;
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar3 = (*(code *)*uStack_24)(uStack_28);
    if (iVar3 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
    }
  }
  return false;
}



// void UIListPlayer_UIPlayerIcon__Destory (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Destory(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_rankIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_flagIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



