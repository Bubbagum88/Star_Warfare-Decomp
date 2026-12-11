// UIEventListener.KeyCodeDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_KeyCodeDelegate__Invoke (UIEventListener_KeyCodeDelegate_o* __this, UnityEngine_GameObject_o* go, int32_t key, const MethodInfo* method);
// RVA 0x4b8f80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.KeyCodeDelegate::Invoke
               (UIEventListener_KeyCodeDelegate *__this,UnityEngine_GameObject *go,int key,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIEventListener_KeyCodeDelegate___ctor (UIEventListener_KeyCodeDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4b95c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.KeyCodeDelegate::_ctor
               (UIEventListener_KeyCodeDelegate *__this,void *object,void *method,void *method_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIEventListener_KeyCodeDelegate__EndInvoke (UIEventListener_KeyCodeDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b967c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.KeyCodeDelegate::EndInvoke
               (UIEventListener_KeyCodeDelegate *__this,void *result,void *method)

{
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  do {
    *(undefined4 *)method = unaff_r4;
    iRam00000000 = unaff_r9 + in_r12 * 0x100000;
  } while (iRam00000000 == 0);
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



