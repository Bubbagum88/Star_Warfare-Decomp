// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserStateUI_SkillUI_o* UserStateUI_SkillUI__CreateSkill (Il2CppObject* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x2c1cfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_SkillUI * UserStateUI.SkillUI::CreateSkill(void *__this,int skillId,void *method)

{
  UserStateUI_SkillUI *__this_00;
  
  if (cRam00e728b7 == '\0') {
    func_0x00b9583c(0x254d);
    cRam00e728b7 = '\x01';
  }
  __this_00 = (UserStateUI_SkillUI *)func_0x00bcd2dc(_DAT_00e65de8);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UserStateUI_SkillUI *)0x0) {
    func_0x00bbf674();
    iRam00000008 = skillId;
    func_0x00bbf674();
    uRam0000000c = 0;
    func_0x00bbf674();
    uRam00000010 = 0;
    func_0x00bbf674();
    uRam00000014 = 0;
    func_0x00bbf674();
    uRam00000018 = 0;
    func_0x00bbf674();
  }
  else {
    __this_00-><SkillId>k__BackingField = skillId;
    __this_00-><IsUse>k__BackingField = false;
    __this_00-><PercentOfUsingTime>k__BackingField = 0.0;
    __this_00-><IsCoolDown>k__BackingField = false;
    __this_00-><PercentOfCoolDownTime>k__BackingField = 0.0;
  }
  __this_00-><IsJustCoolDownFinish>k__BackingField = false;
  return __this_00;
}
