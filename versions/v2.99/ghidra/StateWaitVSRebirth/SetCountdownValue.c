// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__SetCountdownValue (StateWaitVSRebirth_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x121d90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::SetCountdownValue
               (StateWaitVSRebirth *__this,System_String *time,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_moveto(10,4,0,time,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
