// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_WWW_o* NGUITools__OpenURL (Il2CppObject* __this, System_String_o* url, UnityEngine_WWWForm_o* form, const MethodInfo* method);
// RVA 0x2e60a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WWW *
NGUITools::OpenURL(void *__this,System_String *url,UnityEngine_WWWForm *form,void *method)

{
  UnityEngine_WWW *pUVar1;
  
  if (cRam00e72964 == '\0') {
    func_0x00b9583c(0x1d43);
    cRam00e72964 = '\x01';
  }
  if (form != (UnityEngine_WWWForm *)0x0) {
    pUVar1 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar1,url,form,(void *)0x0);
    return pUVar1;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e72963 == '\0') {
    func_0x00b9583c(0x1d44);
    cRam00e72963 = '\x01';
  }
  pUVar1 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
  UnityEngine.WWW::_ctor(pUVar1,url,(void *)0x0);
  return pUVar1;
}
