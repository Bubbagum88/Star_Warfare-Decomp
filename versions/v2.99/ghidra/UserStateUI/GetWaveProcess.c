// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UserStateUI__GetWaveProcess (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c12b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::GetWaveProcess(UserStateUI *__this,void *method)

{
  float extraout_s0;
  float in_s0;
  undefined8 uVar1;
  
  if (cRam00e728b0 == '\0') {
    in_s0 = (float)func_0x00b9583c(0x304c);
    cRam00e728b0 = '\x01';
  }
  if (**(int **)(_DAT_00e65ddc + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((UserStateUI *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar1;
    in_s0 = extraout_s0;
  }
  return in_s0;
}
