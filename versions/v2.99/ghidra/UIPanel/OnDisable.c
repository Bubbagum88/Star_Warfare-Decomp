// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__OnDisable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnDisable(UIPanel *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *obj;
  void *pvVar4;
  System_Collections_Specialized_OrderedDictionary *__this_00;
  System_Collections_ArrayList *pSVar5;
  int iVar6;
  UnityEngine_Object *x;
  System_Collections_Hashtable *pSVar7;
  int iVar8;
  
  uVar2 = (uint)bRam00e72dd1;
  if (uVar2 == 0) {
    func_0x00b9583c(0x2db4);
    uVar2 = 0xa48c6d;
    method = (void *)0x1;
    bRam00e72dd1 = 1;
  }
  pvVar4 = __this->mDrawCalls;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  iVar8 = *(int *)((int)pvVar4 + 0xc) + 3;
  while( true ) {
    pvVar4 = __this->mDrawCalls;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar8 + -3 < 1) break;
    iVar6 = *(int *)((int)pvVar4 + 8);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar6 + 0xc) <= iVar8 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    x = *(UnityEngine_Object **)(iVar6 + iVar8 * 4);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
    }
    iVar8 = iVar8 + -1;
  }
  BetterList<UINode>::Clear(pvVar4,_DAT_00e696d4);
  pvVar4 = __this->mChanged;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<UINode>::Clear(pvVar4,_DAT_00e696d8);
  __this_00 = __this->mChildren;
  if (__this_00 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Specialized.OrderedDictionary::WriteCheck(__this_00,(void *)0x0);
  pSVar7 = __this_00->hash;
  if (pSVar7 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pSVar7->klass + 0x19c))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x1a0));
  pSVar5 = __this_00->list;
  if (pSVar5 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x006661c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar5->klass + 0x1ac))(pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x1b0));
  return;
}
