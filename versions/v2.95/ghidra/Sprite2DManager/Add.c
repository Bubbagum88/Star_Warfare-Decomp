// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager__Add (Sprite2DManager_o* __this, Sprite2D_o* sprite, const MethodInfo* method);
// RVA 0xf439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Add(Sprite2DManager *__this,Sprite2D *sprite,void *method)

{
  SpriteMesh *pSVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  Sprite2D *pSStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  pSVar1 = __this->m_SpriteMesh;
  if (pSVar1 == (SpriteMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (Sprite2D *)((ulonglong)uVar3 >> 0x20);
    pSVar1 = (SpriteMesh *)uVar3;
  }
  if (pSVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    (*(code *)*puStack_10)(iStack_14,sprite);
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar2 = *(int *)((int)uVar3 + 0x18);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar2);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
  }
  pSStack_20 = sprite;
  if (*(int *)((int)uVar3 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar2 = *(int *)(iVar2 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  (*(code *)*puStack_34)(uStack_38);
  return;
}
