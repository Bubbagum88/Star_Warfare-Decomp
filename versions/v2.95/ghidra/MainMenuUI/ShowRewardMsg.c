// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__ShowRewardMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e534c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowRewardMsg(MainMenuUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int *args;
  int iVar8;
  undefined4 *puVar9;
  System_String *pSVar10;
  int iVar11;
  MessageBoxUI *pMVar12;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  MainMenuUI *pMStack_44;
  void *in_stack_ffffffd8;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e3c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar7->showRewardMsg == false) {
      return;
    }
    uVar5 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar5);
    args = (int *)func_0x00e860a0(uVar5,5);
    if (args == (int *)0x0) goto LAB_001e9668;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar3;
    }
    args[4] = iVar8;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_001e9668;
    iStack_24 = pUVar7->rewardNumber;
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_001e9670;
    args[5] = (int)puVar9;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar2;
    }
    args[6] = iVar8;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_001e9668;
    puVar9 = pUVar7->rewardAdsName;
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_001e9670;
    args[7] = (int)puVar9;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar8 != 1) goto LAB_001e9670;
      iVar8 = *(int *)puVar2;
    }
    args[8] = iVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,args,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar12 = __this->msgUI;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar12,pSVar10,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x1c),in_stack_ffffffd8),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        pUVar7->showRewardMsg = false;
        return;
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar8 = func_0x001c50f0();
  pMStack_44 = __this;
  if (cRam0141e3c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0);
    cVar1 = '\0';
    if (pUVar7 != (UserState *)0x0) {
      cVar1 = pUVar7->showPromotion;
    }
    if (pUVar7 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar8 + 0x58) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar8 + 0x58),(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar7->m_promotion != (Promotion *)0x0) {
        pMVar12 = *(MessageBoxUI **)(iVar8 + 0x58);
        pSVar10 = pUVar7->m_promotion->m_msg;
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        if ((pMVar12 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar12,pSVar10,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar11 + 0x50) + 0x20),in_stack_ffffffb0),
           *(int *)(iVar8 + 0x58) != 0)) {
          func_0x00e97d5c(&uStack_4c,0xe);
          (*(code *)*puStack_48)(uStack_4c);
          pUVar7->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (*(int *)(iVar8 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
