// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__ShowRewardMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27f22c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowRewardMsg(MainMenuUI *__this,void *method)

{
  byte eventID;
  byte flag;
  GameApp *pGVar1;
  UserState *pUVar2;
  int *args;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *msg;
  void *pvVar6;
  MessageBoxUI *pMVar7;
  void *in_stack_ffffffd8;
  int iStack_24;
  
  if (cRam00e7276d == '\0') {
    func_0x00b9583c(0x1a07);
    cRam00e7276d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = _DAT_00e63614;
  if (pUVar2->showRewardMsg != false) {
    func_0x00b89484(_DAT_00e63614);
    args = (int *)func_0x00bd28a4(uVar4,5);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((_DAT_00e7105c != 0) &&
       (iVar3 = func_0x00bcd4d4(_DAT_00e7105c,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    iVar3 = _DAT_00e7105c;
    if (args[3] == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    args[4] = iVar3;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iStack_24 = pUVar2->rewardNumber;
    iVar3 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar3 != 0) && (iVar5 = func_0x00bcd4d4(iVar3,*(undefined4 *)(*args + 0x18)), iVar5 == 0))
    {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)args[3] < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    args[5] = iVar3;
    if ((_DAT_00e71060 != 0) &&
       (iVar3 = func_0x00bcd4d4(_DAT_00e71060,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    iVar3 = _DAT_00e71060;
    if ((uint)args[3] < 3) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    args[6] = iVar3;
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = pUVar2->rewardAdsName;
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar6 != (void *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pvVar6,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)args[3] < 4) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    args[7] = (int)pvVar6;
    if ((_DAT_00e6bcb4 != 0) &&
       (iVar3 = func_0x00bcd4d4(_DAT_00e6bcb4,*(undefined4 *)(*args + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    iVar3 = _DAT_00e6bcb4;
    if ((uint)args[3] < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    args[8] = iVar3;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    msg = System.String::Concat((void *)0x0,args,(void *)0x0);
    pMVar7 = __this->msgUI;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1c);
    flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2f);
    if (pMVar7 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    MessageBoxUI::CreateConfirm(pMVar7,msg,flag,eventID,in_stack_ffffffd8);
    pMVar7 = __this->msgUI;
    if (pMVar7 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pUVar2->showRewardMsg = false;
  }
  return;
}
