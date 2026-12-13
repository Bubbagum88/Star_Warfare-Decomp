// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__RemoveAll (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf441c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::RemoveAll(Sprite2DManager *__this,void *method)

{
  SpriteMesh *pSVar1;
  undefined8 uVar2;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar2 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar2 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar2;
  }
  if (pSVar1->m_Sprites == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0(pSVar1,method);
    return;
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  (*(code *)*puStack_c)(uStack_10);
  return;
}
