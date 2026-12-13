// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ItemEffect__HasSign (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::HasSign(ItemEffect *__this,int type,void *method)

{
  if ((uint)type < 5) {
    return (bool)((byte)(0x1d >> (type & 0x1fU)) & 1);
  }
  return false;
}
