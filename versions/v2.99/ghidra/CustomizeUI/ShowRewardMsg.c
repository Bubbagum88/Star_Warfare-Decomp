// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__ShowRewardMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34facc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowRewardMsg(CustomizeUI *__this,void *method)

{
  byte eventID;
  byte flag;
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  int *args;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  System_String *msg;
  MessageBoxUI *pMVar7;
  void *pvVar8;
  int iStack_24;
  
  if (cRam00e72ad2 == '\0') {
    func_0x00b9583c(0xb2c);
    cRam00e72ad2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar3->showRewardMsg != false) {
    pMVar7 = __this->msgUI;
    if (pMVar7 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = MessageBoxUI::IsVisiable(pMVar7,(void *)0x0);
    uVar5 = _DAT_00e63614;
    if (!bVar1) {
      func_0x00b89484(_DAT_00e63614);
      args = (int *)func_0x00bd28a4(uVar5,5);
      if (args == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((_DAT_00e7105c != 0) &&
         (iVar4 = func_0x00bcd4d4(_DAT_00e7105c,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = _DAT_00e7105c;
      if (args[3] == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      args[4] = iVar4;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iStack_24 = pUVar3->rewardNumber;
      iVar4 = func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
      if (args == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((iVar4 != 0) && (iVar6 = func_0x00bcd4d4(iVar4,*(undefined4 *)(*args + 0x18)), iVar6 == 0)
         ) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)args[3] < 2) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      args[5] = iVar4;
      if ((_DAT_00e71060 != 0) &&
         (iVar4 = func_0x00bcd4d4(_DAT_00e71060,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = _DAT_00e71060;
      if ((uint)args[3] < 3) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      args[6] = iVar4;
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar8 = pUVar3->rewardAdsName;
      if (args == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pvVar8 != (void *)0x0) &&
         (iVar4 = func_0x00bcd4d4(pvVar8,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)args[3] < 4) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      args[7] = (int)pvVar8;
      if ((_DAT_00e6bcb4 != 0) &&
         (iVar4 = func_0x00bcd4d4(_DAT_00e6bcb4,*(undefined4 *)(*args + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = _DAT_00e6bcb4;
      if ((uint)args[3] < 5) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      args[8] = iVar4;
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
      MessageBoxUI::CreateConfirm(pMVar7,msg,flag,eventID,(void *)0x0);
      pMVar7 = __this->msgUI;
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pUVar3->showRewardMsg = false;
    }
  }
  return;
}
