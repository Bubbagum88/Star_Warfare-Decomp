// UIEventListener.ObjectDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_ObjectDelegate__Invoke (UIEventListener_ObjectDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_GameObject_o* draggedObject, const MethodInfo* method);
// RVA 0x3fac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.ObjectDelegate::Invoke
               (UIEventListener_ObjectDelegate *__this,UnityEngine_GameObject *go,
               UnityEngine_GameObject *draggedObject,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_ObjectDelegate *)__this->prev != (UIEventListener_ObjectDelegate *)0x0) {
    Invoke((UIEventListener_ObjectDelegate *)__this->prev,go,draggedObject,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,draggedObject,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,draggedObject,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,draggedObject,__this->method);
  return;
}
