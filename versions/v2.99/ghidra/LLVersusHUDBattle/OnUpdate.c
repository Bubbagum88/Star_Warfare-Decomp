// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusHUDBattle__OnUpdate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2096ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnUpdate(LLVersusHUDBattle *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,1,4,in_cr0,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
