// UIEventListener.VoidDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
