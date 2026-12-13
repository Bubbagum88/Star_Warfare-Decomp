// UICamera.OnCustomInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera_OnCustomInput__Invoke (UICamera_OnCustomInput_o* __this, const MethodInfo* method);
// RVA 0x46008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera.OnCustomInput::Invoke(UICamera_OnCustomInput *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((UICamera_OnCustomInput *)__this->prev != (UICamera_OnCustomInput *)0x0) {
    Invoke((UICamera_OnCustomInput *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_0004a048;
  }
  else if (iVar1 != 0) {
LAB_0004a048:
                    /* WARNING: Could not recover jumptable at 0x0004a054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004a060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}
