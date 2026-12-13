// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__RemoveTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  int iVar2;
  System_Collections_Specialized_OrderedDictionary *pSVar3;
  UnityEngine_Object *y;
  
  if (cRam00e72dcc == '\0') {
    func_0x00b9583c(0x2db6);
    cRam00e72dcc = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  while( true ) {
    pSVar3 = __this->mChildren;
    if (pSVar3 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Specialized.OrderedDictionary::Contains(pSVar3,t,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pSVar3 = __this->mChildren;
    if (pSVar3 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Specialized.OrderedDictionary::Remove(pSVar3,t,(void *)0x0);
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    t = UnityEngine.Transform::get_parent(t,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      return;
    }
    y = (UnityEngine_Object *)__this->mTrans;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,(UnityEngine_Object *)t,y,(void *)0x0);
    if (bVar1) break;
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
    if (1 < iVar2) {
      return;
    }
  }
  return;
}
