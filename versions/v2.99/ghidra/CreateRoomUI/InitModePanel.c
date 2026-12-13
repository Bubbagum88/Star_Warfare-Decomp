// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__InitModePanel (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x270f5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitModePanel(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  void *str;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *pvVar3;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UITextImage *pUVar4;
  UIComboBox *pUVar5;
  UISliderSwitch *pUVar6;
  void *resIndex;
  int gameMode;
  
  if (cRam00e72748 == '\0') {
    func_0x00b9583c(0xab1);
    cRam00e72748 = '\x01';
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
    pUVar5 = __this->gameModeCoopCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->gameModeCoopCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->playerNumCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->playerNumCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->gameModeVSCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->gameModeVSCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->gameModeVSCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar5,3,(void *)0x0);
    pUVar5 = __this->winConditionCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->winValueCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  }
  else {
    pUVar5 = __this->gameModeVSCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->gameModeVSCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->gameModeCoopCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->gameModeCoopCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->gameModeCoopCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar5,3,(void *)0x0);
    pUVar5 = __this->playerNumCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->playerNumCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
    pUVar5 = __this->playerNumCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar5,3,(void *)0x0);
    pUVar5 = __this->winConditionCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    pUVar5 = __this->winValueCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
      pUVar5 = __this->winConditionCmb;
      if (pUVar5 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      UIComboBox::SetSelection(pUVar5,0,(void *)0x0);
      pUVar5 = __this->winConditionCmb;
      if (pUVar5 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
    }
    else {
      pUVar5 = __this->winConditionCmb;
      if (pUVar5 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = true;
    }
    UIControl::set_Enable((UIControl *)pUVar5,bVar1,(void *)0x0);
    pUVar5 = __this->winConditionCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UIComboBox::GetSelectIndex(pUVar5,(void *)0x0);
    pvVar3 = extraout_r3;
    if (bVar2 == 0) {
      if (((*(ushort *)(_DAT_00e6517c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = extraout_r3_02;
      }
      resIndex = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = extraout_r3_03;
      }
      str = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98);
    }
    else {
      if (((*(ushort *)(_DAT_00e6517c + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = extraout_r3_00;
      }
      resIndex = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar3 = extraout_r3_01;
      }
      str = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x9c);
    }
    ResetUIWinValueCmb(__this,resIndex,str,pvVar3);
    if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x330U) != 0)) {
      pUVar6 = __this->balanceSwitch;
      if (pUVar6 == (UISliderSwitch *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
      pUVar4 = __this->balanceImg;
      if (pUVar4 == (UITextImage *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = true;
      goto LAB_002814a0;
    }
  }
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar4 = __this->balanceImg;
  if (pUVar4 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = false;
LAB_002814a0:
  pUVar4->m_Visible = bVar1;
  return;
}
