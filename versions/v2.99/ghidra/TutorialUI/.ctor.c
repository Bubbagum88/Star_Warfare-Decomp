// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI___ctor (TutorialUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1982dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::_ctor(TutorialUI *__this,UIStateManager *stateMgr,void *method)

{
  UIScroller *__this_00;
  
  if (cRam00e72331 == '\0') {
    func_0x00b9583c(0x2a80);
    cRam00e72331 = '\x01';
  }
  __this_00 = (UIScroller *)func_0x00bcd2dc(_DAT_00e65bc0);
  UIScroller::_ctor(__this_00,(void *)0x0);
  __this->m_scroller = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
