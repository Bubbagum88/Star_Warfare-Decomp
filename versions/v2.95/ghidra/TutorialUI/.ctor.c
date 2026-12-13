// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI___ctor (TutorialUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x213c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::_ctor(TutorialUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  UIScroller *__this_00;
  
  if (cRam0141e64c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    cRam0141e64c = '\x01';
  }
  __this_00 = (UIScroller *)func_0x00e919f4(uVar1);
  UIScroller::_ctor(__this_00,(void *)0x0);
  __this->m_scroller = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
