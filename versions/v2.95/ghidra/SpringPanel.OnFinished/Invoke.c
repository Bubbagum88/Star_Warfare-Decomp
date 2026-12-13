// SpringPanel.OnFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpringPanel_OnFinished__Invoke (SpringPanel_OnFinished_o* __this, const MethodInfo* method);
// RVA 0x3e224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPanel.OnFinished::Invoke(SpringPanel_OnFinished *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((SpringPanel_OnFinished *)__this->prev != (SpringPanel_OnFinished *)0x0) {
    Invoke((SpringPanel_OnFinished *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_00042264;
  }
  else if (iVar1 != 0) {
LAB_00042264:
                    /* WARNING: Could not recover jumptable at 0x00042270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}
