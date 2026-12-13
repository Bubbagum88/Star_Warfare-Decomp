// SpiderSpitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSpitScript___ctor (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x106f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::_ctor(SpiderSpitScript *__this,void *method)

{
  __this->spitDamage = 5;
  __this->slimeDamage = 1;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
