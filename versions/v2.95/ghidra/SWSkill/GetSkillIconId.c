// SWSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t SWSkill__GetSkillIconId (SWSkill_o* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x233c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SWSkill::GetSkillIconId(SWSkill *__this,int skillId,void *method)

{
  if (skillId - 1U < 9) {
    return *(int *)(&UNK_011996e0 + (skillId - 1U) * 4);
  }
  return 0;
}
