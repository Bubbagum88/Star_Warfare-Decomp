// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__InitModePanel (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x2028ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitModePanel(RoomSearchUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  UITextImage *__this_02;
  UIComboBox *pUVar3;
  
  if (cRam0141e598 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsCoopMode(__this_01,__this->gameMode,(void *)0x0);
    if (!bVar1) goto LAB_002069f6;
    if (__this->playerNumCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)__this->playerNumCmb,true,(void *)0x0);
      if (__this->playerNumCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)__this->playerNumCmb,true,(void *)0x0);
        if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
          if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
            if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
              UIControl::set_Visible((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
              if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,false,(void *)0x0);
                if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIComboBox::SetState(__this->gameModeVSCmb,3,(void *)0x0);
                  if (__this->winConditionCmb != (UIComboBox *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->winConditionCmb,false,(void *)0x0);
                    if (__this->winValueCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)__this->winValueCmb,false,(void *)0x0);
                      if (__this->balanceSwitch != (UISliderSwitch *)0x0) {
                        UIControl::set_Visible((UIControl *)__this->balanceSwitch,false,(void *)0x0)
                        ;
                        if (__this->balanceImg != (UITextImage *)0x0) {
                          __this->balanceImg->m_Visible = false;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (__this->gameModeVSCmb == (UIComboBox *)0x0);
                    UIControl::set_Visible((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
                  } while (__this->gameModeVSCmb == (UIComboBox *)0x0);
                  UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
                } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
                UIControl::set_Visible((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
              } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
              UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,false,(void *)0x0);
            } while (__this->gameModeCoopCmb == (UIComboBox *)0x0);
            UIComboBox::SetState(__this->gameModeCoopCmb,3,(void *)0x0);
          } while (__this->playerNumCmb == (UIComboBox *)0x0);
          UIControl::set_Visible((UIControl *)__this->playerNumCmb,false,(void *)0x0);
        } while (__this->playerNumCmb == (UIComboBox *)0x0);
        UIControl::set_Enable((UIControl *)__this->playerNumCmb,false,(void *)0x0);
      } while (__this->playerNumCmb == (UIComboBox *)0x0);
      UIComboBox::SetState(__this->playerNumCmb,3,(void *)0x0);
    } while (__this->winConditionCmb == (UIComboBox *)0x0);
    UIControl::set_Visible((UIControl *)__this->winConditionCmb,true,(void *)0x0);
  } while (__this->winValueCmb == (UIComboBox *)0x0);
  UIControl::set_Visible((UIControl *)__this->winValueCmb,true,(void *)0x0);
  if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x330U) != 0)) {
    if (__this->balanceSwitch == (UISliderSwitch *)0x0) goto LAB_002069f2;
    UIControl::set_Visible((UIControl *)__this->balanceSwitch,true,(void *)0x0);
    __this_02 = __this->balanceImg;
    if (__this_02 == (UITextImage *)0x0) goto LAB_002069f2;
    bVar1 = true;
  }
  else {
    if (__this->balanceSwitch == (UISliderSwitch *)0x0) goto LAB_002069f2;
    UIControl::set_Visible((UIControl *)__this->balanceSwitch,false,(void *)0x0);
    __this_02 = __this->balanceImg;
    if (__this_02 == (UITextImage *)0x0) goto LAB_002069f2;
    bVar1 = false;
  }
  UIControl::set_Visible((UIControl *)__this_02,bVar1,(void *)0x0);
  if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
    if (__this->winConditionCmb != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(__this->winConditionCmb,1,(void *)0x0);
      if (__this->winValueCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)__this->winValueCmb,true,(void *)0x0);
        pUVar3 = __this->winConditionCmb;
        if (pUVar3 != (UIComboBox *)0x0) {
          bVar1 = false;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    pUVar3 = __this->winConditionCmb;
    if (pUVar3 != (UIComboBox *)0x0) {
      bVar1 = true;
code_r0x000ee728:
      pUVar3->m_Enable = bVar1;
      return;
    }
  }
  goto LAB_002069f2;
}
