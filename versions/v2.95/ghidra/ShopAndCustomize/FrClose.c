// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__FrClose (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrClose(ShopAndCustomize *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  NetworkManager *__this_01;
  TimeManager *__this_02;
  int extraout_r1;
  uint uVar6;
  OptionsUI *pOVar7;
  ulonglong uVar8;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if ((uint)phase < 6) {
LAB_0026412a:
                    /* WARNING: Could not recover jumptable at 0x0026412a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026412e + (uint)(byte)(&UNK_0026412e)[phase] * 2))();
    return;
  }
  if ((phase & 0xfffffffeU) == 6) {
    return;
  }
  if (phase == 8) {
    pOVar7 = __this->optionsUI;
  }
  else {
    if (phase == 10) {
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        phase = extraout_r1;
        goto LAB_0026412a;
      }
      goto LAB_00264164;
    }
    if (phase != 0xb) {
      return;
    }
    pOVar7 = (OptionsUI *)__this->extraUI;
  }
  if ((((pOVar7 != (OptionsUI *)0x0) || (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x34) != 0)) ||
      (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x38) != 0)) ||
     (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x3c) != 0)) {
LAB_00264164:
    func_0x00e97d5c(&uStack_10,6);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar8 = func_0x00e899f0();
  uVar6 = (uint)(uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (cRam0141ecb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar4;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) goto LAB_0026440e;
      __this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
      if (((__this_01 != (NetworkManager *)0x0) &&
          (bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0), !bVar2)) &&
         (bVar2 = NetworkManager::IsConnected(__this_01,(void *)0x0), bVar2)) {
        NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 == (TimeManager *)0x0) goto LAB_0026440e;
        TimeManager::Loop(__this_02,(void *)0x0);
      }
    }
    if (uVar8 < 0x600000000) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_002642aa + uVar6 * 4))();
      return;
    }
    if ((uVar6 & 0xfffffffe) == 6) {
      return;
    }
    if (uVar6 == 8) {
      iVar3 = *(int *)(iVar3 + 0x44);
    }
    else {
      if (uVar6 == 10) {
        if (*(int *)(iVar3 + 0x40) == 0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (uVar6 != 0xb) {
        return;
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
    }
    if (iVar3 != 0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_2c,7);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
