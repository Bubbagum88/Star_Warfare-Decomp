// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteMesh__Add (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Add(SpriteMesh *__this,Sprite *sprite,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  Sprite *pSStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1e);
    (*(code *)*puStack_10)(iStack_14,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  uStack_18 = 0xf83db;
  iVar1 = *(int *)((int)uVar2 + 0x18);
  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),iVar1);
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
  }
  pSStack_20 = sprite;
  if (*(int *)((int)uVar2 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_28,0x26);
    (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  ppiStack_30 = &piStack_1c;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_38,0x1f);
  (*(code *)*puStack_34)(uStack_38);
  return;
}
