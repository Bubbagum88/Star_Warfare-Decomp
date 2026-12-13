// ResourceLoad - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ResourceLoad_o* ResourceLoad__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x399ad4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResourceLoad * ResourceLoad::GetInstance(void *__this,void *method)

{
  if (cRam00e72bc5 == '\0') {
    func_0x00b9583c(0x22af);
    cRam00e72bc5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6594c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6594c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (ResourceLoad *)**(undefined4 **)(_DAT_00e6594c + 0x50);
}
