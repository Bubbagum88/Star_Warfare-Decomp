// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI___ctor (PropsStoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x321728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_ctor(PropsStoreUI *__this,UIStateManager *stateMgr,void *method)

{
  void *__this_00;
  
  if (cRam00e72a6b == '\0') {
    func_0x00b9583c(0x1ff8);
    cRam00e72a6b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a88);
  __this->pageNavImg = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
