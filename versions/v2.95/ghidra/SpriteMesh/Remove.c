// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteMesh__Remove (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0xf43f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Remove(SpriteMesh *__this,Sprite *sprite,void *method)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x26);
    (*(code *)*uStack_10)(uStack_14,sprite);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0xf841b;
  iVar1 = *(int *)(iVar1 + 0x18);
  iStack_1c = (int)register0x00000054 + -8;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_24,0x1f);
  (*(code *)*puStack_20)(uStack_24);
  return;
}
