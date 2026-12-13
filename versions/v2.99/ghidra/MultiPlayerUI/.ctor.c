// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI___ctor (MultiPlayerUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2a4120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_ctor(MultiPlayerUI *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e7281c == '\0') {
    func_0x00b9583c(0x1c1c);
    cRam00e7281c = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_strSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->m_prevStrSearch = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
