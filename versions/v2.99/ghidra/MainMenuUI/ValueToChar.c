// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MainMenuUI__ValueToChar (MainMenuUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x283870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::ValueToChar(MainMenuUI *__this,int value,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  
  if (cRam00e72774 == '\0') {
    func_0x00b9583c(0x1a0a);
    cRam00e72774 = '\x01';
  }
  pvVar3 = __this->usernameStringList;
  if (value < 0) {
    value = -value;
  }
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (value < *(int *)((int)pvVar3 + 0xc)) {
    pvVar3 = __this->usernameStringList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)value) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    puVar2 = (undefined4 *)((int)pvVar3 + value * 4 + 0x10);
  }
  else {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar2 = *(undefined4 **)(_DAT_00e6359c + 0x50);
  }
  return (System_String *)*puVar2;
}
