// EnemyShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyShotScript___ctor (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x22bbb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::_ctor(EnemyShotScript *__this,void *method)

{
  __this->explodeRadius = 8.0;
  __this->attackDamage = 5;
  __this->areaDamage = 5;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
