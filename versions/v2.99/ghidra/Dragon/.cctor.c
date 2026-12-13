// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3617bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::_cctor(void *__this,void *method)

{
  StartFlyState *__this_00;
  StartFlyRushState *__this_01;
  FlyIdleState *__this_02;
  FlyState *__this_03;
  FlyDiveState *__this_04;
  FlyRushState *__this_05;
  FlyShotState *__this_06;
  PuState *__this_07;
  LandingState *__this_08;
  ShotState *__this_09;
  FlameState *__this_10;
  EnemyState *pEVar1;
  FlyFlameState *__this_11;
  FlyRushEndState *__this_12;
  
  if (cRam00e72b34 == '\0') {
    func_0x00b9583c(0xe0a);
    method = (void *)0x1;
    cRam00e72b34 = '\x01';
  }
  __this_00 = (StartFlyState *)func_0x00bcd2dc(_DAT_00e6526c,method);
  StartFlyState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e65268 + 0x50) = __this_00;
  __this_01 = (StartFlyRushState *)func_0x00bcd2dc(_DAT_00e65270);
  StartFlyRushState::_ctor(__this_01,(void *)0x0);
  *(StartFlyRushState **)(*(int *)(_DAT_00e65268 + 0x50) + 4) = __this_01;
  __this_02 = (FlyIdleState *)func_0x00bcd2dc(_DAT_00e65274);
  FlyIdleState::_ctor(__this_02,(void *)0x0);
  *(FlyIdleState **)(*(int *)(_DAT_00e65268 + 0x50) + 8) = __this_02;
  __this_03 = (FlyState *)func_0x00bcd2dc(_DAT_00e65278);
  FlyState::_ctor(__this_03,(void *)0x0);
  *(FlyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0xc) = __this_03;
  __this_04 = (FlyDiveState *)func_0x00bcd2dc(_DAT_00e6527c);
  FlyDiveState::_ctor(__this_04,(void *)0x0);
  *(FlyDiveState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x10) = __this_04;
  __this_05 = (FlyRushState *)func_0x00bcd2dc(_DAT_00e65280);
  FlyRushState::_ctor(__this_05,(void *)0x0);
  *(FlyRushState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x14) = __this_05;
  __this_06 = (FlyShotState *)func_0x00bcd2dc(_DAT_00e65284);
  FlyShotState::_ctor(__this_06,(void *)0x0);
  *(FlyShotState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x18) = __this_06;
  __this_07 = (PuState *)func_0x00bcd2dc(_DAT_00e65288);
  PuState::_ctor(__this_07,(void *)0x0);
  *(PuState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x1c) = __this_07;
  __this_08 = (LandingState *)func_0x00bcd2dc(_DAT_00e6528c);
  LandingState::_ctor(__this_08,(void *)0x0);
  *(LandingState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x20) = __this_08;
  __this_09 = (ShotState *)func_0x00bcd2dc(_DAT_00e65290);
  ShotState::_ctor(__this_09,(void *)0x0);
  *(ShotState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x24) = __this_09;
  __this_10 = (FlameState *)func_0x00bcd2dc(_DAT_00e65294);
  FlameState::_ctor(__this_10,(void *)0x0);
  *(FlameState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x28) = __this_10;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65298);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x2c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6529c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x30) = pEVar1;
  __this_11 = (FlyFlameState *)func_0x00bcd2dc(_DAT_00e652a0);
  FlyFlameState::_ctor(__this_11,(void *)0x0);
  *(FlyFlameState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x34) = __this_11;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652a4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x38) = pEVar1;
  __this_12 = (FlyRushEndState *)func_0x00bcd2dc(_DAT_00e652a8);
  FlyRushEndState::_ctor(__this_12,(void *)0x0);
  *(FlyRushEndState **)(*(int *)(_DAT_00e65268 + 0x50) + 0x3c) = __this_12;
  return;
}
