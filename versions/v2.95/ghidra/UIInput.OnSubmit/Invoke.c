// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput_OnSubmit__Invoke (UIInput_OnSubmit_o* __this, System_String_o* inputString, const MethodInfo* method);
// RVA 0x4d954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::Invoke(UIInput_OnSubmit *__this,System_String *inputString,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIInput_OnSubmit *)__this->prev != (UIInput_OnSubmit *)0x0) {
    Invoke((UIInput_OnSubmit *)__this->prev,inputString,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0005198a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,inputString,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000519ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,inputString,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000519a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(inputString,__this->method);
  return;
}
