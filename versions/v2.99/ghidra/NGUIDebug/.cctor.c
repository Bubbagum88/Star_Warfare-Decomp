// NGUIDebug - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUIDebug___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e1ef8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_cctor(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72948 == '\0') {
    func_0x00b9583c(0x1d0e);
    method = (void *)0x1;
    cRam00e72948 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e63df4,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e66e08);
  **(undefined4 **)(_DAT_00e657e8 + 0x50) = __this_00;
  *(undefined4 *)(*(int *)(_DAT_00e657e8 + 0x50) + 4) = 0;
  return;
}
