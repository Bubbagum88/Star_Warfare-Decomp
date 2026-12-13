// UIEventListener.BoolDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_BoolDelegate__Invoke (UIEventListener_BoolDelegate_o* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x3f630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.BoolDelegate::Invoke
               (UIEventListener_BoolDelegate *__this,UnityEngine_GameObject *go,bool state,
               void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_BoolDelegate *)__this->prev != (UIEventListener_BoolDelegate *)0x0) {
    Invoke((UIEventListener_BoolDelegate *)__this->prev,go,state,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,state,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,state,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,state,__this->method);
  return;
}
