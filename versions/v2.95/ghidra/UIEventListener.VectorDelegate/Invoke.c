// UIEventListener.VectorDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_VectorDelegate__Invoke (UIEventListener_VectorDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x3f890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::Invoke
               (UIEventListener_VectorDelegate *__this,UnityEngine_GameObject *go,
               UnityEngine_Vector2 delta,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_VectorDelegate *)__this->prev != (UIEventListener_VectorDelegate *)0x0) {
    Invoke((UIEventListener_VectorDelegate *)__this->prev,go,delta,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 == (void *)0x0) || (uVar1 != 0)) {
    if ((pvVar2 == (void *)0x0 & uVar1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000438fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*__this->method_ptr)(go,method);
      return;
    }
    (*__this->method_ptr)(pvVar2,go,method);
  }
  else {
    (*__this->method_ptr)(0,pvVar2,go,method);
  }
  return;
}
