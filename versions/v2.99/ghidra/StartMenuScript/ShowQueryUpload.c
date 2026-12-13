// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__ShowQueryUpload (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118da4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::ShowQueryUpload(StartMenuScript *__this,void *method)

{
  byte eventID;
  byte flag;
  MainMenuUI *pMVar1;
  System_String *pSVar2;
  MessageBoxUI *pMVar3;
  void *in_stack_ffffffd8;
  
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
  pSVar2 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = System.String::Replace(pSVar2,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar3 = pMVar1->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 5);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
  if (pMVar3 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateQueryUpload(pMVar3,pSVar2,flag,eventID,in_stack_ffffffd8);
  pMVar3 = pMVar1->msgUI;
  if (pMVar3 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0029092c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pMVar3->klass + 0x124))(pMVar3,*(undefined4 *)((int)pMVar3->klass + 0x128));
  return;
}
