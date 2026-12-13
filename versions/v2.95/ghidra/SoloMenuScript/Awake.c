// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__Awake (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::Awake(SoloMenuScript *__this,void *method)

{
  undefined4 uVar1;
  StageChoiseUI *__this_00;
  CustomizeUI *__this_01;
  StoreUI *__this_02;
  MakePackageUI *__this_03;
  PropsStoreUI *__this_04;
  OptionsUI *__this_05;
  LoadingUI *__this_06;
  ExtraUI *__this_07;
  
  if (cRam0141ecc8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar1;
    uVar1 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c4);
    *(undefined4 *)PTR_DAT_0127eef0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b8);
    *(undefined4 *)PTR_DAT_0127ee98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39b);
    method = PTR_DAT_0127ed84;
    *(undefined4 *)PTR_DAT_0127ed84 = uVar1;
    cRam0141ecc8 = '\x01';
  }
  __this_00 = (StageChoiseUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eedc,method);
  StageChoiseUI::_ctor(__this_00,(UIStateManager *)__this,(void *)0x0);
  __this->stageChoiseUI = __this_00;
  __this_01 = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->customizeUI = __this_01;
  __this_02 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  __this->storeUI = __this_02;
  __this_03 = (MakePackageUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  MakePackageUI::_ctor(__this_03,(UIStateManager *)__this,(void *)0x0);
  __this->makePackageUI = __this_03;
  __this_04 = (PropsStoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(__this_04,(UIStateManager *)__this,(void *)0x0);
  __this->propsStoreUI = __this_04;
  __this_05 = (OptionsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  OptionsUI::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
  __this->optionsUI = __this_05;
  __this_06 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  LoadingUI::_ctor(__this_06,(UIStateManager *)__this,(void *)0x0);
  __this->loadingUI = __this_06;
  __this_07 = (ExtraUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  ExtraUI::_ctor(__this_07,(UIStateManager *)__this,(void *)0x0);
  __this->extraUI = __this_07;
  return;
}
