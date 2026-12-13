// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__OnDead (Tank_o* __this, const MethodInfo* method);
// RVA 0x18163c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnDead(Tank *__this,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xeb027c85;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
