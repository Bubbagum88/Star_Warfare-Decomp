// LaserTrembleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserTrembleScript___ctor (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x204348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::_ctor(LaserTrembleScript *__this,void *method)

{
  __this->minScaleX = 0.03;
  __this->maxScaleX = 0.06;
  __this->scaleSpeed = 0.1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
