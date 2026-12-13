// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x2e60a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW *
NGUITools::OpenURL(void *__this,System_String *url,UnityEngine_WWWForm *form,void *method)

{
  int unaff_r6;
  
  if (unaff_r6 == 0) {
    *(byte *)((int)method + 6) = (byte)__this & (byte)url;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
