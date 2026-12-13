// IAPUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUIScript__GetPurchaseStatus (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x1e6c48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::GetPurchaseStatus(IAPUIScript *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  
  if (cRam00e724e3 == '\0') {
    func_0x00b9583c(0x1543);
    cRam00e724e3 = '\x01';
  }
  if (__this->iapProcessing != 9) {
    iVar1 = AndroidIAPPluginScript::GetPurchaseStatus((void *)0x0,(void *)0x0);
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
      iVar1 = __this->iapProcessing;
      if (__this_01 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::DeliverIAPItem(__this_01,iVar1,(void *)0x0);
    }
    __this->iapProcessing = 9;
  }
  return;
}
