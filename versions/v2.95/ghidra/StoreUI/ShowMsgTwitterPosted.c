// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ShowMsgTwitterPosted (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x211d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ShowMsgTwitterPosted(StoreUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *__this_00;
  int iVar3;
  int iVar4;
  undefined *unaff_r4;
  System_String *pSVar5;
  MessageBoxUI *unaff_r6;
  MessageBoxUI *__this_01;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  StoreUI *pSStack_3c;
  undefined *puStack_38;
  System_String *pSStack_34;
  MessageBoxUI *pMStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pSVar5 = (System_String *)0x141e630;
  if (cRam0141e630 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e630 = '\x01';
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_00 != (System_String *)0x0) {
    pSVar5 = System.String::Replace
                       (__this_00,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    unaff_r4 = PTR_DAT_0127e7f0;
    unaff_r6 = __this->msgUI;
    iVar3 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)unaff_r4;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,pSVar5,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar3 + 0x50) + 0x17),in_stack_ffffffdc),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*uStack_1c)(uStack_20);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_28 = 0x215e8b;
  pSStack_3c = __this;
  puStack_38 = unaff_r4;
  pSStack_34 = pSVar5;
  pMStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e634 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar3 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar5 != (System_String *)0x0) {
    pSVar5 = System.String::Replace
                       (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    __this_01 = *(MessageBoxUI **)(iVar3 + 0xb0);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if ((__this_01 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_01,pSVar5,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffffb8),
       *(int *)(iVar3 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
