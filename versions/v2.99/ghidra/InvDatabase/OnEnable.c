// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InvDatabase__OnEnable (InvDatabase_o* __this, const MethodInfo* method);
// RVA 0x1f7034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvDatabase::OnEnable(InvDatabase *__this,void *method)

{
  if (cRam00e7252a == '\0') {
    func_0x00b9583c(0x16d4);
    cRam00e7252a = '\x01';
  }
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined1 *)(*(int *)(_DAT_00e65384 + 0x50) + 4) = 1;
  return;
}
