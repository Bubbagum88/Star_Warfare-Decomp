// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InvDatabase__OnDisable (InvDatabase_o* __this, const MethodInfo* method);
// RVA 0x1f70c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvDatabase::OnDisable(InvDatabase *__this,void *method)

{
  if (cRam00e7252b == '\0') {
    func_0x00b9583c(0x16d3);
    cRam00e7252b = '\x01';
  }
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined1 *)(*(int *)(_DAT_00e65384 + 0x50) + 4) = 1;
  return;
}
