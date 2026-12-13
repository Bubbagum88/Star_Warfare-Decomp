// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb1324c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  void *__this_00;
  System_Collections_Hashtable *pSVar1;
  System_Collections_Hashtable *pSVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  
  if (cRam00e760ec == '\0') {
    func_0x00b9583c(0x1b72);
    cRam00e760ec = '\x01';
    method = extraout_r2;
  }
  __this_00 = _DAT_00e64f9c;
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method = extraout_r2_00;
  }
  pSVar1 = MiniJSON::jsonDecode(__this_00,json,method);
  pSVar2 = (System_Collections_Hashtable *)0x0;
  if (pSVar1 != (System_Collections_Hashtable *)0x0) {
    if ((uint)*(byte *)(_DAT_00e63758 + 0xac) <= (uint)*(byte *)((int)pSVar1->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pSVar1->klass + 0x58) + (uint)*(byte *)(_DAT_00e63758 + 0xac) * 4 +
                  -4) != _DAT_00e63758) {
        pSVar1 = (System_Collections_Hashtable *)0x0;
      }
      pSVar2 = pSVar1;
    }
  }
  return pSVar2;
}
