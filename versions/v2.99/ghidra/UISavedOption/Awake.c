// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__Awake (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x423eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::Awake(UISavedOption *__this,void *method)

{
  undefined4 *puVar1;
  void *method_00;
  bool bVar2;
  UISprite *pUVar3;
  System_Delegate *b;
  undefined4 uVar4;
  UICheckbox_OnStateChange *pUVar5;
  UIPopupList *pUVar6;
  UIPopupList_OnSelectionChange *pUVar7;
  UICheckbox *pUVar8;
  UICheckbox_OnStateChange *pUVar9;
  UIPopupList_OnSelectionChange *pUVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e12 == '\0') {
    func_0x00b9583c(0x2e03);
    cRam00e72e12 = '\x01';
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68f80);
  __this->mList = (UIPopupList *)pUVar3;
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e694f8);
  __this->mCheck = (UICheckbox *)pUVar3;
  pUVar6 = __this->mList;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar6 = __this->mList;
    if (pUVar6 == (UIPopupList *)0x0) {
      func_0x00bbf674();
    }
    puVar1 = _DAT_00e69774;
    pUVar7 = pUVar6->onSelectionChange;
    b = (System_Delegate *)func_0x00bcd2dc(_DAT_00e65d00);
    b->method_ptr = (void *)*puVar1;
    b->m_target = __this;
    b->method = puVar1;
    pUVar7 = (UIPopupList_OnSelectionChange *)
             System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar7,b,(void *)0x0);
    if (pUVar6 == (UIPopupList *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = (UIPopupList_OnSelectionChange *)0x0;
    if (pUVar7 != (UIPopupList_OnSelectionChange *)0x0) {
      pUVar10 = pUVar7;
      if (pUVar7->klass != _DAT_00e65d00) {
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pUVar7->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_24);
        pUVar10 = (UIPopupList_OnSelectionChange *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_24);
      }
    }
    pUVar6->onSelectionChange = pUVar10;
  }
  pUVar8 = __this->mCheck;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar8 = __this->mCheck;
    if (pUVar8 == (UICheckbox *)0x0) {
      func_0x00bbf674();
    }
    method_00 = _DAT_00e69778;
    pUVar9 = pUVar8->onStateChange;
    pUVar5 = (UICheckbox_OnStateChange *)func_0x00bcd2dc(_DAT_00e65c0c);
    UICheckbox.OnStateChange::_ctor(pUVar5,__this,method_00,(void *)0x0);
    pUVar5 = (UICheckbox_OnStateChange *)
             System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar9,(System_Delegate *)pUVar5,(void *)0x0)
    ;
    if (pUVar8 == (UICheckbox *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = (UICheckbox_OnStateChange *)0x0;
    if (pUVar5 != (UICheckbox_OnStateChange *)0x0) {
      pUVar9 = pUVar5;
      if (pUVar5->klass != _DAT_00e65c0c) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar5->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_28);
        pUVar9 = (UICheckbox_OnStateChange *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_28);
      }
    }
    pUVar8->onStateChange = pUVar9;
  }
  return;
}
