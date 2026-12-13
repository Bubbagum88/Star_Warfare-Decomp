// UIEventListener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener__OnKey (UIEventListener_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x3fe38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnKey(UIEventListener *__this,int key,void *method)

{
  uint uVar1;
  UnityEngine_GameObject *go;
  void *pvVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_KeyCodeDelegate *pUVar3;
  
  pUVar3 = __this->onKey;
  if (pUVar3 == (UIEventListener_KeyCodeDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_KeyCodeDelegate *)pUVar3->prev != (UIEventListener_KeyCodeDelegate *)0x0) {
    UIEventListener.KeyCodeDelegate::Invoke
              ((UIEventListener_KeyCodeDelegate *)pUVar3->prev,go,key,(void *)0x0);
  }
  func_0x00e972ec(pUVar3->method);
  uVar1 = func_0x00e90ab4(pUVar3->method);
  pvVar2 = pUVar3->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*pUVar3->method_ptr)(0,pvVar2,go,key,pUVar3->method,unaff_r4,unaff_r5);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar3->method_ptr)(pvVar2,go,key,pUVar3->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar3->method_ptr)(go,key,pUVar3->method);
  return;
}
