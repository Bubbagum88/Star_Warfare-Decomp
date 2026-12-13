// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserStateUI_SkillUI__get_IsJustCoolDownFinish (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x2c1cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.SkillUI::get_IsJustCoolDownFinish(UserStateUI_SkillUI *__this,void *method)

{
  uint uVar1;
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar1 = in_r3 >> 1;
  *(short *)method = (short)uVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)(uVar1 >> (uVar1 & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
