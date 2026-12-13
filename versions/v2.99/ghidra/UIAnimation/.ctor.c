// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation___ctor (UIAnimation_o* __this, UIManager_o* uiMgr, const MethodInfo* method);
// RVA 0x19f690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::_ctor(UIAnimation *__this,UIManager *uiMgr,void *method)

{
  System_Collections_Hashtable *__this_00;
  
  if (cRam00e72362 == '\0') {
    func_0x00b9583c(0x2b94);
    cRam00e72362 = '\x01';
  }
  __this->m_TouchFingerId = -1;
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->m_Animations = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_Parent = uiMgr;
  return;
}
