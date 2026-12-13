// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PlayerSkill__HasSign (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x317b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::HasSign(PlayerSkill *__this,int type,void *method)

{
  if (((uint)type < 0x13) && ((0x65bbfU >> (type & 0xffU) & 1) != 0)) {
    return true;
  }
  return type == 0x2e;
}
