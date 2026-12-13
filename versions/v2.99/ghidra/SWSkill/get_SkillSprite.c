// SWSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UISprite_o* SWSkill__get_SkillSprite (SWSkill_o* __this, const MethodInfo* method);
// RVA 0x1805cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * SWSkill::get_SkillSprite(SWSkill *__this,void *method)

{
  ushort in_r2;
  int in_r3;
  int unaff_r5;
  
  if (in_r3 == 0) {
    *(ushort *)(unaff_r5 + 0x2e) = in_r2 & (ushort)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
