// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__getLastIndexOfNumber (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0xb120f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastIndexOfNumber(void *__this,void *json,int index,void *method)

{
  ushort value;
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  
  if (cRam00e760dd == '\0') {
    func_0x00b9583c(0x1b43);
    cRam00e760dd = '\x01';
  }
  puVar3 = (ushort *)((int)json + index * 2 + 0x10);
  while( true ) {
    if (json == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)json + 0xc) <= index) break;
    if (*(uint *)((int)json + 0xc) <= (uint)index) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    value = *puVar3;
    if (_DAT_00e6eea8 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.String::IndexOf(_DAT_00e6eea8,value,(void *)0x0);
    if (iVar2 == -1) break;
    puVar3 = puVar3 + 1;
    index = index + 1;
  }
  return index - 1;
}
