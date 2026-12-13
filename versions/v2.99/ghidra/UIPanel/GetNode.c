// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UINode_o* UIPanel__GetNode (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x418480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::GetNode(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UINode *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  UINode *pUVar5;
  System_Collections_Specialized_OrderedDictionary *pSVar6;
  undefined4 uStack_1c;
  
  if (cRam00e72dc6 == '\0') {
    func_0x00b9583c(0x2daf);
    cRam00e72dc6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar5 = (UINode *)0x0;
  if (bVar1) {
    pSVar6 = __this->mChildren;
    if (pSVar6 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Specialized.OrderedDictionary::Contains(pSVar6,t,(void *)0x0);
    pUVar5 = (UINode *)0x0;
    if (bVar1) {
      pSVar6 = __this->mChildren;
      if (pSVar6 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = System.Collections.Specialized.OrderedDictionary::get_Item(pSVar6,t,(void *)0x0);
      pUVar5 = (UINode *)0x0;
      if (pUVar2 != (UINode *)0x0) {
        pvVar4 = pUVar2->klass;
        if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65ce0 + 0xac)) ||
           (pUVar5 = pUVar2,
           *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65ce0 + 0xac) * 4 + -4)
           != _DAT_00e65ce0)) {
          func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar4 + 0x18));
          uVar3 = func_0x00bc0478(uStack_1c);
          pUVar5 = (UINode *)0x0;
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(&uStack_1c);
        }
      }
    }
  }
  return pUVar5;
}
