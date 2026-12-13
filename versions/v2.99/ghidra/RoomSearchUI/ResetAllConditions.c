// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__ResetAllConditions (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1be39c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetAllConditions(RoomSearchUI *__this,void *method)

{
  bool bVar1;
  GameMode *__this_00;
  GameApp *pGVar2;
  UserState *__this_01;
  void *__this_02;
  int iVar3;
  UITextImage *pUVar4;
  UIComboBox *pUVar5;
  UISliderTab *__this_03;
  UISliderSwitch *pUVar6;
  UISliderNum *pUVar7;
  
  if (cRam00e72400 == '\0') {
    func_0x00b9583c(0x2333);
    method = (void *)0x1;
    cRam00e72400 = '\x01';
  }
  __this->gameMode = 4;
  pUVar5 = __this->gameModeVSCmb;
  if (pUVar5 == (UIComboBox *)0x0) {
    func_0x00bbf674(4,method);
  }
  UIComboBox::SetSelection(pUVar5,0,(void *)0x0);
  __this_03 = __this->vsModeTab;
  if (__this_03 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(__this_03,0,(void *)0x0);
  pUVar5 = __this->winConditionCmb;
  if (pUVar5 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetSelection(pUVar5,0,(void *)0x0);
  pUVar5 = __this->winValueCmb;
  if (pUVar5 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetSelection(pUVar5,0,(void *)0x0);
  pUVar5 = __this->winValueCmb;
  if (pUVar5 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar5,false,(void *)0x0);
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetSelection(pUVar6,0,(void *)0x0);
  pUVar5 = __this->playerNumCmb;
  if (pUVar5 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetSelection(pUVar5,0,(void *)0x0);
  pUVar7 = __this->rankLower;
  if (pUVar7 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar7,0,(void *)0x0);
  pUVar7 = __this->rankUpper;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::GetRankList(__this_01,(void *)0x0);
  if (__this_02 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_02,_DAT_00e68a78);
  if (pUVar7 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar7,iVar3 + -1,(void *)0x0);
  if (cRam00e723f8 == '\0') {
    func_0x00b9583c(0x2331);
    cRam00e723f8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  iVar3 = __this->gameMode;
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_00,iVar3,(void *)0x0);
  if (bVar1) {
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
    pUVar6 = __this->balanceSwitch;
    if (pUVar6 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar4 = __this->balanceImg;
    if (pUVar4 == (UITextImage *)0x0) {
      func_0x00bbf674();
    }
    pUVar4->m_Visible = false;
    return;
  }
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
  }
  else {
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
  }
  UIControl::set_Visible((UIControl *)pUVar4,bVar1,(void *)0x0);
  if (((uint)__this->gameMode < 10) && ((1 << (__this->gameMode & 0xffU) & 0x360U) != 0)) {
    pUVar5 = __this->winConditionCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetSelection(pUVar5,1,(void *)0x0);
    pUVar5 = __this->winValueCmb;
    if (pUVar5 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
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
  pUVar5->m_Enable = bVar1;
  return;
}
