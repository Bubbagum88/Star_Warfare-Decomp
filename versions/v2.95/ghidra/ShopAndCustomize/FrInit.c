// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__FrInit (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x25fefc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrInit(ShopAndCustomize *__this,int phase,void *method)

{
  UIStateManager *__this_00;
  Res2DManager *__this_01;
  byte mode;
  int extraout_r1;
  OptionsUI *pOVar1;
  int nMax;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((uint)phase < 6) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[phase] * 2))();
    return;
  }
  if ((phase & 0xfffffffeU) == 6) {
    return;
  }
  if (phase == 8) {
    pOVar1 = __this->optionsUI;
  }
  else {
    if (phase == 10) {
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        phase = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (phase != 0xb) {
      return;
    }
    pOVar1 = (OptionsUI *)__this->extraUI;
  }
  if ((((pOVar1 == (OptionsUI *)0x0) && (func_0x00e899f0(), __this->loadingUI == (LoadingUI *)0x0))
      && (func_0x00e899f0(), __this->customizeUI == (CustomizeUI *)0x0)) &&
     ((func_0x00e899f0(), __this->storeUI == (StoreUI *)0x0 &&
      (func_0x00e899f0(), __this->makePackageUI == (MakePackageUI *)0x0)))) {
    __this_00 = (UIStateManager *)func_0x00e899f0();
    __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Res2DManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    Res2DManager::LoadResInit(__this_01,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_00,1,false,true,false,(void *)0x0);
    return;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_14,5);
  (*(code *)*puStack_10)(uStack_14);
  return;
}
