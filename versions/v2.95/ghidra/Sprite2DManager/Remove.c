// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__Remove (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf43dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Remove(Sprite2DManager *__this,Sprite2D *sprite,void *method)

{
  SpriteMesh *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (Sprite2D *)((ulonglong)uVar3 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar3;
  }
  if (pSVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x26);
    (*(code *)*uStack_10)(uStack_14,sprite);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  (*(code *)*puStack_20)(uStack_24);
  return;
}
