// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__Launch (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0x38db2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Launch(ReflectionFirelineScript *__this,void *method)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)((int)method + 0x2a) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
