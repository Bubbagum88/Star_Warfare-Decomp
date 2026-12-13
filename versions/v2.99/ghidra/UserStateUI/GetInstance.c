// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserStateUI_o* UserStateUI__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2c0ed4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI * UserStateUI::GetInstance(void *__this,void *method)

{
  UserStateUI *pUVar1;
  undefined8 uVar2;
  
  if (cRam00e728b0 == '\0') {
    func_0x00b9583c(0x304c);
    cRam00e728b0 = '\x01';
  }
  pUVar1 = (UserStateUI *)**(undefined4 **)(_DAT_00e65ddc + 0x50);
  if (pUVar1 == (UserStateUI *)0x0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((UserStateUI *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar2;
    pUVar1 = (UserStateUI *)**(undefined4 **)(_DAT_00e65ddc + 0x50);
  }
  return pUVar1;
}
