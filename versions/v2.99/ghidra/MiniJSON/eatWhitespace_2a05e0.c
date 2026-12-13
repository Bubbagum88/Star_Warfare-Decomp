// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__eatWhitespace (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x2a05e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::eatWhitespace(void *__this,void *json,int *index,void *method)

{
  ushort value;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (cRam00e727ee == '\0') {
    func_0x00b9583c(0x1b3c);
    cRam00e727ee = '\x01';
  }
  while( true ) {
    if (json == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = *index;
    if ((int)*(uint *)((int)json + 0xc) <= (int)uVar3) {
      return;
    }
    if (*(uint *)((int)json + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    value = *(ushort *)((int)json + uVar3 * 2 + 0x10);
    if (_DAT_00e6eeac == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::IndexOf(_DAT_00e6eeac,value,(void *)0x0);
    if (iVar2 == -1) break;
    *index = *index + 1;
  }
  return;
}
