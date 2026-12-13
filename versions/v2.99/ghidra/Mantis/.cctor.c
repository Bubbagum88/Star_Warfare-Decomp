// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29242c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_cctor(void *__this,void *method)

{
  EnemyState *pEVar1;
  
  if (cRam00e727ac == '\0') {
    func_0x00b9583c(0x1a1e);
    method = (void *)0x1;
    cRam00e727ac = '\x01';
  }
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656cc,method);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  **(undefined4 **)(_DAT_00e65068 + 0x50) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656d0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 4) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656d4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 8) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656d8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0xc) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656dc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x10) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656e0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x14) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656e4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x18) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656e8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x1c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656ec);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x20) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656f0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x24) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656f4);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x28) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656f8);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x2c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656fc);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x30) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65700);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x34) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65704);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65068 + 0x50) + 0x38) = pEVar1;
  return;
}
