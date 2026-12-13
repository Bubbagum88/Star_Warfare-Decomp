// MiniJsonExtensions - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x193da8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  System_Collections_Hashtable *pSVar2;
  System_Collections_Hashtable *pSVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar4;
  
  if (cRam0141dc34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141dc34 = '\x01';
    method = extraout_r2;
  }
  __this_00 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r2_00;
  }
  pSVar2 = MiniJSON::jsonDecode(__this_00,json,method);
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    pSVar3 = (System_Collections_Hashtable *)0x0;
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d284 + 0xa8);
    pSVar3 = (System_Collections_Hashtable *)0x0;
    if ((uVar4 <= *(byte *)((int)pSVar2->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pSVar2->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d284))
    {
      pSVar3 = pSVar2;
    }
  }
  return pSVar3;
}
