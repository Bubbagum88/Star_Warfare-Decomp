// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ClearDisCount(TimeScript *__this,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)((int)method + 0x74) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
