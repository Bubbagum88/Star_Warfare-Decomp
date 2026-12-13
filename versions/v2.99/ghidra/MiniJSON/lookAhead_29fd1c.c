// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x29fd1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::lookAhead(void *__this,void *json,int index,void *method)

{
  void *__this_00;
  int iVar1;
  void *extraout_r3;
  void *extraout_r3_00;
  int iStack_14;
  
  if (cRam00e727ef == '\0') {
    func_0x00b9583c(0x1b4e);
    cRam00e727ef = '\x01';
    method = extraout_r3;
  }
  __this_00 = _DAT_00e65724;
  iStack_14 = index;
  if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method = extraout_r3_00;
  }
  iVar1 = nextToken(__this_00,json,&iStack_14,method);
  return iVar1;
}
