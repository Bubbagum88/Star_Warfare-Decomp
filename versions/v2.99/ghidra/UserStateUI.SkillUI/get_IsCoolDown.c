// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserStateUI_SkillUI__get_IsCoolDown (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x2c1ccc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.SkillUI::get_IsCoolDown(UserStateUI_SkillUI *__this,void *method)

{
  undefined1 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 uStack00000050;
  undefined1 *in_stack_00000320;
  undefined1 auStack_18 [16];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr14);
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  *in_stack_00000320 = in_r2;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
