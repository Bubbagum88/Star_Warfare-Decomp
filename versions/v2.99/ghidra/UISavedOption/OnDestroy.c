// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__OnDestroy (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x424180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnDestroy(UISavedOption *__this,void *method)

{
  undefined4 *puVar1;
  void *method_00;
  bool bVar2;
  UICheckbox_OnStateChange *pUVar3;
  undefined4 uVar4;
  System_Delegate *value;
  UICheckbox *pUVar5;
  UICheckbox_OnStateChange *pUVar6;
  UIPopupList *pUVar7;
  UIPopupList_OnSelectionChange *pUVar8;
  UIPopupList_OnSelectionChange *pUVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72e13 == '\0') {
    func_0x00b9583c(0x2e05);
    cRam00e72e13 = '\x01';
  }
  pUVar5 = __this->mCheck;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar5 = __this->mCheck;
    if (pUVar5 == (UICheckbox *)0x0) {
      func_0x00bbf674();
    }
    method_00 = _DAT_00e69778;
    pUVar6 = pUVar5->onStateChange;
    pUVar3 = (UICheckbox_OnStateChange *)func_0x00bcd2dc(_DAT_00e65c0c);
    UICheckbox.OnStateChange::_ctor(pUVar3,__this,method_00,(void *)0x0);
    pUVar3 = (UICheckbox_OnStateChange *)
             System.Delegate::Remove
                       ((void *)0x0,(System_Delegate *)pUVar6,(System_Delegate *)pUVar3,(void *)0x0)
    ;
    if (pUVar5 == (UICheckbox *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = (UICheckbox_OnStateChange *)0x0;
    if (pUVar3 != (UICheckbox_OnStateChange *)0x0) {
      pUVar6 = pUVar3;
      if (pUVar3->klass != _DAT_00e65c0c) {
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pUVar3->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_24);
        pUVar6 = (UICheckbox_OnStateChange *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_24);
      }
    }
    pUVar5->onStateChange = pUVar6;
  }
  pUVar7 = __this->mList;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar7 = __this->mList;
    if (pUVar7 == (UIPopupList *)0x0) {
      func_0x00bbf674();
    }
    puVar1 = _DAT_00e69774;
    pUVar8 = pUVar7->onSelectionChange;
    value = (System_Delegate *)func_0x00bcd2dc(_DAT_00e65d00);
    value->method_ptr = (void *)*puVar1;
    value->m_target = __this;
    value->method = puVar1;
    pUVar8 = (UIPopupList_OnSelectionChange *)
             System.Delegate::Remove((void *)0x0,(System_Delegate *)pUVar8,value,(void *)0x0);
    if (pUVar7 == (UIPopupList *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = (UIPopupList_OnSelectionChange *)0x0;
    if (pUVar8 != (UIPopupList_OnSelectionChange *)0x0) {
      pUVar9 = pUVar8;
      if (pUVar8->klass != _DAT_00e65d00) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pUVar8->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_28);
        pUVar9 = (UIPopupList_OnSelectionChange *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_28);
      }
    }
    pUVar7->onSelectionChange = pUVar9;
  }
  return;
}
