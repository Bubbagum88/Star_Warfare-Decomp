// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Int32_array* Sprite__get_Triangles (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10c3e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sprite::get_Triangles(void *__this,void *method)

{
  if (cRam00e62f29 == '\0') {
    func_0x00b9583c(0x26cb);
    cRam00e62f29 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b2c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (void *)**(undefined4 **)(_DAT_00e65b2c + 0x50);
}
