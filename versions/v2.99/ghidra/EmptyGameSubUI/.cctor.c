// EmptyGameSubUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EmptyGameSubUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x21a66c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameSubUI::_cctor(void *__this,void *method)

{
  GameSubUI *__this_00;
  
  if (cRam00e725c8 == '\0') {
    func_0x00b9583c(0xf33);
    method = (void *)0x1;
    cRam00e725c8 = '\x01';
  }
  __this_00 = (GameSubUI *)func_0x00bcd2dc(_DAT_00e652f0,method);
  GameSubUI::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e652f0 + 0x50) = __this_00;
  return;
}
