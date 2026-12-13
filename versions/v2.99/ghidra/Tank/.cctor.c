// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1833b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::_cctor(void *__this,void *method)

{
  StartRushState *__this_00;
  RushState *__this_01;
  
  if (cRam00e722d1 == '\0') {
    func_0x00b9583c(0x28ff);
    method = (void *)0x1;
    cRam00e722d1 = '\x01';
  }
  __this_00 = (StartRushState *)func_0x00bcd2dc(_DAT_00e65b8c,method);
  StartRushState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e65374 + 0x50) = __this_00;
  __this_01 = (RushState *)func_0x00bcd2dc(_DAT_00e65b90);
  RushState::_ctor(__this_01,(void *)0x0);
  *(RushState **)(*(int *)(_DAT_00e65374 + 0x50) + 4) = __this_01;
  return;
}
