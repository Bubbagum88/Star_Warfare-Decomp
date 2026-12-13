// UIEventListener.FloatDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_FloatDelegate__Invoke (UIEventListener_FloatDelegate_o* __this, UnityEngine_GameObject_o* go, float delta, const MethodInfo* method);
// RVA 0x3f768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::Invoke
               (UIEventListener_FloatDelegate *__this,UnityEngine_GameObject *go,float delta,
               void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_FloatDelegate *)__this->prev != (UIEventListener_FloatDelegate *)0x0) {
    Invoke((UIEventListener_FloatDelegate *)__this->prev,go,delta,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,method,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000437d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,method,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000437c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,method,__this->method);
  return;
}
