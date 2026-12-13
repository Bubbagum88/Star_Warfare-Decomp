// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__Destory (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Destory(UIMesh *__this,void *method)

{
  UnityEngine_Mesh *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_MeshFilter *__this_00;
  System_Collections_ArrayList *pSVar4;
  
  pSVar4 = __this->m_Sprites;
  if (pSVar4 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar4->klass + 0x1ac))(pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x1b0));
  __this_00 = __this->m_MeshFilter;
  if (__this_00 == (UnityEngine_MeshFilter *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.MeshFilter::get_mesh(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74f84 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c47a75);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c47a75);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74f84 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0092adb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74f84)(pUVar1,1);
  return;
}
