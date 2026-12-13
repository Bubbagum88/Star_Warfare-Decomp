// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc074c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::_ctor(PlasmaNeo *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  Timer *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141ca98 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a0);
    *(undefined4 *)PTR_DAT_0127d35c = uVar1;
    uVar1 = func_0x00e8e864(0x800002b4);
    method = PTR_DAT_0127d320;
    *(undefined4 *)PTR_DAT_0127d320 = uVar1;
    cRam0141ca98 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d35c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127d320);
  __this->hitPosition = __this_00;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_01 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_01,(void *)0x0);
  __this->playSoundTimer = __this_01;
  __this->waitForAttackAnimationStop = true;
  return;
}
