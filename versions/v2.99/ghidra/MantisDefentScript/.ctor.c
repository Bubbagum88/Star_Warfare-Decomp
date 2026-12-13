// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript___ctor (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x2932b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::_ctor(MantisDefentScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  Timer *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e727b0 == '\0') {
    func_0x00b9583c(0x1a44);
    method = (void *)0x1;
    cRam00e727b0 = '\x01';
  }
  uVar1 = _DAT_00e65134;
  func_0x00b89484(_DAT_00e65134,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentScript = pvVar2;
  uVar1 = _DAT_00e65138;
  func_0x00b89484(_DAT_00e65138);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentOnebyOneScript = pvVar2;
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->showDefentTimer = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
