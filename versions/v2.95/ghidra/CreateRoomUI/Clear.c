// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__Clear (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Clear(CreateRoomUI *__this,void *method)

{
  UIControl *__this_00;
  UISliderNum *__this_01;
  UIMarquee_UINumIcon *__this_02;
  void *method_00;
  uint uVar1;
  undefined4 unaff_r5;
  void *pvVar2;
  undefined4 *unaff_r6;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [8];
  
  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeVSCmb,(void *)0x0);
    if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
      UIComboBox::Clear(__this->gameModeCoopCmb,(void *)0x0);
      if (__this->playerNumCmb != (UIComboBox *)0x0) {
        UIComboBox::Clear(__this->playerNumCmb,(void *)0x0);
        if (__this->winConditionCmb != (UIComboBox *)0x0) {
          UIComboBox::Clear(__this->winConditionCmb,(void *)0x0);
          if (__this->winValueCmb != (UIComboBox *)0x0) {
            UIComboBox::Clear(__this->winValueCmb,(void *)0x0);
            if (__this->rankLower != (UISliderNum *)0x0) {
              UISliderNum::Clear(__this->rankLower,(void *)0x0);
              if (__this->rankUpper != (UISliderNum *)0x0) {
                UISliderNum::Clear(__this->rankUpper,(void *)0x0);
                pvVar2 = __this->passwordNum;
                if (pvVar2 != (void *)0x0) {
                  uVar1 = 0;
                  while( true ) {
                    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
                    if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_01 = *(UISliderNum **)((int)pvVar2 + uVar1 * 4 + 0x10);
                    if (__this_01 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_01,(void *)0x0);
                    uVar1 = uVar1 + 1;
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(auStack_20 + 0x10,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar3 = func_0x00e899f0(__this,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar3 >> 0x20);
  if (__this_02 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar3,method_00);
    if (*(int *)((int)(void *)uVar3 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_02);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
