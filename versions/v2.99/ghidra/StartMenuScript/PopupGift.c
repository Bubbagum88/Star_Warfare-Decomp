// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__PopupGift (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118c70

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::PopupGift(StartMenuScript *__this,void *method)

{
  byte eventID;
  byte flag;
  MainMenuUI *pMVar1;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar2;
  System_String *pSVar3;
  void *method_00;
  UIGift *pUVar4;
  UserData *pUVar5;
  int iVar6;
  MessageBoxUI *pMVar7;
  void *unaff_r10;
  void *in_stack_ffffffd8;
  
  pMVar1 = __this->mainMenuUI;
  if (pMVar1 == (MainMenuUI *)0x0) {
    return;
  }
  if (__this->bGiveRewards != false) {
    pUVar4 = pMVar1->giftUI;
    if (pUVar4 == (UIGift *)0x0) {
      func_0x00bbf674(pMVar1,0);
    }
                    /* WARNING: Could not recover jumptable at 0x00291330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pUVar4->klass + 0x124))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x128));
    return;
  }
  if (cRam00e62f54 == '\0') {
    func_0x00b9583c(0x2760);
    cRam00e62f54 = '\x01';
  }
  pUVar5 = __this->playerLoginData;
  if (pUVar5 == (UserData *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = pUVar5->saveNum;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetSaveNum(__this_01,(void *)0x0);
  if (iVar6 <= iVar2) {
    UpLoadData(__this,method_00);
    __this->playerLoginData = (UserData *)0x0;
    if (cRam00e62f55 == '\0') {
      func_0x00b9583c(0x2759);
      cRam00e62f55 = '\x01';
    }
    (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
    UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
              ((void *)0x0,_DAT_00e70f48,-1,false,true,unaff_r10);
    return;
  }
  pMVar1 = __this->mainMenuUI;
  if (pMVar1 == (MainMenuUI *)0x0) {
    return;
  }
  if (cRam00e72770 == '\0') {
    func_0x00b9583c(0x19fe,0);
    cRam00e72770 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = System.String::Replace(pSVar3,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar7 = pMVar1->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 5);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
  if (pMVar7 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateQueryUpload(pMVar7,pSVar3,flag,eventID,in_stack_ffffffd8);
  pMVar7 = pMVar1->msgUI;
  if (pMVar7 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0029092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
  return;
}
