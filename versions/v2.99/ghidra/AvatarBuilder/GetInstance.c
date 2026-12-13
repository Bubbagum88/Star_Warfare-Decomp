// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AvatarBuilder_o* AvatarBuilder__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2463e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarBuilder * AvatarBuilder::GetInstance(void *__this,void *method)

{
  if (cRam00e72688 == '\0') {
    func_0x00b9583c(0x618);
    cRam00e72688 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (AvatarBuilder *)**(undefined4 **)(_DAT_00e650b4 + 0x50);
}
