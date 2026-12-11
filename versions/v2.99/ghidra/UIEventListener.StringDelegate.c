// UIEventListener.StringDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_StringDelegate__Invoke (UIEventListener_StringDelegate_o* __this, UnityEngine_GameObject_o* go, System_String_o* text, const MethodInfo* method);
// RVA 0x4b8b80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.StringDelegate::Invoke
               (UIEventListener_StringDelegate *__this,UnityEngine_GameObject *go,
               System_String *text,void *method)

{
  undefined4 *unaff_r6;
  
  *unaff_r6 = 0;
  *(undefined2 *)((int)method * 4 + (int)text * 4 + -7) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIEventListener_StringDelegate___ctor (UIEventListener_StringDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4b96e4
// (no function at this address)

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



// void UIEventListener_StringDelegate__EndInvoke (UIEventListener_StringDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b9734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.StringDelegate::EndInvoke
               (UIEventListener_StringDelegate *__this,void *result,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



