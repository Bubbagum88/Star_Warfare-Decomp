// UIEventListener.StringDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_StringDelegate__BeginInvoke (UIEventListener_StringDelegate_o* __this, UnityEngine_GameObject_o* go, System_String_o* text, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b96f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.StringDelegate::BeginInvoke
                 (UIEventListener_StringDelegate *__this,UnityEngine_GameObject *go,
                 System_String *text,System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  
  *unaff_r6 = 0;
  *(undefined2 *)&callback->klass = 0;
  unaff_r6[-7] = (int)callback << 2;
  pvVar1 = callback[1].m_target;
  unaff_r6[-0x19] = callback;
  *(undefined4 *)((int)pvVar1 + 0x50) = unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
