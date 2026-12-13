// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PlayerSkill__IsPercetage (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x317bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::IsPercetage(PlayerSkill *__this,int type,void *method)

{
  if (((uint)type < 0x1e) && ((1 << (type & 0xffU) & 0x3006f57aU) != 0)) {
    return true;
  }
  if (type == 0x2c || type == 0x35) {
    return true;
  }
  return false;
}
