// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__QuitGame (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x2f5514

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::QuitGame(PauseUI *__this,void *method)

{
  byte eventID;
  byte flag;
  System_String *msg;
  MessageBoxUI *pMVar1;
  
  if (cRam00e729ae == '\0') {
    func_0x00b9583c(0x1e87);
    cRam00e729ae = '\x01';
  }
  pMVar1 = __this->msgUI;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  msg = UIConstant::GetMessage((void *)0x0,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 4);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateQuery(pMVar1,msg,flag,eventID,(void *)0x0);
  pMVar1 = __this->msgUI;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00305624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pMVar1->klass + 0x124))(pMVar1,*(undefined4 *)((int)pMVar1->klass + 0x128));
  return;
}
