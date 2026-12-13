// UIPopupList.OnSelectionChange - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPopupList_OnSelectionChange__Invoke (UIPopupList_OnSelectionChange_o* __this, System_String_o* item, const MethodInfo* method);
// RVA 0x335b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList.OnSelectionChange::Invoke
               (UIPopupList_OnSelectionChange *__this,System_String *item,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIPopupList_OnSelectionChange *)__this->prev != (UIPopupList_OnSelectionChange *)0x0) {
    Invoke((UIPopupList_OnSelectionChange *)__this->prev,item,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000375ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,item,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0003760e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,item,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00037602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(item,__this->method);
  return;
}
