// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1c5774

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_cctor(void *__this,void *method)

{
  CatchingState *__this_00;
  EnemyState *pEVar1;
  
  if (cRam00e7242a == '\0') {
    func_0x00b9583c(0x2379);
    method = (void *)0x1;
    cRam00e7242a = '\x01';
  }
  __this_00 = (CatchingState *)func_0x00bcd2dc(_DAT_00e65aac,method);
  CatchingState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e6537c + 0x50) = __this_00;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ab0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 4) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ab4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 8) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ab8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0xc) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65abc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x10) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ac0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x14) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ac4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x18) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ac8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x1c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65acc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x20) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ad0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x24) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ad4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x28) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65ad8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6537c + 0x50) + 0x2c) = pEVar1;
  return;
}
