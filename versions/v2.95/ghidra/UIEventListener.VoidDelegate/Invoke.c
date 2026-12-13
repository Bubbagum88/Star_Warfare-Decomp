// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_VoidDelegate__Invoke (UIEventListener_VoidDelegate_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3f580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::Invoke
               (UIEventListener_VoidDelegate *__this,UnityEngine_GameObject *go,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_VoidDelegate *)__this->prev != (UIEventListener_VoidDelegate *)0x0) {
    Invoke((UIEventListener_VoidDelegate *)__this->prev,go,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,go,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,__this->method);
  return;
}
