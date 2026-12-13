// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPManager___ctor (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::_ctor(IAPManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141d870 == '\0') {
    uVar1 = func_0x00e8e7f8(0x286);
    *(undefined4 *)PTR_DAT_0127e3d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017c);
    method = PTR_DAT_0127e3cc;
    *(undefined4 *)PTR_DAT_0127e3cc = uVar1;
    cRam0141d870 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3d0,method);
  System.Collections.Generic.Stack<IAPName>::_ctor(__this_00,*(void **)PTR_DAT_0127e3cc);
  __this->m_iaps = __this_00;
  return;
}
