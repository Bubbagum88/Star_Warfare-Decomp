// UIEventListener.KeyCodeDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_KeyCodeDelegate__Invoke (UIEventListener_KeyCodeDelegate_o* __this, UnityEngine_GameObject_o* go, int32_t key, const MethodInfo* method);
// RVA 0x3fb9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.KeyCodeDelegate::Invoke
               (UIEventListener_KeyCodeDelegate *__this,UnityEngine_GameObject *go,int key,
               void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_KeyCodeDelegate *)__this->prev != (UIEventListener_KeyCodeDelegate *)0x0) {
    Invoke((UIEventListener_KeyCodeDelegate *)__this->prev,go,key,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,key,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,key,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,key,__this->method);
  return;
}
