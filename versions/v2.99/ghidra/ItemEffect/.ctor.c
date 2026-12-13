// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemEffect___ctor (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x1f9b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::_ctor(ItemEffect *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72540 == '\0') {
    func_0x00b9583c(0x1722);
    method = (void *)0x1;
    cRam00e72540 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65604,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68f68);
  __this->effects = __this_00;
  return;
}
