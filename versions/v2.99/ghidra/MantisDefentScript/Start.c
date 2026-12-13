// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Start (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x29337c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Start(MantisDefentScript *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(1,1,3,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
