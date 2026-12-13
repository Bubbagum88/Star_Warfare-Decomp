// SWSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWSkill__set_SkillUI (SWSkill_o* __this, UserStateUI_SkillUI_o* value, const MethodInfo* method);
// RVA 0x180188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWSkill::set_SkillUI(SWSkill *__this,UserStateUI_SkillUI *value,void *method)

{
  code *pcVar1;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  *(int *)((int)value * 0x4000000) = (int)value << 0x19;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}
