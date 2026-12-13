// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::_ctor(BMFont *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e726ad == '\0') {
    func_0x00b9583c(0x6f5);
    method = (void *)0x1;
    cRam00e726ad = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e650ec,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e689f4);
  __this->mSaved = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e650f0);
  System.Collections.Generic.Dictionary<int,_UICamera.MouseOrTouch>::_ctor(pvVar1,_DAT_00e689f8);
  __this->mDict = pvVar1;
  return;
}
