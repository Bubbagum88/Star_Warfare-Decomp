// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__FrInit (StartMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26ae08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::FrInit(StartMenuScript *__this,int phase,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  OptionsUI *pOVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ed74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar1;
    cRam0141ed74 = '\x01';
  }
  if ((uint)phase < 6) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + phase * 2) * 2))();
    return;
  }
  if ((phase & 0xfffffffeU) == 6) {
    return;
  }
  if (phase == 8) {
    pOVar2 = __this->optionsUI;
  }
  else {
    if (phase == 10) {
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (phase != 0xb) {
      return;
    }
    pOVar2 = (OptionsUI *)__this->extraUI;
  }
  if (((pOVar2 == (OptionsUI *)0x0) && (func_0x00e899f0(), __this->loadingUI == (LoadingUI *)0x0))
     && (func_0x00e899f0(), __this->mainMenuUI == (MainMenuUI *)0x0)) {
    func_0x00e899f0();
    __this_00 = *(void **)PTR_DAT_0127ccd8;
    method_00 = extraout_r3;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_00 = extraout_r3_00;
    }
    UIConstant::GotoShopAndCustomize(__this_00,0,3,method_00);
    func_0x00e97d5c(&uStack_1c,7,__this);
    (*(code *)*puStack_18)(uStack_1c);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}
