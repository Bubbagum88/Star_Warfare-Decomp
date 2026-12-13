// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Mantis__ChangeStateInFlyFar (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyFar(Mantis *__this,void *method)

{
  undefined2 unaff_r5;
  
  *(undefined2 *)((int)method + 0x10) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
