// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript___ctor (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199e44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::_ctor(TutorialUIScript *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar1;
  
  if (cRam00e72336 == '\0') {
    func_0x00b9583c(0x2a85);
    method = (void *)0x1;
    cRam00e72336 = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor((Timer *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->fadeTimer = (Timer *)uVar1;
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
