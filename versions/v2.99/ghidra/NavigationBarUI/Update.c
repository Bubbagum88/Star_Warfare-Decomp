// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__Update (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x432c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Update(NavigationBarUI *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  int iVar5;
  System_String *pSVar6;
  void *pvVar7;
  UINumeric *pUVar8;
  int iVar9;
  UnitUI *ui;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (cRam00e72e5c == '\0') {
    func_0x00b9583c(0x1c5c);
    cRam00e72e5c = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar9 = __this->cash;
  ui = *(UnitUI **)((int)pvVar7 + 0x54);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetCash(pUVar4,(void *)0x0);
  if (iVar9 != iVar5) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iStack_24 = UserState::GetCash(pUVar4,(void *)0x0);
    __this->cash = iStack_24;
    pUVar8 = __this->cashNum;
    pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar7,(void *)0x0);
    if (pUVar8 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar8,ui,0,pSVar6,(void *)0x0);
  }
  iVar9 = __this->energy;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::get_Enegy(pUVar4,(void *)0x0);
  if (iVar9 != iVar5) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iStack_28 = UserState::get_Enegy(pUVar4,(void *)0x0);
    __this->energy = iStack_28;
    pUVar8 = __this->energyNum;
    pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar7,(void *)0x0);
    if (pUVar8 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar8,ui,0,pSVar6,(void *)0x0);
  }
  iVar9 = __this->mithril;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetMithril(pUVar4,(void *)0x0);
  if (iVar9 != iVar5) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iStack_2c = UserState::GetMithril(pUVar4,(void *)0x0);
    __this->mithril = iStack_2c;
    pUVar8 = __this->mithrilNum;
    pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar7,(void *)0x0);
    if (pUVar8 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar8,ui,0,pSVar6,(void *)0x0);
  }
  return;
}
