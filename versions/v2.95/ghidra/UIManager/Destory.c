// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__Destory (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Destory(UIManager *__this,void *method)

{
  UIMesh *pUVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar1 = __this->m_UIMesh;
  if (pUVar1 == (UIMesh *)0x0) {
    pUVar1 = (UIMesh *)func_0x00e899f0();
  }
  if (pUVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    (*(code *)*puStack_10)(uStack_14);
    if ((pUVar1->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh(pUVar1->m_MeshFilter,(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
