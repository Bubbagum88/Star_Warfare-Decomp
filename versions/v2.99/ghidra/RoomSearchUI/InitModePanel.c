// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__InitModePanel (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bd298

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitModePanel(RoomSearchUI *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  UITextImage *pUVar2;
  UIComboBox *pUVar3;
  UISliderSwitch *pUVar4;
  int gameMode;
  
  if (cRam00e723f8 == '\0') {
    func_0x00b9583c(0x2331);
    cRam00e723f8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  gameMode = __this->gameMode;
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_01,gameMode,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->playerNumCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->playerNumCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->gameModeCoopCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->gameModeCoopCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->gameModeVSCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
    pUVar3 = __this->gameModeVSCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
    pUVar3 = __this->gameModeVSCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar3,3,(void *)0x0);
    pUVar3 = __this->winConditionCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
    pUVar3 = __this->winValueCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
    pUVar4 = __this->balanceSwitch;
    if (pUVar4 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
    pUVar2 = __this->balanceImg;
    if (pUVar2 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->m_Visible = false;
    return;
  }
  pUVar3 = __this->gameModeVSCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->gameModeVSCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->gameModeCoopCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->gameModeCoopCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->gameModeCoopCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetState(pUVar3,3,(void *)0x0);
  pUVar3 = __this->playerNumCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->playerNumCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->playerNumCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetState(pUVar3,3,(void *)0x0);
  pUVar3 = __this->winConditionCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->winValueCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x330U) != 0)) {
    pUVar4 = __this->balanceSwitch;
    if (pUVar4 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,true,(void *)0x0);
    pUVar2 = __this->balanceImg;
    if (pUVar2 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = true;
  }
  else {
    pUVar4 = __this->balanceSwitch;
    if (pUVar4 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
    pUVar2 = __this->balanceImg;
    if (pUVar2 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
  }
  UIControl::set_Visible((UIControl *)pUVar2,bVar1,(void *)0x0);
  if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
    pUVar3 = __this->winConditionCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetSelection(pUVar3,1,(void *)0x0);
    pUVar3 = __this->winValueCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->winConditionCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
  }
  else {
    pUVar3 = __this->winConditionCmb;
    if (pUVar3 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = true;
  }
  pUVar3->m_Enable = bVar1;
  return;
}
