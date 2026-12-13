// UIScrollBar.OnScrollBarChange - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar_OnScrollBarChange__Invoke (UIScrollBar_OnScrollBarChange_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x35f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar.OnScrollBarChange::Invoke
               (UIScrollBar_OnScrollBarChange *__this,UIScrollBar *sb,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIScrollBar_OnScrollBarChange *)__this->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    Invoke((UIScrollBar_OnScrollBarChange *)__this->prev,sb,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(0,pvVar2,sb,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,sb,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(sb,__this->method);
  return;
}
