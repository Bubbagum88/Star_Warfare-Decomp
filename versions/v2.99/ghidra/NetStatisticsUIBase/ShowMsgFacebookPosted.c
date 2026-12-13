// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__ShowMsgFacebookPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43cbc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgFacebookPosted(NetStatisticsUIBase *__this,void *method)

{
  byte eventID;
  byte flag;
  System_String *pSVar1;
  MessageBoxUI *pMVar2;
  
  if (cRam00e72e79 == '\0') {
    func_0x00b9583c(0x1c7c);
    cRam00e72e79 = '\x01';
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = UIConstant::GetMessage((void *)0x0,0x27,(void *)0x0);
  if (pSVar1 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = System.String::Replace(pSVar1,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar2 = __this->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1a);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar2,pSVar1,flag,eventID,(void *)0x0);
  pMVar2 = __this->msgUI;
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0044cd18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pMVar2->klass + 0x124))(pMVar2,*(undefined4 *)((int)pMVar2->klass + 0x128));
  return;
}
