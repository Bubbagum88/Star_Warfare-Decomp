// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ShopAndCustomize__ShowMsgFacebookPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgFacebookPosted(ShopAndCustomize *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  CustomizeUI *pCVar5;
  StoreUI *pSVar6;
  MessageBoxUI *pMVar7;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar4 == 3) {
    pCVar5 = __this->customizeUI;
    if (pCVar5 != (CustomizeUI *)0x0) {
      if (cRam0141e358 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e358 = '\x01';
      }
      if (pCVar5->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar3 != (System_String *)0x0) {
        pSVar3 = System.String::Replace
                           (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar1 = PTR_DAT_0127e7f0;
        pMVar7 = pCVar5->msgUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (pMVar7,pSVar3,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffffdc),
           pCVar5->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  else {
    iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar4 != 4) {
      return;
    }
    pSVar6 = __this->storeUI;
    if (pSVar6 != (StoreUI *)0x0) {
      if (cRam0141e634 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e634 = '\x01';
      }
      if (pSVar6->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar3 != (System_String *)0x0) {
        pSVar3 = System.String::Replace
                           (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar1 = PTR_DAT_0127e7f0;
        pMVar7 = pSVar6->msgUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (pMVar7,pSVar3,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffffdc),
           pSVar6->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  return;
}
