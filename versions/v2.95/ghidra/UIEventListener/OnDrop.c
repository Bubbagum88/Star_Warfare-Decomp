// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener__OnDrop (UIEventListener_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3fdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDrop(UIEventListener *__this,UnityEngine_GameObject *go,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go_00;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_ObjectDelegate *pUVar3;
  
  pUVar3 = __this->onDrop;
  if (pUVar3 == (UIEventListener_ObjectDelegate *)0x0) {
    return;
  }
  go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_ObjectDelegate *)pUVar3->prev != (UIEventListener_ObjectDelegate *)0x0) {
    UIEventListener.ObjectDelegate::Invoke
              ((UIEventListener_ObjectDelegate *)pUVar3->prev,go_00,go,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go_00,go,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go_00,go,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go_00,go,pUVar3->method);
  return;
}
