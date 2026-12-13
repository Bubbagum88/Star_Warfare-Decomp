// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UINode_o* UIPanel__AddTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::AddTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UnityEngine_Transform *y;
  void *pvVar2;
  undefined4 uVar3;
  UINode *__this_00;
  void *method_00;
  void *method_01;
  System_Collections_Specialized_OrderedDictionary *pSVar4;
  UINode *pUVar5;
  undefined4 uStack_28;
  
  if (cRam00e72dcb == '\0') {
    func_0x00b9583c(0x2da4);
    cRam00e72dcb = '\x01';
  }
  pUVar5 = (UINode *)0x0;
  do {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return pUVar5;
    }
    y = get_cachedTransform(__this,method_00);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)y,(void *)0x0);
    if (!bVar1) {
      return pUVar5;
    }
    pSVar4 = __this->mChildren;
    if (pSVar4 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Specialized.OrderedDictionary::Contains(pSVar4,t,(void *)0x0);
    if (bVar1) {
      if (pUVar5 == (UINode *)0x0) {
        pSVar4 = __this->mChildren;
        if (pSVar4 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Specialized.OrderedDictionary::get_Item(pSVar4,t,(void *)0x0);
        if (pUVar5 != (UINode *)0x0) {
          pvVar2 = pUVar5->klass;
          if (((uint)*(byte *)(_DAT_00e65ce0 + 0xac) <= (uint)*(byte *)((int)pvVar2 + 0xac)) &&
             (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65ce0 + 0xac) * 4 + -4
                      ) == _DAT_00e65ce0)) goto LAB_00429524;
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
          uVar3 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(&uStack_28);
        }
        pUVar5 = (UINode *)0x0;
      }
    }
    else {
      __this_00 = (UINode *)func_0x00bcd2dc(_DAT_00e65ce0);
      UINode::_ctor(__this_00,t,method_01);
      pSVar4 = __this->mChildren;
      if (pUVar5 == (UINode *)0x0) {
        pUVar5 = __this_00;
      }
      if (pSVar4 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Specialized.OrderedDictionary::Add(pSVar4,t,__this_00,(void *)0x0);
    }
LAB_00429524:
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    t = UnityEngine.Transform::get_parent(t,(void *)0x0);
  } while( true );
}
