// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18abd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Start(TimeScript *__this,void *method)

{
  software_interrupt(0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
