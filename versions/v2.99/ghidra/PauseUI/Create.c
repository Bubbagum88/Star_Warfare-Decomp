// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__Create (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x2f5054

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Create(PauseUI *__this,void *method)

{
  undefined *puVar1;
  GameUIManager *__this_00;
  MessageBoxUI *pMVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIStateManager *pUVar4;
  UIManager *pUVar5;
  undefined4 unaff_r6;
  System_Collections_ArrayList *pSVar6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar7;
  
  puVar1 = (undefined *)(uint)bRam00e729ac;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x1e85);
    puVar1 = &UNK_00b6d918;
    method = (void *)0x1;
    bRam00e729ac = 1;
  }
  uVar7 = CONCAT44(method,puVar1);
  pUVar4 = __this->stateMgr;
  if (pUVar4 == (UIStateManager *)0x0) {
    uVar7 = func_0x00bbf674(puVar1,method);
  }
  pUVar5 = pUVar4->m_UIPopupManager;
  if (pUVar5 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  UIManager::RemoveAll(pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar4 = __this->stateMgr;
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadHUDPause(__this_00,pUVar4,__this,(void *)0x0);
  pUVar4 = __this->stateMgr;
  pMVar2 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar2,pUVar4,(void *)0x0);
  __this->msgUI = pMVar2;
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar2,(void *)0x0);
  pMVar2 = __this->msgUI;
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar2->klass + 0x11c))(pMVar2,*(undefined4 *)((int)pMVar2->klass + 0x120));
  pUVar4 = __this->stateMgr;
  if (pUVar4 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = pUVar4->m_UIPopupManager;
  pMVar2 = __this->msgUI;
  if (pUVar5 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = pUVar5->m_Controls;
  if (pSVar6 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar5,pMVar2,0);
  }
  pcVar3 = *(code **)((int)pSVar6->klass + 0x1a4);
  (*pcVar3)(pSVar6,pMVar2,*(undefined4 *)((int)pSVar6->klass + 0x1a8),pcVar3,unaff_r4,unaff_r5,
            unaff_r6,unaff_r10,unaff_r11,unaff_lr);
  if (pMVar2 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  pMVar2->m_Parent = pUVar5;
  return;
}
