// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__OnHitResponse (Mantis_o* __this, const MethodInfo* method);
// RVA 0x291bb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHitResponse(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,5,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
