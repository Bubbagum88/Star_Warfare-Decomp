// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb35184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::_cctor(void *__this,void *method)

{
  StartJumpState *__this_00;
  JumpState *__this_01;
  LookAroundState *__this_02;
  
  if (cRam00e761f6 == '\0') {
    func_0x00b9583c(0x382a);
    method = (void *)0x1;
    cRam00e761f6 = '\x01';
  }
  __this_00 = (StartJumpState *)func_0x00bcd2dc(_DAT_00e65e60,method);
  StartJumpState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e65370 + 0x50) = __this_00;
  __this_01 = (JumpState *)func_0x00bcd2dc(_DAT_00e65e64);
  JumpState::_ctor(__this_01,(void *)0x0);
  *(JumpState **)(*(int *)(_DAT_00e65370 + 0x50) + 4) = __this_01;
  __this_02 = (LookAroundState *)func_0x00bcd2dc(_DAT_00e65e68);
  LookAroundState::_ctor(__this_02,(void *)0x0);
  *(LookAroundState **)(*(int *)(_DAT_00e65370 + 0x50) + 8) = __this_02;
  return;
}
