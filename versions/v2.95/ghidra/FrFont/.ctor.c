// FrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrFont___ctor (FrFont_o* __this, const MethodInfo* method);
// RVA 0xee058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::_ctor(FrFont *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141cd4c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141cd4c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->_widths = __this_00;
  return;
}
