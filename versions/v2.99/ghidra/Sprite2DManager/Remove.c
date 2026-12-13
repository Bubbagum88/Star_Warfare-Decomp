// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__Remove (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0x10fb4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Remove(Sprite2DManager *__this,Sprite2D *sprite,void *method)

{
  SpriteMesh *pSVar1;
  System_Collections_ArrayList *pSVar2;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = pSVar1->m_Sprites;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0011fb90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1e4))
            (pSVar2,sprite,*(undefined4 *)((int)pSVar2->klass + 0x1e8));
  return;
}
