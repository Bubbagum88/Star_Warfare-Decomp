// SpriteMesh - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteMesh__RemoveAll (SpriteMesh_o* __this, const MethodInfo* method);
// RVA 0xf4434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::RemoveAll(SpriteMesh *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Sprites == (System_Collections_ArrayList *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_10,0x1f);
  (*(code *)*puStack_c)(uStack_10);
  return;
}
