// ObjectNamePrefix - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ObjectNamePrefix___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2ea898

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectNamePrefix::_cctor(void *__this,void *method)

{
  if (cRam00e7298e == '\0') {
    func_0x00b9583c(0x1dd5);
    cRam00e7298e = '\x01';
  }
  **(undefined4 **)(_DAT_00e6567c + 0x50) = _DAT_00e71800;
  *(undefined4 *)(*(int *)(_DAT_00e6567c + 0x50) + 4) = _DAT_00e71804;
  *(undefined4 *)(*(int *)(_DAT_00e6567c + 0x50) + 8) = _DAT_00e71808;
  *(undefined4 *)(*(int *)(_DAT_00e6567c + 0x50) + 0xc) = _DAT_00e7180c;
  return;
}
