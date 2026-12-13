// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener__OnDoubleClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x3fd0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDoubleClick(UIEventListener *__this,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  UIEventListener_VoidDelegate *pUVar3;
  
  pUVar3 = __this->onDoubleClick;
  if (pUVar3 == (UIEventListener_VoidDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_VoidDelegate *)pUVar3->prev != (UIEventListener_VoidDelegate *)0x0) {
    UIEventListener.VoidDelegate::Invoke
              ((UIEventListener_VoidDelegate *)pUVar3->prev,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000435b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(0,pvVar2,go,pUVar3->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000435da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000435ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,pUVar3->method);
  return;
}
