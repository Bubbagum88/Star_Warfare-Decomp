// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerSkill___ctor (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x3175a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::_ctor(PlayerSkill *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72a3b == '\0') {
    func_0x00b9583c(0x1f77);
    method = (void *)0x1;
    cRam00e72a3b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65044,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68958);
  __this->skills = __this_00;
  return;
}
