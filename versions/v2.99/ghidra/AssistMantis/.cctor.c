// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3f2d3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_cctor(void *__this,void *method)

{
  EnemyState *pEVar1;
  
  if (cRam00e72d0c == '\0') {
    func_0x00b9583c(0x593);
    method = (void *)0x1;
    cRam00e72d0c = '\x01';
  }
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65070,method);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  **(undefined4 **)(_DAT_00e65060 + 0x50) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65074);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 4) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65078);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 8) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6507c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0xc) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65080);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x10) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65084);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x14) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65088);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x18) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6508c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x1c) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65090);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e65060 + 0x50) + 0x20) = pEVar1;
  return;
}
