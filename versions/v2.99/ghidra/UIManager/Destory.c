// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__Destory (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Destory(UIManager *__this,void *method)

{
  UnityEngine_Mesh *pUVar1;
  undefined4 uVar2;
  void *extraout_r1;
  code *pcVar3;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  UIMesh *pUVar4;
  UnityEngine_MeshFilter *__this_00;
  System_Collections_ArrayList *pSVar5;
  
  pUVar4 = __this->m_UIMesh;
  if (pUVar4 == (UIMesh *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
    in_r3 = extraout_r3;
  }
  pSVar5 = pUVar4->m_Sprites;
  if (pSVar5 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar4,method);
    in_r3 = extraout_r3_00;
  }
  pcVar3 = *(code **)((int)pSVar5->klass + 0x1ac);
  (*pcVar3)(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x1b0),pcVar3,in_r3,unaff_r4);
  __this_00 = pUVar4->m_MeshFilter;
  if (__this_00 == (UnityEngine_MeshFilter *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.MeshFilter::get_mesh(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Mesh *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74f84 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c47a75);
    if (pcVar3 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c47a75);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74f84 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0092adb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74f84)(pUVar1,1);
  return;
}
