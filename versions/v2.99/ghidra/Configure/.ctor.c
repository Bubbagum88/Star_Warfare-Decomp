// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Configure___ctor (Configure_o* __this, const MethodInfo* method);
// RVA 0x25aaac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Configure::_ctor(Configure *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e726f9 == '\0') {
    func_0x00b9583c(0x94c);
    method = (void *)0x1;
    cRam00e726f9 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_configure = __this_00;
  return;
}
