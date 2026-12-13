// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__FrUpdate (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26017c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrUpdate(ShopAndCustomize *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  NetworkManager *__this_01;
  TimeManager *__this_02;
  int iVar5;
  OptionsUI *pOVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar3;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_0026440e;
      __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (((__this_01 != (NetworkManager *)0x0) &&
          (bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0), !bVar2)) &&
         (bVar2 = NetworkManager::IsConnected(__this_01,(void *)0x0), bVar2)) {
        NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 == (TimeManager *)0x0) goto LAB_0026440e;
        TimeManager::Loop(__this_02,(void *)0x0);
      }
    }
    if ((uint)phase < 6) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_002642aa + phase * 4))();
      return;
    }
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    if (phase == 8) {
      pOVar6 = __this->optionsUI;
    }
    else {
      if (phase == 10) {
        if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (phase != 0xb) {
        return;
      }
      pOVar6 = (OptionsUI *)__this->extraUI;
    }
    if (pOVar6 != (OptionsUI *)0x0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      return;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
