// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool PlayerSkill__HasSign (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::HasSign(PlayerSkill *__this,int type,void *method)

{
  if (type < 0x2e) {
    if ((uint)type < 0x13) {
      return (1 << (type & 0xffU) & 0x65bbfU) != 0;
    }
  }
  else if (type == 0x2e) {
    return true;
  }
  return false;
}
