// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Fly (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35bcdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Fly(Dragon *__this,void *method)

{
  int unaff_r4;
  short unaff_r6;
  
  *(short *)(unaff_r4 + 0x1e) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
