// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0xb13100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJsonExtensions::toJson(void *__this,void *obj,void *method)

{
  bool bVar1;
  System_Text_StringBuilder *__this_00;
  void *__this_01;
  System_String *pSVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  
  if (cRam00e760ea == '\0') {
    func_0x00b9583c(0x1b74);
    cRam00e760ea = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e760d4 == '\0') {
    func_0x00b9583c(0x1b48);
    cRam00e760d4 = '\x01';
  }
  __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
  System.Text.StringBuilder::_ctor(__this_00,2000,(void *)0x0);
  __this_01 = _DAT_00e64f9c;
  method_00 = extraout_r3;
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    __this_01 = (void *)func_0x00ba83b8();
    method_00 = extraout_r3_00;
  }
  bVar1 = MiniJSON::serializeValue(__this_01,obj,__this_00,method_00);
  if (bVar1) {
    if (__this_00 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x00b205c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar2 = (System_String *)
             (**(code **)((int)__this_00->klass + 0xcc))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
    return pSVar2;
  }
  return (System_String *)0x0;
}
