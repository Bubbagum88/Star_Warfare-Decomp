// IAPManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPManager___ctor (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x1721dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_ctor(IAPManager *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e63097 == '\0') {
    func_0x00b9583c(0x1532);
    method = (void *)0x1;
    cRam00e63097 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6551c,method);
  System.Collections.Generic.Stack<IAPName>::_ctor(__this_00,_DAT_00e68e64);
  __this->m_iaps = __this_00;
  return;
}
