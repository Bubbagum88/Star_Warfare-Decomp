// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x1927e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::lookAhead(void *__this,void *json,int index,void *method)

{
  void *__this_00;
  int iVar1;
  void *extraout_r3;
  void *extraout_r3_00;
  int iStack_18;
  
  if (cRam0141dc04 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127e32c;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x2d5);
    *(void **)PTR_DAT_0127e32c = __this_00;
    cRam0141dc04 = '\x01';
    method = extraout_r3;
  }
  iStack_18 = index;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  iVar1 = nextToken(__this_00,json,&iStack_18,method);
  return iVar1;
}
