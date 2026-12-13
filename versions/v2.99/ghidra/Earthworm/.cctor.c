// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x36f69c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::_cctor(void *__this,void *method)

{
  EarthwormRushingState *__this_00;
  EarthwormShotState *__this_01;
  EnemyState *pEVar1;
  EarthwormNormalAttackState *__this_02;
  EarthwormRageState *__this_03;
  EarthwormStartRushState *__this_04;
  EarthwormRushEndState *__this_05;
  EarthwormStartSuperRushState *__this_06;
  EarthwormSuperRushingState *__this_07;
  EarthwormSuperRushEndState *__this_08;
  
  if (cRam00e72b6d == '\0') {
    func_0x00b9583c(0xef6);
    method = (void *)0x1;
    cRam00e72b6d = '\x01';
  }
  __this_00 = (EarthwormRushingState *)func_0x00bcd2dc(_DAT_00e652b8,method);
  EarthwormRushingState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e652b4 + 0x50) = __this_00;
  __this_01 = (EarthwormShotState *)func_0x00bcd2dc(_DAT_00e652bc);
  EarthwormShotState::_ctor(__this_01,(void *)0x0);
  *(EarthwormShotState **)(*(int *)(_DAT_00e652b4 + 0x50) + 4) = __this_01;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652c0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 8) = pEVar1;
  __this_02 = (EarthwormNormalAttackState *)func_0x00bcd2dc(_DAT_00e652c4);
  EarthwormNormalAttackState::_ctor(__this_02,(void *)0x0);
  *(EarthwormNormalAttackState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0xc) = __this_02;
  __this_03 = (EarthwormRageState *)func_0x00bcd2dc(_DAT_00e652c8);
  EarthwormRageState::_ctor(__this_03,(void *)0x0);
  *(EarthwormRageState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x10) = __this_03;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652cc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x14) = pEVar1;
  __this_04 = (EarthwormStartRushState *)func_0x00bcd2dc(_DAT_00e652d0);
  EarthwormStartRushState::_ctor(__this_04,(void *)0x0);
  *(EarthwormStartRushState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x18) = __this_04;
  __this_05 = (EarthwormRushEndState *)func_0x00bcd2dc(_DAT_00e652d4);
  EarthwormRushEndState::_ctor(__this_05,(void *)0x0);
  *(EarthwormRushEndState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x1c) = __this_05;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652d8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x20) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652dc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x24) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652e0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x28) = pEVar1;
  __this_06 = (EarthwormStartSuperRushState *)func_0x00bcd2dc(_DAT_00e652e4);
  EarthwormStartSuperRushState::_ctor(__this_06,(void *)0x0);
  *(EarthwormStartSuperRushState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x2c) = __this_06;
  __this_07 = (EarthwormSuperRushingState *)func_0x00bcd2dc(_DAT_00e652e8);
  EarthwormSuperRushingState::_ctor(__this_07,(void *)0x0);
  *(EarthwormSuperRushingState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x30) = __this_07;
  __this_08 = (EarthwormSuperRushEndState *)func_0x00bcd2dc(_DAT_00e652ec);
  EarthwormSuperRushEndState::_ctor(__this_08,(void *)0x0);
  *(EarthwormSuperRushEndState **)(*(int *)(_DAT_00e652b4 + 0x50) + 0x34) = __this_08;
  return;
}
