// UICheckbox.OnStateChange - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICheckbox_OnStateChange__Invoke (UICheckbox_OnStateChange_o* __this, bool state, const MethodInfo* method);
// RVA 0x2d444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox.OnStateChange::Invoke(UICheckbox_OnStateChange *__this,bool state,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if ((UICheckbox_OnStateChange *)__this->prev != (UICheckbox_OnStateChange *)0x0) {
    Invoke((UICheckbox_OnStateChange *)__this->prev,state,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 == (void *)0x0) || (iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00031484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,state,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00031478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar2,state,__this->method);
  return;
}
