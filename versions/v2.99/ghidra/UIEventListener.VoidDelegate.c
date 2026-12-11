// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIEventListener_VoidDelegate__Invoke (UIEventListener_VoidDelegate_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x4b769c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::Invoke
               (UIEventListener_VoidDelegate *__this,UnityEngine_GameObject *go,void *method)

{
  *(char *)method = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIEventListener_VoidDelegate___ctor (UIEventListener_VoidDelegate_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4b980c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::_ctor
               (UIEventListener_VoidDelegate *__this,void *object,void *method,void *method_3)

{
  undefined4 unaff_r4;
  int unaff_r9;
  int in_r12;
  
  do {
    *(undefined4 *)method = unaff_r4;
    iRam00000000 = unaff_r9 + in_r12 * 0x100000;
  } while (iRam00000000 == 0);
  *(char *)((int)method * 4 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void UIEventListener_VoidDelegate__EndInvoke (UIEventListener_VoidDelegate_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4b984c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VoidDelegate::EndInvoke
               (UIEventListener_VoidDelegate *__this,void *result,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  
  while (iVar1 = unaff_r9 + in_r12 * 0x100000, iVar1 == 0) {
    unaff_r6 = (int *)0x0;
    *(undefined4 *)method = unaff_r4;
  }
  *unaff_r6 = iVar1;
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



