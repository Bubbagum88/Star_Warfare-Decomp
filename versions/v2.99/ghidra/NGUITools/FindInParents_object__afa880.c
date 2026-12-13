// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  int *piVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  UIInput *pUVar6;
  undefined4 uStack_1c;
  
  if (cRam00e75ffa == '\0') {
    func_0x00b9583c(0x1d37);
    cRam00e75ffa = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar6 = (UIInput *)0x0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    func_0x00b89484(**(undefined4 **)((int)method + 0x18));
  }
  else {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    piVar2 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(go);
    if (piVar2 == (int *)0x0) {
      if (go == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      piVar2 = (int *)0x0;
      pUVar3 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
      while( true ) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((piVar2 != (int *)0x0) || (!bVar1)) break;
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        piVar2 = (int *)(*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pUVar4);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
      }
    }
    uVar5 = **(undefined4 **)((int)method + 0x18);
    func_0x00b89484(uVar5);
    pUVar6 = (UIInput *)0x0;
    if ((piVar2 != (int *)0x0) &&
       (pUVar6 = (UIInput *)func_0x00bcd4d4(piVar2,uVar5), pUVar6 == (UIInput *)0x0)) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)(*piVar2 + 0x18),uVar5);
      uVar5 = func_0x00bc0478(uStack_1c);
      pUVar6 = (UIInput *)0x0;
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&uStack_1c);
    }
  }
  return pUVar6;
}
