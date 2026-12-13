// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LLVersusBattleHUD__Create (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x208444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LLVersusBattleHUD::Create(LLVersusBattleHUD *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,2,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
