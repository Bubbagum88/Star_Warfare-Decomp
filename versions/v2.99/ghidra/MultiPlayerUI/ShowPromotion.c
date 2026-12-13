// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__ShowPromotion (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2aa188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ShowPromotion(MultiPlayerUI *__this,void *method)

{
  char cVar1;
  byte eventID;
  byte flag;
  bool bVar2;
  GameApp *__this_00;
  UserState *pUVar3;
  MessageBoxUI *pMVar4;
  Promotion *pPVar5;
  System_String *msg;
  void *in_stack_ffffffd8;
  
  if (cRam00e72822 == '\0') {
    func_0x00b9583c(0x1c24);
    cRam00e72822 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(__this_00,(void *)0x0);
  cVar1 = '\0';
  if (pUVar3 != (UserState *)0x0) {
    cVar1 = pUVar3->showPromotion;
  }
  if (pUVar3 != (UserState *)0x0 && cVar1 != '\0') {
    pMVar4 = __this->msgUI;
    if (pMVar4 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UIControl::get_Visible((UIControl *)pMVar4,(void *)0x0);
    if (!bVar2) {
      pPVar5 = pUVar3->m_promotion;
      pMVar4 = __this->msgUI;
      if (pPVar5 == (Promotion *)0x0) {
        func_0x00bbf674();
      }
      msg = pPVar5->m_msg;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x20);
      flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2d);
      if (pMVar4 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateQuery(pMVar4,msg,flag,eventID,in_stack_ffffffd8);
      pMVar4 = __this->msgUI;
      if (pMVar4 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar4->klass + 0x124))(pMVar4,*(undefined4 *)((int)pMVar4->klass + 0x128));
      pUVar3->showPromotion = false;
    }
  }
  return;
}
