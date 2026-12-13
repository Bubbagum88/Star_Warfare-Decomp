// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__SetMessage (NetLoadingUI_o* __this, int32_t textIndex, uint8_t flag, uint8_t eventId, const MethodInfo* method);
// RVA 0x438da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::SetMessage
               (NetLoadingUI *__this,int textIndex,byte flag,byte eventId,void *method)

{
  System_String *pSVar1;
  MessageBoxUI *__this_00;
  
  if (cRam00e72e6a == '\0') {
    func_0x00b9583c(0x1c67);
    cRam00e72e6a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = UIConstant::GetMessage((void *)0x0,textIndex,(void *)0x0);
  if (pSVar1 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = System.String::Replace(pSVar1,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  __this_00 = __this->msgUI;
  if (__this_00 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(__this_00,pSVar1,flag,eventId,(void *)0x0);
  return;
}
