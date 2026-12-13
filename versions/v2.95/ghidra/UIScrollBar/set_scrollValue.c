// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__set_scrollValue (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_scrollValue(UIScrollBar *__this,float value,void *method)

{
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mScroll == extraout_r0) {
    return;
  }
  __this->mScroll = extraout_r0;
  __this->mIsDirty = true;
  pUVar1 = __this->onChange;
  if (pUVar1 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar1->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar1->prev,__this,(void *)0x0);
  }
  func_0x00e972ec(pUVar1->method);
  uVar2 = func_0x00e90ab4(pUVar1->method);
  pvVar3 = pUVar1->m_target;
  if ((pvVar3 != (void *)0x0) && (uVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(0,pvVar3,__this,pUVar1->method);
    return;
  }
  if ((pvVar3 == (void *)0x0 & uVar2) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(pvVar3,__this,pUVar1->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar1->method_ptr)(__this,pUVar1->method);
  return;
}
