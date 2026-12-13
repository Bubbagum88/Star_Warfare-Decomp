// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool PlayerSkill__IsPercetage (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::IsPercetage(PlayerSkill *__this,int type,void *method)

{
  if (type < 0x35) {
    if (0x2b < type) {
      if (type == 0x2c) {
        return true;
      }
      return false;
    }
    if (((uint)type < 0x1e) && ((1 << (type & 0xffU) & 0x3006f57aU) != 0)) {
      return true;
    }
  }
  else if (type == 0x35) {
    return true;
  }
  return false;
}
