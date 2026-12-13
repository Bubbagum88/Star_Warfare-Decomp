// UIEventListener.StringDelegate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIEventListener_StringDelegate__Invoke (UIEventListener_StringDelegate_o* __this, UnityEngine_GameObject_o* go, System_String_o* text, const MethodInfo* method);
// RVA 0x3f9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.StringDelegate::Invoke
               (UIEventListener_StringDelegate *__this,UnityEngine_GameObject *go,
               System_String *text,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  if ((UIEventListener_StringDelegate *)__this->prev != (UIEventListener_StringDelegate *)0x0) {
    Invoke((UIEventListener_StringDelegate *)__this->prev,go,text,method);
  }
  func_0x00e972ec(__this->method);
  uVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 != (void *)0x0) && (uVar1 == 0)) {
    (*__this->method_ptr)(0,pvVar2,go,text,__this->method);
    return;
  }
  if ((pvVar2 == (void *)0x0 & uVar1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00043a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,go,text,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00043a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(go,text,__this->method);
  return;
}
