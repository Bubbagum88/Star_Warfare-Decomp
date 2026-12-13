// UpdateManager.OnUpdate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UpdateManager_OnUpdate__BeginInvoke (UpdateManager_OnUpdate_o* __this, float delta, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x2b43f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UpdateManager.OnUpdate::BeginInvoke
                 (UpdateManager_OnUpdate *__this,float delta,System_AsyncCallback *callback,
                 void *object,void *method)

{
  int unaff_r6;
  
  *(undefined1 *)((int)&callback->klass + 1) = 0x7f;
  *(undefined4 *)(unaff_r6 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
