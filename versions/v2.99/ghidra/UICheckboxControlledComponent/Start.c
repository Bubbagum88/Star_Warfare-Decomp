// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckboxControlledComponent__Start (UICheckboxControlledComponent_o* __this, const MethodInfo* method);
// RVA 0x497a3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::Start(UICheckboxControlledComponent *__this,void *method)

{
  undefined4 *puVar1;
  bool bVar2;
  UISprite *x;
  System_Delegate *pSVar3;
  undefined4 uVar4;
  System_Delegate *pSVar5;
  undefined4 uStack_1c;
  
  if (cRam00e72ef0 == '\0') {
    func_0x00b9583c(0x2c0f);
    cRam00e72ef0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e694f8);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    __this->mUsingDelegates = true;
    if (x == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    puVar1 = _DAT_00e694fc;
    pSVar5 = (System_Delegate *)x->mDepth;
    pSVar3 = (System_Delegate *)func_0x00bcd2dc(_DAT_00e65c0c);
    pSVar3->method_ptr = (void *)*puVar1;
    pSVar3->m_target = __this;
    pSVar3->method = puVar1;
    pSVar3 = System.Delegate::Combine((void *)0x0,pSVar5,pSVar3,(void *)0x0);
    if (x == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = (System_Delegate *)0x0;
    if (pSVar3 != (System_Delegate *)0x0) {
      pSVar5 = pSVar3;
      if (pSVar3->klass != _DAT_00e65c0c) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pSVar3->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_1c);
        pSVar5 = (System_Delegate *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_1c);
      }
    }
    x->mDepth = (int)pSVar5;
  }
  return;
}
