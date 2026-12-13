// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropUtils___ctor (PropUtils_o* __this, const MethodInfo* method);
// RVA 0xe49cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::_ctor(PropUtils *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_Hashtable *__this_00;
  
  if (cRam0141ccfc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    method = (void *)0x1;
    cRam0141ccfc = '\x01';
  }
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(uVar1,method);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->m_Props = __this_00;
  return;
}
