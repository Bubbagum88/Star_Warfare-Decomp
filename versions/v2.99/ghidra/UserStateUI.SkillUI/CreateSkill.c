// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserStateUI_SkillUI_o* UserStateUI_SkillUI__CreateSkill (Il2CppObject* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x2c1cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_SkillUI * UserStateUI.SkillUI::CreateSkill(void *__this,int skillId,void *method)

{
  uint uVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = (int)__this >> 1;
  *(short *)__this = (short)uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(((int)__this >> 0x20) + 0x24) = (short)(uVar1 >> (uVar1 & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
