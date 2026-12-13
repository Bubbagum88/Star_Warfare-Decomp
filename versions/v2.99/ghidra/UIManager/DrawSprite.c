// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x413a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::DrawSprite(UIManager *__this,UISpriteX *sprite,void *method)

{
  UIMesh *pUVar1;
  System_Collections_ArrayList *pSVar2;
  
  pUVar1 = __this->m_UIMesh;
  if (pUVar1 == (UIMesh *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = pUVar1->m_Sprites;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00423ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1a4))
            (pSVar2,sprite,*(undefined4 *)((int)pSVar2->klass + 0x1a8));
  return;
}
