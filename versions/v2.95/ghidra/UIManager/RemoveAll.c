// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__RemoveAll (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::RemoveAll(UIManager *__this,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
