// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__RemoveAll (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0x10fbcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::RemoveAll(Sprite2DManager *__this,void *method)

{
  SpriteMesh *pSVar1;
  System_Collections_ArrayList *pSVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(method,__this);
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar3 = func_0x00bbf674();
  }
  pSVar2 = pSVar1->m_Sprites;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x0011fc08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
