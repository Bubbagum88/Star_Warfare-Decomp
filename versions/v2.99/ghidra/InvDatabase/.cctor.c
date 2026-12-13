// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InvDatabase___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f77f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvDatabase::_cctor(void *__this,void *method)

{
  if (cRam00e72531 == '\0') {
    func_0x00b9583c(0x16cb);
    cRam00e72531 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e65384 + 0x50) + 4) = 1;
  return;
}
