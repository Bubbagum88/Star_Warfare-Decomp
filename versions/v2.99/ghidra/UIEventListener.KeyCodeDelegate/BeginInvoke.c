// UIEventListener.KeyCodeDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIEventListener_KeyCodeDelegate__BeginInvoke (UIEventListener_KeyCodeDelegate_o* __this, UnityEngine_GameObject_o* go, int32_t key, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4b95d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIEventListener.KeyCodeDelegate::BeginInvoke
                 (UIEventListener_KeyCodeDelegate *__this,UnityEngine_GameObject *go,int key,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  int unaff_r6;
  undefined4 unaff_r8;
  
  *(undefined2 *)&callback->klass = 0;
  *(int *)(unaff_r6 + -0x1c) = (int)callback << 2;
  pvVar1 = callback[1].m_target;
  *(System_AsyncCallback **)(unaff_r6 + -100) = callback;
  *(undefined4 *)((int)pvVar1 + 0x50) = unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
