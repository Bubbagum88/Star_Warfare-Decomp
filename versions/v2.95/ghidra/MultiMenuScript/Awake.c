// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__Awake (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2276fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Awake(MultiMenuScript *__this,void *method)

{
  undefined4 uVar1;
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
  void *method_01;
  void *method_02;
  void *method_03;
  
  if (cRam0141e844 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar1;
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
    cRam0141e844 = '\x01';
  }
  __this_00 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee5c,method);
  MultiPlayerUI::_ctor(__this_00,(UIStateManager *)__this,method_00);
  __this->multiPlayerUI = __this_00;
  __this_01 = (ReadyGameMasterUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01->stateMgr = (UIStateManager *)__this;
  __this_01->state = 0;
  __this->readyGameUI = __this_01;
  __this_02 = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(__this_02,(UIStateManager *)__this,method_01);
  __this->customizeUI = __this_02;
  __this_03 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(__this_03,(UIStateManager *)__this,method_02);
  __this->storeUI = __this_03;
  __this_04 = (MakePackageUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  __this_04->mNeedUpdateDescrition = true;
  __this_04->setectedIndex = -1;
  System.Object::_ctor(__this_04,(void *)0x0);
  __this_04->stateMgr = (UIStateManager *)__this;
  __this_04->state = 0;
  __this->makePackageUI = __this_04;
  __this_05 = (PropsStoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(__this_05,(UIStateManager *)__this,method_03);
  __this->propsStoreUI = __this_05;
  __this_06 = (OptionsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  __this_06->ENERGY_BEGIN_WIDTH = 0x36;
  __this_06->ENERGY_END_WIDTH = 0x18;
  __this_06->bPlayMusic = true;
  __this_06->bPlaySound = true;
  __this_06->musicVolume = 1.0;
  __this_06->soundVolume = 1.0;
  __this_06->sensitivity = 1;
  System.Object::_ctor(__this_06,(void *)0x0);
  __this_06->stateMgr = (UIStateManager *)__this;
  __this_06->state = 0;
  __this->optionsUI = __this_06;
  __this_07 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  System.Object::_ctor(__this_07,(void *)0x0);
  __this_07->stateMgr = (UIStateManager *)__this;
  __this_07->state = 0;
  __this->loadingUI = __this_07;
  __this_08 = (ExtraUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  System.Object::_ctor(__this_08,(void *)0x0);
  __this_08->stateMgr = (UIStateManager *)__this;
  __this_08->state = 0;
  __this->extraUI = __this_08;
  return;
}
