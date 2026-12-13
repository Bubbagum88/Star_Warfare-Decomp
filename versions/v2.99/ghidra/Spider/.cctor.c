// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e6954

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_cctor(void *__this,void *method)

{
  SpiderStartJumpState *__this_00;
  SpiderJumpState *__this_01;
  SpiderLandingState *__this_02;
  SpiderRushingState *__this_03;
  SpiderShotState *__this_04;
  SpiderContinuousShotState *__this_05;
  SpiderDoubleAttackState *__this_06;
  SpiderNormalAttackState *__this_07;
  SpiderRageState *__this_08;
  SpiderGotHitState *__this_09;
  SpiderStartRushState *__this_10;
  
  if (cRam00e724e0 == '\0') {
    func_0x00b9583c(0x2680);
    method = (void *)0x1;
    cRam00e724e0 = '\x01';
  }
  __this_00 = (SpiderStartJumpState *)func_0x00bcd2dc(_DAT_00e65b00,method);
  SpiderStartJumpState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e65378 + 0x50) = __this_00;
  __this_01 = (SpiderJumpState *)func_0x00bcd2dc(_DAT_00e65b04);
  SpiderJumpState::_ctor(__this_01,(void *)0x0);
  *(SpiderJumpState **)(*(int *)(_DAT_00e65378 + 0x50) + 4) = __this_01;
  __this_02 = (SpiderLandingState *)func_0x00bcd2dc(_DAT_00e65b08);
  SpiderLandingState::_ctor(__this_02,(void *)0x0);
  *(SpiderLandingState **)(*(int *)(_DAT_00e65378 + 0x50) + 8) = __this_02;
  __this_03 = (SpiderRushingState *)func_0x00bcd2dc(_DAT_00e65b0c);
  SpiderRushingState::_ctor(__this_03,(void *)0x0);
  *(SpiderRushingState **)(*(int *)(_DAT_00e65378 + 0x50) + 0xc) = __this_03;
  __this_04 = (SpiderShotState *)func_0x00bcd2dc(_DAT_00e65b10);
  SpiderShotState::_ctor(__this_04,(void *)0x0);
  *(SpiderShotState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x10) = __this_04;
  __this_05 = (SpiderContinuousShotState *)func_0x00bcd2dc(_DAT_00e65b14);
  SpiderContinuousShotState::_ctor(__this_05,(void *)0x0);
  *(SpiderContinuousShotState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x14) = __this_05;
  __this_06 = (SpiderDoubleAttackState *)func_0x00bcd2dc(_DAT_00e65b18);
  SpiderDoubleAttackState::_ctor(__this_06,(void *)0x0);
  *(SpiderDoubleAttackState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x18) = __this_06;
  __this_07 = (SpiderNormalAttackState *)func_0x00bcd2dc(_DAT_00e65b1c);
  SpiderNormalAttackState::_ctor(__this_07,(void *)0x0);
  *(SpiderNormalAttackState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x1c) = __this_07;
  __this_08 = (SpiderRageState *)func_0x00bcd2dc(_DAT_00e65b20);
  SpiderRageState::_ctor(__this_08,(void *)0x0);
  *(SpiderRageState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x20) = __this_08;
  __this_09 = (SpiderGotHitState *)func_0x00bcd2dc(_DAT_00e65b24);
  SpiderGotHitState::_ctor(__this_09,(void *)0x0);
  *(SpiderGotHitState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x24) = __this_09;
  __this_10 = (SpiderStartRushState *)func_0x00bcd2dc(_DAT_00e65b28);
  SpiderStartRushState::_ctor(__this_10,(void *)0x0);
  *(SpiderStartRushState **)(*(int *)(_DAT_00e65378 + 0x50) + 0x28) = __this_10;
  return;
}
