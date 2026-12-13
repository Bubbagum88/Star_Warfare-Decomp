// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ItemEffect__IsPercetage (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::IsPercetage(ItemEffect *__this,int type,void *method)

{
  if (type - 1U < 7) {
    return (bool)((byte)(0x71 >> (type - 1U & 0x7f)) & 1);
  }
  return false;
}
