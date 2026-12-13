// ActiveAnimation.OnFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ActiveAnimation_OnFinished__Invoke (ActiveAnimation_OnFinished_o* __this, ActiveAnimation_o* anim, const MethodInfo* method);
// RVA 0x39398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation.OnFinished::Invoke
               (ActiveAnimation_OnFinished *__this,ActiveAnimation *anim,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((ActiveAnimation_OnFinished *)__this->prev != (ActiveAnimation_OnFinished *)0x0) {
    Invoke((ActiveAnimation_OnFinished *)__this->prev,anim,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0003d3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,anim,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0003d3f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,anim,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003d3e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(anim,__this->method);
  return;
}
