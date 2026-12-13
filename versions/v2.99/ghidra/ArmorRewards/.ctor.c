// ArmorRewards - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorRewards___ctor (ArmorRewards_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x3ea848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::_ctor(ArmorRewards *__this,int id,void *method)

{
  void *__this_00;
  
  if (cRam00e72cf1 == '\0') {
    func_0x00b9583c(0x131);
    cRam00e72cf1 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65044);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68958);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorRewardID = (byte)id;
  return;
}
