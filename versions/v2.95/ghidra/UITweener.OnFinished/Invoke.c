// UITweener.OnFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweener_OnFinished__Invoke (UITweener_OnFinished_o* __this, UITweener_o* tween, const MethodInfo* method);
// RVA 0x43be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener.OnFinished::Invoke(UITweener_OnFinished *__this,UITweener *tween,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UITweener_OnFinished *)__this->prev != (UITweener_OnFinished *)0x0) {
    Invoke((UITweener_OnFinished *)__this->prev,tween,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00047c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,tween,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00047c3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,tween,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00047c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(tween,__this->method);
  return;
}
