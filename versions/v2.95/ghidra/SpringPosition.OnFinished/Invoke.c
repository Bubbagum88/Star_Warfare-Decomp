// SpringPosition.OnFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpringPosition_OnFinished__Invoke (SpringPosition_OnFinished_o* __this, SpringPosition_o* spring, const MethodInfo* method);
// RVA 0x42438

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition.OnFinished::Invoke
               (SpringPosition_OnFinished *__this,SpringPosition *spring,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((SpringPosition_OnFinished *)__this->prev != (SpringPosition_OnFinished *)0x0) {
    Invoke((SpringPosition_OnFinished *)__this->prev,spring,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0004646e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,spring,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00046492. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,spring,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00046486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(spring,__this->method);
  return;
}
