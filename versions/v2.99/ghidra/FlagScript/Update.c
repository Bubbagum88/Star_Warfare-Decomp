// FlagScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlagScript__Update (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x239ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::Update(FlagScript *__this,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
