// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager___ctor (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x2e9ffc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::_ctor(NumberManager *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72988 == '\0') {
    func_0x00b9583c(0x1daf);
    cRam00e72988 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e657f0);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69128);
  __this->uiScoreList = __this_00;
  return;
}
