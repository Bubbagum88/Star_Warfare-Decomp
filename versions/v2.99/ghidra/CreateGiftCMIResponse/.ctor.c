// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateGiftCMIResponse___ctor (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x269bec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::_ctor(CreateGiftCMIResponse *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e7273a == '\0') {
    func_0x00b9583c(0xaa3);
    method = (void *)0x1;
    cRam00e7273a = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e6516c,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a70);
  __this->m_gifts = __this_00;
  return;
}
