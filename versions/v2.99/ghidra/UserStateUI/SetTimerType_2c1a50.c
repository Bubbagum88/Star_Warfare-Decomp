// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, const MethodInfo* method);
// RVA 0x2c1a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined1 uStack00000068;
  
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,&uStack00000000);
  coprocessor_store(0,in_cr13,&uStack00000068);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
