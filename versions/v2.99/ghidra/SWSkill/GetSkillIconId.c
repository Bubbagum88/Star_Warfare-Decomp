// SWSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SWSkill__GetSkillIconId (SWSkill_o* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x180514

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SWSkill::GetSkillIconId(SWSkill *__this,int skillId,void *method)

{
  int iVar1;
  
  if (cRam00e722bf == '\0') {
    func_0x00b9583c(0x28c2);
    cRam00e722bf = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = 0;
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71ce0,(void *)0x0);
  if ((uint)skillId < 10) {
    iVar1 = skillId + 5;
  }
  return *(int *)(&UNK_00c39bc0 + iVar1 * 4);
}
