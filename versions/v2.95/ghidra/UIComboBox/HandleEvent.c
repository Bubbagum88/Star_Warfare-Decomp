// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2768e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::HandleEvent
               (UIComboBox *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *pUVar3;
  void *method_00;
  void *method_01;
  int index;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee28 = '\x01';
  }
  if ((UIComboBox_UIItemIcon *)control == __this->m_currentItem) {
    if (__this->m_state == 0) {
      __this->m_state = 2;
      if (__this->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 0;
    }
    else {
      if (__this->m_state != 3 || command != 2) {
        return;
      }
      __this->m_state = 1;
      if (__this->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar4 = (code *)*puStack_20;
      uVar1 = 1;
    }
    (*pcVar4)(uStack_24,__this,uVar1,0,0,puStack_20);
    return;
  }
  if (__this->m_itemList != (void *)0x0) {
    index = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar2 = (*(code *)*puStack_20)(uStack_24);
      if (iVar2 <= index) {
        return;
      }
      if (__this->m_itemList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar3 = (UIControl *)(*(code *)*puStack_20)(uStack_24,index);
      if (pUVar3 == control) {
        if (command == 4) {
          if (__this->m_itemList != (void *)0x0) {
            func_0x00e97d5c(&uStack_24,0x1f);
            uVar5 = (*(code *)*puStack_20)(uStack_24,index);
            if ((int)uVar5 != 0) {
              if (*(char *)((int)uVar5 + 0x6c) == '\0') {
                ClearActiveItem(__this,(void *)((ulonglong)uVar5 >> 0x20));
                SetActiveItem(__this,index,method_01);
                return;
              }
              return;
            }
          }
        }
        else {
          if (command != 2) {
            return;
          }
          SetSelection(__this,index,method_00);
          if (__this->m_Parent != (void *)0x0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            uVar5 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
            (*(code *)*puStack_20)(uStack_24,__this,3,(int)uVar5,0,puStack_20);
            __this->m_state = 2;
            return;
          }
        }
        break;
      }
      index = index + 1;
    } while (__this->m_itemList != (void *)0x0);
  }
LAB_0027aa8a:
  uVar5 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar5,(void *)0x0);
  ((UIPanelX *)uVar5)[1].klass = (void *)((ulonglong)uVar5 >> 0x20);
  return;
}
