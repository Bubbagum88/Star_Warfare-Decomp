// UIEventListener.StringDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
