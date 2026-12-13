// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__Close (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27af34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Close(MainMenuUI *__this,void *method)

{
  uint uVar1;
  System_Collections_ArrayList *pSVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *obj;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  
  uVar1 = (uint)bRam00e72767;
  if (uVar1 == 0) {
    func_0x00b9583c(0x19f8);
    uVar1 = 0xbe77f3;
    method = (void *)0x1;
    bRam00e72767 = 1;
  }
  __this_00 = __this->blink;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  UnityEngine.GameObject::SetActiveRecursively(__this_00,false,(void *)0x0);
  obj = (UnityEngine_Object *)__this->blink;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = pUVar4->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar4,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
