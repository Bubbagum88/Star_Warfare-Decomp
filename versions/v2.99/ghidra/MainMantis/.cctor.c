// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x277fc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::_cctor(void *__this,void *method)

{
  EnemyState *pEVar1;
  
  if (cRam00e7275f == '\0') {
    func_0x00b9583c(0x19e6);
    method = (void *)0x1;
    cRam00e7275f = '\x01';
  }
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65694,method);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  **(undefined4 **)(_DAT_00e6506c + 0x50) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65698);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6506c + 0x50) + 4) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e6569c);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6506c + 0x50) + 8) = pEVar1;
  pEVar1 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656a0);
  EnemyState::_ctor(pEVar1,(void *)0x0);
  *(EnemyState **)(*(int *)(_DAT_00e6506c + 0x50) + 0xc) = pEVar1;
  return;
}
