// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMFont__get_glyphCount (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250a0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_glyphCount(BMFont *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  
  if (cRam00e726af == '\0') {
    func_0x00b9583c(0x6f7);
    method = (void *)0x1;
    cRam00e726af = '\x01';
  }
  bVar1 = get_isValid(__this,method);
  if (bVar1) {
    pvVar2 = __this->mSaved;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    return *(int *)((int)pvVar2 + 0xc);
  }
  return 0;
}
