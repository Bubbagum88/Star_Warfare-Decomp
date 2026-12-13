// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x2e5f44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW * NGUITools::OpenURL(void *__this,System_String *url,void *method)

{
  UnityEngine_WWW *__this_00;
  
  if (cRam00e72963 == '\0') {
    func_0x00b9583c(0x1d44);
    cRam00e72963 = '\x01';
  }
  __this_00 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
  UnityEngine.WWW::_ctor(__this_00,url,(void *)0x0);
  return __this_00;
}
