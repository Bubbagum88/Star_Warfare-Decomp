// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnDive (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35beb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnDive(Dragon *__this,void *method)

{
  int in_r3;
  short unaff_r6;
  
  *(short *)(in_r3 + 0x1e) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
