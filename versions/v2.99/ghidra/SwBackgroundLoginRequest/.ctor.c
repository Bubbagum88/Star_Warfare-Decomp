// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwBackgroundLoginRequest___ctor (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17c510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::_ctor(SwBackgroundLoginRequest *__this,void *method)

{
  if (cRam00e761e3 == '\0') {
    func_0x00b9583c(0x3225,0);
    cRam00e761e3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mSign = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}
