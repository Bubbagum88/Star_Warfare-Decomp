// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__InitFreeGotMithril (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27cb78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::InitFreeGotMithril(MainMenuUI *__this,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  UserState *__this_00;
  bool value;
  UIImage *pUVar3;
  
  if (cRam00e7276a == '\0') {
    func_0x00b9583c(0x19fd);
    cRam00e7276a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::GetUserState(pGVar2,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar2->openfreemithril != false) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameApp::get_AppStatus(pGVar2,(void *)0x0);
    pUVar3 = __this->freeGotMithrilImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    if (bVar1 == 1) {
      UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
      pUVar3 = __this->freeGotMithrilImg;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar3,true,(void *)0x0);
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = true;
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
      pUVar3 = __this->freeGotMithrilImg;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value = false;
    }
    UIControl::set_Enable((UIControl *)pUVar3,value,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UserState::GetRewardStatus(__this_00,(void *)0x0);
    if (bVar1 == 2) {
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
      pUVar3 = __this->New;
      if (pUVar3 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
    }
  }
  pUVar3 = __this->facebookImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->facebookImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->twitterImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->twitterImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->m_Enable = false;
  return;
}
