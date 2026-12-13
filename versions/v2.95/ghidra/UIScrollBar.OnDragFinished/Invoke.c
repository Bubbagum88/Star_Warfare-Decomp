// UIScrollBar.OnDragFinished - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar_OnDragFinished__Invoke (UIScrollBar_OnDragFinished_o* __this, const MethodInfo* method);
// RVA 0x36034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnDragFinished::Invoke(UIScrollBar_OnDragFinished *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if ((UIScrollBar_OnDragFinished *)__this->prev != (UIScrollBar_OnDragFinished *)0x0) {
    Invoke((UIScrollBar_OnDragFinished *)__this->prev,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if (pvVar3 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(__this->method);
    pvVar3 = __this->m_target;
    if (iVar2 == 0 || iVar1 != 0) goto LAB_0003a074;
  }
  else if (iVar1 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar3,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar3,__this->method);
  return;
}
