// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener__OnPress (UIEventListener_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x3fd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnPress(UIEventListener *__this,bool isPressed,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_BoolDelegate *pUVar3;
  
  pUVar3 = __this->onPress;
  if (pUVar3 == (UIEventListener_BoolDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_BoolDelegate *)pUVar3->prev != (UIEventListener_BoolDelegate *)0x0) {
    UIEventListener.BoolDelegate::Invoke
              ((UIEventListener_BoolDelegate *)pUVar3->prev,go,isPressed,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,isPressed,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0004369c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,isPressed,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004368c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,isPressed,pUVar3->method);
  return;
}
