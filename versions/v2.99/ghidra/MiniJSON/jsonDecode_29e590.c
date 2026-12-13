// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x29e590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::jsonDecode(void *__this,System_String *json,void *method)

{
  int iVar1;
  void *json_00;
  void *pvVar2;
  void *in_stack_ffffffd8;
  bool bStack_1d;
  int iStack_1c;
  
  if (cRam00e727e3 == '\0') {
    func_0x00b9583c(0x1b47);
    cRam00e727e3 = '\x01';
  }
  pvVar2 = (void *)0x0;
  iStack_1c = 0;
  bStack_1d = false;
  if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(System_String **)(*(int *)((int)_DAT_00e65724 + 0x50) + 4) = json;
  if (json != (System_String *)0x0) {
    json_00 = System.String::ToCharArray(json,(void *)0x0);
    iStack_1c = 0;
    bStack_1d = true;
    pvVar2 = _DAT_00e65724;
    if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
      pvVar2 = (void *)func_0x00ba83b8();
    }
    pvVar2 = parseValue(pvVar2,json_00,&iStack_1c,&bStack_1d,in_stack_ffffffd8);
    iVar1 = iStack_1c;
    if (bStack_1d == false) {
      if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      **(int **)((int)_DAT_00e65724 + 0x50) = iVar1;
    }
    else {
      if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      **(undefined4 **)((int)_DAT_00e65724 + 0x50) = 0xffffffff;
    }
  }
  return pvVar2;
}
