// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_VoidDelegate__BeginInvoke (UIEventListener_VoidDelegate_o* __this, UnityEngine_GameObject_o* go, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b9820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.VoidDelegate::BeginInvoke
                 (UIEventListener_VoidDelegate *__this,UnityEngine_GameObject *go,
                 System_AsyncCallback *callback,void *object,void *method)

{
  *(char *)((int)&callback->method + 3) = (char)go;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
