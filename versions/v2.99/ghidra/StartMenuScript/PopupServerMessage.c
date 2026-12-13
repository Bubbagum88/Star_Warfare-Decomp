// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__PopupServerMessage (StartMenuScript_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x118efc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::PopupServerMessage
               (StartMenuScript *__this,byte textIndex,byte eventID,void *method)

{
  byte flag;
  MainMenuUI *pMVar1;
  System_String *pSVar2;
  NetLoadingUI *pNVar3;
  MessageBoxUI *pMVar4;
  void *in_stack_ffffffd8;
  
  pMVar1 = __this->mainMenuUI;
  if (pMVar1 == (MainMenuUI *)0x0) {
    return;
  }
  if (cRam00e72771 == '\0') {
    func_0x00b9583c(0x1a02,(uint)textIndex,eventID,0);
    cRam00e72771 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = UIConstant::GetMessage((void *)0x0,(uint)textIndex,(void *)0x0);
  if (pSVar2 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = System.String::Replace(pSVar2,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar4 = pMVar1->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
  if (pMVar4 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar4,pSVar2,flag,eventID,in_stack_ffffffd8);
  pMVar4 = pMVar1->msgUI;
  if (pMVar4 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar4->klass + 0x124))(pMVar4,*(undefined4 *)((int)pMVar4->klass + 0x128));
  pNVar3 = pMVar1->netLoadingUI;
  if (pNVar3 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0029117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar3->klass + 0x11c))(pNVar3,*(undefined4 *)((int)pNVar3->klass + 0x120));
  return;
}
