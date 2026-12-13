// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Localization__Get (Localization_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x20b240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Get(Localization *__this,System_String *key,void *method)

{
  bool bVar1;
  System_String *key_00;
  void *pvVar2;
  System_String *pSStack_1c;
  
  if (cRam00e7259c == '\0') {
    func_0x00b9583c(0x19ae);
    cRam00e7259c = '\x01';
  }
  pSStack_1c = (System_String *)0x0;
  pvVar2 = __this->mDictionary;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  key_00 = System.String::Concat((void *)0x0,key,_DAT_00e71600,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<string,_string>::TryGetValue
                    (pvVar2,key_00,&pSStack_1c,_DAT_00e68f98);
  if (!bVar1) {
    pvVar2 = __this->mDictionary;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.Dictionary<string,_string>::TryGetValue
                      (pvVar2,key,&pSStack_1c,_DAT_00e68f98);
    if (!bVar1) {
      pSStack_1c = key;
    }
  }
  return pSStack_1c;
}
