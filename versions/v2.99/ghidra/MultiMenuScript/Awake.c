// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__Awake (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a3f54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Awake(MultiMenuScript *__this,void *method)

{
  MultiPlayerUI *__this_00;
  ReadyGameMasterUI *__this_01;
  CustomizeUI *__this_02;
  StoreUI *__this_03;
  MakePackageUI *__this_04;
  PropsStoreUI *__this_05;
  OptionsUI *__this_06;
  LoadingUI *__this_07;
  ExtraUI *__this_08;
  void *method_00;
  
  if (cRam00e7280f == '\0') {
    func_0x00b9583c(0x1c0f);
    method = (void *)0x1;
    cRam00e7280f = '\x01';
  }
  __this_00 = (MultiPlayerUI *)func_0x00bcd2dc(_DAT_00e65730,method);
  MultiPlayerUI::_ctor(__this_00,(UIStateManager *)__this,method_00);
  __this->multiPlayerUI = __this_00;
  __this_01 = (ReadyGameMasterUI *)func_0x00bcd2dc(_DAT_00e65734);
  ReadyGameMasterUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->readyGameUI = __this_01;
  __this_02 = (CustomizeUI *)func_0x00bcd2dc(_DAT_00e651c4);
  CustomizeUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  __this->customizeUI = __this_02;
  __this_03 = (StoreUI *)func_0x00bcd2dc(_DAT_00e65738);
  StoreUI::_ctor(__this_03,(UIStateManager *)__this,(void *)0x0);
  __this->storeUI = __this_03;
  __this_04 = (MakePackageUI *)func_0x00bcd2dc(_DAT_00e656b8);
  __this_04->mNeedUpdateDescrition = true;
  __this_04->setectedIndex = -1;
  System.Object::_ctor(__this_04,(void *)0x0);
  __this_04->stateMgr = (UIStateManager *)__this;
  __this_04->state = 0;
  __this->makePackageUI = __this_04;
  __this_05 = (PropsStoreUI *)func_0x00bcd2dc(_DAT_00e6573c);
  PropsStoreUI::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
  __this->propsStoreUI = __this_05;
  __this_06 = (OptionsUI *)func_0x00bcd2dc(_DAT_00e65740);
  OptionsUI::_ctor(__this_06,(UIStateManager *)__this,(void *)0x0);
  __this->optionsUI = __this_06;
  __this_07 = (LoadingUI *)func_0x00bcd2dc(_DAT_00e6554c);
  LoadingUI::_ctor(__this_07,(UIStateManager *)__this,(void *)0x0);
  __this->loadingUI = __this_07;
  __this_08 = (ExtraUI *)func_0x00bcd2dc(_DAT_00e6538c);
  ExtraUI::_ctor(__this_08,(UIStateManager *)__this,(void *)0x0);
  __this->extraUI = __this_08;
  return;
}
