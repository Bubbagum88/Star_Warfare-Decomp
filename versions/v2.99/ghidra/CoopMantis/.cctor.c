// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x267e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_cctor(void *__this,void *method)

{
  EnemyState *pEVar1;
  
  if (cRam00e7272d == '\0') {
    func_0x00b9583c(0xa84);
    method = (void *)0x1;
    cRam00e7272d = '\x01';
  }
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65148,method);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  **(undefined4 **)(_DAT_00e65054 + 0x50) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6514c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 4) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65150);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 8) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65154);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0xc) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65158);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0x10) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6515c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0x14) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65160);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0x18) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65164);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0x1c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65168);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65054 + 0x50) + 0x20) = pEVar1;
  return;
}
