// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__CheckHit (Tank_o* __this, const MethodInfo* method);
// RVA 0x1819f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0019246e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::CheckHit(Tank *__this,void *method)

{
  undefined4 in_r2;
  uint in_r3;
  undefined1 *unaff_r4;
  
  uRame1550000 = in_r2;
  puRame1550004 = unaff_r4;
  *unaff_r4 = 0;
  if ((in_r3 & 0x3ff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
