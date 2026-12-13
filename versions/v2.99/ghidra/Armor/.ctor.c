// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Armor___ctor (Armor_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x3e8c98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::_ctor(Armor *__this,int type,int id,void *method)

{
  void *__this_00;
  
  if (cRam00e72cec == '\0') {
    func_0x00b9583c(300);
    cRam00e72cec = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65044);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68958);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  return;
}
