// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Localization__Localize (Il2CppObject* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x20b370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Localize(void *__this,System_String *key,void *method)

{
  bool bVar1;
  undefined *__this_00;
  Localization *pLVar2;
  System_String *pSVar3;
  void *method_00;
  void *pvVar4;
  System_String *apSStack_1c [3];
  
  __this_00 = (undefined *)(uint)bRam00e7259d;
  pSVar3 = key;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x19b0);
    __this_00 = &UNK_00c571ed;
    pSVar3 = (System_String *)0x1;
    bRam00e7259d = 1;
  }
  pLVar2 = get_instance(__this_00,pSVar3);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return key;
  }
  pLVar2 = get_instance((void *)0x1,method_00);
  if (pLVar2 == (Localization *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e7259c == '\0') {
    func_0x00b9583c(0x19ae);
    cRam00e7259c = '\x01';
  }
  apSStack_1c[0] = (System_String *)0x0;
  pvVar4 = pLVar2->mDictionary;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,key,_DAT_00e71600,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.Dictionary<string,_string>::TryGetValue
                    (pvVar4,pSVar3,apSStack_1c,_DAT_00e68f98);
  if (!bVar1) {
    pvVar4 = pLVar2->mDictionary;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.Dictionary<string,_string>::TryGetValue
                      (pvVar4,key,apSStack_1c,_DAT_00e68f98);
    if (!bVar1) {
      apSStack_1c[0] = key;
    }
  }
  return apSStack_1c[0];
}
