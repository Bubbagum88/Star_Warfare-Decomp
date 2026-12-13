// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__PopupServerMessage (MainMenuUI_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x281018

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::PopupServerMessage(MainMenuUI *__this,byte textIndex,byte eventID,void *method)

{
  byte flag;
  System_String *pSVar1;
  NetLoadingUI *pNVar2;
  MessageBoxUI *pMVar3;
  void *in_stack_ffffffd8;
  
  if (cRam00e72771 == '\0') {
    func_0x00b9583c(0x1a02);
    cRam00e72771 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = UIConstant::GetMessage((void *)0x0,(uint)textIndex,(void *)0x0);
  if (pSVar1 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = System.String::Replace(pSVar1,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar3 = __this->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
  if (pMVar3 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar3,pSVar1,flag,eventID,in_stack_ffffffd8);
  pMVar3 = __this->msgUI;
  if (pMVar3 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar3->klass + 0x124))(pMVar3,*(undefined4 *)((int)pMVar3->klass + 0x128));
  pNVar2 = __this->netLoadingUI;
  if (pNVar2 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0029117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar2->klass + 0x11c))(pNVar2,*(undefined4 *)((int)pNVar2->klass + 0x120));
  return;
}
