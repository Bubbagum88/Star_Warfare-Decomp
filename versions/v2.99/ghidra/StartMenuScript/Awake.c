// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__Awake (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x116b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::Awake(StartMenuScript *__this,void *method)

{
  MainMenuUI *__this_00;
  CustomizeUI *__this_01;
  StoreUI *__this_02;
  MakePackageUI *__this_03;
  PropsStoreUI *__this_04;
  OptionsUI *__this_05;
  LoadingUI *__this_06;
  ExtraUI *__this_07;
  void *method_00;
  
  if (cRam00e62f4b == '\0') {
    func_0x00b9583c(0x2754);
    method = (void *)0x1;
    cRam00e62f4b = '\x01';
  }
  __this_00 = (MainMenuUI *)func_0x00bcd2dc(_DAT_00e656a8,method);
  MainMenuUI::_ctor(__this_00,(UIStateManager *)__this,(void *)0x0);
  __this->mainMenuUI = __this_00;
  __this_01 = (CustomizeUI *)func_0x00bcd2dc(_DAT_00e651c4);
  CustomizeUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->customizeUI = __this_01;
  __this_02 = (StoreUI *)func_0x00bcd2dc(_DAT_00e65738);
  StoreUI::_ctor(__this_02,(UIStateManager *)__this,method_00);
  __this->storeUI = __this_02;
  __this_03 = (MakePackageUI *)func_0x00bcd2dc(_DAT_00e656b8);
  MakePackageUI::_ctor(__this_03,(UIStateManager *)__this,(void *)0x0);
  __this->makePackageUI = __this_03;
  __this_04 = (PropsStoreUI *)func_0x00bcd2dc(_DAT_00e6573c);
  PropsStoreUI::_ctor(__this_04,(UIStateManager *)__this,(void *)0x0);
  __this->propsStoreUI = __this_04;
  __this_05 = (OptionsUI *)func_0x00bcd2dc(_DAT_00e65740);
  OptionsUI::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
  __this->optionsUI = __this_05;
  __this_06 = (LoadingUI *)func_0x00bcd2dc(_DAT_00e6554c);
  LoadingUI::_ctor(__this_06,(UIStateManager *)__this,(void *)0x0);
  __this->loadingUI = __this_06;
  __this_07 = (ExtraUI *)func_0x00bcd2dc(_DAT_00e6538c);
  ExtraUI::_ctor(__this_07,(UIStateManager *)__this,(void *)0x0);
  __this->extraUI = __this_07;
  return;
}
