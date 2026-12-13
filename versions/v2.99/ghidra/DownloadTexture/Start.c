// DownloadTexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* DownloadTexture__Start (DownloadTexture_o* __this, const MethodInfo* method);
// RVA 0x3589a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DownloadTexture::Start(DownloadTexture *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72b01 == '\0') {
    func_0x00b9583c(0xe02);
    method = (void *)0x1;
    cRam00e72b01 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65254,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(DownloadTexture **)((int)__this_00 + 0xc) = __this;
  return __this_00;
}
