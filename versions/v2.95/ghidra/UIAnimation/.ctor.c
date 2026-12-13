// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation___ctor (UIAnimation_o* __this, UIManager_o* uiMgr, const MethodInfo* method);
// RVA 0xf5a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::_ctor(UIAnimation *__this,UIManager *uiMgr,void *method)

{
  undefined4 uVar1;
  System_Collections_Hashtable *__this_00;
  void *method_00;
  
  if (cRam0141cdcc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141cdcc = '\x01';
  }
  __this->m_TouchFingerId = -1;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->m_Animations = __this_00;
  UIControl::_ctor((UIControl *)__this,method_00);
  __this->m_Parent = uiMgr;
  return;
}
