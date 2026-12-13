// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__ShowPromotion (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e5678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowPromotion(MainMenuUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *__this_00;
  UserState *pUVar5;
  int iVar6;
  System_String *msg;
  MessageBoxUI *__this_01;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pUVar5 = GameApp::GetUserState(__this_00,(void *)0x0);
    cVar1 = '\0';
    if (pUVar5 != (UserState *)0x0) {
      cVar1 = pUVar5->showPromotion;
    }
    if (pUVar5 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      bVar3 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar3) {
        return;
      }
      if (pUVar5->m_promotion != (Promotion *)0x0) {
        __this_01 = __this->msgUI;
        msg = pUVar5->m_promotion->m_msg;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        if ((__this_01 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (__this_01,msg,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar6 + 0x50) + 0x20),in_stack_ffffffd8),
           __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_24,0xe);
          (*(code *)*puStack_20)(uStack_24);
          pUVar5->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (*(int *)(iVar6 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
